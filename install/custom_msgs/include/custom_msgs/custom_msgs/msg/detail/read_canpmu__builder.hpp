// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msgs:msg/ReadCANPMU.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_canpmu.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_CANPMU__BUILDER_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__READ_CANPMU__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msgs/msg/detail/read_canpmu__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msgs
{

namespace msg
{

namespace builder
{

class Init_ReadCANPMU_current
{
public:
  explicit Init_ReadCANPMU_current(::custom_msgs::msg::ReadCANPMU & msg)
  : msg_(msg)
  {}
  ::custom_msgs::msg::ReadCANPMU current(::custom_msgs::msg::ReadCANPMU::_current_type arg)
  {
    msg_.current = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msgs::msg::ReadCANPMU msg_;
};

class Init_ReadCANPMU_voltage
{
public:
  explicit Init_ReadCANPMU_voltage(::custom_msgs::msg::ReadCANPMU & msg)
  : msg_(msg)
  {}
  Init_ReadCANPMU_current voltage(::custom_msgs::msg::ReadCANPMU::_voltage_type arg)
  {
    msg_.voltage = std::move(arg);
    return Init_ReadCANPMU_current(msg_);
  }

private:
  ::custom_msgs::msg::ReadCANPMU msg_;
};

class Init_ReadCANPMU_temperature
{
public:
  explicit Init_ReadCANPMU_temperature(::custom_msgs::msg::ReadCANPMU & msg)
  : msg_(msg)
  {}
  Init_ReadCANPMU_voltage temperature(::custom_msgs::msg::ReadCANPMU::_temperature_type arg)
  {
    msg_.temperature = std::move(arg);
    return Init_ReadCANPMU_voltage(msg_);
  }

private:
  ::custom_msgs::msg::ReadCANPMU msg_;
};

class Init_ReadCANPMU_header
{
public:
  Init_ReadCANPMU_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ReadCANPMU_temperature header(::custom_msgs::msg::ReadCANPMU::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ReadCANPMU_temperature(msg_);
  }

private:
  ::custom_msgs::msg::ReadCANPMU msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msgs::msg::ReadCANPMU>()
{
  return custom_msgs::msg::builder::Init_ReadCANPMU_header();
}

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_CANPMU__BUILDER_HPP_
