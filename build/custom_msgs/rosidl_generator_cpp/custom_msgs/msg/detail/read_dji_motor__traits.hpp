// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from custom_msgs:msg/ReadDJIMotor.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_dji_motor.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_DJI_MOTOR__TRAITS_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__READ_DJI_MOTOR__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "custom_msgs/msg/detail/read_dji_motor__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace custom_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const ReadDJIMotor & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: motor1_online
  {
    out << "motor1_online: ";
    rosidl_generator_traits::value_to_yaml(msg.motor1_online, out);
    out << ", ";
  }

  // member: motor1_ecd
  {
    out << "motor1_ecd: ";
    rosidl_generator_traits::value_to_yaml(msg.motor1_ecd, out);
    out << ", ";
  }

  // member: motor1_rpm
  {
    out << "motor1_rpm: ";
    rosidl_generator_traits::value_to_yaml(msg.motor1_rpm, out);
    out << ", ";
  }

  // member: motor1_current
  {
    out << "motor1_current: ";
    rosidl_generator_traits::value_to_yaml(msg.motor1_current, out);
    out << ", ";
  }

  // member: motor1_temperature
  {
    out << "motor1_temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.motor1_temperature, out);
    out << ", ";
  }

  // member: motor1_error_code
  {
    out << "motor1_error_code: ";
    rosidl_generator_traits::value_to_yaml(msg.motor1_error_code, out);
    out << ", ";
  }

  // member: motor2_online
  {
    out << "motor2_online: ";
    rosidl_generator_traits::value_to_yaml(msg.motor2_online, out);
    out << ", ";
  }

  // member: motor2_ecd
  {
    out << "motor2_ecd: ";
    rosidl_generator_traits::value_to_yaml(msg.motor2_ecd, out);
    out << ", ";
  }

  // member: motor2_rpm
  {
    out << "motor2_rpm: ";
    rosidl_generator_traits::value_to_yaml(msg.motor2_rpm, out);
    out << ", ";
  }

  // member: motor2_current
  {
    out << "motor2_current: ";
    rosidl_generator_traits::value_to_yaml(msg.motor2_current, out);
    out << ", ";
  }

  // member: motor2_temperature
  {
    out << "motor2_temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.motor2_temperature, out);
    out << ", ";
  }

  // member: motor2_error_code
  {
    out << "motor2_error_code: ";
    rosidl_generator_traits::value_to_yaml(msg.motor2_error_code, out);
    out << ", ";
  }

  // member: motor3_online
  {
    out << "motor3_online: ";
    rosidl_generator_traits::value_to_yaml(msg.motor3_online, out);
    out << ", ";
  }

  // member: motor3_ecd
  {
    out << "motor3_ecd: ";
    rosidl_generator_traits::value_to_yaml(msg.motor3_ecd, out);
    out << ", ";
  }

  // member: motor3_rpm
  {
    out << "motor3_rpm: ";
    rosidl_generator_traits::value_to_yaml(msg.motor3_rpm, out);
    out << ", ";
  }

  // member: motor3_current
  {
    out << "motor3_current: ";
    rosidl_generator_traits::value_to_yaml(msg.motor3_current, out);
    out << ", ";
  }

  // member: motor3_temperature
  {
    out << "motor3_temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.motor3_temperature, out);
    out << ", ";
  }

  // member: motor3_error_code
  {
    out << "motor3_error_code: ";
    rosidl_generator_traits::value_to_yaml(msg.motor3_error_code, out);
    out << ", ";
  }

  // member: motor4_online
  {
    out << "motor4_online: ";
    rosidl_generator_traits::value_to_yaml(msg.motor4_online, out);
    out << ", ";
  }

  // member: motor4_ecd
  {
    out << "motor4_ecd: ";
    rosidl_generator_traits::value_to_yaml(msg.motor4_ecd, out);
    out << ", ";
  }

  // member: motor4_rpm
  {
    out << "motor4_rpm: ";
    rosidl_generator_traits::value_to_yaml(msg.motor4_rpm, out);
    out << ", ";
  }

  // member: motor4_current
  {
    out << "motor4_current: ";
    rosidl_generator_traits::value_to_yaml(msg.motor4_current, out);
    out << ", ";
  }

  // member: motor4_temperature
  {
    out << "motor4_temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.motor4_temperature, out);
    out << ", ";
  }

  // member: motor4_error_code
  {
    out << "motor4_error_code: ";
    rosidl_generator_traits::value_to_yaml(msg.motor4_error_code, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ReadDJIMotor & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: motor1_online
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor1_online: ";
    rosidl_generator_traits::value_to_yaml(msg.motor1_online, out);
    out << "\n";
  }

  // member: motor1_ecd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor1_ecd: ";
    rosidl_generator_traits::value_to_yaml(msg.motor1_ecd, out);
    out << "\n";
  }

  // member: motor1_rpm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor1_rpm: ";
    rosidl_generator_traits::value_to_yaml(msg.motor1_rpm, out);
    out << "\n";
  }

  // member: motor1_current
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor1_current: ";
    rosidl_generator_traits::value_to_yaml(msg.motor1_current, out);
    out << "\n";
  }

  // member: motor1_temperature
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor1_temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.motor1_temperature, out);
    out << "\n";
  }

  // member: motor1_error_code
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor1_error_code: ";
    rosidl_generator_traits::value_to_yaml(msg.motor1_error_code, out);
    out << "\n";
  }

  // member: motor2_online
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor2_online: ";
    rosidl_generator_traits::value_to_yaml(msg.motor2_online, out);
    out << "\n";
  }

  // member: motor2_ecd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor2_ecd: ";
    rosidl_generator_traits::value_to_yaml(msg.motor2_ecd, out);
    out << "\n";
  }

  // member: motor2_rpm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor2_rpm: ";
    rosidl_generator_traits::value_to_yaml(msg.motor2_rpm, out);
    out << "\n";
  }

  // member: motor2_current
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor2_current: ";
    rosidl_generator_traits::value_to_yaml(msg.motor2_current, out);
    out << "\n";
  }

  // member: motor2_temperature
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor2_temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.motor2_temperature, out);
    out << "\n";
  }

  // member: motor2_error_code
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor2_error_code: ";
    rosidl_generator_traits::value_to_yaml(msg.motor2_error_code, out);
    out << "\n";
  }

  // member: motor3_online
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor3_online: ";
    rosidl_generator_traits::value_to_yaml(msg.motor3_online, out);
    out << "\n";
  }

  // member: motor3_ecd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor3_ecd: ";
    rosidl_generator_traits::value_to_yaml(msg.motor3_ecd, out);
    out << "\n";
  }

  // member: motor3_rpm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor3_rpm: ";
    rosidl_generator_traits::value_to_yaml(msg.motor3_rpm, out);
    out << "\n";
  }

  // member: motor3_current
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor3_current: ";
    rosidl_generator_traits::value_to_yaml(msg.motor3_current, out);
    out << "\n";
  }

  // member: motor3_temperature
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor3_temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.motor3_temperature, out);
    out << "\n";
  }

  // member: motor3_error_code
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor3_error_code: ";
    rosidl_generator_traits::value_to_yaml(msg.motor3_error_code, out);
    out << "\n";
  }

  // member: motor4_online
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor4_online: ";
    rosidl_generator_traits::value_to_yaml(msg.motor4_online, out);
    out << "\n";
  }

  // member: motor4_ecd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor4_ecd: ";
    rosidl_generator_traits::value_to_yaml(msg.motor4_ecd, out);
    out << "\n";
  }

  // member: motor4_rpm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor4_rpm: ";
    rosidl_generator_traits::value_to_yaml(msg.motor4_rpm, out);
    out << "\n";
  }

  // member: motor4_current
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor4_current: ";
    rosidl_generator_traits::value_to_yaml(msg.motor4_current, out);
    out << "\n";
  }

  // member: motor4_temperature
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor4_temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.motor4_temperature, out);
    out << "\n";
  }

  // member: motor4_error_code
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor4_error_code: ";
    rosidl_generator_traits::value_to_yaml(msg.motor4_error_code, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ReadDJIMotor & msg, bool use_flow_style = false)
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
  const custom_msgs::msg::ReadDJIMotor & msg,
  std::ostream & out, size_t indentation = 0)
{
  custom_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use custom_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const custom_msgs::msg::ReadDJIMotor & msg)
{
  return custom_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<custom_msgs::msg::ReadDJIMotor>()
{
  return "custom_msgs::msg::ReadDJIMotor";
}

template<>
inline const char * name<custom_msgs::msg::ReadDJIMotor>()
{
  return "custom_msgs/msg/ReadDJIMotor";
}

template<>
struct has_fixed_size<custom_msgs::msg::ReadDJIMotor>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<custom_msgs::msg::ReadDJIMotor>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<custom_msgs::msg::ReadDJIMotor>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_DJI_MOTOR__TRAITS_HPP_
