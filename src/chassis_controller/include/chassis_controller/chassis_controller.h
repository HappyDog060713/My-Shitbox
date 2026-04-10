#ifndef CHASSIS_CONTROLLER_H_
#define CHASSIS_CONTROLLER_H_

#include <rclcpp/rclcpp.hpp>
#include <cmath>
#include "custom_msgs/msg/read_djirc.hpp"
#include "custom_msgs/msg/read_dji_motor.hpp"
#include "custom_msgs/msg/write_dji_motor.hpp"
#include "utils/pid.hpp"

using namespace aim::algorithm;

class ChassisController : public rclcpp::Node {
public:
    ChassisController();

private:
    void remoteControlCallback(const custom_msgs::msg::ReadDJIRC::SharedPtr msg);
    void motorReadCallback(const custom_msgs::msg::ReadDJIMotor::SharedPtr msg);
    void update();

    // 辅助计算函数
    double calc_atan2(double y, double x) {
        double res = atan2(y, x);
        return (res >= 0) ? res : (2.0 * M_PI + res);
    }

    struct ShortestPath {
        int16_t err;

        // 1=clockwise
        // -1=counter-clockwise
        int8_t direction;
    };

    ShortestPath calc_shortest_path(const int16_t current_ecd, const int16_t target_ecd);

    // 舵向电机 PID 参数 (双环)
    // 位置环 (Angle)
    constexpr static float steer_angle_pid_kp = 0.35f;
    constexpr static float steer_angle_pid_ki = 0.0f;
    constexpr static float steer_angle_pid_kd = 0.1f;
    constexpr static float steer_angle_pid_maxout = 320.0f;
    constexpr static float steer_angle_pid_maxiout = 0.0f;

    // 速度环 (Speed)
    constexpr static float steer_speed_pid_kp = 125.0f;
    constexpr static float steer_speed_pid_ki = 0.0f;
    constexpr static float steer_speed_pid_kd = 0.0f;
    constexpr static float steer_speed_pid_maxout = 16384.0f;
    constexpr static float steer_speed_pid_maxiout = 0.0f;

    // 驱动轮电机 PID 参数 (单环)
    constexpr static float wheel_speed_pid_kp = 13.5f;
    constexpr static float wheel_speed_pid_ki = 0.5f;
    constexpr static float wheel_speed_pid_kd = 0.0f;
    constexpr static float wheel_speed_pid_maxout = 16384.0f;
    constexpr static float wheel_speed_pid_maxiout = 2000.0f;

    // PID 实例
    PID steer_angle_pids_[2]{
        PID(steer_angle_pid_kp, steer_angle_pid_ki, steer_angle_pid_kd, steer_angle_pid_maxout, steer_angle_pid_maxiout),
        PID(steer_angle_pid_kp, steer_angle_pid_ki, steer_angle_pid_kd, steer_angle_pid_maxout, steer_angle_pid_maxiout)
    };
    PID steer_speed_pids_[2]{
        PID(steer_speed_pid_kp, steer_speed_pid_ki, steer_speed_pid_kd, steer_speed_pid_maxout, steer_speed_pid_maxiout),
        PID(steer_speed_pid_kp, steer_speed_pid_ki, steer_speed_pid_kd, steer_speed_pid_maxout, steer_speed_pid_maxiout)
    };
    PID wheel_speed_pids_[2]{
        PID(wheel_speed_pid_kp, wheel_speed_pid_ki, wheel_speed_pid_kd, wheel_speed_pid_maxout, wheel_speed_pid_maxiout),
        PID(wheel_speed_pid_kp, wheel_speed_pid_ki, wheel_speed_pid_kd, wheel_speed_pid_maxout, wheel_speed_pid_maxiout)
    };

    // 运动学参数
    double wheel_radius_ = 0.06;
    double chassis_radius_ = 0.30;

    // 舵向电机零位偏移量 (由参数服务器或硬编码提供)
    uint16_t steer_1_ecd_zero_ = 0;
    uint16_t steer_2_ecd_zero_ = 0;

    rclcpp::Subscription<custom_msgs::msg::ReadDJIRC>::SharedPtr rc_sub_;
    rclcpp::Subscription<custom_msgs::msg::ReadDJIMotor>::SharedPtr motor_read_sub_;
    rclcpp::Publisher<custom_msgs::msg::WriteDJIMotor>::SharedPtr motor_write_pub_;
    rclcpp::TimerBase::SharedPtr loop_timer_;

    custom_msgs::msg::ReadDJIRC last_rc_msg_;
    custom_msgs::msg::ReadDJIMotor last_motor_read_;
};

#endif