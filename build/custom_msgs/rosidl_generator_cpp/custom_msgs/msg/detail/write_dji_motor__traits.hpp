// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from custom_msgs:msg/WriteDJIMotor.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_dji_motor.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_DJI_MOTOR__TRAITS_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_DJI_MOTOR__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "custom_msgs/msg/detail/write_dji_motor__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace custom_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const WriteDJIMotor & msg,
  std::ostream & out)
{
  out << "{";
  // member: motor1_enable
  {
    out << "motor1_enable: ";
    rosidl_generator_traits::value_to_yaml(msg.motor1_enable, out);
    out << ", ";
  }

  // member: motor1_cmd
  {
    out << "motor1_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.motor1_cmd, out);
    out << ", ";
  }

  // member: motor2_enable
  {
    out << "motor2_enable: ";
    rosidl_generator_traits::value_to_yaml(msg.motor2_enable, out);
    out << ", ";
  }

  // member: motor2_cmd
  {
    out << "motor2_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.motor2_cmd, out);
    out << ", ";
  }

  // member: motor3_enable
  {
    out << "motor3_enable: ";
    rosidl_generator_traits::value_to_yaml(msg.motor3_enable, out);
    out << ", ";
  }

  // member: motor3_cmd
  {
    out << "motor3_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.motor3_cmd, out);
    out << ", ";
  }

  // member: motor4_enable
  {
    out << "motor4_enable: ";
    rosidl_generator_traits::value_to_yaml(msg.motor4_enable, out);
    out << ", ";
  }

  // member: motor4_cmd
  {
    out << "motor4_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.motor4_cmd, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const WriteDJIMotor & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: motor1_enable
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor1_enable: ";
    rosidl_generator_traits::value_to_yaml(msg.motor1_enable, out);
    out << "\n";
  }

  // member: motor1_cmd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor1_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.motor1_cmd, out);
    out << "\n";
  }

  // member: motor2_enable
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor2_enable: ";
    rosidl_generator_traits::value_to_yaml(msg.motor2_enable, out);
    out << "\n";
  }

  // member: motor2_cmd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor2_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.motor2_cmd, out);
    out << "\n";
  }

  // member: motor3_enable
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor3_enable: ";
    rosidl_generator_traits::value_to_yaml(msg.motor3_enable, out);
    out << "\n";
  }

  // member: motor3_cmd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor3_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.motor3_cmd, out);
    out << "\n";
  }

  // member: motor4_enable
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor4_enable: ";
    rosidl_generator_traits::value_to_yaml(msg.motor4_enable, out);
    out << "\n";
  }

  // member: motor4_cmd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor4_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.motor4_cmd, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const WriteDJIMotor & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace custom_msgs

namespace rosidl_generator_traits
{

[[deprecated("use custom_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const custom_msgs::msg::WriteDJIMotor & msg,
  std::ostream & out, size_t indentation = 0)
{
  custom_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use custom_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const custom_msgs::msg::WriteDJIMotor & msg)
{
  return custom_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<custom_msgs::msg::WriteDJIMotor>()
{
  return "custom_msgs::msg::WriteDJIMotor";
}

template<>
inline const char * name<custom_msgs::msg::WriteDJIMotor>()
{
  return "custom_msgs/msg/WriteDJIMotor";
}

template<>
struct has_fixed_size<custom_msgs::msg::WriteDJIMotor>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<custom_msgs::msg::WriteDJIMotor>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<custom_msgs::msg::WriteDJIMotor>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_DJI_MOTOR__TRAITS_HPP_
