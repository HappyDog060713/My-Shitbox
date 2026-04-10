// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msgs:msg/ReadSuperCap.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_super_cap.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_SUPER_CAP__BUILDER_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__READ_SUPER_CAP__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msgs/msg/detail/read_super_cap__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msgs
{

namespace msg
{

namespace builder
{

class Init_ReadSuperCap_chassis_only_power
{
public:
  explicit Init_ReadSuperCap_chassis_only_power(::custom_msgs::msg::ReadSuperCap & msg)
  : msg_(msg)
  {}
  ::custom_msgs::msg::ReadSuperCap chassis_only_power(::custom_msgs::msg::ReadSuperCap::_chassis_only_power_type arg)
  {
    msg_.chassis_only_power = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msgs::msg::ReadSuperCap msg_;
};

class Init_ReadSuperCap_battery_voltage
{
public:
  explicit Init_ReadSuperCap_battery_voltage(::custom_msgs::msg::ReadSuperCap & msg)
  : msg_(msg)
  {}
  Init_ReadSuperCap_chassis_only_power battery_voltage(::custom_msgs::msg::ReadSuperCap::_battery_voltage_type arg)
  {
    msg_.battery_voltage = std::move(arg);
    return Init_ReadSuperCap_chassis_only_power(msg_);
  }

private:
  ::custom_msgs::msg::ReadSuperCap msg_;
};

class Init_ReadSuperCap_chassis_power
{
public:
  explicit Init_ReadSuperCap_chassis_power(::custom_msgs::msg::ReadSuperCap & msg)
  : msg_(msg)
  {}
  Init_ReadSuperCap_battery_voltage chassis_power(::custom_msgs::msg::ReadSuperCap::_chassis_power_type arg)
  {
    msg_.chassis_power = std::move(arg);
    return Init_ReadSuperCap_battery_voltage(msg_);
  }

private:
  ::custom_msgs::msg::ReadSuperCap msg_;
};

class Init_ReadSuperCap_cap_remain_percentage
{
public:
  explicit Init_ReadSuperCap_cap_remain_percentage(::custom_msgs::msg::ReadSuperCap & msg)
  : msg_(msg)
  {}
  Init_ReadSuperCap_chassis_power cap_remain_percentage(::custom_msgs::msg::ReadSuperCap::_cap_remain_percentage_type arg)
  {
    msg_.cap_remain_percentage = std::move(arg);
    return Init_ReadSuperCap_chassis_power(msg_);
  }

private:
  ::custom_msgs::msg::ReadSuperCap msg_;
};

class Init_ReadSuperCap_cap_status
{
public:
  explicit Init_ReadSuperCap_cap_status(::custom_msgs::msg::ReadSuperCap & msg)
  : msg_(msg)
  {}
  Init_ReadSuperCap_cap_remain_percentage cap_status(::custom_msgs::msg::ReadSuperCap::_cap_status_type arg)
  {
    msg_.cap_status = std::move(arg);
    return Init_ReadSuperCap_cap_remain_percentage(msg_);
  }

private:
  ::custom_msgs::msg::ReadSuperCap msg_;
};

class Init_ReadSuperCap_cap_valid
{
public:
  explicit Init_ReadSuperCap_cap_valid(::custom_msgs::msg::ReadSuperCap & msg)
  : msg_(msg)
  {}
  Init_ReadSuperCap_cap_status cap_valid(::custom_msgs::msg::ReadSuperCap::_cap_valid_type arg)
  {
    msg_.cap_valid = std::move(arg);
    return Init_ReadSuperCap_cap_status(msg_);
  }

private:
  ::custom_msgs::msg::ReadSuperCap msg_;
};

class Init_ReadSuperCap_online
{
public:
  explicit Init_ReadSuperCap_online(::custom_msgs::msg::ReadSuperCap & msg)
  : msg_(msg)
  {}
  Init_ReadSuperCap_cap_valid online(::custom_msgs::msg::ReadSuperCap::_online_type arg)
  {
    msg_.online = std::move(arg);
    return Init_ReadSuperCap_cap_valid(msg_);
  }

private:
  ::custom_msgs::msg::ReadSuperCap msg_;
};

class Init_ReadSuperCap_header
{
public:
  Init_ReadSuperCap_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ReadSuperCap_online header(::custom_msgs::msg::ReadSuperCap::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ReadSuperCap_online(msg_);
  }

private:
  ::custom_msgs::msg::ReadSuperCap msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msgs::msg::ReadSuperCap>()
{
  return custom_msgs::msg::builder::Init_ReadSuperCap_header();
}

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_SUPER_CAP__BUILDER_HPP_
