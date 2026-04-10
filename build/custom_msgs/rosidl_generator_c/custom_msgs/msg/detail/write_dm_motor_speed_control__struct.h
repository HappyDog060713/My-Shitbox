// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msgs:msg/WriteDmMotorSpeedControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_dm_motor_speed_control.h"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_DM_MOTOR_SPEED_CONTROL__STRUCT_H_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_DM_MOTOR_SPEED_CONTROL__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/WriteDmMotorSpeedControl in the package custom_msgs.
typedef struct custom_msgs__msg__WriteDmMotorSpeedControl
{
  uint8_t enable;
  float speed;
} custom_msgs__msg__WriteDmMotorSpeedControl;

// Struct for a sequence of custom_msgs__msg__WriteDmMotorSpeedControl.
typedef struct custom_msgs__msg__WriteDmMotorSpeedControl__Sequence
{
  custom_msgs__msg__WriteDmMotorSpeedControl * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msgs__msg__WriteDmMotorSpeedControl__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_DM_MOTOR_SPEED_CONTROL__STRUCT_H_
