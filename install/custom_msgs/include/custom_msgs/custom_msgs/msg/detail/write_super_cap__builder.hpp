// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msgs:msg/WriteSuperCap.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_super_cap.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_SUPER_CAP__BUILDER_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_SUPER_CAP__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msgs/msg/detail/write_super_cap__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msgs
{

namespace msg
{

namespace builder
{

class Init_WriteSuperCap_allow_charge_power
{
public:
  explicit Init_WriteSuperCap_allow_charge_power(::custom_msgs::msg::WriteSuperCap & msg)
  : msg_(msg)
  {}
  ::custom_msgs::msg::WriteSuperCap allow_charge_power(::custom_msgs::msg::WriteSuperCap::_allow_charge_power_type arg)
  {
    msg_.allow_charge_power = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msgs::msg::WriteSuperCap msg_;
};

class Init_WriteSuperCap_max_charge_power
{
public:
  explicit Init_WriteSuperCap_max_charge_power(::custom_msgs::msg::WriteSuperCap & msg)
  : msg_(msg)
  {}
  Init_WriteSuperCap_allow_charge_power max_charge_power(::custom_msgs::msg::WriteSuperCap::_max_charge_power_type arg)
  {
    msg_.max_charge_power = std::move(arg);
    return Init_WriteSuperCap_allow_charge_power(msg_);
  }

private:
  ::custom_msgs::msg::WriteSuperCap msg_;
};

class Init_WriteSuperCap_do_charge
{
public:
  explicit Init_WriteSuperCap_do_charge(::custom_msgs::msg::WriteSuperCap & msg)
  : msg_(msg)
  {}
  Init_WriteSuperCap_max_charge_power do_charge(::custom_msgs::msg::WriteSuperCap::_do_charge_type arg)
  {
    msg_.do_charge = std::move(arg);
    return Init_WriteSuperCap_max_charge_power(msg_);
  }

private:
  ::custom_msgs::msg::WriteSuperCap msg_;
};

class Init_WriteSuperCap_cap_enable
{
public:
  Init_WriteSuperCap_cap_enable()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_WriteSuperCap_do_charge cap_enable(::custom_msgs::msg::WriteSuperCap::_cap_enable_type arg)
  {
    msg_.cap_enable = std::move(arg);
    return Init_WriteSuperCap_do_charge(msg_);
  }

private:
  ::custom_msgs::msg::WriteSuperCap msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msgs::msg::WriteSuperCap>()
{
  return custom_msgs::msg::builder::Init_WriteSuperCap_cap_enable();
}

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_SUPER_CAP__BUILDER_HPP_
