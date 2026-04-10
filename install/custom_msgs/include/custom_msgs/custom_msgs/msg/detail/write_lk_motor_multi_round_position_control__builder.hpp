// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msgs:msg/WriteLkMotorMultiRoundPositionControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_lk_motor_multi_round_position_control.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_MULTI_ROUND_POSITION_CONTROL__BUILDER_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_MULTI_ROUND_POSITION_CONTROL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msgs/msg/detail/write_lk_motor_multi_round_position_control__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msgs
{

namespace msg
{

namespace builder
{

class Init_WriteLkMotorMultiRoundPositionControl_angle
{
public:
  explicit Init_WriteLkMotorMultiRoundPositionControl_angle(::custom_msgs::msg::WriteLkMotorMultiRoundPositionControl & msg)
  : msg_(msg)
  {}
  ::custom_msgs::msg::WriteLkMotorMultiRoundPositionControl angle(::custom_msgs::msg::WriteLkMotorMultiRoundPositionControl::_angle_type arg)
  {
    msg_.angle = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msgs::msg::WriteLkMotorMultiRoundPositionControl msg_;
};

class Init_WriteLkMotorMultiRoundPositionControl_enable
{
public:
  Init_WriteLkMotorMultiRoundPositionControl_enable()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_WriteLkMotorMultiRoundPositionControl_angle enable(::custom_msgs::msg::WriteLkMotorMultiRoundPositionControl::_enable_type arg)
  {
    msg_.enable = std::move(arg);
    return Init_WriteLkMotorMultiRoundPositionControl_angle(msg_);
  }

private:
  ::custom_msgs::msg::WriteLkMotorMultiRoundPositionControl msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msgs::msg::WriteLkMotorMultiRoundPositionControl>()
{
  return custom_msgs::msg::builder::Init_WriteLkMotorMultiRoundPositionControl_enable();
}

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_MULTI_ROUND_POSITION_CONTROL__BUILDER_HPP_
