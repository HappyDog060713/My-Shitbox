// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msgs:msg/WriteLkMotorSingleRoundPositionControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_lk_motor_single_round_position_control.h"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_SINGLE_ROUND_POSITION_CONTROL__STRUCT_H_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_SINGLE_ROUND_POSITION_CONTROL__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/WriteLkMotorSingleRoundPositionControl in the package custom_msgs.
typedef struct custom_msgs__msg__WriteLkMotorSingleRoundPositionControl
{
  uint8_t enable;
  uint8_t direction;
  uint32_t angle;
} custom_msgs__msg__WriteLkMotorSingleRoundPositionControl;

// Struct for a sequence of custom_msgs__msg__WriteLkMotorSingleRoundPositionControl.
typedef struct custom_msgs__msg__WriteLkMotorSingleRoundPositionControl__Sequence
{
  custom_msgs__msg__WriteLkMotorSingleRoundPositionControl * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msgs__msg__WriteLkMotorSingleRoundPositionControl__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_SINGLE_ROUND_POSITION_CONTROL__STRUCT_H_
