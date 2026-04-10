// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from custom_msgs:msg/WriteLkMotorSpeedControlWithTorqueLimit.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_lk_motor_speed_control_with_torque_limit.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_SPEED_CONTROL_WITH_TORQUE_LIMIT__TRAITS_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_SPEED_CONTROL_WITH_TORQUE_LIMIT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "custom_msgs/msg/detail/write_lk_motor_speed_control_with_torque_limit__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace custom_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const WriteLkMotorSpeedControlWithTorqueLimit & msg,
  std::ostream & out)
{
  out << "{";
  // member: enable
  {
    out << "enable: ";
    rosidl_generator_traits::value_to_yaml(msg.enable, out);
    out << ", ";
  }

  // member: torque_limit
  {
    out << "torque_limit: ";
    rosidl_generator_traits::value_to_yaml(msg.torque_limit, out);
    out << ", ";
  }

  // member: speed
  {
    out << "speed: ";
    rosidl_generator_traits::value_to_yaml(msg.speed, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const WriteLkMotorSpeedControlWithTorqueLimit & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: enable
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "enable: ";
    rosidl_generator_traits::value_to_yaml(msg.enable, out);
    out << "\n";
  }

  // member: torque_limit
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "torque_limit: ";
    rosidl_generator_traits::value_to_yaml(msg.torque_limit, out);
    out << "\n";
  }

  // member: speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "speed: ";
    rosidl_generator_traits::value_to_yaml(msg.speed, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const WriteLkMotorSpeedControlWithTorqueLimit & msg, bool use_flow_style = false)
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
  const custom_msgs::msg::WriteLkMotorSpeedControlWithTorqueLimit & msg,
  std::ostream & out, size_t indentation = 0)
{
  custom_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use custom_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const custom_msgs::msg::WriteLkMotorSpeedControlWithTorqueLimit & msg)
{
  return custom_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<custom_msgs::msg::WriteLkMotorSpeedControlWithTorqueLimit>()
{
  return "custom_msgs::msg::WriteLkMotorSpeedControlWithTorqueLimit";
}

template<>
inline const char * name<custom_msgs::msg::WriteLkMotorSpeedControlWithTorqueLimit>()
{
  return "custom_msgs/msg/WriteLkMotorSpeedControlWithTorqueLimit";
}

template<>
struct has_fixed_size<custom_msgs::msg::WriteLkMotorSpeedControlWithTorqueLimit>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<custom_msgs::msg::WriteLkMotorSpeedControlWithTorqueLimit>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<custom_msgs::msg::WriteLkMotorSpeedControlWithTorqueLimit>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_SPEED_CONTROL_WITH_TORQUE_LIMIT__TRAITS_HPP_
