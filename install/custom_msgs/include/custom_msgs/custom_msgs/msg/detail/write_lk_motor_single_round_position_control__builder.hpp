// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msgs:msg/WriteLkMotorSingleRoundPositionControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_lk_motor_single_round_position_control.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_SINGLE_ROUND_POSITION_CONTROL__BUILDER_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_SINGLE_ROUND_POSITION_CONTROL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msgs/msg/detail/write_lk_motor_single_round_position_control__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msgs
{

namespace msg
{

namespace builder
{

class Init_WriteLkMotorSingleRoundPositionControl_angle
{
public:
  explicit Init_WriteLkMotorSingleRoundPositionControl_angle(::custom_msgs::msg::WriteLkMotorSingleRoundPositionControl & msg)
  : msg_(msg)
  {}
  ::custom_msgs::msg::WriteLkMotorSingleRoundPositionControl angle(::custom_msgs::msg::WriteLkMotorSingleRoundPositionControl::_angle_type arg)
  {
    msg_.angle = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msgs::msg::WriteLkMotorSingleRoundPositionControl msg_;
};

class Init_WriteLkMotorSingleRoundPositionControl_direction
{
public:
  explicit Init_WriteLkMotorSingleRoundPositionControl_direction(::custom_msgs::msg::WriteLkMotorSingleRoundPositionControl & msg)
  : msg_(msg)
  {}
  Init_WriteLkMotorSingleRoundPositionControl_angle direction(::custom_msgs::msg::WriteLkMotorSingleRoundPositionControl::_direction_type arg)
  {
    msg_.direction = std::move(arg);
    return Init_WriteLkMotorSingleRoundPositionControl_angle(msg_);
  }

private:
  ::custom_msgs::msg::WriteLkMotorSingleRoundPositionControl msg_;
};

class Init_WriteLkMotorSingleRoundPositionControl_enable
{
public:
  Init_WriteLkMotorSingleRoundPositionControl_enable()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_WriteLkMotorSingleRoundPositionControl_direction enable(::custom_msgs::msg::WriteLkMotorSingleRoundPositionControl::_enable_type arg)
  {
    msg_.enable = std::move(arg);
    return Init_WriteLkMotorSingleRoundPositionControl_direction(msg_);
  }

private:
  ::custom_msgs::msg::WriteLkMotorSingleRoundPositionControl msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msgs::msg::WriteLkMotorSingleRoundPositionControl>()
{
  return custom_msgs::msg::builder::Init_WriteLkMotorSingleRoundPositionControl_enable();
}

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_SINGLE_ROUND_POSITION_CONTROL__BUILDER_HPP_
