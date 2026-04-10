// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from custom_msgs:msg/WriteLkMotorBroadcastCurrentControl.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "custom_msgs/msg/detail/write_lk_motor_broadcast_current_control__functions.h"
#include "custom_msgs/msg/detail/write_lk_motor_broadcast_current_control__struct.hpp"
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

void WriteLkMotorBroadcastCurrentControl_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) custom_msgs::msg::WriteLkMotorBroadcastCurrentControl(_init);
}

void WriteLkMotorBroadcastCurrentControl_fini_function(void * message_memory)
{
  auto typed_message = static_cast<custom_msgs::msg::WriteLkMotorBroadcastCurrentControl *>(message_memory);
  typed_message->~WriteLkMotorBroadcastCurrentControl();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember WriteLkMotorBroadcastCurrentControl_message_member_array[4] = {
  {
    "motor1_cmd",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msgs::msg::WriteLkMotorBroadcastCurrentControl, motor1_cmd),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "motor2_cmd",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msgs::msg::WriteLkMotorBroadcastCurrentControl, motor2_cmd),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "motor3_cmd",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msgs::msg::WriteLkMotorBroadcastCurrentControl, motor3_cmd),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "motor4_cmd",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(custom_msgs::msg::WriteLkMotorBroadcastCurrentControl, motor4_cmd),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers WriteLkMotorBroadcastCurrentControl_message_members = {
  "custom_msgs::msg",  // message namespace
  "WriteLkMotorBroadcastCurrentControl",  // message name
  4,  // number of fields
  sizeof(custom_msgs::msg::WriteLkMotorBroadcastCurrentControl),
  false,  // has_any_key_member_
  WriteLkMotorBroadcastCurrentControl_message_member_array,  // message members
  WriteLkMotorBroadcastCurrentControl_init_function,  // function to initialize message memory (memory has to be allocated)
  WriteLkMotorBroadcastCurrentControl_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t WriteLkMotorBroadcastCurrentControl_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &WriteLkMotorBroadcastCurrentControl_message_members,
  get_message_typesupport_handle_function,
  &custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__get_type_hash,
  &custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__get_type_description,
  &custom_msgs__msg__WriteLkMotorBroadcastCurrentControl__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace custom_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<custom_msgs::msg::WriteLkMotorBroadcastCurrentControl>()
{
  return &::custom_msgs::msg::rosidl_typesupport_introspection_cpp::WriteLkMotorBroadcastCurrentControl_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, custom_msgs, msg, WriteLkMotorBroadcastCurrentControl)() {
  return &::custom_msgs::msg::rosidl_typesupport_introspection_cpp::WriteLkMotorBroadcastCurrentControl_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
