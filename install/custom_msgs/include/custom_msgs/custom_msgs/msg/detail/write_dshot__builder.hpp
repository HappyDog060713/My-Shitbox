// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msgs:msg/WriteDSHOT.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_dshot.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_DSHOT__BUILDER_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_DSHOT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msgs/msg/detail/write_dshot__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msgs
{

namespace msg
{

namespace builder
{

class Init_WriteDSHOT_channel4
{
public:
  explicit Init_WriteDSHOT_channel4(::custom_msgs::msg::WriteDSHOT & msg)
  : msg_(msg)
  {}
  ::custom_msgs::msg::WriteDSHOT channel4(::custom_msgs::msg::WriteDSHOT::_channel4_type arg)
  {
    msg_.channel4 = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msgs::msg::WriteDSHOT msg_;
};

class Init_WriteDSHOT_channel3
{
public:
  explicit Init_WriteDSHOT_channel3(::custom_msgs::msg::WriteDSHOT & msg)
  : msg_(msg)
  {}
  Init_WriteDSHOT_channel4 channel3(::custom_msgs::msg::WriteDSHOT::_channel3_type arg)
  {
    msg_.channel3 = std::move(arg);
    return Init_WriteDSHOT_channel4(msg_);
  }

private:
  ::custom_msgs::msg::WriteDSHOT msg_;
};

class Init_WriteDSHOT_channel2
{
public:
  explicit Init_WriteDSHOT_channel2(::custom_msgs::msg::WriteDSHOT & msg)
  : msg_(msg)
  {}
  Init_WriteDSHOT_channel3 channel2(::custom_msgs::msg::WriteDSHOT::_channel2_type arg)
  {
    msg_.channel2 = std::move(arg);
    return Init_WriteDSHOT_channel3(msg_);
  }

private:
  ::custom_msgs::msg::WriteDSHOT msg_;
};

class Init_WriteDSHOT_channel1
{
public:
  Init_WriteDSHOT_channel1()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_WriteDSHOT_channel2 channel1(::custom_msgs::msg::WriteDSHOT::_channel1_type arg)
  {
    msg_.channel1 = std::move(arg);
    return Init_WriteDSHOT_channel2(msg_);
  }

private:
  ::custom_msgs::msg::WriteDSHOT msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msgs::msg::WriteDSHOT>()
{
  return custom_msgs::msg::builder::Init_WriteDSHOT_channel1();
}

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_DSHOT__BUILDER_HPP_
