// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msgs:msg/ReadADC.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_adc.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_ADC__BUILDER_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__READ_ADC__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msgs/msg/detail/read_adc__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msgs
{

namespace msg
{

namespace builder
{

class Init_ReadADC_channel2
{
public:
  explicit Init_ReadADC_channel2(::custom_msgs::msg::ReadADC & msg)
  : msg_(msg)
  {}
  ::custom_msgs::msg::ReadADC channel2(::custom_msgs::msg::ReadADC::_channel2_type arg)
  {
    msg_.channel2 = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msgs::msg::ReadADC msg_;
};

class Init_ReadADC_channel1
{
public:
  explicit Init_ReadADC_channel1(::custom_msgs::msg::ReadADC & msg)
  : msg_(msg)
  {}
  Init_ReadADC_channel2 channel1(::custom_msgs::msg::ReadADC::_channel1_type arg)
  {
    msg_.channel1 = std::move(arg);
    return Init_ReadADC_channel2(msg_);
  }

private:
  ::custom_msgs::msg::ReadADC msg_;
};

class Init_ReadADC_header
{
public:
  Init_ReadADC_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ReadADC_channel1 header(::custom_msgs::msg::ReadADC::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ReadADC_channel1(msg_);
  }

private:
  ::custom_msgs::msg::ReadADC msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msgs::msg::ReadADC>()
{
  return custom_msgs::msg::builder::Init_ReadADC_header();
}

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_ADC__BUILDER_HPP_
