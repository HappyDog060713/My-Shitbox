// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msgs:msg/WriteSuperCap.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_super_cap.h"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_SUPER_CAP__STRUCT_H_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_SUPER_CAP__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/WriteSuperCap in the package custom_msgs.
typedef struct custom_msgs__msg__WriteSuperCap
{
  uint8_t cap_enable;
  uint8_t do_charge;
  uint8_t max_charge_power;
  uint8_t allow_charge_power;
} custom_msgs__msg__WriteSuperCap;

// Struct for a sequence of custom_msgs__msg__WriteSuperCap.
typedef struct custom_msgs__msg__WriteSuperCap__Sequence
{
  custom_msgs__msg__WriteSuperCap * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msgs__msg__WriteSuperCap__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_SUPER_CAP__STRUCT_H_
