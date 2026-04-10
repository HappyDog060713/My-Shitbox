// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from custom_msgs:msg/ReadVT13RemoteControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_vt13_remote_control.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_VT13_REMOTE_CONTROL__TRAITS_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__READ_VT13_REMOTE_CONTROL__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "custom_msgs/msg/detail/read_vt13_remote_control__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace custom_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const ReadVT13RemoteControl & msg,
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

  // member: right_joystick_x
  {
    out << "right_joystick_x: ";
    rosidl_generator_traits::value_to_yaml(msg.right_joystick_x, out);
    out << ", ";
  }

  // member: right_joystick_y
  {
    out << "right_joystick_y: ";
    rosidl_generator_traits::value_to_yaml(msg.right_joystick_y, out);
    out << ", ";
  }

  // member: left_joystick_x
  {
    out << "left_joystick_x: ";
    rosidl_generator_traits::value_to_yaml(msg.left_joystick_x, out);
    out << ", ";
  }

  // member: left_joystick_y
  {
    out << "left_joystick_y: ";
    rosidl_generator_traits::value_to_yaml(msg.left_joystick_y, out);
    out << ", ";
  }

  // member: gear_switching
  {
    out << "gear_switching: ";
    rosidl_generator_traits::value_to_yaml(msg.gear_switching, out);
    out << ", ";
  }

  // member: pause_button
  {
    out << "pause_button: ";
    rosidl_generator_traits::value_to_yaml(msg.pause_button, out);
    out << ", ";
  }

  // member: left_custom_button
  {
    out << "left_custom_button: ";
    rosidl_generator_traits::value_to_yaml(msg.left_custom_button, out);
    out << ", ";
  }

  // member: right_custom_button
  {
    out << "right_custom_button: ";
    rosidl_generator_traits::value_to_yaml(msg.right_custom_button, out);
    out << ", ";
  }

  // member: thumb_wheel
  {
    out << "thumb_wheel: ";
    rosidl_generator_traits::value_to_yaml(msg.thumb_wheel, out);
    out << ", ";
  }

  // member: trigger
  {
    out << "trigger: ";
    rosidl_generator_traits::value_to_yaml(msg.trigger, out);
    out << ", ";
  }

  // member: mouse_x_axis
  {
    out << "mouse_x_axis: ";
    rosidl_generator_traits::value_to_yaml(msg.mouse_x_axis, out);
    out << ", ";
  }

  // member: mouse_y_axis
  {
    out << "mouse_y_axis: ";
    rosidl_generator_traits::value_to_yaml(msg.mouse_y_axis, out);
    out << ", ";
  }

  // member: mouse_wheel
  {
    out << "mouse_wheel: ";
    rosidl_generator_traits::value_to_yaml(msg.mouse_wheel, out);
    out << ", ";
  }

  // member: mouse_lb
  {
    out << "mouse_lb: ";
    rosidl_generator_traits::value_to_yaml(msg.mouse_lb, out);
    out << ", ";
  }

  // member: mouse_rb
  {
    out << "mouse_rb: ";
    rosidl_generator_traits::value_to_yaml(msg.mouse_rb, out);
    out << ", ";
  }

  // member: mouse_mb
  {
    out << "mouse_mb: ";
    rosidl_generator_traits::value_to_yaml(msg.mouse_mb, out);
    out << ", ";
  }

  // member: key_w
  {
    out << "key_w: ";
    rosidl_generator_traits::value_to_yaml(msg.key_w, out);
    out << ", ";
  }

  // member: key_s
  {
    out << "key_s: ";
    rosidl_generator_traits::value_to_yaml(msg.key_s, out);
    out << ", ";
  }

  // member: key_a
  {
    out << "key_a: ";
    rosidl_generator_traits::value_to_yaml(msg.key_a, out);
    out << ", ";
  }

  // member: key_d
  {
    out << "key_d: ";
    rosidl_generator_traits::value_to_yaml(msg.key_d, out);
    out << ", ";
  }

  // member: key_shift
  {
    out << "key_shift: ";
    rosidl_generator_traits::value_to_yaml(msg.key_shift, out);
    out << ", ";
  }

  // member: key_ctrl
  {
    out << "key_ctrl: ";
    rosidl_generator_traits::value_to_yaml(msg.key_ctrl, out);
    out << ", ";
  }

  // member: key_q
  {
    out << "key_q: ";
    rosidl_generator_traits::value_to_yaml(msg.key_q, out);
    out << ", ";
  }

  // member: key_e
  {
    out << "key_e: ";
    rosidl_generator_traits::value_to_yaml(msg.key_e, out);
    out << ", ";
  }

  // member: key_r
  {
    out << "key_r: ";
    rosidl_generator_traits::value_to_yaml(msg.key_r, out);
    out << ", ";
  }

  // member: key_f
  {
    out << "key_f: ";
    rosidl_generator_traits::value_to_yaml(msg.key_f, out);
    out << ", ";
  }

  // member: key_g
  {
    out << "key_g: ";
    rosidl_generator_traits::value_to_yaml(msg.key_g, out);
    out << ", ";
  }

  // member: key_z
  {
    out << "key_z: ";
    rosidl_generator_traits::value_to_yaml(msg.key_z, out);
    out << ", ";
  }

  // member: key_x
  {
    out << "key_x: ";
    rosidl_generator_traits::value_to_yaml(msg.key_x, out);
    out << ", ";
  }

  // member: key_c
  {
    out << "key_c: ";
    rosidl_generator_traits::value_to_yaml(msg.key_c, out);
    out << ", ";
  }

  // member: key_v
  {
    out << "key_v: ";
    rosidl_generator_traits::value_to_yaml(msg.key_v, out);
    out << ", ";
  }

  // member: key_b
  {
    out << "key_b: ";
    rosidl_generator_traits::value_to_yaml(msg.key_b, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ReadVT13RemoteControl & msg,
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

  // member: right_joystick_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "right_joystick_x: ";
    rosidl_generator_traits::value_to_yaml(msg.right_joystick_x, out);
    out << "\n";
  }

  // member: right_joystick_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "right_joystick_y: ";
    rosidl_generator_traits::value_to_yaml(msg.right_joystick_y, out);
    out << "\n";
  }

  // member: left_joystick_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "left_joystick_x: ";
    rosidl_generator_traits::value_to_yaml(msg.left_joystick_x, out);
    out << "\n";
  }

  // member: left_joystick_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "left_joystick_y: ";
    rosidl_generator_traits::value_to_yaml(msg.left_joystick_y, out);
    out << "\n";
  }

  // member: gear_switching
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gear_switching: ";
    rosidl_generator_traits::value_to_yaml(msg.gear_switching, out);
    out << "\n";
  }

  // member: pause_button
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pause_button: ";
    rosidl_generator_traits::value_to_yaml(msg.pause_button, out);
    out << "\n";
  }

  // member: left_custom_button
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "left_custom_button: ";
    rosidl_generator_traits::value_to_yaml(msg.left_custom_button, out);
    out << "\n";
  }

  // member: right_custom_button
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "right_custom_button: ";
    rosidl_generator_traits::value_to_yaml(msg.right_custom_button, out);
    out << "\n";
  }

  // member: thumb_wheel
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "thumb_wheel: ";
    rosidl_generator_traits::value_to_yaml(msg.thumb_wheel, out);
    out << "\n";
  }

  // member: trigger
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "trigger: ";
    rosidl_generator_traits::value_to_yaml(msg.trigger, out);
    out << "\n";
  }

  // member: mouse_x_axis
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mouse_x_axis: ";
    rosidl_generator_traits::value_to_yaml(msg.mouse_x_axis, out);
    out << "\n";
  }

  // member: mouse_y_axis
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mouse_y_axis: ";
    rosidl_generator_traits::value_to_yaml(msg.mouse_y_axis, out);
    out << "\n";
  }

  // member: mouse_wheel
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mouse_wheel: ";
    rosidl_generator_traits::value_to_yaml(msg.mouse_wheel, out);
    out << "\n";
  }

  // member: mouse_lb
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mouse_lb: ";
    rosidl_generator_traits::value_to_yaml(msg.mouse_lb, out);
    out << "\n";
  }

  // member: mouse_rb
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mouse_rb: ";
    rosidl_generator_traits::value_to_yaml(msg.mouse_rb, out);
    out << "\n";
  }

  // member: mouse_mb
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mouse_mb: ";
    rosidl_generator_traits::value_to_yaml(msg.mouse_mb, out);
    out << "\n";
  }

  // member: key_w
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "key_w: ";
    rosidl_generator_traits::value_to_yaml(msg.key_w, out);
    out << "\n";
  }

  // member: key_s
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "key_s: ";
    rosidl_generator_traits::value_to_yaml(msg.key_s, out);
    out << "\n";
  }

  // member: key_a
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "key_a: ";
    rosidl_generator_traits::value_to_yaml(msg.key_a, out);
    out << "\n";
  }

  // member: key_d
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "key_d: ";
    rosidl_generator_traits::value_to_yaml(msg.key_d, out);
    out << "\n";
  }

  // member: key_shift
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "key_shift: ";
    rosidl_generator_traits::value_to_yaml(msg.key_shift, out);
    out << "\n";
  }

  // member: key_ctrl
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "key_ctrl: ";
    rosidl_generator_traits::value_to_yaml(msg.key_ctrl, out);
    out << "\n";
  }

  // member: key_q
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "key_q: ";
    rosidl_generator_traits::value_to_yaml(msg.key_q, out);
    out << "\n";
  }

  // member: key_e
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "key_e: ";
    rosidl_generator_traits::value_to_yaml(msg.key_e, out);
    out << "\n";
  }

  // member: key_r
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "key_r: ";
    rosidl_generator_traits::value_to_yaml(msg.key_r, out);
    out << "\n";
  }

  // member: key_f
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "key_f: ";
    rosidl_generator_traits::value_to_yaml(msg.key_f, out);
    out << "\n";
  }

  // member: key_g
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "key_g: ";
    rosidl_generator_traits::value_to_yaml(msg.key_g, out);
    out << "\n";
  }

  // member: key_z
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "key_z: ";
    rosidl_generator_traits::value_to_yaml(msg.key_z, out);
    out << "\n";
  }

  // member: key_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "key_x: ";
    rosidl_generator_traits::value_to_yaml(msg.key_x, out);
    out << "\n";
  }

  // member: key_c
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "key_c: ";
    rosidl_generator_traits::value_to_yaml(msg.key_c, out);
    out << "\n";
  }

  // member: key_v
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "key_v: ";
    rosidl_generator_traits::value_to_yaml(msg.key_v, out);
    out << "\n";
  }

  // member: key_b
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "key_b: ";
    rosidl_generator_traits::value_to_yaml(msg.key_b, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ReadVT13RemoteControl & msg, bool use_flow_style = false)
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
  const custom_msgs::msg::ReadVT13RemoteControl & msg,
  std::ostream & out, size_t indentation = 0)
{
  custom_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use custom_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const custom_msgs::msg::ReadVT13RemoteControl & msg)
{
  return custom_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<custom_msgs::msg::ReadVT13RemoteControl>()
{
  return "custom_msgs::msg::ReadVT13RemoteControl";
}

template<>
inline const char * name<custom_msgs::msg::ReadVT13RemoteControl>()
{
  return "custom_msgs/msg/ReadVT13RemoteControl";
}

template<>
struct has_fixed_size<custom_msgs::msg::ReadVT13RemoteControl>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<custom_msgs::msg::ReadVT13RemoteControl>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<custom_msgs::msg::ReadVT13RemoteControl>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_VT13_REMOTE_CONTROL__TRAITS_HPP_
