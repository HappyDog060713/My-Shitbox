// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msgs:msg/ReadDJIMotor.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_dji_motor.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_DJI_MOTOR__BUILDER_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__READ_DJI_MOTOR__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msgs/msg/detail/read_dji_motor__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msgs
{

namespace msg
{

namespace builder
{

class Init_ReadDJIMotor_motor4_error_code
{
public:
  explicit Init_ReadDJIMotor_motor4_error_code(::custom_msgs::msg::ReadDJIMotor & msg)
  : msg_(msg)
  {}
  ::custom_msgs::msg::ReadDJIMotor motor4_error_code(::custom_msgs::msg::ReadDJIMotor::_motor4_error_code_type arg)
  {
    msg_.motor4_error_code = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

class Init_ReadDJIMotor_motor4_temperature
{
public:
  explicit Init_ReadDJIMotor_motor4_temperature(::custom_msgs::msg::ReadDJIMotor & msg)
  : msg_(msg)
  {}
  Init_ReadDJIMotor_motor4_error_code motor4_temperature(::custom_msgs::msg::ReadDJIMotor::_motor4_temperature_type arg)
  {
    msg_.motor4_temperature = std::move(arg);
    return Init_ReadDJIMotor_motor4_error_code(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

class Init_ReadDJIMotor_motor4_current
{
public:
  explicit Init_ReadDJIMotor_motor4_current(::custom_msgs::msg::ReadDJIMotor & msg)
  : msg_(msg)
  {}
  Init_ReadDJIMotor_motor4_temperature motor4_current(::custom_msgs::msg::ReadDJIMotor::_motor4_current_type arg)
  {
    msg_.motor4_current = std::move(arg);
    return Init_ReadDJIMotor_motor4_temperature(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

class Init_ReadDJIMotor_motor4_rpm
{
public:
  explicit Init_ReadDJIMotor_motor4_rpm(::custom_msgs::msg::ReadDJIMotor & msg)
  : msg_(msg)
  {}
  Init_ReadDJIMotor_motor4_current motor4_rpm(::custom_msgs::msg::ReadDJIMotor::_motor4_rpm_type arg)
  {
    msg_.motor4_rpm = std::move(arg);
    return Init_ReadDJIMotor_motor4_current(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

class Init_ReadDJIMotor_motor4_ecd
{
public:
  explicit Init_ReadDJIMotor_motor4_ecd(::custom_msgs::msg::ReadDJIMotor & msg)
  : msg_(msg)
  {}
  Init_ReadDJIMotor_motor4_rpm motor4_ecd(::custom_msgs::msg::ReadDJIMotor::_motor4_ecd_type arg)
  {
    msg_.motor4_ecd = std::move(arg);
    return Init_ReadDJIMotor_motor4_rpm(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

class Init_ReadDJIMotor_motor4_online
{
public:
  explicit Init_ReadDJIMotor_motor4_online(::custom_msgs::msg::ReadDJIMotor & msg)
  : msg_(msg)
  {}
  Init_ReadDJIMotor_motor4_ecd motor4_online(::custom_msgs::msg::ReadDJIMotor::_motor4_online_type arg)
  {
    msg_.motor4_online = std::move(arg);
    return Init_ReadDJIMotor_motor4_ecd(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

class Init_ReadDJIMotor_motor3_error_code
{
public:
  explicit Init_ReadDJIMotor_motor3_error_code(::custom_msgs::msg::ReadDJIMotor & msg)
  : msg_(msg)
  {}
  Init_ReadDJIMotor_motor4_online motor3_error_code(::custom_msgs::msg::ReadDJIMotor::_motor3_error_code_type arg)
  {
    msg_.motor3_error_code = std::move(arg);
    return Init_ReadDJIMotor_motor4_online(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

class Init_ReadDJIMotor_motor3_temperature
{
public:
  explicit Init_ReadDJIMotor_motor3_temperature(::custom_msgs::msg::ReadDJIMotor & msg)
  : msg_(msg)
  {}
  Init_ReadDJIMotor_motor3_error_code motor3_temperature(::custom_msgs::msg::ReadDJIMotor::_motor3_temperature_type arg)
  {
    msg_.motor3_temperature = std::move(arg);
    return Init_ReadDJIMotor_motor3_error_code(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

class Init_ReadDJIMotor_motor3_current
{
public:
  explicit Init_ReadDJIMotor_motor3_current(::custom_msgs::msg::ReadDJIMotor & msg)
  : msg_(msg)
  {}
  Init_ReadDJIMotor_motor3_temperature motor3_current(::custom_msgs::msg::ReadDJIMotor::_motor3_current_type arg)
  {
    msg_.motor3_current = std::move(arg);
    return Init_ReadDJIMotor_motor3_temperature(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

class Init_ReadDJIMotor_motor3_rpm
{
public:
  explicit Init_ReadDJIMotor_motor3_rpm(::custom_msgs::msg::ReadDJIMotor & msg)
  : msg_(msg)
  {}
  Init_ReadDJIMotor_motor3_current motor3_rpm(::custom_msgs::msg::ReadDJIMotor::_motor3_rpm_type arg)
  {
    msg_.motor3_rpm = std::move(arg);
    return Init_ReadDJIMotor_motor3_current(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

class Init_ReadDJIMotor_motor3_ecd
{
public:
  explicit Init_ReadDJIMotor_motor3_ecd(::custom_msgs::msg::ReadDJIMotor & msg)
  : msg_(msg)
  {}
  Init_ReadDJIMotor_motor3_rpm motor3_ecd(::custom_msgs::msg::ReadDJIMotor::_motor3_ecd_type arg)
  {
    msg_.motor3_ecd = std::move(arg);
    return Init_ReadDJIMotor_motor3_rpm(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

class Init_ReadDJIMotor_motor3_online
{
public:
  explicit Init_ReadDJIMotor_motor3_online(::custom_msgs::msg::ReadDJIMotor & msg)
  : msg_(msg)
  {}
  Init_ReadDJIMotor_motor3_ecd motor3_online(::custom_msgs::msg::ReadDJIMotor::_motor3_online_type arg)
  {
    msg_.motor3_online = std::move(arg);
    return Init_ReadDJIMotor_motor3_ecd(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

class Init_ReadDJIMotor_motor2_error_code
{
public:
  explicit Init_ReadDJIMotor_motor2_error_code(::custom_msgs::msg::ReadDJIMotor & msg)
  : msg_(msg)
  {}
  Init_ReadDJIMotor_motor3_online motor2_error_code(::custom_msgs::msg::ReadDJIMotor::_motor2_error_code_type arg)
  {
    msg_.motor2_error_code = std::move(arg);
    return Init_ReadDJIMotor_motor3_online(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

class Init_ReadDJIMotor_motor2_temperature
{
public:
  explicit Init_ReadDJIMotor_motor2_temperature(::custom_msgs::msg::ReadDJIMotor & msg)
  : msg_(msg)
  {}
  Init_ReadDJIMotor_motor2_error_code motor2_temperature(::custom_msgs::msg::ReadDJIMotor::_motor2_temperature_type arg)
  {
    msg_.motor2_temperature = std::move(arg);
    return Init_ReadDJIMotor_motor2_error_code(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

class Init_ReadDJIMotor_motor2_current
{
public:
  explicit Init_ReadDJIMotor_motor2_current(::custom_msgs::msg::ReadDJIMotor & msg)
  : msg_(msg)
  {}
  Init_ReadDJIMotor_motor2_temperature motor2_current(::custom_msgs::msg::ReadDJIMotor::_motor2_current_type arg)
  {
    msg_.motor2_current = std::move(arg);
    return Init_ReadDJIMotor_motor2_temperature(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

class Init_ReadDJIMotor_motor2_rpm
{
public:
  explicit Init_ReadDJIMotor_motor2_rpm(::custom_msgs::msg::ReadDJIMotor & msg)
  : msg_(msg)
  {}
  Init_ReadDJIMotor_motor2_current motor2_rpm(::custom_msgs::msg::ReadDJIMotor::_motor2_rpm_type arg)
  {
    msg_.motor2_rpm = std::move(arg);
    return Init_ReadDJIMotor_motor2_current(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

class Init_ReadDJIMotor_motor2_ecd
{
public:
  explicit Init_ReadDJIMotor_motor2_ecd(::custom_msgs::msg::ReadDJIMotor & msg)
  : msg_(msg)
  {}
  Init_ReadDJIMotor_motor2_rpm motor2_ecd(::custom_msgs::msg::ReadDJIMotor::_motor2_ecd_type arg)
  {
    msg_.motor2_ecd = std::move(arg);
    return Init_ReadDJIMotor_motor2_rpm(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

class Init_ReadDJIMotor_motor2_online
{
public:
  explicit Init_ReadDJIMotor_motor2_online(::custom_msgs::msg::ReadDJIMotor & msg)
  : msg_(msg)
  {}
  Init_ReadDJIMotor_motor2_ecd motor2_online(::custom_msgs::msg::ReadDJIMotor::_motor2_online_type arg)
  {
    msg_.motor2_online = std::move(arg);
    return Init_ReadDJIMotor_motor2_ecd(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

class Init_ReadDJIMotor_motor1_error_code
{
public:
  explicit Init_ReadDJIMotor_motor1_error_code(::custom_msgs::msg::ReadDJIMotor & msg)
  : msg_(msg)
  {}
  Init_ReadDJIMotor_motor2_online motor1_error_code(::custom_msgs::msg::ReadDJIMotor::_motor1_error_code_type arg)
  {
    msg_.motor1_error_code = std::move(arg);
    return Init_ReadDJIMotor_motor2_online(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

class Init_ReadDJIMotor_motor1_temperature
{
public:
  explicit Init_ReadDJIMotor_motor1_temperature(::custom_msgs::msg::ReadDJIMotor & msg)
  : msg_(msg)
  {}
  Init_ReadDJIMotor_motor1_error_code motor1_temperature(::custom_msgs::msg::ReadDJIMotor::_motor1_temperature_type arg)
  {
    msg_.motor1_temperature = std::move(arg);
    return Init_ReadDJIMotor_motor1_error_code(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

class Init_ReadDJIMotor_motor1_current
{
public:
  explicit Init_ReadDJIMotor_motor1_current(::custom_msgs::msg::ReadDJIMotor & msg)
  : msg_(msg)
  {}
  Init_ReadDJIMotor_motor1_temperature motor1_current(::custom_msgs::msg::ReadDJIMotor::_motor1_current_type arg)
  {
    msg_.motor1_current = std::move(arg);
    return Init_ReadDJIMotor_motor1_temperature(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

class Init_ReadDJIMotor_motor1_rpm
{
public:
  explicit Init_ReadDJIMotor_motor1_rpm(::custom_msgs::msg::ReadDJIMotor & msg)
  : msg_(msg)
  {}
  Init_ReadDJIMotor_motor1_current motor1_rpm(::custom_msgs::msg::ReadDJIMotor::_motor1_rpm_type arg)
  {
    msg_.motor1_rpm = std::move(arg);
    return Init_ReadDJIMotor_motor1_current(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

class Init_ReadDJIMotor_motor1_ecd
{
public:
  explicit Init_ReadDJIMotor_motor1_ecd(::custom_msgs::msg::ReadDJIMotor & msg)
  : msg_(msg)
  {}
  Init_ReadDJIMotor_motor1_rpm motor1_ecd(::custom_msgs::msg::ReadDJIMotor::_motor1_ecd_type arg)
  {
    msg_.motor1_ecd = std::move(arg);
    return Init_ReadDJIMotor_motor1_rpm(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

class Init_ReadDJIMotor_motor1_online
{
public:
  explicit Init_ReadDJIMotor_motor1_online(::custom_msgs::msg::ReadDJIMotor & msg)
  : msg_(msg)
  {}
  Init_ReadDJIMotor_motor1_ecd motor1_online(::custom_msgs::msg::ReadDJIMotor::_motor1_online_type arg)
  {
    msg_.motor1_online = std::move(arg);
    return Init_ReadDJIMotor_motor1_ecd(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

class Init_ReadDJIMotor_header
{
public:
  Init_ReadDJIMotor_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ReadDJIMotor_motor1_online header(::custom_msgs::msg::ReadDJIMotor::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ReadDJIMotor_motor1_online(msg_);
  }

private:
  ::custom_msgs::msg::ReadDJIMotor msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msgs::msg::ReadDJIMotor>()
{
  return custom_msgs::msg::builder::Init_ReadDJIMotor_header();
}

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_DJI_MOTOR__BUILDER_HPP_
