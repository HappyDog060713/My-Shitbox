// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msgs:msg/WriteExternalPWM.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_external_pwm.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_EXTERNAL_PWM__BUILDER_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_EXTERNAL_PWM__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msgs/msg/detail/write_external_pwm__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msgs
{

namespace msg
{

namespace builder
{

class Init_WriteExternalPWM_channels
{
public:
  Init_WriteExternalPWM_channels()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::custom_msgs::msg::WriteExternalPWM channels(::custom_msgs::msg::WriteExternalPWM::_channels_type arg)
  {
    msg_.channels = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msgs::msg::WriteExternalPWM msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msgs::msg::WriteExternalPWM>()
{
  return custom_msgs::msg::builder::Init_WriteExternalPWM_channels();
}

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_EXTERNAL_PWM__BUILDER_HPP_
