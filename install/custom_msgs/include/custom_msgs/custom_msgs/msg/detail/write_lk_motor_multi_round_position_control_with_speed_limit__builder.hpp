// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msgs:msg/WriteLkMotorMultiRoundPositionControlWithSpeedLimit.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_lk_motor_multi_round_position_control_with_speed_limit.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_MULTI_ROUND_POSITION_CONTROL_WITH_SPEED_LIMIT__BUILDER_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_MULTI_ROUND_POSITION_CONTROL_WITH_SPEED_LIMIT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msgs/msg/detail/write_lk_motor_multi_round_position_control_with_speed_limit__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msgs
{

namespace msg
{

namespace builder
{

class Init_WriteLkMotorMultiRoundPositionControlWithSpeedLimit_angle
{
public:
  explicit Init_WriteLkMotorMultiRoundPositionControlWithSpeedLimit_angle(::custom_msgs::msg::WriteLkMotorMultiRoundPositionControlWithSpeedLimit & msg)
  : msg_(msg)
  {}
  ::custom_msgs::msg::WriteLkMotorMultiRoundPositionControlWithSpeedLimit angle(::custom_msgs::msg::WriteLkMotorMultiRoundPositionControlWithSpeedLimit::_angle_type arg)
  {
    msg_.angle = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msgs::msg::WriteLkMotorMultiRoundPositionControlWithSpeedLimit msg_;
};

class Init_WriteLkMotorMultiRoundPositionControlWithSpeedLimit_speed_limit
{
public:
  explicit Init_WriteLkMotorMultiRoundPositionControlWithSpeedLimit_speed_limit(::custom_msgs::msg::WriteLkMotorMultiRoundPositionControlWithSpeedLimit & msg)
  : msg_(msg)
  {}
  Init_WriteLkMotorMultiRoundPositionControlWithSpeedLimit_angle speed_limit(::custom_msgs::msg::WriteLkMotorMultiRoundPositionControlWithSpeedLimit::_speed_limit_type arg)
  {
    msg_.speed_limit = std::move(arg);
    return Init_WriteLkMotorMultiRoundPositionControlWithSpeedLimit_angle(msg_);
  }

private:
  ::custom_msgs::msg::WriteLkMotorMultiRoundPositionControlWithSpeedLimit msg_;
};

class Init_WriteLkMotorMultiRoundPositionControlWithSpeedLimit_enable
{
public:
  Init_WriteLkMotorMultiRoundPositionControlWithSpeedLimit_enable()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_WriteLkMotorMultiRoundPositionControlWithSpeedLimit_speed_limit enable(::custom_msgs::msg::WriteLkMotorMultiRoundPositionControlWithSpeedLimit::_enable_type arg)
  {
    msg_.enable = std::move(arg);
    return Init_WriteLkMotorMultiRoundPositionControlWithSpeedLimit_speed_limit(msg_);
  }

private:
  ::custom_msgs::msg::WriteLkMotorMultiRoundPositionControlWithSpeedLimit msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msgs::msg::WriteLkMotorMultiRoundPositionControlWithSpeedLimit>()
{
  return custom_msgs::msg::builder::Init_WriteLkMotorMultiRoundPositionControlWithSpeedLimit_enable();
}

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_MULTI_ROUND_POSITION_CONTROL_WITH_SPEED_LIMIT__BUILDER_HPP_
