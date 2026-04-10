// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from custom_msgs:msg/WriteOnBoardPWM.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_on_board_pwm.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_ON_BOARD_PWM__TRAITS_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_ON_BOARD_PWM__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "custom_msgs/msg/detail/write_on_board_pwm__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace custom_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const WriteOnBoardPWM & msg,
  std::ostream & out)
{
  out << "{";
  // member: channel1
  {
    out << "channel1: ";
    rosidl_generator_traits::value_to_yaml(msg.channel1, out);
    out << ", ";
  }

  // member: channel2
  {
    out << "channel2: ";
    rosidl_generator_traits::value_to_yaml(msg.channel2, out);
    out << ", ";
  }

  // member: channel3
  {
    out << "channel3: ";
    rosidl_generator_traits::value_to_yaml(msg.channel3, out);
    out << ", ";
  }

  // member: channel4
  {
    out << "channel4: ";
    rosidl_generator_traits::value_to_yaml(msg.channel4, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const WriteOnBoardPWM & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: channel1
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "channel1: ";
    rosidl_generator_traits::value_to_yaml(msg.channel1, out);
    out << "\n";
  }

  // member: channel2
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "channel2: ";
    rosidl_generator_traits::value_to_yaml(msg.channel2, out);
    out << "\n";
  }

  // member: channel3
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "channel3: ";
    rosidl_generator_traits::value_to_yaml(msg.channel3, out);
    out << "\n";
  }

  // member: channel4
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "channel4: ";
    rosidl_generator_traits::value_to_yaml(msg.channel4, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const WriteOnBoardPWM & msg, bool use_flow_style = false)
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
  const custom_msgs::msg::WriteOnBoardPWM & msg,
  std::ostream & out, size_t indentation = 0)
{
  custom_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use custom_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const custom_msgs::msg::WriteOnBoardPWM & msg)
{
  return custom_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<custom_msgs::msg::WriteOnBoardPWM>()
{
  return "custom_msgs::msg::WriteOnBoardPWM";
}

template<>
inline const char * name<custom_msgs::msg::WriteOnBoardPWM>()
{
  return "custom_msgs/msg/WriteOnBoardPWM";
}

template<>
struct has_fixed_size<custom_msgs::msg::WriteOnBoardPWM>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<custom_msgs::msg::WriteOnBoardPWM>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<custom_msgs::msg::WriteOnBoardPWM>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_ON_BOARD_PWM__TRAITS_HPP_
