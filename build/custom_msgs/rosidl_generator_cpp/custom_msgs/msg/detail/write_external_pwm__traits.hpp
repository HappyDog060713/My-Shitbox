// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from custom_msgs:msg/WriteExternalPWM.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_external_pwm.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_EXTERNAL_PWM__TRAITS_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_EXTERNAL_PWM__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "custom_msgs/msg/detail/write_external_pwm__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace custom_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const WriteExternalPWM & msg,
  std::ostream & out)
{
  out << "{";
  // member: channels
  {
    if (msg.channels.size() == 0) {
      out << "channels: []";
    } else {
      out << "channels: [";
      size_t pending_items = msg.channels.size();
      for (auto item : msg.channels) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const WriteExternalPWM & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: channels
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.channels.size() == 0) {
      out << "channels: []\n";
    } else {
      out << "channels:\n";
      for (auto item : msg.channels) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const WriteExternalPWM & msg, bool use_flow_style = false)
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
  const custom_msgs::msg::WriteExternalPWM & msg,
  std::ostream & out, size_t indentation = 0)
{
  custom_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use custom_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const custom_msgs::msg::WriteExternalPWM & msg)
{
  return custom_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<custom_msgs::msg::WriteExternalPWM>()
{
  return "custom_msgs::msg::WriteExternalPWM";
}

template<>
inline const char * name<custom_msgs::msg::WriteExternalPWM>()
{
  return "custom_msgs/msg/WriteExternalPWM";
}

template<>
struct has_fixed_size<custom_msgs::msg::WriteExternalPWM>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<custom_msgs::msg::WriteExternalPWM>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<custom_msgs::msg::WriteExternalPWM>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_EXTERNAL_PWM__TRAITS_HPP_
