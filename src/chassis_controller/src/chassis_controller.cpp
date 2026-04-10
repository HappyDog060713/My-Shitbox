#include "chassis_controller/chassis_controller.h"
#include "rclcpp/rclcpp.hpp"

using std::placeholders::_1;

ChassisController::ChassisController() : Node("chassis_controller") {
    auto sensor_qos = rclcpp::SensorDataQoS();

    // 仿照模板声明零位参数，默认值为0
    this->declare_parameter<uint16_t>("steer_1_ecd_zero", 0);
    this->declare_parameter<uint16_t>("steer_2_ecd_zero", 0);

    this->get_parameter("steer_1_ecd_zero", steer_1_ecd_zero_);
    this->get_parameter("steer_2_ecd_zero", steer_2_ecd_zero_);

    motor_write_pub_ = this->create_publisher<custom_msgs::msg::WriteDJIMotor>("/chassis/motor_write", sensor_qos);
    rc_sub_ = this->create_subscription<custom_msgs::msg::ReadDJIRC>(
        "/remote_control", sensor_qos, std::bind(&ChassisController::remoteControlCallback, this, _1));
    motor_read_sub_ = this->create_subscription<custom_msgs::msg::ReadDJIMotor>(
        "/chassis/motor_read", sensor_qos, std::bind(&ChassisController::motorReadCallback, this, _1));

    loop_timer_ = this->create_wall_timer(
        std::chrono::milliseconds(10), std::bind(&ChassisController::update, this));
}

void ChassisController::remoteControlCallback(const custom_msgs::msg::ReadDJIRC::SharedPtr msg) {
    last_rc_msg_ = *msg;
}

void ChassisController::motorReadCallback(const custom_msgs::msg::ReadDJIMotor::SharedPtr msg) {
    last_motor_read_ = *msg;
}

void ChassisController::update() {
    double vx = last_rc_msg_.right_y * 3.0;
    double vy = -last_rc_msg_.right_x * 3.0;
    double vw = last_rc_msg_.left_x * 4.0;

    // 2. 对角线双舵轮解算逻辑 (以左前 FL 和 右后 BR 为例)
    // 这里的 chassis_radius_ 是中心到舵轮旋转轴的距离

    // Motor 1: Front Left (FL)
    double vx_fl = vx - vw * chassis_radius_ / std::sqrt(2.0);
    double vy_fl = vy - vw * chassis_radius_ / std::sqrt(2.0);
    double target_v_fl = std::sqrt(vx_fl * vx_fl + vy_fl * vy_fl);
    double target_angle_fl = calc_atan2(vy_fl, vx_fl);

    // Motor 2: Back Right (BR)
    double vx_br = vx + vw * chassis_radius_ / std::sqrt(2.0);
    double vy_br = vy + vw * chassis_radius_ / std::sqrt(2.0);
    double target_v_br = std::sqrt(vx_br * vx_br + vy_br * vy_br);
    double target_angle_br = calc_atan2(vy_br, vx_br);

    // 3. 计算 PID
    // 目标 ECD 转换为 0-8192 范围
    const int16_t target_fl_ecd = static_cast<int16_t>((target_angle_fl / (2.0 * M_PI)) * 8192) % 8192;
    const int16_t target_br_ecd = static_cast<int16_t>((target_angle_br / (2.0 * M_PI)) * 8192) % 8192;

    // 获取经过零位补偿后的当前实际 ECD
    // 逻辑：(原始读取 - 零位偏移 + 8192) % 8192
    const int16_t current_fl_ecd = (last_motor_read_.motor1_ecd - steer_1_ecd_zero_ + 8192) % 8192;
    const int16_t current_br_ecd = (last_motor_read_.motor2_ecd - steer_2_ecd_zero_ + 8192) % 8192;

    const ShortestPath fl_t = calc_shortest_path(current_fl_ecd, target_fl_ecd);
    const ShortestPath br_t = calc_shortest_path(current_br_ecd, target_br_ecd);

    float steer_1_angle_err = fl_t.err;
    target_v_fl *= fl_t.direction;

    float steer_2_angle_err = br_t.err;
    target_v_br *= br_t.direction;

    // 舵轮 1 (FL)
    float steer_1_speed_target = steer_angle_pids_[0].calculate(steer_1_angle_err, 0);
    int16_t steer_1_cmd = static_cast<int16_t>(steer_speed_pids_[0].calculate(last_motor_read_.motor1_rpm, steer_1_speed_target));

    // 舵轮 2 (BR)
    float steer_2_speed_target = steer_angle_pids_[1].calculate(steer_2_angle_err, 0);
    int16_t steer_2_cmd = static_cast<int16_t>(steer_speed_pids_[1].calculate(last_motor_read_.motor2_rpm, steer_2_speed_target));

    // 轮电机速度计算 (m/s -> rpm)
    auto mps_to_rpm = [&](double mps) { return static_cast<float>(mps * 60.0 / (2.0 * M_PI * wheel_radius_) * (3591.0 / 187.0)); };

    // 假设 motor3 和 motor4 是对应的驱动轮
    int16_t wheel_1_cmd = static_cast<int16_t>(wheel_speed_pids_[0].calculate(last_motor_read_.motor3_rpm, mps_to_rpm(target_v_fl)));
    int16_t wheel_2_cmd = static_cast<int16_t>(wheel_speed_pids_[1].calculate(last_motor_read_.motor4_rpm, mps_to_rpm(target_v_br)));

    // 4. 发布命令
    auto motor_cmd_msg = custom_msgs::msg::WriteDJIMotor();
    motor_cmd_msg.motor1_enable = 1; motor_cmd_msg.motor1_cmd = steer_1_cmd; // Steer FL
    motor_cmd_msg.motor2_enable = 1; motor_cmd_msg.motor2_cmd = steer_2_cmd; // Steer BR
    motor_cmd_msg.motor3_enable = 1; motor_cmd_msg.motor3_cmd = wheel_1_cmd; // Wheel FL
    motor_cmd_msg.motor4_enable = 1; motor_cmd_msg.motor4_cmd = wheel_2_cmd; // Wheel BR

    motor_write_pub_->publish(motor_cmd_msg);
}

ChassisController::ShortestPath ChassisController::calc_shortest_path(const int16_t current_ecd, const int16_t target_ecd) {
    const int16_t forwardDistanceA = (target_ecd - current_ecd + 8192) % 8192;
    const int16_t backwardDistanceA = (current_ecd - target_ecd + 8192) % 8192;

    const int16_t forwardDistanceB = (target_ecd - current_ecd + 8192 + 4096) % 8192;
    const int16_t backwardDistanceB = (current_ecd - target_ecd + 8192 + 4096) % 8192;

    ShortestPath res{};

    if (std::min(forwardDistanceA, backwardDistanceA) <= std::min(forwardDistanceB, backwardDistanceB)) {
        res.err = (forwardDistanceA <= backwardDistanceA) ? forwardDistanceA : -backwardDistanceA;
        res.direction = 1;
    } else {
        res.err = (forwardDistanceB <= backwardDistanceB) ? forwardDistanceB : -backwardDistanceB;
        res.direction = -1;
    }
    return res;
}

int main(int argc, char ** argv) {
    rclcpp::init(argc, argv);
    auto node = std::make_shared<ChassisController>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}