// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msgs:msg/WriteDSHOT.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_dshot.h"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_DSHOT__STRUCT_H_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_DSHOT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/WriteDSHOT in the package custom_msgs.
typedef struct custom_msgs__msg__WriteDSHOT
{
  uint16_t channel1;
  uint16_t channel2;
  uint16_t channel3;
  uint16_t channel4;
} custom_msgs__msg__WriteDSHOT;

// Struct for a sequence of custom_msgs__msg__WriteDSHOT.
typedef struct custom_msgs__msg__WriteDSHOT__Sequence
{
  custom_msgs__msg__WriteDSHOT * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msgs__msg__WriteDSHOT__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_DSHOT__STRUCT_H_
