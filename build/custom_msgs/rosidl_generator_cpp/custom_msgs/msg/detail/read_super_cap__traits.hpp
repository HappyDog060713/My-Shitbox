// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from custom_msgs:msg/ReadSuperCap.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_super_cap.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_SUPER_CAP__TRAITS_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__READ_SUPER_CAP__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "custom_msgs/msg/detail/read_super_cap__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace custom_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const ReadSuperCap & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: online
  {
    out << "online: ";
    rosidl_generator_traits::value_to_yaml(msg.online, out);
    out << ", ";
  }

  // member: cap_valid
  {
    out << "cap_valid: ";
    rosidl_generator_traits::value_to_yaml(msg.cap_valid, out);
    out << ", ";
  }

  // member: cap_status
  {
    out << "cap_status: ";
    rosidl_generator_traits::value_to_yaml(msg.cap_status, out);
    out << ", ";
  }

  // member: cap_remain_percentage
  {
    out << "cap_remain_percentage: ";
    rosidl_generator_traits::value_to_yaml(msg.cap_remain_percentage, out);
    out << ", ";
  }

  // member: chassis_power
  {
    out << "chassis_power: ";
    rosidl_generator_traits::value_to_yaml(msg.chassis_power, out);
    out << ", ";
  }

  // member: battery_voltage
  {
    out << "battery_voltage: ";
    rosidl_generator_traits::value_to_yaml(msg.battery_voltage, out);
    out << ", ";
  }

  // member: chassis_only_power
  {
    out << "chassis_only_power: ";
    rosidl_generator_traits::value_to_yaml(msg.chassis_only_power, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ReadSuperCap & msg,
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

  // member: online
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "online: ";
    rosidl_generator_traits::value_to_yaml(msg.online, out);
    out << "\n";
  }

  // member: cap_valid
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "cap_valid: ";
    rosidl_generator_traits::value_to_yaml(msg.cap_valid, out);
    out << "\n";
  }

  // member: cap_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "cap_status: ";
    rosidl_generator_traits::value_to_yaml(msg.cap_status, out);
    out << "\n";
  }

  // member: cap_remain_percentage
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "cap_remain_percentage: ";
    rosidl_generator_traits::value_to_yaml(msg.cap_remain_percentage, out);
    out << "\n";
  }

  // member: chassis_power
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "chassis_power: ";
    rosidl_generator_traits::value_to_yaml(msg.chassis_power, out);
    out << "\n";
  }

  // member: battery_voltage
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "battery_voltage: ";
    rosidl_generator_traits::value_to_yaml(msg.battery_voltage, out);
    out << "\n";
  }

  // member: chassis_only_power
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "chassis_only_power: ";
    rosidl_generator_traits::value_to_yaml(msg.chassis_only_power, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ReadSuperCap & msg, bool use_flow_style = false)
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
  const custom_msgs::msg::ReadSuperCap & msg,
  std::ostream & out, size_t indentation = 0)
{
  custom_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use custom_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const custom_msgs::msg::ReadSuperCap & msg)
{
  return custom_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<custom_msgs::msg::ReadSuperCap>()
{
  return "custom_msgs::msg::ReadSuperCap";
}

template<>
inline const char * name<custom_msgs::msg::ReadSuperCap>()
{
  return "custom_msgs/msg/ReadSuperCap";
}

template<>
struct has_fixed_size<custom_msgs::msg::ReadSuperCap>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<custom_msgs::msg::ReadSuperCap>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<custom_msgs::msg::ReadSuperCap>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_SUPER_CAP__TRAITS_HPP_
