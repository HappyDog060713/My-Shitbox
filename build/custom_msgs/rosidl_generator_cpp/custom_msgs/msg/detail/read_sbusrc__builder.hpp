// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msgs:msg/ReadSBUSRC.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_sbusrc.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_SBUSRC__BUILDER_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__READ_SBUSRC__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msgs/msg/detail/read_sbusrc__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msgs
{

namespace msg
{

namespace builder
{

class Init_ReadSBUSRC_frame_lost
{
public:
  explicit Init_ReadSBUSRC_frame_lost(::custom_msgs::msg::ReadSBUSRC & msg)
  : msg_(msg)
  {}
  ::custom_msgs::msg::ReadSBUSRC frame_lost(::custom_msgs::msg::ReadSBUSRC::_frame_lost_type arg)
  {
    msg_.frame_lost = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msgs::msg::ReadSBUSRC msg_;
};

class Init_ReadSBUSRC_fail_safe
{
public:
  explicit Init_ReadSBUSRC_fail_safe(::custom_msgs::msg::ReadSBUSRC & msg)
  : msg_(msg)
  {}
  Init_ReadSBUSRC_frame_lost fail_safe(::custom_msgs::msg::ReadSBUSRC::_fail_safe_type arg)
  {
    msg_.fail_safe = std::move(arg);
    return Init_ReadSBUSRC_frame_lost(msg_);
  }

private:
  ::custom_msgs::msg::ReadSBUSRC msg_;
};

class Init_ReadSBUSRC_ch18
{
public:
  explicit Init_ReadSBUSRC_ch18(::custom_msgs::msg::ReadSBUSRC & msg)
  : msg_(msg)
  {}
  Init_ReadSBUSRC_fail_safe ch18(::custom_msgs::msg::ReadSBUSRC::_ch18_type arg)
  {
    msg_.ch18 = std::move(arg);
    return Init_ReadSBUSRC_fail_safe(msg_);
  }

private:
  ::custom_msgs::msg::ReadSBUSRC msg_;
};

class Init_ReadSBUSRC_ch17
{
public:
  explicit Init_ReadSBUSRC_ch17(::custom_msgs::msg::ReadSBUSRC & msg)
  : msg_(msg)
  {}
  Init_ReadSBUSRC_ch18 ch17(::custom_msgs::msg::ReadSBUSRC::_ch17_type arg)
  {
    msg_.ch17 = std::move(arg);
    return Init_ReadSBUSRC_ch18(msg_);
  }

private:
  ::custom_msgs::msg::ReadSBUSRC msg_;
};

class Init_ReadSBUSRC_channels
{
public:
  explicit Init_ReadSBUSRC_channels(::custom_msgs::msg::ReadSBUSRC & msg)
  : msg_(msg)
  {}
  Init_ReadSBUSRC_ch17 channels(::custom_msgs::msg::ReadSBUSRC::_channels_type arg)
  {
    msg_.channels = std::move(arg);
    return Init_ReadSBUSRC_ch17(msg_);
  }

private:
  ::custom_msgs::msg::ReadSBUSRC msg_;
};

class Init_ReadSBUSRC_online
{
public:
  explicit Init_ReadSBUSRC_online(::custom_msgs::msg::ReadSBUSRC & msg)
  : msg_(msg)
  {}
  Init_ReadSBUSRC_channels online(::custom_msgs::msg::ReadSBUSRC::_online_type arg)
  {
    msg_.online = std::move(arg);
    return Init_ReadSBUSRC_channels(msg_);
  }

private:
  ::custom_msgs::msg::ReadSBUSRC msg_;
};

class Init_ReadSBUSRC_header
{
public:
  Init_ReadSBUSRC_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ReadSBUSRC_online header(::custom_msgs::msg::ReadSBUSRC::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ReadSBUSRC_online(msg_);
  }

private:
  ::custom_msgs::msg::ReadSBUSRC msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msgs::msg::ReadSBUSRC>()
{
  return custom_msgs::msg::builder::Init_ReadSBUSRC_header();
}

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_SBUSRC__BUILDER_HPP_
