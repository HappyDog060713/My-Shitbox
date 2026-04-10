// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from custom_msgs:msg/WriteLkMotorTorqueControl.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "custom_msgs/msg/detail/write_lk_motor_torque_control__functions.h"
#include "custom_msgs/msg/detail/write_lk_motor_torque_control__struct.hpp"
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

void WriteLkMotorTorqueControl_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) custom_msgs::msg::WriteLkMotorTorqueControl(_init);
}

void WriteLkMotorTorqueControl_fini_function(void * message_memory)
{
  auto typed_message = static_cast<custom_msgs::msg::WriteLkMotorTorqueControl *>(message_memory);
  typed_message->~WriteLkMotorTorqueControl();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember WriteLkMotorTorqueControl_message_member_array[2] = {
  {
    "enable",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msgs::msg::WriteLkMotorTorqueControl, enable),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "torque",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msgs::msg::WriteLkMotorTorqueControl, torque),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers WriteLkMotorTorqueControl_message_members = {
  "custom_msgs::msg",  // message namespace
  "WriteLkMotorTorqueControl",  // message name
  2,  // number of fields
  sizeof(custom_msgs::msg::WriteLkMotorTorqueControl),
  false,  // has_any_key_member_
  WriteLkMotorTorqueControl_message_member_array,  // message members
  WriteLkMotorTorqueControl_init_function,  // function to initialize message memory (memory has to be allocated)
  WriteLkMotorTorqueControl_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t WriteLkMotorTorqueControl_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &WriteLkMotorTorqueControl_message_members,
  get_message_typesupport_handle_function,
  &custom_msgs__msg__WriteLkMotorTorqueControl__get_type_hash,
  &custom_msgs__msg__WriteLkMotorTorqueControl__get_type_description,
  &custom_msgs__msg__WriteLkMotorTorqueControl__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace custom_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<custom_msgs::msg::WriteLkMotorTorqueControl>()
{
  return &::custom_msgs::msg::rosidl_typesupport_introspection_cpp::WriteLkMotorTorqueControl_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, custom_msgs, msg, WriteLkMotorTorqueControl)() {
  return &::custom_msgs::msg::rosidl_typesupport_introspection_cpp::WriteLkMotorTorqueControl_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
