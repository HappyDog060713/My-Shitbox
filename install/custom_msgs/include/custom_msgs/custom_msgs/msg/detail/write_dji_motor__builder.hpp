// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msgs:msg/WriteDJIMotor.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_dji_motor.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_DJI_MOTOR__BUILDER_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_DJI_MOTOR__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msgs/msg/detail/write_dji_motor__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msgs
{

namespace msg
{

namespace builder
{

class Init_WriteDJIMotor_motor4_cmd
{
public:
  explicit Init_WriteDJIMotor_motor4_cmd(::custom_msgs::msg::WriteDJIMotor & msg)
  : msg_(msg)
  {}
  ::custom_msgs::msg::WriteDJIMotor motor4_cmd(::custom_msgs::msg::WriteDJIMotor::_motor4_cmd_type arg)
  {
    msg_.motor4_cmd = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msgs::msg::WriteDJIMotor msg_;
};

class Init_WriteDJIMotor_motor4_enable
{
public:
  explicit Init_WriteDJIMotor_motor4_enable(::custom_msgs::msg::WriteDJIMotor & msg)
  : msg_(msg)
  {}
  Init_WriteDJIMotor_motor4_cmd motor4_enable(::custom_msgs::msg::WriteDJIMotor::_motor4_enable_type arg)
  {
    msg_.motor4_enable = std::move(arg);
    return Init_WriteDJIMotor_motor4_cmd(msg_);
  }

private:
  ::custom_msgs::msg::WriteDJIMotor msg_;
};

class Init_WriteDJIMotor_motor3_cmd
{
public:
  explicit Init_WriteDJIMotor_motor3_cmd(::custom_msgs::msg::WriteDJIMotor & msg)
  : msg_(msg)
  {}
  Init_WriteDJIMotor_motor4_enable motor3_cmd(::custom_msgs::msg::WriteDJIMotor::_motor3_cmd_type arg)
  {
    msg_.motor3_cmd = std::move(arg);
    return Init_WriteDJIMotor_motor4_enable(msg_);
  }

private:
  ::custom_msgs::msg::WriteDJIMotor msg_;
};

class Init_WriteDJIMotor_motor3_enable
{
public:
  explicit Init_WriteDJIMotor_motor3_enable(::custom_msgs::msg::WriteDJIMotor & msg)
  : msg_(msg)
  {}
  Init_WriteDJIMotor_motor3_cmd motor3_enable(::custom_msgs::msg::WriteDJIMotor::_motor3_enable_type arg)
  {
    msg_.motor3_enable = std::move(arg);
    return Init_WriteDJIMotor_motor3_cmd(msg_);
  }

private:
  ::custom_msgs::msg::WriteDJIMotor msg_;
};

class Init_WriteDJIMotor_motor2_cmd
{
public:
  explicit Init_WriteDJIMotor_motor2_cmd(::custom_msgs::msg::WriteDJIMotor & msg)
  : msg_(msg)
  {}
  Init_WriteDJIMotor_motor3_enable motor2_cmd(::custom_msgs::msg::WriteDJIMotor::_motor2_cmd_type arg)
  {
    msg_.motor2_cmd = std::move(arg);
    return Init_WriteDJIMotor_motor3_enable(msg_);
  }

private:
  ::custom_msgs::msg::WriteDJIMotor msg_;
};

class Init_WriteDJIMotor_motor2_enable
{
public:
  explicit Init_WriteDJIMotor_motor2_enable(::custom_msgs::msg::WriteDJIMotor & msg)
  : msg_(msg)
  {}
  Init_WriteDJIMotor_motor2_cmd motor2_enable(::custom_msgs::msg::WriteDJIMotor::_motor2_enable_type arg)
  {
    msg_.motor2_enable = std::move(arg);
    return Init_WriteDJIMotor_motor2_cmd(msg_);
  }

private:
  ::custom_msgs::msg::WriteDJIMotor msg_;
};

class Init_WriteDJIMotor_motor1_cmd
{
public:
  explicit Init_WriteDJIMotor_motor1_cmd(::custom_msgs::msg::WriteDJIMotor & msg)
  : msg_(msg)
  {}
  Init_WriteDJIMotor_motor2_enable motor1_cmd(::custom_msgs::msg::WriteDJIMotor::_motor1_cmd_type arg)
  {
    msg_.motor1_cmd = std::move(arg);
    return Init_WriteDJIMotor_motor2_enable(msg_);
  }

private:
  ::custom_msgs::msg::WriteDJIMotor msg_;
};

class Init_WriteDJIMotor_motor1_enable
{
public:
  Init_WriteDJIMotor_motor1_enable()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_WriteDJIMotor_motor1_cmd motor1_enable(::custom_msgs::msg::WriteDJIMotor::_motor1_enable_type arg)
  {
    msg_.motor1_enable = std::move(arg);
    return Init_WriteDJIMotor_motor1_cmd(msg_);
  }

private:
  ::custom_msgs::msg::WriteDJIMotor msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msgs::msg::WriteDJIMotor>()
{
  return custom_msgs::msg::builder::Init_WriteDJIMotor_motor1_enable();
}

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_DJI_MOTOR__BUILDER_HPP_
