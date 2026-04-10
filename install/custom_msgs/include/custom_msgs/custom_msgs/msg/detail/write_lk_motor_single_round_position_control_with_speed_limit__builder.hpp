// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msgs:msg/WriteLkMotorSingleRoundPositionControlWithSpeedLimit.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_lk_motor_single_round_position_control_with_speed_limit.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_SINGLE_ROUND_POSITION_CONTROL_WITH_SPEED_LIMIT__BUILDER_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_SINGLE_ROUND_POSITION_CONTROL_WITH_SPEED_LIMIT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msgs/msg/detail/write_lk_motor_single_round_position_control_with_speed_limit__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msgs
{

namespace msg
{

namespace builder
{

class Init_WriteLkMotorSingleRoundPositionControlWithSpeedLimit_angle
{
public:
  explicit Init_WriteLkMotorSingleRoundPositionControlWithSpeedLimit_angle(::custom_msgs::msg::WriteLkMotorSingleRoundPositionControlWithSpeedLimit & msg)
  : msg_(msg)
  {}
  ::custom_msgs::msg::WriteLkMotorSingleRoundPositionControlWithSpeedLimit angle(::custom_msgs::msg::WriteLkMotorSingleRoundPositionControlWithSpeedLimit::_angle_type arg)
  {
    msg_.angle = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msgs::msg::WriteLkMotorSingleRoundPositionControlWithSpeedLimit msg_;
};

class Init_WriteLkMotorSingleRoundPositionControlWithSpeedLimit_speed_limit
{
public:
  explicit Init_WriteLkMotorSingleRoundPositionControlWithSpeedLimit_speed_limit(::custom_msgs::msg::WriteLkMotorSingleRoundPositionControlWithSpeedLimit & msg)
  : msg_(msg)
  {}
  Init_WriteLkMotorSingleRoundPositionControlWithSpeedLimit_angle speed_limit(::custom_msgs::msg::WriteLkMotorSingleRoundPositionControlWithSpeedLimit::_speed_limit_type arg)
  {
    msg_.speed_limit = std::move(arg);
    return Init_WriteLkMotorSingleRoundPositionControlWithSpeedLimit_angle(msg_);
  }

private:
  ::custom_msgs::msg::WriteLkMotorSingleRoundPositionControlWithSpeedLimit msg_;
};

class Init_WriteLkMotorSingleRoundPositionControlWithSpeedLimit_direction
{
public:
  explicit Init_WriteLkMotorSingleRoundPositionControlWithSpeedLimit_direction(::custom_msgs::msg::WriteLkMotorSingleRoundPositionControlWithSpeedLimit & msg)
  : msg_(msg)
  {}
  Init_WriteLkMotorSingleRoundPositionControlWithSpeedLimit_speed_limit direction(::custom_msgs::msg::WriteLkMotorSingleRoundPositionControlWithSpeedLimit::_direction_type arg)
  {
    msg_.direction = std::move(arg);
    return Init_WriteLkMotorSingleRoundPositionControlWithSpeedLimit_speed_limit(msg_);
  }

private:
  ::custom_msgs::msg::WriteLkMotorSingleRoundPositionControlWithSpeedLimit msg_;
};

class Init_WriteLkMotorSingleRoundPositionControlWithSpeedLimit_enable
{
public:
  Init_WriteLkMotorSingleRoundPositionControlWithSpeedLimit_enable()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_WriteLkMotorSingleRoundPositionControlWithSpeedLimit_direction enable(::custom_msgs::msg::WriteLkMotorSingleRoundPositionControlWithSpeedLimit::_enable_type arg)
  {
    msg_.enable = std::move(arg);
    return Init_WriteLkMotorSingleRoundPositionControlWithSpeedLimit_direction(msg_);
  }

private:
  ::custom_msgs::msg::WriteLkMotorSingleRoundPositionControlWithSpeedLimit msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msgs::msg::WriteLkMotorSingleRoundPositionControlWithSpeedLimit>()
{
  return custom_msgs::msg::builder::Init_WriteLkMotorSingleRoundPositionControlWithSpeedLimit_enable();
}

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_SINGLE_ROUND_POSITION_CONTROL_WITH_SPEED_LIMIT__BUILDER_HPP_
