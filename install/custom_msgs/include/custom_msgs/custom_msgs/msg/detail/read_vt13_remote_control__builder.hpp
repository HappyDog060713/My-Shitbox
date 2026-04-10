// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msgs:msg/ReadVT13RemoteControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_vt13_remote_control.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_VT13_REMOTE_CONTROL__BUILDER_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__READ_VT13_REMOTE_CONTROL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msgs/msg/detail/read_vt13_remote_control__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msgs
{

namespace msg
{

namespace builder
{

class Init_ReadVT13RemoteControl_key_b
{
public:
  explicit Init_ReadVT13RemoteControl_key_b(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  ::custom_msgs::msg::ReadVT13RemoteControl key_b(::custom_msgs::msg::ReadVT13RemoteControl::_key_b_type arg)
  {
    msg_.key_b = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_key_v
{
public:
  explicit Init_ReadVT13RemoteControl_key_v(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_key_b key_v(::custom_msgs::msg::ReadVT13RemoteControl::_key_v_type arg)
  {
    msg_.key_v = std::move(arg);
    return Init_ReadVT13RemoteControl_key_b(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_key_c
{
public:
  explicit Init_ReadVT13RemoteControl_key_c(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_key_v key_c(::custom_msgs::msg::ReadVT13RemoteControl::_key_c_type arg)
  {
    msg_.key_c = std::move(arg);
    return Init_ReadVT13RemoteControl_key_v(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_key_x
{
public:
  explicit Init_ReadVT13RemoteControl_key_x(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_key_c key_x(::custom_msgs::msg::ReadVT13RemoteControl::_key_x_type arg)
  {
    msg_.key_x = std::move(arg);
    return Init_ReadVT13RemoteControl_key_c(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_key_z
{
public:
  explicit Init_ReadVT13RemoteControl_key_z(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_key_x key_z(::custom_msgs::msg::ReadVT13RemoteControl::_key_z_type arg)
  {
    msg_.key_z = std::move(arg);
    return Init_ReadVT13RemoteControl_key_x(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_key_g
{
public:
  explicit Init_ReadVT13RemoteControl_key_g(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_key_z key_g(::custom_msgs::msg::ReadVT13RemoteControl::_key_g_type arg)
  {
    msg_.key_g = std::move(arg);
    return Init_ReadVT13RemoteControl_key_z(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_key_f
{
public:
  explicit Init_ReadVT13RemoteControl_key_f(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_key_g key_f(::custom_msgs::msg::ReadVT13RemoteControl::_key_f_type arg)
  {
    msg_.key_f = std::move(arg);
    return Init_ReadVT13RemoteControl_key_g(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_key_r
{
public:
  explicit Init_ReadVT13RemoteControl_key_r(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_key_f key_r(::custom_msgs::msg::ReadVT13RemoteControl::_key_r_type arg)
  {
    msg_.key_r = std::move(arg);
    return Init_ReadVT13RemoteControl_key_f(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_key_e
{
public:
  explicit Init_ReadVT13RemoteControl_key_e(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_key_r key_e(::custom_msgs::msg::ReadVT13RemoteControl::_key_e_type arg)
  {
    msg_.key_e = std::move(arg);
    return Init_ReadVT13RemoteControl_key_r(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_key_q
{
public:
  explicit Init_ReadVT13RemoteControl_key_q(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_key_e key_q(::custom_msgs::msg::ReadVT13RemoteControl::_key_q_type arg)
  {
    msg_.key_q = std::move(arg);
    return Init_ReadVT13RemoteControl_key_e(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_key_ctrl
{
public:
  explicit Init_ReadVT13RemoteControl_key_ctrl(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_key_q key_ctrl(::custom_msgs::msg::ReadVT13RemoteControl::_key_ctrl_type arg)
  {
    msg_.key_ctrl = std::move(arg);
    return Init_ReadVT13RemoteControl_key_q(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_key_shift
{
public:
  explicit Init_ReadVT13RemoteControl_key_shift(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_key_ctrl key_shift(::custom_msgs::msg::ReadVT13RemoteControl::_key_shift_type arg)
  {
    msg_.key_shift = std::move(arg);
    return Init_ReadVT13RemoteControl_key_ctrl(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_key_d
{
public:
  explicit Init_ReadVT13RemoteControl_key_d(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_key_shift key_d(::custom_msgs::msg::ReadVT13RemoteControl::_key_d_type arg)
  {
    msg_.key_d = std::move(arg);
    return Init_ReadVT13RemoteControl_key_shift(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_key_a
{
public:
  explicit Init_ReadVT13RemoteControl_key_a(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_key_d key_a(::custom_msgs::msg::ReadVT13RemoteControl::_key_a_type arg)
  {
    msg_.key_a = std::move(arg);
    return Init_ReadVT13RemoteControl_key_d(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_key_s
{
public:
  explicit Init_ReadVT13RemoteControl_key_s(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_key_a key_s(::custom_msgs::msg::ReadVT13RemoteControl::_key_s_type arg)
  {
    msg_.key_s = std::move(arg);
    return Init_ReadVT13RemoteControl_key_a(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_key_w
{
public:
  explicit Init_ReadVT13RemoteControl_key_w(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_key_s key_w(::custom_msgs::msg::ReadVT13RemoteControl::_key_w_type arg)
  {
    msg_.key_w = std::move(arg);
    return Init_ReadVT13RemoteControl_key_s(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_mouse_mb
{
public:
  explicit Init_ReadVT13RemoteControl_mouse_mb(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_key_w mouse_mb(::custom_msgs::msg::ReadVT13RemoteControl::_mouse_mb_type arg)
  {
    msg_.mouse_mb = std::move(arg);
    return Init_ReadVT13RemoteControl_key_w(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_mouse_rb
{
public:
  explicit Init_ReadVT13RemoteControl_mouse_rb(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_mouse_mb mouse_rb(::custom_msgs::msg::ReadVT13RemoteControl::_mouse_rb_type arg)
  {
    msg_.mouse_rb = std::move(arg);
    return Init_ReadVT13RemoteControl_mouse_mb(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_mouse_lb
{
public:
  explicit Init_ReadVT13RemoteControl_mouse_lb(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_mouse_rb mouse_lb(::custom_msgs::msg::ReadVT13RemoteControl::_mouse_lb_type arg)
  {
    msg_.mouse_lb = std::move(arg);
    return Init_ReadVT13RemoteControl_mouse_rb(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_mouse_wheel
{
public:
  explicit Init_ReadVT13RemoteControl_mouse_wheel(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_mouse_lb mouse_wheel(::custom_msgs::msg::ReadVT13RemoteControl::_mouse_wheel_type arg)
  {
    msg_.mouse_wheel = std::move(arg);
    return Init_ReadVT13RemoteControl_mouse_lb(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_mouse_y_axis
{
public:
  explicit Init_ReadVT13RemoteControl_mouse_y_axis(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_mouse_wheel mouse_y_axis(::custom_msgs::msg::ReadVT13RemoteControl::_mouse_y_axis_type arg)
  {
    msg_.mouse_y_axis = std::move(arg);
    return Init_ReadVT13RemoteControl_mouse_wheel(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_mouse_x_axis
{
public:
  explicit Init_ReadVT13RemoteControl_mouse_x_axis(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_mouse_y_axis mouse_x_axis(::custom_msgs::msg::ReadVT13RemoteControl::_mouse_x_axis_type arg)
  {
    msg_.mouse_x_axis = std::move(arg);
    return Init_ReadVT13RemoteControl_mouse_y_axis(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_trigger
{
public:
  explicit Init_ReadVT13RemoteControl_trigger(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_mouse_x_axis trigger(::custom_msgs::msg::ReadVT13RemoteControl::_trigger_type arg)
  {
    msg_.trigger = std::move(arg);
    return Init_ReadVT13RemoteControl_mouse_x_axis(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_thumb_wheel
{
public:
  explicit Init_ReadVT13RemoteControl_thumb_wheel(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_trigger thumb_wheel(::custom_msgs::msg::ReadVT13RemoteControl::_thumb_wheel_type arg)
  {
    msg_.thumb_wheel = std::move(arg);
    return Init_ReadVT13RemoteControl_trigger(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_right_custom_button
{
public:
  explicit Init_ReadVT13RemoteControl_right_custom_button(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_thumb_wheel right_custom_button(::custom_msgs::msg::ReadVT13RemoteControl::_right_custom_button_type arg)
  {
    msg_.right_custom_button = std::move(arg);
    return Init_ReadVT13RemoteControl_thumb_wheel(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_left_custom_button
{
public:
  explicit Init_ReadVT13RemoteControl_left_custom_button(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_right_custom_button left_custom_button(::custom_msgs::msg::ReadVT13RemoteControl::_left_custom_button_type arg)
  {
    msg_.left_custom_button = std::move(arg);
    return Init_ReadVT13RemoteControl_right_custom_button(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_pause_button
{
public:
  explicit Init_ReadVT13RemoteControl_pause_button(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_left_custom_button pause_button(::custom_msgs::msg::ReadVT13RemoteControl::_pause_button_type arg)
  {
    msg_.pause_button = std::move(arg);
    return Init_ReadVT13RemoteControl_left_custom_button(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_gear_switching
{
public:
  explicit Init_ReadVT13RemoteControl_gear_switching(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_pause_button gear_switching(::custom_msgs::msg::ReadVT13RemoteControl::_gear_switching_type arg)
  {
    msg_.gear_switching = std::move(arg);
    return Init_ReadVT13RemoteControl_pause_button(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_left_joystick_y
{
public:
  explicit Init_ReadVT13RemoteControl_left_joystick_y(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_gear_switching left_joystick_y(::custom_msgs::msg::ReadVT13RemoteControl::_left_joystick_y_type arg)
  {
    msg_.left_joystick_y = std::move(arg);
    return Init_ReadVT13RemoteControl_gear_switching(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_left_joystick_x
{
public:
  explicit Init_ReadVT13RemoteControl_left_joystick_x(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_left_joystick_y left_joystick_x(::custom_msgs::msg::ReadVT13RemoteControl::_left_joystick_x_type arg)
  {
    msg_.left_joystick_x = std::move(arg);
    return Init_ReadVT13RemoteControl_left_joystick_y(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_right_joystick_y
{
public:
  explicit Init_ReadVT13RemoteControl_right_joystick_y(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_left_joystick_x right_joystick_y(::custom_msgs::msg::ReadVT13RemoteControl::_right_joystick_y_type arg)
  {
    msg_.right_joystick_y = std::move(arg);
    return Init_ReadVT13RemoteControl_left_joystick_x(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_right_joystick_x
{
public:
  explicit Init_ReadVT13RemoteControl_right_joystick_x(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_right_joystick_y right_joystick_x(::custom_msgs::msg::ReadVT13RemoteControl::_right_joystick_x_type arg)
  {
    msg_.right_joystick_x = std::move(arg);
    return Init_ReadVT13RemoteControl_right_joystick_y(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_online
{
public:
  explicit Init_ReadVT13RemoteControl_online(::custom_msgs::msg::ReadVT13RemoteControl & msg)
  : msg_(msg)
  {}
  Init_ReadVT13RemoteControl_right_joystick_x online(::custom_msgs::msg::ReadVT13RemoteControl::_online_type arg)
  {
    msg_.online = std::move(arg);
    return Init_ReadVT13RemoteControl_right_joystick_x(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

class Init_ReadVT13RemoteControl_header
{
public:
  Init_ReadVT13RemoteControl_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ReadVT13RemoteControl_online header(::custom_msgs::msg::ReadVT13RemoteControl::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ReadVT13RemoteControl_online(msg_);
  }

private:
  ::custom_msgs::msg::ReadVT13RemoteControl msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msgs::msg::ReadVT13RemoteControl>()
{
  return custom_msgs::msg::builder::Init_ReadVT13RemoteControl_header();
}

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_VT13_REMOTE_CONTROL__BUILDER_HPP_
