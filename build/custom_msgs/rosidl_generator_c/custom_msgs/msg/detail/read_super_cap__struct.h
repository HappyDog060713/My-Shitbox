// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msgs:msg/ReadSuperCap.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_super_cap.h"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_SUPER_CAP__STRUCT_H_
#define CUSTOM_MSGS__MSG__DETAIL__READ_SUPER_CAP__STRUCT_H_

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

/// Struct defined in msg/ReadSuperCap in the package custom_msgs.
typedef struct custom_msgs__msg__ReadSuperCap
{
  std_msgs__msg__Header header;
  uint8_t online;
  uint8_t cap_valid;
  uint8_t cap_status;
  uint8_t cap_remain_percentage;
  uint8_t chassis_power;
  uint8_t battery_voltage;
  uint8_t chassis_only_power;
} custom_msgs__msg__ReadSuperCap;

// Struct for a sequence of custom_msgs__msg__ReadSuperCap.
typedef struct custom_msgs__msg__ReadSuperCap__Sequence
{
  custom_msgs__msg__ReadSuperCap * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msgs__msg__ReadSuperCap__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_SUPER_CAP__STRUCT_H_
