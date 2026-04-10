// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msgs:msg/ReadLkMotorMulti.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_lk_motor_multi.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_LK_MOTOR_MULTI__BUILDER_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__READ_LK_MOTOR_MULTI__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msgs/msg/detail/read_lk_motor_multi__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msgs
{

namespace msg
{

namespace builder
{

class Init_ReadLkMotorMulti_motor4_temperature
{
public:
  explicit Init_ReadLkMotorMulti_motor4_temperature(::custom_msgs::msg::ReadLkMotorMulti & msg)
  : msg_(msg)
  {}
  ::custom_msgs::msg::ReadLkMotorMulti motor4_temperature(::custom_msgs::msg::ReadLkMotorMulti::_motor4_temperature_type arg)
  {
    msg_.motor4_temperature = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotorMulti msg_;
};

class Init_ReadLkMotorMulti_motor4_encoder
{
public:
  explicit Init_ReadLkMotorMulti_motor4_encoder(::custom_msgs::msg::ReadLkMotorMulti & msg)
  : msg_(msg)
  {}
  Init_ReadLkMotorMulti_motor4_temperature motor4_encoder(::custom_msgs::msg::ReadLkMotorMulti::_motor4_encoder_type arg)
  {
    msg_.motor4_encoder = std::move(arg);
    return Init_ReadLkMotorMulti_motor4_temperature(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotorMulti msg_;
};

class Init_ReadLkMotorMulti_motor4_speed
{
public:
  explicit Init_ReadLkMotorMulti_motor4_speed(::custom_msgs::msg::ReadLkMotorMulti & msg)
  : msg_(msg)
  {}
  Init_ReadLkMotorMulti_motor4_encoder motor4_speed(::custom_msgs::msg::ReadLkMotorMulti::_motor4_speed_type arg)
  {
    msg_.motor4_speed = std::move(arg);
    return Init_ReadLkMotorMulti_motor4_encoder(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotorMulti msg_;
};

class Init_ReadLkMotorMulti_motor4_current
{
public:
  explicit Init_ReadLkMotorMulti_motor4_current(::custom_msgs::msg::ReadLkMotorMulti & msg)
  : msg_(msg)
  {}
  Init_ReadLkMotorMulti_motor4_speed motor4_current(::custom_msgs::msg::ReadLkMotorMulti::_motor4_current_type arg)
  {
    msg_.motor4_current = std::move(arg);
    return Init_ReadLkMotorMulti_motor4_speed(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotorMulti msg_;
};

class Init_ReadLkMotorMulti_motor4_online
{
public:
  explicit Init_ReadLkMotorMulti_motor4_online(::custom_msgs::msg::ReadLkMotorMulti & msg)
  : msg_(msg)
  {}
  Init_ReadLkMotorMulti_motor4_current motor4_online(::custom_msgs::msg::ReadLkMotorMulti::_motor4_online_type arg)
  {
    msg_.motor4_online = std::move(arg);
    return Init_ReadLkMotorMulti_motor4_current(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotorMulti msg_;
};

class Init_ReadLkMotorMulti_motor3_temperature
{
public:
  explicit Init_ReadLkMotorMulti_motor3_temperature(::custom_msgs::msg::ReadLkMotorMulti & msg)
  : msg_(msg)
  {}
  Init_ReadLkMotorMulti_motor4_online motor3_temperature(::custom_msgs::msg::ReadLkMotorMulti::_motor3_temperature_type arg)
  {
    msg_.motor3_temperature = std::move(arg);
    return Init_ReadLkMotorMulti_motor4_online(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotorMulti msg_;
};

class Init_ReadLkMotorMulti_motor3_encoder
{
public:
  explicit Init_ReadLkMotorMulti_motor3_encoder(::custom_msgs::msg::ReadLkMotorMulti & msg)
  : msg_(msg)
  {}
  Init_ReadLkMotorMulti_motor3_temperature motor3_encoder(::custom_msgs::msg::ReadLkMotorMulti::_motor3_encoder_type arg)
  {
    msg_.motor3_encoder = std::move(arg);
    return Init_ReadLkMotorMulti_motor3_temperature(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotorMulti msg_;
};

class Init_ReadLkMotorMulti_motor3_speed
{
public:
  explicit Init_ReadLkMotorMulti_motor3_speed(::custom_msgs::msg::ReadLkMotorMulti & msg)
  : msg_(msg)
  {}
  Init_ReadLkMotorMulti_motor3_encoder motor3_speed(::custom_msgs::msg::ReadLkMotorMulti::_motor3_speed_type arg)
  {
    msg_.motor3_speed = std::move(arg);
    return Init_ReadLkMotorMulti_motor3_encoder(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotorMulti msg_;
};

class Init_ReadLkMotorMulti_motor3_current
{
public:
  explicit Init_ReadLkMotorMulti_motor3_current(::custom_msgs::msg::ReadLkMotorMulti & msg)
  : msg_(msg)
  {}
  Init_ReadLkMotorMulti_motor3_speed motor3_current(::custom_msgs::msg::ReadLkMotorMulti::_motor3_current_type arg)
  {
    msg_.motor3_current = std::move(arg);
    return Init_ReadLkMotorMulti_motor3_speed(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotorMulti msg_;
};

class Init_ReadLkMotorMulti_motor3_online
{
public:
  explicit Init_ReadLkMotorMulti_motor3_online(::custom_msgs::msg::ReadLkMotorMulti & msg)
  : msg_(msg)
  {}
  Init_ReadLkMotorMulti_motor3_current motor3_online(::custom_msgs::msg::ReadLkMotorMulti::_motor3_online_type arg)
  {
    msg_.motor3_online = std::move(arg);
    return Init_ReadLkMotorMulti_motor3_current(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotorMulti msg_;
};

class Init_ReadLkMotorMulti_motor2_temperature
{
public:
  explicit Init_ReadLkMotorMulti_motor2_temperature(::custom_msgs::msg::ReadLkMotorMulti & msg)
  : msg_(msg)
  {}
  Init_ReadLkMotorMulti_motor3_online motor2_temperature(::custom_msgs::msg::ReadLkMotorMulti::_motor2_temperature_type arg)
  {
    msg_.motor2_temperature = std::move(arg);
    return Init_ReadLkMotorMulti_motor3_online(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotorMulti msg_;
};

class Init_ReadLkMotorMulti_motor2_encoder
{
public:
  explicit Init_ReadLkMotorMulti_motor2_encoder(::custom_msgs::msg::ReadLkMotorMulti & msg)
  : msg_(msg)
  {}
  Init_ReadLkMotorMulti_motor2_temperature motor2_encoder(::custom_msgs::msg::ReadLkMotorMulti::_motor2_encoder_type arg)
  {
    msg_.motor2_encoder = std::move(arg);
    return Init_ReadLkMotorMulti_motor2_temperature(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotorMulti msg_;
};

class Init_ReadLkMotorMulti_motor2_speed
{
public:
  explicit Init_ReadLkMotorMulti_motor2_speed(::custom_msgs::msg::ReadLkMotorMulti & msg)
  : msg_(msg)
  {}
  Init_ReadLkMotorMulti_motor2_encoder motor2_speed(::custom_msgs::msg::ReadLkMotorMulti::_motor2_speed_type arg)
  {
    msg_.motor2_speed = std::move(arg);
    return Init_ReadLkMotorMulti_motor2_encoder(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotorMulti msg_;
};

class Init_ReadLkMotorMulti_motor2_current
{
public:
  explicit Init_ReadLkMotorMulti_motor2_current(::custom_msgs::msg::ReadLkMotorMulti & msg)
  : msg_(msg)
  {}
  Init_ReadLkMotorMulti_motor2_speed motor2_current(::custom_msgs::msg::ReadLkMotorMulti::_motor2_current_type arg)
  {
    msg_.motor2_current = std::move(arg);
    return Init_ReadLkMotorMulti_motor2_speed(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotorMulti msg_;
};

class Init_ReadLkMotorMulti_motor2_online
{
public:
  explicit Init_ReadLkMotorMulti_motor2_online(::custom_msgs::msg::ReadLkMotorMulti & msg)
  : msg_(msg)
  {}
  Init_ReadLkMotorMulti_motor2_current motor2_online(::custom_msgs::msg::ReadLkMotorMulti::_motor2_online_type arg)
  {
    msg_.motor2_online = std::move(arg);
    return Init_ReadLkMotorMulti_motor2_current(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotorMulti msg_;
};

class Init_ReadLkMotorMulti_motor1_temperature
{
public:
  explicit Init_ReadLkMotorMulti_motor1_temperature(::custom_msgs::msg::ReadLkMotorMulti & msg)
  : msg_(msg)
  {}
  Init_ReadLkMotorMulti_motor2_online motor1_temperature(::custom_msgs::msg::ReadLkMotorMulti::_motor1_temperature_type arg)
  {
    msg_.motor1_temperature = std::move(arg);
    return Init_ReadLkMotorMulti_motor2_online(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotorMulti msg_;
};

class Init_ReadLkMotorMulti_motor1_encoder
{
public:
  explicit Init_ReadLkMotorMulti_motor1_encoder(::custom_msgs::msg::ReadLkMotorMulti & msg)
  : msg_(msg)
  {}
  Init_ReadLkMotorMulti_motor1_temperature motor1_encoder(::custom_msgs::msg::ReadLkMotorMulti::_motor1_encoder_type arg)
  {
    msg_.motor1_encoder = std::move(arg);
    return Init_ReadLkMotorMulti_motor1_temperature(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotorMulti msg_;
};

class Init_ReadLkMotorMulti_motor1_speed
{
public:
  explicit Init_ReadLkMotorMulti_motor1_speed(::custom_msgs::msg::ReadLkMotorMulti & msg)
  : msg_(msg)
  {}
  Init_ReadLkMotorMulti_motor1_encoder motor1_speed(::custom_msgs::msg::ReadLkMotorMulti::_motor1_speed_type arg)
  {
    msg_.motor1_speed = std::move(arg);
    return Init_ReadLkMotorMulti_motor1_encoder(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotorMulti msg_;
};

class Init_ReadLkMotorMulti_motor1_current
{
public:
  explicit Init_ReadLkMotorMulti_motor1_current(::custom_msgs::msg::ReadLkMotorMulti & msg)
  : msg_(msg)
  {}
  Init_ReadLkMotorMulti_motor1_speed motor1_current(::custom_msgs::msg::ReadLkMotorMulti::_motor1_current_type arg)
  {
    msg_.motor1_current = std::move(arg);
    return Init_ReadLkMotorMulti_motor1_speed(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotorMulti msg_;
};

class Init_ReadLkMotorMulti_motor1_online
{
public:
  explicit Init_ReadLkMotorMulti_motor1_online(::custom_msgs::msg::ReadLkMotorMulti & msg)
  : msg_(msg)
  {}
  Init_ReadLkMotorMulti_motor1_current motor1_online(::custom_msgs::msg::ReadLkMotorMulti::_motor1_online_type arg)
  {
    msg_.motor1_online = std::move(arg);
    return Init_ReadLkMotorMulti_motor1_current(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotorMulti msg_;
};

class Init_ReadLkMotorMulti_header
{
public:
  Init_ReadLkMotorMulti_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ReadLkMotorMulti_motor1_online header(::custom_msgs::msg::ReadLkMotorMulti::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ReadLkMotorMulti_motor1_online(msg_);
  }

private:
  ::custom_msgs::msg::ReadLkMotorMulti msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msgs::msg::ReadLkMotorMulti>()
{
  return custom_msgs::msg::builder::Init_ReadLkMotorMulti_header();
}

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_LK_MOTOR_MULTI__BUILDER_HPP_
