// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msgs:msg/ReadSBUSRC.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_sbusrc.h"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_SBUSRC__STRUCT_H_
#define CUSTOM_MSGS__MSG__DETAIL__READ_SBUSRC__STRUCT_H_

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
// Member 'channels'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/ReadSBUSRC in the package custom_msgs.
typedef struct custom_msgs__msg__ReadSBUSRC
{
  std_msgs__msg__Header header;
  uint8_t online;
  rosidl_runtime_c__uint16__Sequence channels;
  uint8_t ch17;
  uint8_t ch18;
  uint8_t fail_safe;
  uint8_t frame_lost;
} custom_msgs__msg__ReadSBUSRC;

// Struct for a sequence of custom_msgs__msg__ReadSBUSRC.
typedef struct custom_msgs__msg__ReadSBUSRC__Sequence
{
  custom_msgs__msg__ReadSBUSRC * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msgs__msg__ReadSBUSRC__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_SBUSRC__STRUCT_H_
