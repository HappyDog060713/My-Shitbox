// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msgs:msg/ReadDJIMotor.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_dji_motor.h"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_DJI_MOTOR__STRUCT_H_
#define CUSTOM_MSGS__MSG__DETAIL__READ_DJI_MOTOR__STRUCT_H_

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

/// Struct defined in msg/ReadDJIMotor in the package custom_msgs.
typedef struct custom_msgs__msg__ReadDJIMotor
{
  std_msgs__msg__Header header;
  uint8_t motor1_online;
  uint16_t motor1_ecd;
  int16_t motor1_rpm;
  int16_t motor1_current;
  uint8_t motor1_temperature;
  uint8_t motor1_error_code;
  uint8_t motor2_online;
  uint16_t motor2_ecd;
  int16_t motor2_rpm;
  int16_t motor2_current;
  uint8_t motor2_temperature;
  uint8_t motor2_error_code;
  uint8_t motor3_online;
  uint16_t motor3_ecd;
  int16_t motor3_rpm;
  int16_t motor3_current;
  uint8_t motor3_temperature;
  uint8_t motor3_error_code;
  uint8_t motor4_online;
  uint16_t motor4_ecd;
  int16_t motor4_rpm;
  int16_t motor4_current;
  uint8_t motor4_temperature;
  uint8_t motor4_error_code;
} custom_msgs__msg__ReadDJIMotor;

// Struct for a sequence of custom_msgs__msg__ReadDJIMotor.
typedef struct custom_msgs__msg__ReadDJIMotor__Sequence
{
  custom_msgs__msg__ReadDJIMotor * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msgs__msg__ReadDJIMotor__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_DJI_MOTOR__STRUCT_H_
