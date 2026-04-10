// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msgs:msg/WriteDmMotorSpeedControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_dm_motor_speed_control.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_DM_MOTOR_SPEED_CONTROL__BUILDER_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_DM_MOTOR_SPEED_CONTROL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msgs/msg/detail/write_dm_motor_speed_control__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msgs
{

namespace msg
{

namespace builder
{

class Init_WriteDmMotorSpeedControl_speed
{
public:
  explicit Init_WriteDmMotorSpeedControl_speed(::custom_msgs::msg::WriteDmMotorSpeedControl & msg)
  : msg_(msg)
  {}
  ::custom_msgs::msg::WriteDmMotorSpeedControl speed(::custom_msgs::msg::WriteDmMotorSpeedControl::_speed_type arg)
  {
    msg_.speed = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msgs::msg::WriteDmMotorSpeedControl msg_;
};

class Init_WriteDmMotorSpeedControl_enable
{
public:
  Init_WriteDmMotorSpeedControl_enable()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_WriteDmMotorSpeedControl_speed enable(::custom_msgs::msg::WriteDmMotorSpeedControl::_enable_type arg)
  {
    msg_.enable = std::move(arg);
    return Init_WriteDmMotorSpeedControl_speed(msg_);
  }

private:
  ::custom_msgs::msg::WriteDmMotorSpeedControl msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msgs::msg::WriteDmMotorSpeedControl>()
{
  return custom_msgs::msg::builder::Init_WriteDmMotorSpeedControl_enable();
}

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_DM_MOTOR_SPEED_CONTROL__BUILDER_HPP_
