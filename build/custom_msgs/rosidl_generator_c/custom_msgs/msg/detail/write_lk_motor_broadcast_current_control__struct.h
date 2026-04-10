// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msgs:msg/WriteLkMotorBroadcastCurrentControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_lk_motor_broadcast_current_control.h"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_BROADCAST_CURRENT_CONTROL__STRUCT_H_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_BROADCAST_CURRENT_CONTROL__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/WriteLkMotorBroadcastCurrentControl in the package custom_msgs.
typedef struct custom_msgs__msg__WriteLkMotorBroadcastCurrentControl
{
  int16_t motor1_cmd;
  int16_t motor2_cmd;
  int16_t motor3_cmd;
  int16_t motor4_cmd;
} custom_msgs__msg__WriteLkMotorBroadcastCurrentControl;

// Struct for a sequence of custom_msgs__msg__WriteLkMotorBroadcastCurrentControl.
typedef struct custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__Sequence
{
  custom_msgs__msg__WriteLkMotorBroadcastCurrentControl * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_BROADCAST_CURRENT_CONTROL__STRUCT_H_
