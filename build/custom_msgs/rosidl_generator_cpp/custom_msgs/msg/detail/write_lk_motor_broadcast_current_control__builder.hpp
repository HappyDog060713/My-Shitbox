// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msgs:msg/WriteLkMotorBroadcastCurrentControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_lk_motor_broadcast_current_control.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_BROADCAST_CURRENT_CONTROL__BUILDER_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_BROADCAST_CURRENT_CONTROL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msgs/msg/detail/write_lk_motor_broadcast_current_control__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msgs
{

namespace msg
{

namespace builder
{

class Init_WriteLkMotorBroadcastCurrentControl_motor4_cmd
{
public:
  explicit Init_WriteLkMotorBroadcastCurrentControl_motor4_cmd(::custom_msgs::msg::WriteLkMotorBroadcastCurrentControl & msg)
  : msg_(msg)
  {}
  ::custom_msgs::msg::WriteLkMotorBroadcastCurrentControl motor4_cmd(::custom_msgs::msg::WriteLkMotorBroadcastCurrentControl::_motor4_cmd_type arg)
  {
    msg_.motor4_cmd = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msgs::msg::WriteLkMotorBroadcastCurrentControl msg_;
};

class Init_WriteLkMotorBroadcastCurrentControl_motor3_cmd
{
public:
  explicit Init_WriteLkMotorBroadcastCurrentControl_motor3_cmd(::custom_msgs::msg::WriteLkMotorBroadcastCurrentControl & msg)
  : msg_(msg)
  {}
  Init_WriteLkMotorBroadcastCurrentControl_motor4_cmd motor3_cmd(::custom_msgs::msg::WriteLkMotorBroadcastCurrentControl::_motor3_cmd_type arg)
  {
    msg_.motor3_cmd = std::move(arg);
    return Init_WriteLkMotorBroadcastCurrentControl_motor4_cmd(msg_);
  }

private:
  ::custom_msgs::msg::WriteLkMotorBroadcastCurrentControl msg_;
};

class Init_WriteLkMotorBroadcastCurrentControl_motor2_cmd
{
public:
  explicit Init_WriteLkMotorBroadcastCurrentControl_motor2_cmd(::custom_msgs::msg::WriteLkMotorBroadcastCurrentControl & msg)
  : msg_(msg)
  {}
  Init_WriteLkMotorBroadcastCurrentControl_motor3_cmd motor2_cmd(::custom_msgs::msg::WriteLkMotorBroadcastCurrentControl::_motor2_cmd_type arg)
  {
    msg_.motor2_cmd = std::move(arg);
    return Init_WriteLkMotorBroadcastCurrentControl_motor3_cmd(msg_);
  }

private:
  ::custom_msgs::msg::WriteLkMotorBroadcastCurrentControl msg_;
};

class Init_WriteLkMotorBroadcastCurrentControl_motor1_cmd
{
public:
  Init_WriteLkMotorBroadcastCurrentControl_motor1_cmd()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_WriteLkMotorBroadcastCurrentControl_motor2_cmd motor1_cmd(::custom_msgs::msg::WriteLkMotorBroadcastCurrentControl::_motor1_cmd_type arg)
  {
    msg_.motor1_cmd = std::move(arg);
    return Init_WriteLkMotorBroadcastCurrentControl_motor2_cmd(msg_);
  }

private:
  ::custom_msgs::msg::WriteLkMotorBroadcastCurrentControl msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msgs::msg::WriteLkMotorBroadcastCurrentControl>()
{
  return custom_msgs::msg::builder::Init_WriteLkMotorBroadcastCurrentControl_motor1_cmd();
}

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_BROADCAST_CURRENT_CONTROL__BUILDER_HPP_
