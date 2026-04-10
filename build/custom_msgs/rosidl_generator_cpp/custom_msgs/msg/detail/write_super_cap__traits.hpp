// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from custom_msgs:msg/WriteSuperCap.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_super_cap.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_SUPER_CAP__TRAITS_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_SUPER_CAP__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "custom_msgs/msg/detail/write_super_cap__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace custom_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const WriteSuperCap & msg,
  std::ostream & out)
{
  out << "{";
  // member: cap_enable
  {
    out << "cap_enable: ";
    rosidl_generator_traits::value_to_yaml(msg.cap_enable, out);
    out << ", ";
  }

  // member: do_charge
  {
    out << "do_charge: ";
    rosidl_generator_traits::value_to_yaml(msg.do_charge, out);
    out << ", ";
  }

  // member: max_charge_power
  {
    out << "max_charge_power: ";
    rosidl_generator_traits::value_to_yaml(msg.max_charge_power, out);
    out << ", ";
  }

  // member: allow_charge_power
  {
    out << "allow_charge_power: ";
    rosidl_generator_traits::value_to_yaml(msg.allow_charge_power, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const WriteSuperCap & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: cap_enable
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "cap_enable: ";
    rosidl_generator_traits::value_to_yaml(msg.cap_enable, out);
    out << "\n";
  }

  // member: do_charge
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "do_charge: ";
    rosidl_generator_traits::value_to_yaml(msg.do_charge, out);
    out << "\n";
  }

  // member: max_charge_power
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_charge_power: ";
    rosidl_generator_traits::value_to_yaml(msg.max_charge_power, out);
    out << "\n";
  }

  // member: allow_charge_power
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "allow_charge_power: ";
    rosidl_generator_traits::value_to_yaml(msg.allow_charge_power, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const WriteSuperCap & msg, bool use_flow_style = false)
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
  const custom_msgs::msg::WriteSuperCap & msg,
  std::ostream & out, size_t indentation = 0)
{
  custom_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use custom_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const custom_msgs::msg::WriteSuperCap & msg)
{
  return custom_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<custom_msgs::msg::WriteSuperCap>()
{
  return "custom_msgs::msg::WriteSuperCap";
}

template<>
inline const char * name<custom_msgs::msg::WriteSuperCap>()
{
  return "custom_msgs/msg/WriteSuperCap";
}

template<>
struct has_fixed_size<custom_msgs::msg::WriteSuperCap>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<custom_msgs::msg::WriteSuperCap>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<custom_msgs::msg::WriteSuperCap>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_SUPER_CAP__TRAITS_HPP_
