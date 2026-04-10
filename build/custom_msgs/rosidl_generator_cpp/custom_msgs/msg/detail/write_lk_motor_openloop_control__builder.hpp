// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msgs:msg/WriteLkMotorOpenloopControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_lk_motor_openloop_control.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_OPENLOOP_CONTROL__BUILDER_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_OPENLOOP_CONTROL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msgs/msg/detail/write_lk_motor_openloop_control__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msgs
{

namespace msg
{

namespace builder
{

class Init_WriteLkMotorOpenloopControl_torque
{
public:
  explicit Init_WriteLkMotorOpenloopControl_torque(::custom_msgs::msg::WriteLkMotorOpenloopControl & msg)
  : msg_(msg)
  {}
  ::custom_msgs::msg::WriteLkMotorOpenloopControl torque(::custom_msgs::msg::WriteLkMotorOpenloopControl::_torque_type arg)
  {
    msg_.torque = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msgs::msg::WriteLkMotorOpenloopControl msg_;
};

class Init_WriteLkMotorOpenloopControl_enable
{
public:
  Init_WriteLkMotorOpenloopControl_enable()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_WriteLkMotorOpenloopControl_torque enable(::custom_msgs::msg::WriteLkMotorOpenloopControl::_enable_type arg)
  {
    msg_.enable = std::move(arg);
    return Init_WriteLkMotorOpenloopControl_torque(msg_);
  }

private:
  ::custom_msgs::msg::WriteLkMotorOpenloopControl msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msgs::msg::WriteLkMotorOpenloopControl>()
{
  return custom_msgs::msg::builder::Init_WriteLkMotorOpenloopControl_enable();
}

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_OPENLOOP_CONTROL__BUILDER_HPP_
