// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from custom_msgs:msg/WriteLkMotorSingleRoundPositionControlWithSpeedLimit.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "custom_msgs/msg/detail/write_lk_motor_single_round_position_control_with_speed_limit__functions.h"
#include "custom_msgs/msg/detail/write_lk_motor_single_round_position_control_with_speed_limit__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace custom_msgs
{

namespace msg
{

namespace rosidl_typesupport_cpp
{

typedef struct _WriteLkMotorSingleRoundPositionControlWithSpeedLimit_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _WriteLkMotorSingleRoundPositionControlWithSpeedLimit_type_support_ids_t;

static const _WriteLkMotorSingleRoundPositionControlWithSpeedLimit_type_support_ids_t _WriteLkMotorSingleRoundPositionControlWithSpeedLimit_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _WriteLkMotorSingleRoundPositionControlWithSpeedLimit_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _WriteLkMotorSingleRoundPositionControlWithSpeedLimit_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _WriteLkMotorSingleRoundPositionControlWithSpeedLimit_type_support_symbol_names_t _WriteLkMotorSingleRoundPositionControlWithSpeedLimit_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, custom_msgs, msg, WriteLkMotorSingleRoundPositionControlWithSpeedLimit)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, custom_msgs, msg, WriteLkMotorSingleRoundPositionControlWithSpeedLimit)),
  }
};

typedef struct _WriteLkMotorSingleRoundPositionControlWithSpeedLimit_type_support_data_t
{
  void * data[2];
} _WriteLkMotorSingleRoundPositionControlWithSpeedLimit_type_support_data_t;

static _WriteLkMotorSingleRoundPositionControlWithSpeedLimit_type_support_data_t _WriteLkMotorSingleRoundPositionControlWithSpeedLimit_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _WriteLkMotorSingleRoundPositionControlWithSpeedLimit_message_typesupport_map = {
  2,
  "custom_msgs",
  &_WriteLkMotorSingleRoundPositionControlWithSpeedLimit_message_typesupport_ids.typesupport_identifier[0],
  &_WriteLkMotorSingleRoundPositionControlWithSpeedLimit_message_typesupport_symbol_names.symbol_name[0],
  &_WriteLkMotorSingleRoundPositionControlWithSpeedLimit_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t WriteLkMotorSingleRoundPositionControlWithSpeedLimit_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_WriteLkMotorSingleRoundPositionControlWithSpeedLimit_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__get_type_hash,
  &custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__get_type_description,
  &custom_msgs__msg__WriteLkMotorSingleRoundPositionControlWithSpeedLimit__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace msg

}  // namespace custom_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<custom_msgs::msg::WriteLkMotorSingleRoundPositionControlWithSpeedLimit>()
{
  return &::custom_msgs::msg::rosidl_typesupport_cpp::WriteLkMotorSingleRoundPositionControlWithSpeedLimit_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, custom_msgs, msg, WriteLkMotorSingleRoundPositionControlWithSpeedLimit)() {
  return get_message_type_support_handle<custom_msgs::msg::WriteLkMotorSingleRoundPositionControlWithSpeedLimit>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp
