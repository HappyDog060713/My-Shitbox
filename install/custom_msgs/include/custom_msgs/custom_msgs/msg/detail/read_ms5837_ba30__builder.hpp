// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msgs:msg/ReadMS5837BA30.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_ms5837_ba30.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_MS5837_BA30__BUILDER_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__READ_MS5837_BA30__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msgs/msg/detail/read_ms5837_ba30__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msgs
{

namespace msg
{

namespace builder
{

class Init_ReadMS5837BA30_pressure
{
public:
  explicit Init_ReadMS5837BA30_pressure(::custom_msgs::msg::ReadMS5837BA30 & msg)
  : msg_(msg)
  {}
  ::custom_msgs::msg::ReadMS5837BA30 pressure(::custom_msgs::msg::ReadMS5837BA30::_pressure_type arg)
  {
    msg_.pressure = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msgs::msg::ReadMS5837BA30 msg_;
};

class Init_ReadMS5837BA30_temperature
{
public:
  explicit Init_ReadMS5837BA30_temperature(::custom_msgs::msg::ReadMS5837BA30 & msg)
  : msg_(msg)
  {}
  Init_ReadMS5837BA30_pressure temperature(::custom_msgs::msg::ReadMS5837BA30::_temperature_type arg)
  {
    msg_.temperature = std::move(arg);
    return Init_ReadMS5837BA30_pressure(msg_);
  }

private:
  ::custom_msgs::msg::ReadMS5837BA30 msg_;
};

class Init_ReadMS5837BA30_header
{
public:
  Init_ReadMS5837BA30_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ReadMS5837BA30_temperature header(::custom_msgs::msg::ReadMS5837BA30::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ReadMS5837BA30_temperature(msg_);
  }

private:
  ::custom_msgs::msg::ReadMS5837BA30 msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msgs::msg::ReadMS5837BA30>()
{
  return custom_msgs::msg::builder::Init_ReadMS5837BA30_header();
}

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_MS5837_BA30__BUILDER_HPP_
