// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from custom_msgs:msg/WriteSuperCap.idl
// generated code does not contain a copyright notice
#include "custom_msgs/msg/detail/write_super_cap__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <cstddef>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "custom_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "custom_msgs/msg/detail/write_super_cap__struct.h"
#include "custom_msgs/msg/detail/write_super_cap__functions.h"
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


// forward declare type support functions


using _WriteSuperCap__ros_msg_type = custom_msgs__msg__WriteSuperCap;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_custom_msgs
bool cdr_serialize_custom_msgs__msg__WriteSuperCap(
  const custom_msgs__msg__WriteSuperCap * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: cap_enable
  {
    cdr << ros_message->cap_enable;
  }

  // Field name: do_charge
  {
    cdr << ros_message->do_charge;
  }

  // Field name: max_charge_power
  {
    cdr << ros_message->max_charge_power;
  }

  // Field name: allow_charge_power
  {
    cdr << ros_message->allow_charge_power;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_custom_msgs
bool cdr_deserialize_custom_msgs__msg__WriteSuperCap(
  eprosima::fastcdr::Cdr & cdr,
  custom_msgs__msg__WriteSuperCap * ros_message)
{
  // Field name: cap_enable
  {
    cdr >> ros_message->cap_enable;
  }

  // Field name: do_charge
  {
    cdr >> ros_message->do_charge;
  }

  // Field name: max_charge_power
  {
    cdr >> ros_message->max_charge_power;
  }

  // Field name: allow_charge_power
  {
    cdr >> ros_message->allow_charge_power;
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_custom_msgs
size_t get_serialized_size_custom_msgs__msg__WriteSuperCap(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _WriteSuperCap__ros_msg_type * ros_message = static_cast<const _WriteSuperCap__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: cap_enable
  {
    size_t item_size = sizeof(ros_message->cap_enable);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: do_charge
  {
    size_t item_size = sizeof(ros_message->do_charge);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: max_charge_power
  {
    size_t item_size = sizeof(ros_message->max_charge_power);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: allow_charge_power
  {
    size_t item_size = sizeof(ros_message->allow_charge_power);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_custom_msgs
size_t max_serialized_size_custom_msgs__msg__WriteSuperCap(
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

  // Field name: cap_enable
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: do_charge
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: max_charge_power
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: allow_charge_power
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
    using DataType = custom_msgs__msg__WriteSuperCap;
    is_plain =
      (
      offsetof(DataType, allow_charge_power) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_custom_msgs
bool cdr_serialize_key_custom_msgs__msg__WriteSuperCap(
  const custom_msgs__msg__WriteSuperCap * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: cap_enable
  {
    cdr << ros_message->cap_enable;
  }

  // Field name: do_charge
  {
    cdr << ros_message->do_charge;
  }

  // Field name: max_charge_power
  {
    cdr << ros_message->max_charge_power;
  }

  // Field name: allow_charge_power
  {
    cdr << ros_message->allow_charge_power;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_custom_msgs
size_t get_serialized_size_key_custom_msgs__msg__WriteSuperCap(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _WriteSuperCap__ros_msg_type * ros_message = static_cast<const _WriteSuperCap__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: cap_enable
  {
    size_t item_size = sizeof(ros_message->cap_enable);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: do_charge
  {
    size_t item_size = sizeof(ros_message->do_charge);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: max_charge_power
  {
    size_t item_size = sizeof(ros_message->max_charge_power);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: allow_charge_power
  {
    size_t item_size = sizeof(ros_message->allow_charge_power);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_custom_msgs
size_t max_serialized_size_key_custom_msgs__msg__WriteSuperCap(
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
  // Field name: cap_enable
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: do_charge
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: max_charge_power
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: allow_charge_power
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
    using DataType = custom_msgs__msg__WriteSuperCap;
    is_plain =
      (
      offsetof(DataType, allow_charge_power) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _WriteSuperCap__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const custom_msgs__msg__WriteSuperCap * ros_message = static_cast<const custom_msgs__msg__WriteSuperCap *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_custom_msgs__msg__WriteSuperCap(ros_message, cdr);
}

static bool _WriteSuperCap__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  custom_msgs__msg__WriteSuperCap * ros_message = static_cast<custom_msgs__msg__WriteSuperCap *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_custom_msgs__msg__WriteSuperCap(cdr, ros_message);
}

static uint32_t _WriteSuperCap__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_custom_msgs__msg__WriteSuperCap(
      untyped_ros_message, 0));
}

static size_t _WriteSuperCap__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_custom_msgs__msg__WriteSuperCap(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_WriteSuperCap = {
  "custom_msgs::msg",
  "WriteSuperCap",
  _WriteSuperCap__cdr_serialize,
  _WriteSuperCap__cdr_deserialize,
  _WriteSuperCap__get_serialized_size,
  _WriteSuperCap__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _WriteSuperCap__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_WriteSuperCap,
  get_message_typesupport_handle_function,
  &custom_msgs__msg__WriteSuperCap__get_type_hash,
  &custom_msgs__msg__WriteSuperCap__get_type_description,
  &custom_msgs__msg__WriteSuperCap__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, custom_msgs, msg, WriteSuperCap)() {
  return &_WriteSuperCap__type_support;
}

#if defined(__cplusplus)
}
#endif
