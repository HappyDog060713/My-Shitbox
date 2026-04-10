// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from custom_msgs:msg/ReadSBUSRC.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "custom_msgs/msg/detail/read_sbusrc__rosidl_typesupport_introspection_c.h"
#include "custom_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "custom_msgs/msg/detail/read_sbusrc__functions.h"
#include "custom_msgs/msg/detail/read_sbusrc__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `channels`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__ReadSBUSRC_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  custom_msgs__msg__ReadSBUSRC__init(message_memory);
}

void custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__ReadSBUSRC_fini_function(void * message_memory)
{
  custom_msgs__msg__ReadSBUSRC__fini(message_memory);
}

size_t custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__size_function__ReadSBUSRC__channels(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint16__Sequence * member =
    (const rosidl_runtime_c__uint16__Sequence *)(untyped_member);
  return member->size;
}

const void * custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__get_const_function__ReadSBUSRC__channels(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint16__Sequence * member =
    (const rosidl_runtime_c__uint16__Sequence *)(untyped_member);
  return &member->data[index];
}

void * custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__get_function__ReadSBUSRC__channels(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint16__Sequence * member =
    (rosidl_runtime_c__uint16__Sequence *)(untyped_member);
  return &member->data[index];
}

void custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__fetch_function__ReadSBUSRC__channels(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint16_t * item =
    ((const uint16_t *)
    custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__get_const_function__ReadSBUSRC__channels(untyped_member, index));
  uint16_t * value =
    (uint16_t *)(untyped_value);
  *value = *item;
}

void custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__assign_function__ReadSBUSRC__channels(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint16_t * item =
    ((uint16_t *)
    custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__get_function__ReadSBUSRC__channels(untyped_member, index));
  const uint16_t * value =
    (const uint16_t *)(untyped_value);
  *item = *value;
}

bool custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__resize_function__ReadSBUSRC__channels(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint16__Sequence * member =
    (rosidl_runtime_c__uint16__Sequence *)(untyped_member);
  rosidl_runtime_c__uint16__Sequence__fini(member);
  return rosidl_runtime_c__uint16__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__ReadSBUSRC_message_member_array[7] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msgs__msg__ReadSBUSRC, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "online",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msgs__msg__ReadSBUSRC, online),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "channels",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msgs__msg__ReadSBUSRC, channels),  // bytes offset in struct
    NULL,  // default value
    custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__size_function__ReadSBUSRC__channels,  // size() function pointer
    custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__get_const_function__ReadSBUSRC__channels,  // get_const(index) function pointer
    custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__get_function__ReadSBUSRC__channels,  // get(index) function pointer
    custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__fetch_function__ReadSBUSRC__channels,  // fetch(index, &value) function pointer
    custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__assign_function__ReadSBUSRC__channels,  // assign(index, value) function pointer
    custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__resize_function__ReadSBUSRC__channels  // resize(index) function pointer
  },
  {
    "ch17",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msgs__msg__ReadSBUSRC, ch17),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "ch18",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msgs__msg__ReadSBUSRC, ch18),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "fail_safe",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msgs__msg__ReadSBUSRC, fail_safe),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "frame_lost",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msgs__msg__ReadSBUSRC, frame_lost),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__ReadSBUSRC_message_members = {
  "custom_msgs__msg",  // message namespace
  "ReadSBUSRC",  // message name
  7,  // number of fields
  sizeof(custom_msgs__msg__ReadSBUSRC),
  false,  // has_any_key_member_
  custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__ReadSBUSRC_message_member_array,  // message members
  custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__ReadSBUSRC_init_function,  // function to initialize message memory (memory has to be allocated)
  custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__ReadSBUSRC_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__ReadSBUSRC_message_type_support_handle = {
  0,
  &custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__ReadSBUSRC_message_members,
  get_message_typesupport_handle_function,
  &custom_msgs__msg__ReadSBUSRC__get_type_hash,
  &custom_msgs__msg__ReadSBUSRC__get_type_description,
  &custom_msgs__msg__ReadSBUSRC__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_custom_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, custom_msgs, msg, ReadSBUSRC)() {
  custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__ReadSBUSRC_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__ReadSBUSRC_message_type_support_handle.typesupport_identifier) {
    custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__ReadSBUSRC_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &custom_msgs__msg__ReadSBUSRC__rosidl_typesupport_introspection_c__ReadSBUSRC_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
