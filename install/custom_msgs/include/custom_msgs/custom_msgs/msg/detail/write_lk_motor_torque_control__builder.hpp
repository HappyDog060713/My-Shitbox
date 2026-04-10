// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msgs:msg/WriteLkMotorTorqueControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_lk_motor_torque_control.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_TORQUE_CONTROL__BUILDER_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_TORQUE_CONTROL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msgs/msg/detail/write_lk_motor_torque_control__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msgs
{

namespace msg
{

namespace builder
{

class Init_WriteLkMotorTorqueControl_torque
{
public:
  explicit Init_WriteLkMotorTorqueControl_torque(::custom_msgs::msg::WriteLkMotorTorqueControl & msg)
  : msg_(msg)
  {}
  ::custom_msgs::msg::WriteLkMotorTorqueControl torque(::custom_msgs::msg::WriteLkMotorTorqueControl::_torque_type arg)
  {
    msg_.torque = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msgs::msg::WriteLkMotorTorqueControl msg_;
};

class Init_WriteLkMotorTorqueControl_enable
{
public:
  Init_WriteLkMotorTorqueControl_enable()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_WriteLkMotorTorqueControl_torque enable(::custom_msgs::msg::WriteLkMotorTorqueControl::_enable_type arg)
  {
    msg_.enable = std::move(arg);
    return Init_WriteLkMotorTorqueControl_torque(msg_);
  }

private:
  ::custom_msgs::msg::WriteLkMotorTorqueControl msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msgs::msg::WriteLkMotorTorqueControl>()
{
  return custom_msgs::msg::builder::Init_WriteLkMotorTorqueControl_enable();
}

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_TORQUE_CONTROL__BUILDER_HPP_
