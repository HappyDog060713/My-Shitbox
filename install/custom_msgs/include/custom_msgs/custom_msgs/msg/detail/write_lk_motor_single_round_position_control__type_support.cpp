// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from custom_msgs:msg/WriteLkMotorSingleRoundPositionControl.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "custom_msgs/msg/detail/write_lk_motor_single_round_position_control__functions.h"
#include "custom_msgs/msg/detail/write_lk_motor_single_round_position_control__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace custom_msgs
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void WriteLkMotorSingleRoundPositionControl_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) custom_msgs::msg::WriteLkMotorSingleRoundPositionControl(_init);
}

void WriteLkMotorSingleRoundPositionControl_fini_function(void * message_memory)
{
  auto typed_message = static_cast<custom_msgs::msg::WriteLkMotorSingleRoundPositionControl *>(message_memory);
  typed_message->~WriteLkMotorSingleRoundPositionControl();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember WriteLkMotorSingleRoundPositionControl_message_member_array[3] = {
  {
    "enable",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msgs::msg::WriteLkMotorSingleRoundPositionControl, enable),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "direction",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msgs::msg::WriteLkMotorSingleRoundPositionControl, direction),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "angle",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msgs::msg::WriteLkMotorSingleRoundPositionControl, angle),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers WriteLkMotorSingleRoundPositionControl_message_members = {
  "custom_msgs::msg",  // message namespace
  "WriteLkMotorSingleRoundPositionControl",  // message name
  3,  // number of fields
  sizeof(custom_msgs::msg::WriteLkMotorSingleRoundPositionControl),
  false,  // has_any_key_member_
  WriteLkMotorSingleRoundPositionControl_message_member_array,  // message members
  WriteLkMotorSingleRoundPositionControl_init_function,  // function to initialize message memory (memory has to be allocated)
  WriteLkMotorSingleRoundPositionControl_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t WriteLkMotorSingleRoundPositionControl_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &WriteLkMotorSingleRoundPositionControl_message_members,
  get_message_typesupport_handle_function,
  &custom_msgs__msg__WriteLkMotorSingleRoundPositionControl__get_type_hash,
  &custom_msgs__msg__WriteLkMotorSingleRoundPositionControl__get_type_description,
  &custom_msgs__msg__WriteLkMotorSingleRoundPositionControl__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace custom_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<custom_msgs::msg::WriteLkMotorSingleRoundPositionControl>()
{
  return &::custom_msgs::msg::rosidl_typesupport_introspection_cpp::WriteLkMotorSingleRoundPositionControl_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, custom_msgs, msg, WriteLkMotorSingleRoundPositionControl)() {
  return &::custom_msgs::msg::rosidl_typesupport_introspection_cpp::WriteLkMotorSingleRoundPositionControl_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
