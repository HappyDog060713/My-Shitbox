// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msgs:msg/WriteDmMotorPositionControlWithSpeedLimit.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_dm_motor_position_control_with_speed_limit.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_DM_MOTOR_POSITION_CONTROL_WITH_SPEED_LIMIT__BUILDER_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_DM_MOTOR_POSITION_CONTROL_WITH_SPEED_LIMIT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msgs/msg/detail/write_dm_motor_position_control_with_speed_limit__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msgs
{

namespace msg
{

namespace builder
{

class Init_WriteDmMotorPositionControlWithSpeedLimit_speed
{
public:
  explicit Init_WriteDmMotorPositionControlWithSpeedLimit_speed(::custom_msgs::msg::WriteDmMotorPositionControlWithSpeedLimit & msg)
  : msg_(msg)
  {}
  ::custom_msgs::msg::WriteDmMotorPositionControlWithSpeedLimit speed(::custom_msgs::msg::WriteDmMotorPositionControlWithSpeedLimit::_speed_type arg)
  {
    msg_.speed = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msgs::msg::WriteDmMotorPositionControlWithSpeedLimit msg_;
};

class Init_WriteDmMotorPositionControlWithSpeedLimit_position
{
public:
  explicit Init_WriteDmMotorPositionControlWithSpeedLimit_position(::custom_msgs::msg::WriteDmMotorPositionControlWithSpeedLimit & msg)
  : msg_(msg)
  {}
  Init_WriteDmMotorPositionControlWithSpeedLimit_speed position(::custom_msgs::msg::WriteDmMotorPositionControlWithSpeedLimit::_position_type arg)
  {
    msg_.position = std::move(arg);
    return Init_WriteDmMotorPositionControlWithSpeedLimit_speed(msg_);
  }

private:
  ::custom_msgs::msg::WriteDmMotorPositionControlWithSpeedLimit msg_;
};

class Init_WriteDmMotorPositionControlWithSpeedLimit_enable
{
public:
  Init_WriteDmMotorPositionControlWithSpeedLimit_enable()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_WriteDmMotorPositionControlWithSpeedLimit_position enable(::custom_msgs::msg::WriteDmMotorPositionControlWithSpeedLimit::_enable_type arg)
  {
    msg_.enable = std::move(arg);
    return Init_WriteDmMotorPositionControlWithSpeedLimit_position(msg_);
  }

private:
  ::custom_msgs::msg::WriteDmMotorPositionControlWithSpeedLimit msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msgs::msg::WriteDmMotorPositionControlWithSpeedLimit>()
{
  return custom_msgs::msg::builder::Init_WriteDmMotorPositionControlWithSpeedLimit_enable();
}

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_DM_MOTOR_POSITION_CONTROL_WITH_SPEED_LIMIT__BUILDER_HPP_
