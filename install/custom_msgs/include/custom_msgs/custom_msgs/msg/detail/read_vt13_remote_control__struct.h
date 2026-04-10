// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msgs:msg/ReadVT13RemoteControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_vt13_remote_control.h"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_VT13_REMOTE_CONTROL__STRUCT_H_
#define CUSTOM_MSGS__MSG__DETAIL__READ_VT13_REMOTE_CONTROL__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/ReadVT13RemoteControl in the package custom_msgs.
typedef struct custom_msgs__msg__ReadVT13RemoteControl
{
  std_msgs__msg__Header header;
  uint8_t online;
  float right_joystick_x;
  float right_joystick_y;
  float left_joystick_x;
  float left_joystick_y;
  uint8_t gear_switching;
  uint8_t pause_button;
  uint8_t left_custom_button;
  uint8_t right_custom_button;
  float thumb_wheel;
  uint8_t trigger;
  float mouse_x_axis;
  float mouse_y_axis;
  float mouse_wheel;
  uint8_t mouse_lb;
  uint8_t mouse_rb;
  uint8_t mouse_mb;
  uint8_t key_w;
  uint8_t key_s;
  uint8_t key_a;
  uint8_t key_d;
  uint8_t key_shift;
  uint8_t key_ctrl;
  uint8_t key_q;
  uint8_t key_e;
  uint8_t key_r;
  uint8_t key_f;
  uint8_t key_g;
  uint8_t key_z;
  uint8_t key_x;
  uint8_t key_c;
  uint8_t key_v;
  uint8_t key_b;
} custom_msgs__msg__ReadVT13RemoteControl;

// Struct for a sequence of custom_msgs__msg__ReadVT13RemoteControl.
typedef struct custom_msgs__msg__ReadVT13RemoteControl__Sequence
{
  custom_msgs__msg__ReadVT13RemoteControl * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msgs__msg__ReadVT13RemoteControl__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_VT13_REMOTE_CONTROL__STRUCT_H_
