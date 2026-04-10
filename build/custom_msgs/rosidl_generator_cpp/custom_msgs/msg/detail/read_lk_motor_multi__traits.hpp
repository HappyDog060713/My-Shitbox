// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from custom_msgs:msg/ReadLkMotorMulti.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_lk_motor_multi.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_LK_MOTOR_MULTI__TRAITS_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__READ_LK_MOTOR_MULTI__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "custom_msgs/msg/detail/read_lk_motor_multi__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace custom_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const ReadLkMotorMulti & msg,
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

  // member: motor1_current
  {
    out << "motor1_current: ";
    rosidl_generator_traits::value_to_yaml(msg.motor1_current, out);
    out << ", ";
  }

  // member: motor1_speed
  {
    out << "motor1_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.motor1_speed, out);
    out << ", ";
  }

  // member: motor1_encoder
  {
    out << "motor1_encoder: ";
    rosidl_generator_traits::value_to_yaml(msg.motor1_encoder, out);
    out << ", ";
  }

  // member: motor1_temperature
  {
    out << "motor1_temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.motor1_temperature, out);
    out << ", ";
  }

  // member: motor2_online
  {
    out << "motor2_online: ";
    rosidl_generator_traits::value_to_yaml(msg.motor2_online, out);
    out << ", ";
  }

  // member: motor2_current
  {
    out << "motor2_current: ";
    rosidl_generator_traits::value_to_yaml(msg.motor2_current, out);
    out << ", ";
  }

  // member: motor2_speed
  {
    out << "motor2_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.motor2_speed, out);
    out << ", ";
  }

  // member: motor2_encoder
  {
    out << "motor2_encoder: ";
    rosidl_generator_traits::value_to_yaml(msg.motor2_encoder, out);
    out << ", ";
  }

  // member: motor2_temperature
  {
    out << "motor2_temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.motor2_temperature, out);
    out << ", ";
  }

  // member: motor3_online
  {
    out << "motor3_online: ";
    rosidl_generator_traits::value_to_yaml(msg.motor3_online, out);
    out << ", ";
  }

  // member: motor3_current
  {
    out << "motor3_current: ";
    rosidl_generator_traits::value_to_yaml(msg.motor3_current, out);
    out << ", ";
  }

  // member: motor3_speed
  {
    out << "motor3_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.motor3_speed, out);
    out << ", ";
  }

  // member: motor3_encoder
  {
    out << "motor3_encoder: ";
    rosidl_generator_traits::value_to_yaml(msg.motor3_encoder, out);
    out << ", ";
  }

  // member: motor3_temperature
  {
    out << "motor3_temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.motor3_temperature, out);
    out << ", ";
  }

  // member: motor4_online
  {
    out << "motor4_online: ";
    rosidl_generator_traits::value_to_yaml(msg.motor4_online, out);
    out << ", ";
  }

  // member: motor4_current
  {
    out << "motor4_current: ";
    rosidl_generator_traits::value_to_yaml(msg.motor4_current, out);
    out << ", ";
  }

  // member: motor4_speed
  {
    out << "motor4_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.motor4_speed, out);
    out << ", ";
  }

  // member: motor4_encoder
  {
    out << "motor4_encoder: ";
    rosidl_generator_traits::value_to_yaml(msg.motor4_encoder, out);
    out << ", ";
  }

  // member: motor4_temperature
  {
    out << "motor4_temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.motor4_temperature, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ReadLkMotorMulti & msg,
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

  // member: motor1_current
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor1_current: ";
    rosidl_generator_traits::value_to_yaml(msg.motor1_current, out);
    out << "\n";
  }

  // member: motor1_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor1_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.motor1_speed, out);
    out << "\n";
  }

  // member: motor1_encoder
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor1_encoder: ";
    rosidl_generator_traits::value_to_yaml(msg.motor1_encoder, out);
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

  // member: motor2_online
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor2_online: ";
    rosidl_generator_traits::value_to_yaml(msg.motor2_online, out);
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

  // member: motor2_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor2_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.motor2_speed, out);
    out << "\n";
  }

  // member: motor2_encoder
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor2_encoder: ";
    rosidl_generator_traits::value_to_yaml(msg.motor2_encoder, out);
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

  // member: motor3_online
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor3_online: ";
    rosidl_generator_traits::value_to_yaml(msg.motor3_online, out);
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

  // member: motor3_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor3_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.motor3_speed, out);
    out << "\n";
  }

  // member: motor3_encoder
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor3_encoder: ";
    rosidl_generator_traits::value_to_yaml(msg.motor3_encoder, out);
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

  // member: motor4_online
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor4_online: ";
    rosidl_generator_traits::value_to_yaml(msg.motor4_online, out);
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

  // member: motor4_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor4_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.motor4_speed, out);
    out << "\n";
  }

  // member: motor4_encoder
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor4_encoder: ";
    rosidl_generator_traits::value_to_yaml(msg.motor4_encoder, out);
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
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ReadLkMotorMulti & msg, bool use_flow_style = false)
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
  const custom_msgs::msg::ReadLkMotorMulti & msg,
  std::ostream & out, size_t indentation = 0)
{
  custom_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use custom_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const custom_msgs::msg::ReadLkMotorMulti & msg)
{
  return custom_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<custom_msgs::msg::ReadLkMotorMulti>()
{
  return "custom_msgs::msg::ReadLkMotorMulti";
}

template<>
inline const char * name<custom_msgs::msg::ReadLkMotorMulti>()
{
  return "custom_msgs/msg/ReadLkMotorMulti";
}

template<>
struct has_fixed_size<custom_msgs::msg::ReadLkMotorMulti>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<custom_msgs::msg::ReadLkMotorMulti>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<custom_msgs::msg::ReadLkMotorMulti>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_LK_MOTOR_MULTI__TRAITS_HPP_
