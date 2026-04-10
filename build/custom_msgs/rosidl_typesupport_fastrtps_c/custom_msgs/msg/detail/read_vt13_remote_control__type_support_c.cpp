// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from custom_msgs:msg/ReadVT13RemoteControl.idl
// generated code does not contain a copyright notice
#include "custom_msgs/msg/detail/read_vt13_remote_control__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <cstddef>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "custom_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "custom_msgs/msg/detail/read_vt13_remote_control__struct.h"
#include "custom_msgs/msg/detail/read_vt13_remote_control__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "std_msgs/msg/detail/header__functions.h"  // header

// forward declare type support functions

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_custom_msgs
bool cdr_serialize_std_msgs__msg__Header(
  const std_msgs__msg__Header * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_custom_msgs
bool cdr_deserialize_std_msgs__msg__Header(
  eprosima::fastcdr::Cdr & cdr,
  std_msgs__msg__Header * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_custom_msgs
size_t get_serialized_size_std_msgs__msg__Header(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_custom_msgs
size_t max_serialized_size_std_msgs__msg__Header(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_custom_msgs
bool cdr_serialize_key_std_msgs__msg__Header(
  const std_msgs__msg__Header * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_custom_msgs
size_t get_serialized_size_key_std_msgs__msg__Header(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_custom_msgs
size_t max_serialized_size_key_std_msgs__msg__Header(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_custom_msgs
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, std_msgs, msg, Header)();


using _ReadVT13RemoteControl__ros_msg_type = custom_msgs__msg__ReadVT13RemoteControl;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_custom_msgs
bool cdr_serialize_custom_msgs__msg__ReadVT13RemoteControl(
  const custom_msgs__msg__ReadVT13RemoteControl * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: header
  {
    cdr_serialize_std_msgs__msg__Header(
      &ros_message->header, cdr);
  }

  // Field name: online
  {
    cdr << ros_message->online;
  }

  // Field name: right_joystick_x
  {
    cdr << ros_message->right_joystick_x;
  }

  // Field name: right_joystick_y
  {
    cdr << ros_message->right_joystick_y;
  }

  // Field name: left_joystick_x
  {
    cdr << ros_message->left_joystick_x;
  }

  // Field name: left_joystick_y
  {
    cdr << ros_message->left_joystick_y;
  }

  // Field name: gear_switching
  {
    cdr << ros_message->gear_switching;
  }

  // Field name: pause_button
  {
    cdr << ros_message->pause_button;
  }

  // Field name: left_custom_button
  {
    cdr << ros_message->left_custom_button;
  }

  // Field name: right_custom_button
  {
    cdr << ros_message->right_custom_button;
  }

  // Field name: thumb_wheel
  {
    cdr << ros_message->thumb_wheel;
  }

  // Field name: trigger
  {
    cdr << ros_message->trigger;
  }

  // Field name: mouse_x_axis
  {
    cdr << ros_message->mouse_x_axis;
  }

  // Field name: mouse_y_axis
  {
    cdr << ros_message->mouse_y_axis;
  }

  // Field name: mouse_wheel
  {
    cdr << ros_message->mouse_wheel;
  }

  // Field name: mouse_lb
  {
    cdr << ros_message->mouse_lb;
  }

  // Field name: mouse_rb
  {
    cdr << ros_message->mouse_rb;
  }

  // Field name: mouse_mb
  {
    cdr << ros_message->mouse_mb;
  }

  // Field name: key_w
  {
    cdr << ros_message->key_w;
  }

  // Field name: key_s
  {
    cdr << ros_message->key_s;
  }

  // Field name: key_a
  {
    cdr << ros_message->key_a;
  }

  // Field name: key_d
  {
    cdr << ros_message->key_d;
  }

  // Field name: key_shift
  {
    cdr << ros_message->key_shift;
  }

  // Field name: key_ctrl
  {
    cdr << ros_message->key_ctrl;
  }

  // Field name: key_q
  {
    cdr << ros_message->key_q;
  }

  // Field name: key_e
  {
    cdr << ros_message->key_e;
  }

  // Field name: key_r
  {
    cdr << ros_message->key_r;
  }

  // Field name: key_f
  {
    cdr << ros_message->key_f;
  }

  // Field name: key_g
  {
    cdr << ros_message->key_g;
  }

  // Field name: key_z
  {
    cdr << ros_message->key_z;
  }

  // Field name: key_x
  {
    cdr << ros_message->key_x;
  }

  // Field name: key_c
  {
    cdr << ros_message->key_c;
  }

  // Field name: key_v
  {
    cdr << ros_message->key_v;
  }

  // Field name: key_b
  {
    cdr << ros_message->key_b;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_custom_msgs
bool cdr_deserialize_custom_msgs__msg__ReadVT13RemoteControl(
  eprosima::fastcdr::Cdr & cdr,
  custom_msgs__msg__ReadVT13RemoteControl * ros_message)
{
  // Field name: header
  {
    cdr_deserialize_std_msgs__msg__Header(cdr, &ros_message->header);
  }

  // Field name: online
  {
    cdr >> ros_message->online;
  }

  // Field name: right_joystick_x
  {
    cdr >> ros_message->right_joystick_x;
  }

  // Field name: right_joystick_y
  {
    cdr >> ros_message->right_joystick_y;
  }

  // Field name: left_joystick_x
  {
    cdr >> ros_message->left_joystick_x;
  }

  // Field name: left_joystick_y
  {
    cdr >> ros_message->left_joystick_y;
  }

  // Field name: gear_switching
  {
    cdr >> ros_message->gear_switching;
  }

  // Field name: pause_button
  {
    cdr >> ros_message->pause_button;
  }

  // Field name: left_custom_button
  {
    cdr >> ros_message->left_custom_button;
  }

  // Field name: right_custom_button
  {
    cdr >> ros_message->right_custom_button;
  }

  // Field name: thumb_wheel
  {
    cdr >> ros_message->thumb_wheel;
  }

  // Field name: trigger
  {
    cdr >> ros_message->trigger;
  }

  // Field name: mouse_x_axis
  {
    cdr >> ros_message->mouse_x_axis;
  }

  // Field name: mouse_y_axis
  {
    cdr >> ros_message->mouse_y_axis;
  }

  // Field name: mouse_wheel
  {
    cdr >> ros_message->mouse_wheel;
  }

  // Field name: mouse_lb
  {
    cdr >> ros_message->mouse_lb;
  }

  // Field name: mouse_rb
  {
    cdr >> ros_message->mouse_rb;
  }

  // Field name: mouse_mb
  {
    cdr >> ros_message->mouse_mb;
  }

  // Field name: key_w
  {
    cdr >> ros_message->key_w;
  }

  // Field name: key_s
  {
    cdr >> ros_message->key_s;
  }

  // Field name: key_a
  {
    cdr >> ros_message->key_a;
  }

  // Field name: key_d
  {
    cdr >> ros_message->key_d;
  }

  // Field name: key_shift
  {
    cdr >> ros_message->key_shift;
  }

  // Field name: key_ctrl
  {
    cdr >> ros_message->key_ctrl;
  }

  // Field name: key_q
  {
    cdr >> ros_message->key_q;
  }

  // Field name: key_e
  {
    cdr >> ros_message->key_e;
  }

  // Field name: key_r
  {
    cdr >> ros_message->key_r;
  }

  // Field name: key_f
  {
    cdr >> ros_message->key_f;
  }

  // Field name: key_g
  {
    cdr >> ros_message->key_g;
  }

  // Field name: key_z
  {
    cdr >> ros_message->key_z;
  }

  // Field name: key_x
  {
    cdr >> ros_message->key_x;
  }

  // Field name: key_c
  {
    cdr >> ros_message->key_c;
  }

  // Field name: key_v
  {
    cdr >> ros_message->key_v;
  }

  // Field name: key_b
  {
    cdr >> ros_message->key_b;
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_custom_msgs
size_t get_serialized_size_custom_msgs__msg__ReadVT13RemoteControl(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _ReadVT13RemoteControl__ros_msg_type * ros_message = static_cast<const _ReadVT13RemoteControl__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: header
  current_alignment += get_serialized_size_std_msgs__msg__Header(
    &(ros_message->header), current_alignment);

  // Field name: online
  {
    size_t item_size = sizeof(ros_message->online);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: right_joystick_x
  {
    size_t item_size = sizeof(ros_message->right_joystick_x);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: right_joystick_y
  {
    size_t item_size = sizeof(ros_message->right_joystick_y);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: left_joystick_x
  {
    size_t item_size = sizeof(ros_message->left_joystick_x);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: left_joystick_y
  {
    size_t item_size = sizeof(ros_message->left_joystick_y);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: gear_switching
  {
    size_t item_size = sizeof(ros_message->gear_switching);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: pause_button
  {
    size_t item_size = sizeof(ros_message->pause_button);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: left_custom_button
  {
    size_t item_size = sizeof(ros_message->left_custom_button);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: right_custom_button
  {
    size_t item_size = sizeof(ros_message->right_custom_button);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: thumb_wheel
  {
    size_t item_size = sizeof(ros_message->thumb_wheel);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: trigger
  {
    size_t item_size = sizeof(ros_message->trigger);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: mouse_x_axis
  {
    size_t item_size = sizeof(ros_message->mouse_x_axis);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: mouse_y_axis
  {
    size_t item_size = sizeof(ros_message->mouse_y_axis);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: mouse_wheel
  {
    size_t item_size = sizeof(ros_message->mouse_wheel);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: mouse_lb
  {
    size_t item_size = sizeof(ros_message->mouse_lb);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: mouse_rb
  {
    size_t item_size = sizeof(ros_message->mouse_rb);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: mouse_mb
  {
    size_t item_size = sizeof(ros_message->mouse_mb);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_w
  {
    size_t item_size = sizeof(ros_message->key_w);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_s
  {
    size_t item_size = sizeof(ros_message->key_s);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_a
  {
    size_t item_size = sizeof(ros_message->key_a);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_d
  {
    size_t item_size = sizeof(ros_message->key_d);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_shift
  {
    size_t item_size = sizeof(ros_message->key_shift);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_ctrl
  {
    size_t item_size = sizeof(ros_message->key_ctrl);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_q
  {
    size_t item_size = sizeof(ros_message->key_q);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_e
  {
    size_t item_size = sizeof(ros_message->key_e);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_r
  {
    size_t item_size = sizeof(ros_message->key_r);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_f
  {
    size_t item_size = sizeof(ros_message->key_f);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_g
  {
    size_t item_size = sizeof(ros_message->key_g);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_z
  {
    size_t item_size = sizeof(ros_message->key_z);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_x
  {
    size_t item_size = sizeof(ros_message->key_x);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_c
  {
    size_t item_size = sizeof(ros_message->key_c);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_v
  {
    size_t item_size = sizeof(ros_message->key_v);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_b
  {
    size_t item_size = sizeof(ros_message->key_b);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_custom_msgs
size_t max_serialized_size_custom_msgs__msg__ReadVT13RemoteControl(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Field name: header
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_std_msgs__msg__Header(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: online
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: right_joystick_x
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: right_joystick_y
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: left_joystick_x
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: left_joystick_y
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: gear_switching
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: pause_button
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: left_custom_button
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: right_custom_button
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: thumb_wheel
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: trigger
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: mouse_x_axis
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: mouse_y_axis
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: mouse_wheel
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: mouse_lb
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: mouse_rb
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: mouse_mb
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_w
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_s
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_a
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_d
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_shift
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_ctrl
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_q
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_e
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_r
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_f
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_g
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_z
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_x
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_c
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_v
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_b
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = custom_msgs__msg__ReadVT13RemoteControl;
    is_plain =
      (
      offsetof(DataType, key_b) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_custom_msgs
bool cdr_serialize_key_custom_msgs__msg__ReadVT13RemoteControl(
  const custom_msgs__msg__ReadVT13RemoteControl * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: header
  {
    cdr_serialize_key_std_msgs__msg__Header(
      &ros_message->header, cdr);
  }

  // Field name: online
  {
    cdr << ros_message->online;
  }

  // Field name: right_joystick_x
  {
    cdr << ros_message->right_joystick_x;
  }

  // Field name: right_joystick_y
  {
    cdr << ros_message->right_joystick_y;
  }

  // Field name: left_joystick_x
  {
    cdr << ros_message->left_joystick_x;
  }

  // Field name: left_joystick_y
  {
    cdr << ros_message->left_joystick_y;
  }

  // Field name: gear_switching
  {
    cdr << ros_message->gear_switching;
  }

  // Field name: pause_button
  {
    cdr << ros_message->pause_button;
  }

  // Field name: left_custom_button
  {
    cdr << ros_message->left_custom_button;
  }

  // Field name: right_custom_button
  {
    cdr << ros_message->right_custom_button;
  }

  // Field name: thumb_wheel
  {
    cdr << ros_message->thumb_wheel;
  }

  // Field name: trigger
  {
    cdr << ros_message->trigger;
  }

  // Field name: mouse_x_axis
  {
    cdr << ros_message->mouse_x_axis;
  }

  // Field name: mouse_y_axis
  {
    cdr << ros_message->mouse_y_axis;
  }

  // Field name: mouse_wheel
  {
    cdr << ros_message->mouse_wheel;
  }

  // Field name: mouse_lb
  {
    cdr << ros_message->mouse_lb;
  }

  // Field name: mouse_rb
  {
    cdr << ros_message->mouse_rb;
  }

  // Field name: mouse_mb
  {
    cdr << ros_message->mouse_mb;
  }

  // Field name: key_w
  {
    cdr << ros_message->key_w;
  }

  // Field name: key_s
  {
    cdr << ros_message->key_s;
  }

  // Field name: key_a
  {
    cdr << ros_message->key_a;
  }

  // Field name: key_d
  {
    cdr << ros_message->key_d;
  }

  // Field name: key_shift
  {
    cdr << ros_message->key_shift;
  }

  // Field name: key_ctrl
  {
    cdr << ros_message->key_ctrl;
  }

  // Field name: key_q
  {
    cdr << ros_message->key_q;
  }

  // Field name: key_e
  {
    cdr << ros_message->key_e;
  }

  // Field name: key_r
  {
    cdr << ros_message->key_r;
  }

  // Field name: key_f
  {
    cdr << ros_message->key_f;
  }

  // Field name: key_g
  {
    cdr << ros_message->key_g;
  }

  // Field name: key_z
  {
    cdr << ros_message->key_z;
  }

  // Field name: key_x
  {
    cdr << ros_message->key_x;
  }

  // Field name: key_c
  {
    cdr << ros_message->key_c;
  }

  // Field name: key_v
  {
    cdr << ros_message->key_v;
  }

  // Field name: key_b
  {
    cdr << ros_message->key_b;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_custom_msgs
size_t get_serialized_size_key_custom_msgs__msg__ReadVT13RemoteControl(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _ReadVT13RemoteControl__ros_msg_type * ros_message = static_cast<const _ReadVT13RemoteControl__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: header
  current_alignment += get_serialized_size_key_std_msgs__msg__Header(
    &(ros_message->header), current_alignment);

  // Field name: online
  {
    size_t item_size = sizeof(ros_message->online);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: right_joystick_x
  {
    size_t item_size = sizeof(ros_message->right_joystick_x);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: right_joystick_y
  {
    size_t item_size = sizeof(ros_message->right_joystick_y);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: left_joystick_x
  {
    size_t item_size = sizeof(ros_message->left_joystick_x);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: left_joystick_y
  {
    size_t item_size = sizeof(ros_message->left_joystick_y);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: gear_switching
  {
    size_t item_size = sizeof(ros_message->gear_switching);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: pause_button
  {
    size_t item_size = sizeof(ros_message->pause_button);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: left_custom_button
  {
    size_t item_size = sizeof(ros_message->left_custom_button);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: right_custom_button
  {
    size_t item_size = sizeof(ros_message->right_custom_button);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: thumb_wheel
  {
    size_t item_size = sizeof(ros_message->thumb_wheel);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: trigger
  {
    size_t item_size = sizeof(ros_message->trigger);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: mouse_x_axis
  {
    size_t item_size = sizeof(ros_message->mouse_x_axis);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: mouse_y_axis
  {
    size_t item_size = sizeof(ros_message->mouse_y_axis);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: mouse_wheel
  {
    size_t item_size = sizeof(ros_message->mouse_wheel);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: mouse_lb
  {
    size_t item_size = sizeof(ros_message->mouse_lb);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: mouse_rb
  {
    size_t item_size = sizeof(ros_message->mouse_rb);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: mouse_mb
  {
    size_t item_size = sizeof(ros_message->mouse_mb);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_w
  {
    size_t item_size = sizeof(ros_message->key_w);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_s
  {
    size_t item_size = sizeof(ros_message->key_s);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_a
  {
    size_t item_size = sizeof(ros_message->key_a);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_d
  {
    size_t item_size = sizeof(ros_message->key_d);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_shift
  {
    size_t item_size = sizeof(ros_message->key_shift);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_ctrl
  {
    size_t item_size = sizeof(ros_message->key_ctrl);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_q
  {
    size_t item_size = sizeof(ros_message->key_q);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_e
  {
    size_t item_size = sizeof(ros_message->key_e);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_r
  {
    size_t item_size = sizeof(ros_message->key_r);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_f
  {
    size_t item_size = sizeof(ros_message->key_f);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_g
  {
    size_t item_size = sizeof(ros_message->key_g);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_z
  {
    size_t item_size = sizeof(ros_message->key_z);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_x
  {
    size_t item_size = sizeof(ros_message->key_x);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_c
  {
    size_t item_size = sizeof(ros_message->key_c);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_v
  {
    size_t item_size = sizeof(ros_message->key_v);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: key_b
  {
    size_t item_size = sizeof(ros_message->key_b);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_custom_msgs
size_t max_serialized_size_key_custom_msgs__msg__ReadVT13RemoteControl(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;
  // Field name: header
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_std_msgs__msg__Header(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: online
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: right_joystick_x
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: right_joystick_y
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: left_joystick_x
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: left_joystick_y
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: gear_switching
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: pause_button
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: left_custom_button
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: right_custom_button
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: thumb_wheel
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: trigger
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: mouse_x_axis
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: mouse_y_axis
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: mouse_wheel
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: mouse_lb
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: mouse_rb
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: mouse_mb
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_w
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_s
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_a
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_d
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_shift
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_ctrl
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_q
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_e
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_r
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_f
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_g
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_z
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_x
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_c
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_v
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: key_b
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = custom_msgs__msg__ReadVT13RemoteControl;
    is_plain =
      (
      offsetof(DataType, key_b) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _ReadVT13RemoteControl__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const custom_msgs__msg__ReadVT13RemoteControl * ros_message = static_cast<const custom_msgs__msg__ReadVT13RemoteControl *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_custom_msgs__msg__ReadVT13RemoteControl(ros_message, cdr);
}

static bool _ReadVT13RemoteControl__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  custom_msgs__msg__ReadVT13RemoteControl * ros_message = static_cast<custom_msgs__msg__ReadVT13RemoteControl *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_custom_msgs__msg__ReadVT13RemoteControl(cdr, ros_message);
}

static uint32_t _ReadVT13RemoteControl__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_custom_msgs__msg__ReadVT13RemoteControl(
      untyped_ros_message, 0));
}

static size_t _ReadVT13RemoteControl__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_custom_msgs__msg__ReadVT13RemoteControl(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_ReadVT13RemoteControl = {
  "custom_msgs::msg",
  "ReadVT13RemoteControl",
  _ReadVT13RemoteControl__cdr_serialize,
  _ReadVT13RemoteControl__cdr_deserialize,
  _ReadVT13RemoteControl__get_serialized_size,
  _ReadVT13RemoteControl__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _ReadVT13RemoteControl__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_ReadVT13RemoteControl,
  get_message_typesupport_handle_function,
  &custom_msgs__msg__ReadVT13RemoteControl__get_type_hash,
  &custom_msgs__msg__ReadVT13RemoteControl__get_type_description,
  &custom_msgs__msg__ReadVT13RemoteControl__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, custom_msgs, msg, ReadVT13RemoteControl)() {
  return &_ReadVT13RemoteControl__type_support;
}

#if defined(__cplusplus)
}
#endif
