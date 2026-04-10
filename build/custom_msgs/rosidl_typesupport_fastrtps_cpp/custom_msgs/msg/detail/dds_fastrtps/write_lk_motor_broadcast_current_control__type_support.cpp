// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from custom_msgs:msg/WriteLkMotorBroadcastCurrentControl.idl
// generated code does not contain a copyright notice
#include "custom_msgs/msg/detail/write_lk_motor_broadcast_current_control__rosidl_typesupport_fastrtps_cpp.hpp"
#include "custom_msgs/msg/detail/write_lk_motor_broadcast_current_control__functions.h"
#include "custom_msgs/msg/detail/write_lk_motor_broadcast_current_control__struct.hpp"

#include <cstddef>
#include <limits>
#include <stdexcept>
#include <string>
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_fastrtps_cpp/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_cpp/wstring_conversion.hpp"
#include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions

namespace custom_msgs
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{


bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_custom_msgs
cdr_serialize(
  const custom_msgs::msg::WriteLkMotorBroadcastCurrentControl & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: motor1_cmd
  cdr << ros_message.motor1_cmd;

  // Member: motor2_cmd
  cdr << ros_message.motor2_cmd;

  // Member: motor3_cmd
  cdr << ros_message.motor3_cmd;

  // Member: motor4_cmd
  cdr << ros_message.motor4_cmd;

  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_custom_msgs
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  custom_msgs::msg::WriteLkMotorBroadcastCurrentControl & ros_message)
{
  // Member: motor1_cmd
  cdr >> ros_message.motor1_cmd;

  // Member: motor2_cmd
  cdr >> ros_message.motor2_cmd;

  // Member: motor3_cmd
  cdr >> ros_message.motor3_cmd;

  // Member: motor4_cmd
  cdr >> ros_message.motor4_cmd;

  return true;
}


size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_custom_msgs
get_serialized_size(
  const custom_msgs::msg::WriteLkMotorBroadcastCurrentControl & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: motor1_cmd
  {
    size_t item_size = sizeof(ros_message.motor1_cmd);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: motor2_cmd
  {
    size_t item_size = sizeof(ros_message.motor2_cmd);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: motor3_cmd
  {
    size_t item_size = sizeof(ros_message.motor3_cmd);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: motor4_cmd
  {
    size_t item_size = sizeof(ros_message.motor4_cmd);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_custom_msgs
max_serialized_size_WriteLkMotorBroadcastCurrentControl(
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

  // Member: motor1_cmd
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // Member: motor2_cmd
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // Member: motor3_cmd
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // Member: motor4_cmd
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = custom_msgs::msg::WriteLkMotorBroadcastCurrentControl;
    is_plain =
      (
      offsetof(DataType, motor4_cmd) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_custom_msgs
cdr_serialize_key(
  const custom_msgs::msg::WriteLkMotorBroadcastCurrentControl & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: motor1_cmd
  cdr << ros_message.motor1_cmd;

  // Member: motor2_cmd
  cdr << ros_message.motor2_cmd;

  // Member: motor3_cmd
  cdr << ros_message.motor3_cmd;

  // Member: motor4_cmd
  cdr << ros_message.motor4_cmd;

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_custom_msgs
get_serialized_size_key(
  const custom_msgs::msg::WriteLkMotorBroadcastCurrentControl & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: motor1_cmd
  {
    size_t item_size = sizeof(ros_message.motor1_cmd);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: motor2_cmd
  {
    size_t item_size = sizeof(ros_message.motor2_cmd);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: motor3_cmd
  {
    size_t item_size = sizeof(ros_message.motor3_cmd);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: motor4_cmd
  {
    size_t item_size = sizeof(ros_message.motor4_cmd);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_custom_msgs
max_serialized_size_key_WriteLkMotorBroadcastCurrentControl(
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

  // Member: motor1_cmd
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: motor2_cmd
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: motor3_cmd
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: motor4_cmd
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = custom_msgs::msg::WriteLkMotorBroadcastCurrentControl;
    is_plain =
      (
      offsetof(DataType, motor4_cmd) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}


static bool _WriteLkMotorBroadcastCurrentControl__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const custom_msgs::msg::WriteLkMotorBroadcastCurrentControl *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _WriteLkMotorBroadcastCurrentControl__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<custom_msgs::msg::WriteLkMotorBroadcastCurrentControl *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _WriteLkMotorBroadcastCurrentControl__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const custom_msgs::msg::WriteLkMotorBroadcastCurrentControl *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _WriteLkMotorBroadcastCurrentControl__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_WriteLkMotorBroadcastCurrentControl(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _WriteLkMotorBroadcastCurrentControl__callbacks = {
  "custom_msgs::msg",
  "WriteLkMotorBroadcastCurrentControl",
  _WriteLkMotorBroadcastCurrentControl__cdr_serialize,
  _WriteLkMotorBroadcastCurrentControl__cdr_deserialize,
  _WriteLkMotorBroadcastCurrentControl__get_serialized_size,
  _WriteLkMotorBroadcastCurrentControl__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _WriteLkMotorBroadcastCurrentControl__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_WriteLkMotorBroadcastCurrentControl__callbacks,
  get_message_typesupport_handle_function,
  &custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__get_type_hash,
  &custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__get_type_description,
  &custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__get_type_description_sources,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace custom_msgs

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_custom_msgs
const rosidl_message_type_support_t *
get_message_type_support_handle<custom_msgs::msg::WriteLkMotorBroadcastCurrentControl>()
{
  return &custom_msgs::msg::typesupport_fastrtps_cpp::_WriteLkMotorBroadcastCurrentControl__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, custom_msgs, msg, WriteLkMotorBroadcastCurrentControl)() {
  return &custom_msgs::msg::typesupport_fastrtps_cpp::_WriteLkMotorBroadcastCurrentControl__handle;
}

#ifdef __cplusplus
}
#endif
