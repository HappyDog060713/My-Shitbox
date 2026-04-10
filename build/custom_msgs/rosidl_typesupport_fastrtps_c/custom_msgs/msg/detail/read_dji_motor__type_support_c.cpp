// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from custom_msgs:msg/ReadDJIMotor.idl
// generated code does not contain a copyright notice
#include "custom_msgs/msg/detail/read_dji_motor__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <cstddef>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "custom_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "custom_msgs/msg/detail/read_dji_motor__struct.h"
#include "custom_msgs/msg/detail/read_dji_motor__functions.h"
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


using _ReadDJIMotor__ros_msg_type = custom_msgs__msg__ReadDJIMotor;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_custom_msgs
bool cdr_serialize_custom_msgs__msg__ReadDJIMotor(
  const custom_msgs__msg__ReadDJIMotor * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: header
  {
    cdr_serialize_std_msgs__msg__Header(
      &ros_message->header, cdr);
  }

  // Field name: motor1_online
  {
    cdr << ros_message->motor1_online;
  }

  // Field name: motor1_ecd
  {
    cdr << ros_message->motor1_ecd;
  }

  // Field name: motor1_rpm
  {
    cdr << ros_message->motor1_rpm;
  }

  // Field name: motor1_current
  {
    cdr << ros_message->motor1_current;
  }

  // Field name: motor1_temperature
  {
    cdr << ros_message->motor1_temperature;
  }

  // Field name: motor1_error_code
  {
    cdr << ros_message->motor1_error_code;
  }

  // Field name: motor2_online
  {
    cdr << ros_message->motor2_online;
  }

  // Field name: motor2_ecd
  {
    cdr << ros_message->motor2_ecd;
  }

  // Field name: motor2_rpm
  {
    cdr << ros_message->motor2_rpm;
  }

  // Field name: motor2_current
  {
    cdr << ros_message->motor2_current;
  }

  // Field name: motor2_temperature
  {
    cdr << ros_message->motor2_temperature;
  }

  // Field name: motor2_error_code
  {
    cdr << ros_message->motor2_error_code;
  }

  // Field name: motor3_online
  {
    cdr << ros_message->motor3_online;
  }

  // Field name: motor3_ecd
  {
    cdr << ros_message->motor3_ecd;
  }

  // Field name: motor3_rpm
  {
    cdr << ros_message->motor3_rpm;
  }

  // Field name: motor3_current
  {
    cdr << ros_message->motor3_current;
  }

  // Field name: motor3_temperature
  {
    cdr << ros_message->motor3_temperature;
  }

  // Field name: motor3_error_code
  {
    cdr << ros_message->motor3_error_code;
  }

  // Field name: motor4_online
  {
    cdr << ros_message->motor4_online;
  }

  // Field name: motor4_ecd
  {
    cdr << ros_message->motor4_ecd;
  }

  // Field name: motor4_rpm
  {
    cdr << ros_message->motor4_rpm;
  }

  // Field name: motor4_current
  {
    cdr << ros_message->motor4_current;
  }

  // Field name: motor4_temperature
  {
    cdr << ros_message->motor4_temperature;
  }

  // Field name: motor4_error_code
  {
    cdr << ros_message->motor4_error_code;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_custom_msgs
bool cdr_deserialize_custom_msgs__msg__ReadDJIMotor(
  eprosima::fastcdr::Cdr & cdr,
  custom_msgs__msg__ReadDJIMotor * ros_message)
{
  // Field name: header
  {
    cdr_deserialize_std_msgs__msg__Header(cdr, &ros_message->header);
  }

  // Field name: motor1_online
  {
    cdr >> ros_message->motor1_online;
  }

  // Field name: motor1_ecd
  {
    cdr >> ros_message->motor1_ecd;
  }

  // Field name: motor1_rpm
  {
    cdr >> ros_message->motor1_rpm;
  }

  // Field name: motor1_current
  {
    cdr >> ros_message->motor1_current;
  }

  // Field name: motor1_temperature
  {
    cdr >> ros_message->motor1_temperature;
  }

  // Field name: motor1_error_code
  {
    cdr >> ros_message->motor1_error_code;
  }

  // Field name: motor2_online
  {
    cdr >> ros_message->motor2_online;
  }

  // Field name: motor2_ecd
  {
    cdr >> ros_message->motor2_ecd;
  }

  // Field name: motor2_rpm
  {
    cdr >> ros_message->motor2_rpm;
  }

  // Field name: motor2_current
  {
    cdr >> ros_message->motor2_current;
  }

  // Field name: motor2_temperature
  {
    cdr >> ros_message->motor2_temperature;
  }

  // Field name: motor2_error_code
  {
    cdr >> ros_message->motor2_error_code;
  }

  // Field name: motor3_online
  {
    cdr >> ros_message->motor3_online;
  }

  // Field name: motor3_ecd
  {
    cdr >> ros_message->motor3_ecd;
  }

  // Field name: motor3_rpm
  {
    cdr >> ros_message->motor3_rpm;
  }

  // Field name: motor3_current
  {
    cdr >> ros_message->motor3_current;
  }

  // Field name: motor3_temperature
  {
    cdr >> ros_message->motor3_temperature;
  }

  // Field name: motor3_error_code
  {
    cdr >> ros_message->motor3_error_code;
  }

  // Field name: motor4_online
  {
    cdr >> ros_message->motor4_online;
  }

  // Field name: motor4_ecd
  {
    cdr >> ros_message->motor4_ecd;
  }

  // Field name: motor4_rpm
  {
    cdr >> ros_message->motor4_rpm;
  }

  // Field name: motor4_current
  {
    cdr >> ros_message->motor4_current;
  }

  // Field name: motor4_temperature
  {
    cdr >> ros_message->motor4_temperature;
  }

  // Field name: motor4_error_code
  {
    cdr >> ros_message->motor4_error_code;
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_custom_msgs
size_t get_serialized_size_custom_msgs__msg__ReadDJIMotor(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _ReadDJIMotor__ros_msg_type * ros_message = static_cast<const _ReadDJIMotor__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: header
  current_alignment += get_serialized_size_std_msgs__msg__Header(
    &(ros_message->header), current_alignment);

  // Field name: motor1_online
  {
    size_t item_size = sizeof(ros_message->motor1_online);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor1_ecd
  {
    size_t item_size = sizeof(ros_message->motor1_ecd);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor1_rpm
  {
    size_t item_size = sizeof(ros_message->motor1_rpm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor1_current
  {
    size_t item_size = sizeof(ros_message->motor1_current);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor1_temperature
  {
    size_t item_size = sizeof(ros_message->motor1_temperature);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor1_error_code
  {
    size_t item_size = sizeof(ros_message->motor1_error_code);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor2_online
  {
    size_t item_size = sizeof(ros_message->motor2_online);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor2_ecd
  {
    size_t item_size = sizeof(ros_message->motor2_ecd);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor2_rpm
  {
    size_t item_size = sizeof(ros_message->motor2_rpm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor2_current
  {
    size_t item_size = sizeof(ros_message->motor2_current);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor2_temperature
  {
    size_t item_size = sizeof(ros_message->motor2_temperature);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor2_error_code
  {
    size_t item_size = sizeof(ros_message->motor2_error_code);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor3_online
  {
    size_t item_size = sizeof(ros_message->motor3_online);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor3_ecd
  {
    size_t item_size = sizeof(ros_message->motor3_ecd);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor3_rpm
  {
    size_t item_size = sizeof(ros_message->motor3_rpm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor3_current
  {
    size_t item_size = sizeof(ros_message->motor3_current);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor3_temperature
  {
    size_t item_size = sizeof(ros_message->motor3_temperature);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor3_error_code
  {
    size_t item_size = sizeof(ros_message->motor3_error_code);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor4_online
  {
    size_t item_size = sizeof(ros_message->motor4_online);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor4_ecd
  {
    size_t item_size = sizeof(ros_message->motor4_ecd);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor4_rpm
  {
    size_t item_size = sizeof(ros_message->motor4_rpm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor4_current
  {
    size_t item_size = sizeof(ros_message->motor4_current);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor4_temperature
  {
    size_t item_size = sizeof(ros_message->motor4_temperature);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor4_error_code
  {
    size_t item_size = sizeof(ros_message->motor4_error_code);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_custom_msgs
size_t max_serialized_size_custom_msgs__msg__ReadDJIMotor(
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

  // Field name: motor1_online
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: motor1_ecd
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: motor1_rpm
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: motor1_current
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: motor1_temperature
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: motor1_error_code
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: motor2_online
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: motor2_ecd
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: motor2_rpm
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: motor2_current
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: motor2_temperature
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: motor2_error_code
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: motor3_online
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: motor3_ecd
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: motor3_rpm
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: motor3_current
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: motor3_temperature
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: motor3_error_code
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: motor4_online
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: motor4_ecd
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: motor4_rpm
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: motor4_current
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: motor4_temperature
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: motor4_error_code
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
    using DataType = custom_msgs__msg__ReadDJIMotor;
    is_plain =
      (
      offsetof(DataType, motor4_error_code) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_custom_msgs
bool cdr_serialize_key_custom_msgs__msg__ReadDJIMotor(
  const custom_msgs__msg__ReadDJIMotor * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: header
  {
    cdr_serialize_key_std_msgs__msg__Header(
      &ros_message->header, cdr);
  }

  // Field name: motor1_online
  {
    cdr << ros_message->motor1_online;
  }

  // Field name: motor1_ecd
  {
    cdr << ros_message->motor1_ecd;
  }

  // Field name: motor1_rpm
  {
    cdr << ros_message->motor1_rpm;
  }

  // Field name: motor1_current
  {
    cdr << ros_message->motor1_current;
  }

  // Field name: motor1_temperature
  {
    cdr << ros_message->motor1_temperature;
  }

  // Field name: motor1_error_code
  {
    cdr << ros_message->motor1_error_code;
  }

  // Field name: motor2_online
  {
    cdr << ros_message->motor2_online;
  }

  // Field name: motor2_ecd
  {
    cdr << ros_message->motor2_ecd;
  }

  // Field name: motor2_rpm
  {
    cdr << ros_message->motor2_rpm;
  }

  // Field name: motor2_current
  {
    cdr << ros_message->motor2_current;
  }

  // Field name: motor2_temperature
  {
    cdr << ros_message->motor2_temperature;
  }

  // Field name: motor2_error_code
  {
    cdr << ros_message->motor2_error_code;
  }

  // Field name: motor3_online
  {
    cdr << ros_message->motor3_online;
  }

  // Field name: motor3_ecd
  {
    cdr << ros_message->motor3_ecd;
  }

  // Field name: motor3_rpm
  {
    cdr << ros_message->motor3_rpm;
  }

  // Field name: motor3_current
  {
    cdr << ros_message->motor3_current;
  }

  // Field name: motor3_temperature
  {
    cdr << ros_message->motor3_temperature;
  }

  // Field name: motor3_error_code
  {
    cdr << ros_message->motor3_error_code;
  }

  // Field name: motor4_online
  {
    cdr << ros_message->motor4_online;
  }

  // Field name: motor4_ecd
  {
    cdr << ros_message->motor4_ecd;
  }

  // Field name: motor4_rpm
  {
    cdr << ros_message->motor4_rpm;
  }

  // Field name: motor4_current
  {
    cdr << ros_message->motor4_current;
  }

  // Field name: motor4_temperature
  {
    cdr << ros_message->motor4_temperature;
  }

  // Field name: motor4_error_code
  {
    cdr << ros_message->motor4_error_code;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_custom_msgs
size_t get_serialized_size_key_custom_msgs__msg__ReadDJIMotor(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _ReadDJIMotor__ros_msg_type * ros_message = static_cast<const _ReadDJIMotor__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: header
  current_alignment += get_serialized_size_key_std_msgs__msg__Header(
    &(ros_message->header), current_alignment);

  // Field name: motor1_online
  {
    size_t item_size = sizeof(ros_message->motor1_online);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor1_ecd
  {
    size_t item_size = sizeof(ros_message->motor1_ecd);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor1_rpm
  {
    size_t item_size = sizeof(ros_message->motor1_rpm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor1_current
  {
    size_t item_size = sizeof(ros_message->motor1_current);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor1_temperature
  {
    size_t item_size = sizeof(ros_message->motor1_temperature);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor1_error_code
  {
    size_t item_size = sizeof(ros_message->motor1_error_code);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor2_online
  {
    size_t item_size = sizeof(ros_message->motor2_online);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor2_ecd
  {
    size_t item_size = sizeof(ros_message->motor2_ecd);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor2_rpm
  {
    size_t item_size = sizeof(ros_message->motor2_rpm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor2_current
  {
    size_t item_size = sizeof(ros_message->motor2_current);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor2_temperature
  {
    size_t item_size = sizeof(ros_message->motor2_temperature);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor2_error_code
  {
    size_t item_size = sizeof(ros_message->motor2_error_code);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor3_online
  {
    size_t item_size = sizeof(ros_message->motor3_online);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor3_ecd
  {
    size_t item_size = sizeof(ros_message->motor3_ecd);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor3_rpm
  {
    size_t item_size = sizeof(ros_message->motor3_rpm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor3_current
  {
    size_t item_size = sizeof(ros_message->motor3_current);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor3_temperature
  {
    size_t item_size = sizeof(ros_message->motor3_temperature);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor3_error_code
  {
    size_t item_size = sizeof(ros_message->motor3_error_code);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor4_online
  {
    size_t item_size = sizeof(ros_message->motor4_online);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor4_ecd
  {
    size_t item_size = sizeof(ros_message->motor4_ecd);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor4_rpm
  {
    size_t item_size = sizeof(ros_message->motor4_rpm);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor4_current
  {
    size_t item_size = sizeof(ros_message->motor4_current);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor4_temperature
  {
    size_t item_size = sizeof(ros_message->motor4_temperature);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: motor4_error_code
  {
    size_t item_size = sizeof(ros_message->motor4_error_code);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_custom_msgs
size_t max_serialized_size_key_custom_msgs__msg__ReadDJIMotor(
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

  // Field name: motor1_online
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: motor1_ecd
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: motor1_rpm
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: motor1_current
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: motor1_temperature
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: motor1_error_code
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: motor2_online
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: motor2_ecd
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: motor2_rpm
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: motor2_current
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: motor2_temperature
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: motor2_error_code
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: motor3_online
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: motor3_ecd
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: motor3_rpm
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: motor3_current
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: motor3_temperature
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: motor3_error_code
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: motor4_online
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: motor4_ecd
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: motor4_rpm
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: motor4_current
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: motor4_temperature
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: motor4_error_code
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
    using DataType = custom_msgs__msg__ReadDJIMotor;
    is_plain =
      (
      offsetof(DataType, motor4_error_code) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _ReadDJIMotor__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const custom_msgs__msg__ReadDJIMotor * ros_message = static_cast<const custom_msgs__msg__ReadDJIMotor *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_custom_msgs__msg__ReadDJIMotor(ros_message, cdr);
}

static bool _ReadDJIMotor__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  custom_msgs__msg__ReadDJIMotor * ros_message = static_cast<custom_msgs__msg__ReadDJIMotor *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_custom_msgs__msg__ReadDJIMotor(cdr, ros_message);
}

static uint32_t _ReadDJIMotor__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_custom_msgs__msg__ReadDJIMotor(
      untyped_ros_message, 0));
}

static size_t _ReadDJIMotor__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_custom_msgs__msg__ReadDJIMotor(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_ReadDJIMotor = {
  "custom_msgs::msg",
  "ReadDJIMotor",
  _ReadDJIMotor__cdr_serialize,
  _ReadDJIMotor__cdr_deserialize,
  _ReadDJIMotor__get_serialized_size,
  _ReadDJIMotor__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _ReadDJIMotor__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_ReadDJIMotor,
  get_message_typesupport_handle_function,
  &custom_msgs__msg__ReadDJIMotor__get_type_hash,
  &custom_msgs__msg__ReadDJIMotor__get_type_description,
  &custom_msgs__msg__ReadDJIMotor__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, custom_msgs, msg, ReadDJIMotor)() {
  return &_ReadDJIMotor__type_support;
}

#if defined(__cplusplus)
}
#endif
