// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msgs:msg/ReadLkMotor.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_lk_motor.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_LK_MOTOR__BUILDER_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__READ_LK_MOTOR__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msgs/msg/detail/read_lk_motor__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msgs
{

namespace msg
{

namespace builder
{

class Init_ReadLkMotor_temperature
{
public:
  explicit Init_ReadLkMotor_temperature(::custom_msgs::msg::ReadLkMotor & msg)
  : msg_(msg)
  {}
  ::custom_msgs::msg::ReadLkMotor temperature(::custom_msgs::msg::ReadLkMotor::_temperature_type arg)
  {
    msg_.temperature = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotor msg_;
};

class Init_ReadLkMotor_encoder
{
public:
  explicit Init_ReadLkMotor_encoder(::custom_msgs::msg::ReadLkMotor & msg)
  : msg_(msg)
  {}
  Init_ReadLkMotor_temperature encoder(::custom_msgs::msg::ReadLkMotor::_encoder_type arg)
  {
    msg_.encoder = std::move(arg);
    return Init_ReadLkMotor_temperature(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotor msg_;
};

class Init_ReadLkMotor_speed
{
public:
  explicit Init_ReadLkMotor_speed(::custom_msgs::msg::ReadLkMotor & msg)
  : msg_(msg)
  {}
  Init_ReadLkMotor_encoder speed(::custom_msgs::msg::ReadLkMotor::_speed_type arg)
  {
    msg_.speed = std::move(arg);
    return Init_ReadLkMotor_encoder(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotor msg_;
};

class Init_ReadLkMotor_current
{
public:
  explicit Init_ReadLkMotor_current(::custom_msgs::msg::ReadLkMotor & msg)
  : msg_(msg)
  {}
  Init_ReadLkMotor_speed current(::custom_msgs::msg::ReadLkMotor::_current_type arg)
  {
    msg_.current = std::move(arg);
    return Init_ReadLkMotor_speed(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotor msg_;
};

class Init_ReadLkMotor_enabled
{
public:
  explicit Init_ReadLkMotor_enabled(::custom_msgs::msg::ReadLkMotor & msg)
  : msg_(msg)
  {}
  Init_ReadLkMotor_current enabled(::custom_msgs::msg::ReadLkMotor::_enabled_type arg)
  {
    msg_.enabled = std::move(arg);
    return Init_ReadLkMotor_current(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotor msg_;
};

class Init_ReadLkMotor_online
{
public:
  explicit Init_ReadLkMotor_online(::custom_msgs::msg::ReadLkMotor & msg)
  : msg_(msg)
  {}
  Init_ReadLkMotor_enabled online(::custom_msgs::msg::ReadLkMotor::_online_type arg)
  {
    msg_.online = std::move(arg);
    return Init_ReadLkMotor_enabled(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotor msg_;
};

class Init_ReadLkMotor_header
{
public:
  Init_ReadLkMotor_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ReadLkMotor_online header(::custom_msgs::msg::ReadLkMotor::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ReadLkMotor_online(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotor msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msgs::msg::ReadLkMotor>()
{
  return custom_msgs::msg::builder::Init_ReadLkMotor_header();
}

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_LK_MOTOR__BUILDER_HPP_
