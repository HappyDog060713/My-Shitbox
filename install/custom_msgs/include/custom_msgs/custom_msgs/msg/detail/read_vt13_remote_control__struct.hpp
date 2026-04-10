// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from custom_msgs:msg/ReadVT13RemoteControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_vt13_remote_control.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_VT13_REMOTE_CONTROL__STRUCT_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__READ_VT13_REMOTE_CONTROL__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__custom_msgs__msg__ReadVT13RemoteControl __attribute__((deprecated))
#else
# define DEPRECATED__custom_msgs__msg__ReadVT13RemoteControl __declspec(deprecated)
#endif

namespace custom_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ReadVT13RemoteControl_
{
  using Type = ReadVT13RemoteControl_<ContainerAllocator>;

  explicit ReadVT13RemoteControl_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->online = 0;
      this->right_joystick_x = 0.0f;
      this->right_joystick_y = 0.0f;
      this->left_joystick_x = 0.0f;
      this->left_joystick_y = 0.0f;
      this->gear_switching = 0;
      this->pause_button = 0;
      this->left_custom_button = 0;
      this->right_custom_button = 0;
      this->thumb_wheel = 0.0f;
      this->trigger = 0;
      this->mouse_x_axis = 0.0f;
      this->mouse_y_axis = 0.0f;
      this->mouse_wheel = 0.0f;
      this->mouse_lb = 0;
      this->mouse_rb = 0;
      this->mouse_mb = 0;
      this->key_w = 0;
      this->key_s = 0;
      this->key_a = 0;
      this->key_d = 0;
      this->key_shift = 0;
      this->key_ctrl = 0;
      this->key_q = 0;
      this->key_e = 0;
      this->key_r = 0;
      this->key_f = 0;
      this->key_g = 0;
      this->key_z = 0;
      this->key_x = 0;
      this->key_c = 0;
      this->key_v = 0;
      this->key_b = 0;
    }
  }

  explicit ReadVT13RemoteControl_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->online = 0;
      this->right_joystick_x = 0.0f;
      this->right_joystick_y = 0.0f;
      this->left_joystick_x = 0.0f;
      this->left_joystick_y = 0.0f;
      this->gear_switching = 0;
      this->pause_button = 0;
      this->left_custom_button = 0;
      this->right_custom_button = 0;
      this->thumb_wheel = 0.0f;
      this->trigger = 0;
      this->mouse_x_axis = 0.0f;
      this->mouse_y_axis = 0.0f;
      this->mouse_wheel = 0.0f;
      this->mouse_lb = 0;
      this->mouse_rb = 0;
      this->mouse_mb = 0;
      this->key_w = 0;
      this->key_s = 0;
      this->key_a = 0;
      this->key_d = 0;
      this->key_shift = 0;
      this->key_ctrl = 0;
      this->key_q = 0;
      this->key_e = 0;
      this->key_r = 0;
      this->key_f = 0;
      this->key_g = 0;
      this->key_z = 0;
      this->key_x = 0;
      this->key_c = 0;
      this->key_v = 0;
      this->key_b = 0;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _online_type =
    uint8_t;
  _online_type online;
  using _right_joystick_x_type =
    float;
  _right_joystick_x_type right_joystick_x;
  using _right_joystick_y_type =
    float;
  _right_joystick_y_type right_joystick_y;
  using _left_joystick_x_type =
    float;
  _left_joystick_x_type left_joystick_x;
  using _left_joystick_y_type =
    float;
  _left_joystick_y_type left_joystick_y;
  using _gear_switching_type =
    uint8_t;
  _gear_switching_type gear_switching;
  using _pause_button_type =
    uint8_t;
  _pause_button_type pause_button;
  using _left_custom_button_type =
    uint8_t;
  _left_custom_button_type left_custom_button;
  using _right_custom_button_type =
    uint8_t;
  _right_custom_button_type right_custom_button;
  using _thumb_wheel_type =
    float;
  _thumb_wheel_type thumb_wheel;
  using _trigger_type =
    uint8_t;
  _trigger_type trigger;
  using _mouse_x_axis_type =
    float;
  _mouse_x_axis_type mouse_x_axis;
  using _mouse_y_axis_type =
    float;
  _mouse_y_axis_type mouse_y_axis;
  using _mouse_wheel_type =
    float;
  _mouse_wheel_type mouse_wheel;
  using _mouse_lb_type =
    uint8_t;
  _mouse_lb_type mouse_lb;
  using _mouse_rb_type =
    uint8_t;
  _mouse_rb_type mouse_rb;
  using _mouse_mb_type =
    uint8_t;
  _mouse_mb_type mouse_mb;
  using _key_w_type =
    uint8_t;
  _key_w_type key_w;
  using _key_s_type =
    uint8_t;
  _key_s_type key_s;
  using _key_a_type =
    uint8_t;
  _key_a_type key_a;
  using _key_d_type =
    uint8_t;
  _key_d_type key_d;
  using _key_shift_type =
    uint8_t;
  _key_shift_type key_shift;
  using _key_ctrl_type =
    uint8_t;
  _key_ctrl_type key_ctrl;
  using _key_q_type =
    uint8_t;
  _key_q_type key_q;
  using _key_e_type =
    uint8_t;
  _key_e_type key_e;
  using _key_r_type =
    uint8_t;
  _key_r_type key_r;
  using _key_f_type =
    uint8_t;
  _key_f_type key_f;
  using _key_g_type =
    uint8_t;
  _key_g_type key_g;
  using _key_z_type =
    uint8_t;
  _key_z_type key_z;
  using _key_x_type =
    uint8_t;
  _key_x_type key_x;
  using _key_c_type =
    uint8_t;
  _key_c_type key_c;
  using _key_v_type =
    uint8_t;
  _key_v_type key_v;
  using _key_b_type =
    uint8_t;
  _key_b_type key_b;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__online(
    const uint8_t & _arg)
  {
    this->online = _arg;
    return *this;
  }
  Type & set__right_joystick_x(
    const float & _arg)
  {
    this->right_joystick_x = _arg;
    return *this;
  }
  Type & set__right_joystick_y(
    const float & _arg)
  {
    this->right_joystick_y = _arg;
    return *this;
  }
  Type & set__left_joystick_x(
    const float & _arg)
  {
    this->left_joystick_x = _arg;
    return *this;
  }
  Type & set__left_joystick_y(
    const float & _arg)
  {
    this->left_joystick_y = _arg;
    return *this;
  }
  Type & set__gear_switching(
    const uint8_t & _arg)
  {
    this->gear_switching = _arg;
    return *this;
  }
  Type & set__pause_button(
    const uint8_t & _arg)
  {
    this->pause_button = _arg;
    return *this;
  }
  Type & set__left_custom_button(
    const uint8_t & _arg)
  {
    this->left_custom_button = _arg;
    return *this;
  }
  Type & set__right_custom_button(
    const uint8_t & _arg)
  {
    this->right_custom_button = _arg;
    return *this;
  }
  Type & set__thumb_wheel(
    const float & _arg)
  {
    this->thumb_wheel = _arg;
    return *this;
  }
  Type & set__trigger(
    const uint8_t & _arg)
  {
    this->trigger = _arg;
    return *this;
  }
  Type & set__mouse_x_axis(
    const float & _arg)
  {
    this->mouse_x_axis = _arg;
    return *this;
  }
  Type & set__mouse_y_axis(
    const float & _arg)
  {
    this->mouse_y_axis = _arg;
    return *this;
  }
  Type & set__mouse_wheel(
    const float & _arg)
  {
    this->mouse_wheel = _arg;
    return *this;
  }
  Type & set__mouse_lb(
    const uint8_t & _arg)
  {
    this->mouse_lb = _arg;
    return *this;
  }
  Type & set__mouse_rb(
    const uint8_t & _arg)
  {
    this->mouse_rb = _arg;
    return *this;
  }
  Type & set__mouse_mb(
    const uint8_t & _arg)
  {
    this->mouse_mb = _arg;
    return *this;
  }
  Type & set__key_w(
    const uint8_t & _arg)
  {
    this->key_w = _arg;
    return *this;
  }
  Type & set__key_s(
    const uint8_t & _arg)
  {
    this->key_s = _arg;
    return *this;
  }
  Type & set__key_a(
    const uint8_t & _arg)
  {
    this->key_a = _arg;
    return *this;
  }
  Type & set__key_d(
    const uint8_t & _arg)
  {
    this->key_d = _arg;
    return *this;
  }
  Type & set__key_shift(
    const uint8_t & _arg)
  {
    this->key_shift = _arg;
    return *this;
  }
  Type & set__key_ctrl(
    const uint8_t & _arg)
  {
    this->key_ctrl = _arg;
    return *this;
  }
  Type & set__key_q(
    const uint8_t & _arg)
  {
    this->key_q = _arg;
    return *this;
  }
  Type & set__key_e(
    const uint8_t & _arg)
  {
    this->key_e = _arg;
    return *this;
  }
  Type & set__key_r(
    const uint8_t & _arg)
  {
    this->key_r = _arg;
    return *this;
  }
  Type & set__key_f(
    const uint8_t & _arg)
  {
    this->key_f = _arg;
    return *this;
  }
  Type & set__key_g(
    const uint8_t & _arg)
  {
    this->key_g = _arg;
    return *this;
  }
  Type & set__key_z(
    const uint8_t & _arg)
  {
    this->key_z = _arg;
    return *this;
  }
  Type & set__key_x(
    const uint8_t & _arg)
  {
    this->key_x = _arg;
    return *this;
  }
  Type & set__key_c(
    const uint8_t & _arg)
  {
    this->key_c = _arg;
    return *this;
  }
  Type & set__key_v(
    const uint8_t & _arg)
  {
    this->key_v = _arg;
    return *this;
  }
  Type & set__key_b(
    const uint8_t & _arg)
  {
    this->key_b = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    custom_msgs::msg::ReadVT13RemoteControl_<ContainerAllocator> *;
  using ConstRawPtr =
    const custom_msgs::msg::ReadVT13RemoteControl_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<custom_msgs::msg::ReadVT13RemoteControl_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<custom_msgs::msg::ReadVT13RemoteControl_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::ReadVT13RemoteControl_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::ReadVT13RemoteControl_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::ReadVT13RemoteControl_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::ReadVT13RemoteControl_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<custom_msgs::msg::ReadVT13RemoteControl_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<custom_msgs::msg::ReadVT13RemoteControl_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__custom_msgs__msg__ReadVT13RemoteControl
    std::shared_ptr<custom_msgs::msg::ReadVT13RemoteControl_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__custom_msgs__msg__ReadVT13RemoteControl
    std::shared_ptr<custom_msgs::msg::ReadVT13RemoteControl_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ReadVT13RemoteControl_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->online != other.online) {
      return false;
    }
    if (this->right_joystick_x != other.right_joystick_x) {
      return false;
    }
    if (this->right_joystick_y != other.right_joystick_y) {
      return false;
    }
    if (this->left_joystick_x != other.left_joystick_x) {
      return false;
    }
    if (this->left_joystick_y != other.left_joystick_y) {
      return false;
    }
    if (this->gear_switching != other.gear_switching) {
      return false;
    }
    if (this->pause_button != other.pause_button) {
      return false;
    }
    if (this->left_custom_button != other.left_custom_button) {
      return false;
    }
    if (this->right_custom_button != other.right_custom_button) {
      return false;
    }
    if (this->thumb_wheel != other.thumb_wheel) {
      return false;
    }
    if (this->trigger != other.trigger) {
      return false;
    }
    if (this->mouse_x_axis != other.mouse_x_axis) {
      return false;
    }
    if (this->mouse_y_axis != other.mouse_y_axis) {
      return false;
    }
    if (this->mouse_wheel != other.mouse_wheel) {
      return false;
    }
    if (this->mouse_lb != other.mouse_lb) {
      return false;
    }
    if (this->mouse_rb != other.mouse_rb) {
      return false;
    }
    if (this->mouse_mb != other.mouse_mb) {
      return false;
    }
    if (this->key_w != other.key_w) {
      return false;
    }
    if (this->key_s != other.key_s) {
      return false;
    }
    if (this->key_a != other.key_a) {
      return false;
    }
    if (this->key_d != other.key_d) {
      return false;
    }
    if (this->key_shift != other.key_shift) {
      return false;
    }
    if (this->key_ctrl != other.key_ctrl) {
      return false;
    }
    if (this->key_q != other.key_q) {
      return false;
    }
    if (this->key_e != other.key_e) {
      return false;
    }
    if (this->key_r != other.key_r) {
      return false;
    }
    if (this->key_f != other.key_f) {
      return false;
    }
    if (this->key_g != other.key_g) {
      return false;
    }
    if (this->key_z != other.key_z) {
      return false;
    }
    if (this->key_x != other.key_x) {
      return false;
    }
    if (this->key_c != other.key_c) {
      return false;
    }
    if (this->key_v != other.key_v) {
      return false;
    }
    if (this->key_b != other.key_b) {
      return false;
    }
    return true;
  }
  bool operator!=(const ReadVT13RemoteControl_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ReadVT13RemoteControl_

// alias to use template instance with default allocator
using ReadVT13RemoteControl =
  custom_msgs::msg::ReadVT13RemoteControl_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_VT13_REMOTE_CONTROL__STRUCT_HPP_
