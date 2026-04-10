// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msgs:msg/WriteLkMotorSpeedControlWithTorqueLimit.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_lk_motor_speed_control_with_torque_limit.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_SPEED_CONTROL_WITH_TORQUE_LIMIT__BUILDER_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_SPEED_CONTROL_WITH_TORQUE_LIMIT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msgs/msg/detail/write_lk_motor_speed_control_with_torque_limit__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msgs
{

namespace msg
{

namespace builder
{

class Init_WriteLkMotorSpeedControlWithTorqueLimit_speed
{
public:
  explicit Init_WriteLkMotorSpeedControlWithTorqueLimit_speed(::custom_msgs::msg::WriteLkMotorSpeedControlWithTorqueLimit & msg)
  : msg_(msg)
  {}
  ::custom_msgs::msg::WriteLkMotorSpeedControlWithTorqueLimit speed(::custom_msgs::msg::WriteLkMotorSpeedControlWithTorqueLimit::_speed_type arg)
  {
    msg_.speed = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msgs::msg::WriteLkMotorSpeedControlWithTorqueLimit msg_;
};

class Init_WriteLkMotorSpeedControlWithTorqueLimit_torque_limit
{
public:
  explicit Init_WriteLkMotorSpeedControlWithTorqueLimit_torque_limit(::custom_msgs::msg::WriteLkMotorSpeedControlWithTorqueLimit & msg)
  : msg_(msg)
  {}
  Init_WriteLkMotorSpeedControlWithTorqueLimit_speed torque_limit(::custom_msgs::msg::WriteLkMotorSpeedControlWithTorqueLimit::_torque_limit_type arg)
  {
    msg_.torque_limit = std::move(arg);
    return Init_WriteLkMotorSpeedControlWithTorqueLimit_speed(msg_);
  }

private:
  ::custom_msgs::msg::WriteLkMotorSpeedControlWithTorqueLimit msg_;
};

class Init_WriteLkMotorSpeedControlWithTorqueLimit_enable
{
public:
  Init_WriteLkMotorSpeedControlWithTorqueLimit_enable()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_WriteLkMotorSpeedControlWithTorqueLimit_torque_limit enable(::custom_msgs::msg::WriteLkMotorSpeedControlWithTorqueLimit::_enable_type arg)
  {
    msg_.enable = std::move(arg);
    return Init_WriteLkMotorSpeedControlWithTorqueLimit_torque_limit(msg_);
  }

private:
  ::custom_msgs::msg::WriteLkMotorSpeedControlWithTorqueLimit msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msgs::msg::WriteLkMotorSpeedControlWithTorqueLimit>()
{
  return custom_msgs::msg::builder::Init_WriteLkMotorSpeedControlWithTorqueLimit_enable();
}

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_SPEED_CONTROL_WITH_TORQUE_LIMIT__BUILDER_HPP_
