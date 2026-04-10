// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from custom_msgs:msg/ReadSBUSRC.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_sbusrc.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_SBUSRC__TRAITS_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__READ_SBUSRC__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "custom_msgs/msg/detail/read_sbusrc__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace custom_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const ReadSBUSRC & msg,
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
    out << ", ";
  }

  // member: ch17
  {
    out << "ch17: ";
    rosidl_generator_traits::value_to_yaml(msg.ch17, out);
    out << ", ";
  }

  // member: ch18
  {
    out << "ch18: ";
    rosidl_generator_traits::value_to_yaml(msg.ch18, out);
    out << ", ";
  }

  // member: fail_safe
  {
    out << "fail_safe: ";
    rosidl_generator_traits::value_to_yaml(msg.fail_safe, out);
    out << ", ";
  }

  // member: frame_lost
  {
    out << "frame_lost: ";
    rosidl_generator_traits::value_to_yaml(msg.frame_lost, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ReadSBUSRC & msg,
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

  // member: ch17
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ch17: ";
    rosidl_generator_traits::value_to_yaml(msg.ch17, out);
    out << "\n";
  }

  // member: ch18
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ch18: ";
    rosidl_generator_traits::value_to_yaml(msg.ch18, out);
    out << "\n";
  }

  // member: fail_safe
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fail_safe: ";
    rosidl_generator_traits::value_to_yaml(msg.fail_safe, out);
    out << "\n";
  }

  // member: frame_lost
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "frame_lost: ";
    rosidl_generator_traits::value_to_yaml(msg.frame_lost, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ReadSBUSRC & msg, bool use_flow_style = false)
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
  const custom_msgs::msg::ReadSBUSRC & msg,
  std::ostream & out, size_t indentation = 0)
{
  custom_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use custom_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const custom_msgs::msg::ReadSBUSRC & msg)
{
  return custom_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<custom_msgs::msg::ReadSBUSRC>()
{
  return "custom_msgs::msg::ReadSBUSRC";
}

template<>
inline const char * name<custom_msgs::msg::ReadSBUSRC>()
{
  return "custom_msgs/msg/ReadSBUSRC";
}

template<>
struct has_fixed_size<custom_msgs::msg::ReadSBUSRC>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<custom_msgs::msg::ReadSBUSRC>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<custom_msgs::msg::ReadSBUSRC>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_SBUSRC__TRAITS_HPP_
