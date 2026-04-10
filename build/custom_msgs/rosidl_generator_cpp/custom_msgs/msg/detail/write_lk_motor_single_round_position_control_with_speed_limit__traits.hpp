// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from custom_msgs:msg/WriteLkMotorSingleRoundPositionControlWithSpeedLimit.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_lk_motor_single_round_position_control_with_speed_limit.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_SINGLE_ROUND_POSITION_CONTROL_WITH_SPEED_LIMIT__TRAITS_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_SINGLE_ROUND_POSITION_CONTROL_WITH_SPEED_LIMIT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "custom_msgs/msg/detail/write_lk_motor_single_round_position_control_with_speed_limit__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace custom_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const WriteLkMotorSingleRoundPositionControlWithSpeedLimit & msg,
  std::ostream & out)
{
  out << "{";
  // member: enable
  {
    out << "enable: ";
    rosidl_generator_traits::value_to_yaml(msg.enable, out);
    out << ", ";
  }

  // member: direction
  {
    out << "direction: ";
    rosidl_generator_traits::value_to_yaml(msg.direction, out);
    out << ", ";
  }

  // member: speed_limit
  {
    out << "speed_limit: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_limit, out);
    out << ", ";
  }

  // member: angle
  {
    out << "angle: ";
    rosidl_generator_traits::value_to_yaml(msg.angle, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const WriteLkMotorSingleRoundPositionControlWithSpeedLimit & msg,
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

  // member: direction
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "direction: ";
    rosidl_generator_traits::value_to_yaml(msg.direction, out);
    out << "\n";
  }

  // member: speed_limit
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "speed_limit: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_limit, out);
    out << "\n";
  }

  // member: angle
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "angle: ";
    rosidl_generator_traits::value_to_yaml(msg.angle, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const WriteLkMotorSingleRoundPositionControlWithSpeedLimit & msg, bool use_flow_style = false)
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
  const custom_msgs::msg::WriteLkMotorSingleRoundPositionControlWithSpeedLimit & msg,
  std::ostream & out, size_t indentation = 0)
{
  custom_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use custom_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const custom_msgs::msg::WriteLkMotorSingleRoundPositionControlWithSpeedLimit & msg)
{
  return custom_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<custom_msgs::msg::WriteLkMotorSingleRoundPositionControlWithSpeedLimit>()
{
  return "custom_msgs::msg::WriteLkMotorSingleRoundPositionControlWithSpeedLimit";
}

template<>
inline const char * name<custom_msgs::msg::WriteLkMotorSingleRoundPositionControlWithSpeedLimit>()
{
  return "custom_msgs/msg/WriteLkMotorSingleRoundPositionControlWithSpeedLimit";
}

template<>
struct has_fixed_size<custom_msgs::msg::WriteLkMotorSingleRoundPositionControlWithSpeedLimit>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<custom_msgs::msg::WriteLkMotorSingleRoundPositionControlWithSpeedLimit>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<custom_msgs::msg::WriteLkMotorSingleRoundPositionControlWithSpeedLimit>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_SINGLE_ROUND_POSITION_CONTROL_WITH_SPEED_LIMIT__TRAITS_HPP_
