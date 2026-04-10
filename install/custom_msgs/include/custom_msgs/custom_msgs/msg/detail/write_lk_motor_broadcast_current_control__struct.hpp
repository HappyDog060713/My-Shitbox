// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from custom_msgs:msg/WriteLkMotorBroadcastCurrentControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_lk_motor_broadcast_current_control.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_BROADCAST_CURRENT_CONTROL__STRUCT_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_BROADCAST_CURRENT_CONTROL__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__custom_msgs__msg__WriteLkMotorBroadcastCurrentControl __attribute__((deprecated))
#else
# define DEPRECATED__custom_msgs__msg__WriteLkMotorBroadcastCurrentControl __declspec(deprecated)
#endif

namespace custom_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct WriteLkMotorBroadcastCurrentControl_
{
  using Type = WriteLkMotorBroadcastCurrentControl_<ContainerAllocator>;

  explicit WriteLkMotorBroadcastCurrentControl_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->motor1_cmd = 0;
      this->motor2_cmd = 0;
      this->motor3_cmd = 0;
      this->motor4_cmd = 0;
    }
  }

  explicit WriteLkMotorBroadcastCurrentControl_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->motor1_cmd = 0;
      this->motor2_cmd = 0;
      this->motor3_cmd = 0;
      this->motor4_cmd = 0;
    }
  }

  // field types and members
  using _motor1_cmd_type =
    int16_t;
  _motor1_cmd_type motor1_cmd;
  using _motor2_cmd_type =
    int16_t;
  _motor2_cmd_type motor2_cmd;
  using _motor3_cmd_type =
    int16_t;
  _motor3_cmd_type motor3_cmd;
  using _motor4_cmd_type =
    int16_t;
  _motor4_cmd_type motor4_cmd;

  // setters for named parameter idiom
  Type & set__motor1_cmd(
    const int16_t & _arg)
  {
    this->motor1_cmd = _arg;
    return *this;
  }
  Type & set__motor2_cmd(
    const int16_t & _arg)
  {
    this->motor2_cmd = _arg;
    return *this;
  }
  Type & set__motor3_cmd(
    const int16_t & _arg)
  {
    this->motor3_cmd = _arg;
    return *this;
  }
  Type & set__motor4_cmd(
    const int16_t & _arg)
  {
    this->motor4_cmd = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    custom_msgs::msg::WriteLkMotorBroadcastCurrentControl_<ContainerAllocator> *;
  using ConstRawPtr =
    const custom_msgs::msg::WriteLkMotorBroadcastCurrentControl_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<custom_msgs::msg::WriteLkMotorBroadcastCurrentControl_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<custom_msgs::msg::WriteLkMotorBroadcastCurrentControl_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::WriteLkMotorBroadcastCurrentControl_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::WriteLkMotorBroadcastCurrentControl_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::WriteLkMotorBroadcastCurrentControl_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::WriteLkMotorBroadcastCurrentControl_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<custom_msgs::msg::WriteLkMotorBroadcastCurrentControl_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<custom_msgs::msg::WriteLkMotorBroadcastCurrentControl_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__custom_msgs__msg__WriteLkMotorBroadcastCurrentControl
    std::shared_ptr<custom_msgs::msg::WriteLkMotorBroadcastCurrentControl_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__custom_msgs__msg__WriteLkMotorBroadcastCurrentControl
    std::shared_ptr<custom_msgs::msg::WriteLkMotorBroadcastCurrentControl_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const WriteLkMotorBroadcastCurrentControl_ & other) const
  {
    if (this->motor1_cmd != other.motor1_cmd) {
      return false;
    }
    if (this->motor2_cmd != other.motor2_cmd) {
      return false;
    }
    if (this->motor3_cmd != other.motor3_cmd) {
      return false;
    }
    if (this->motor4_cmd != other.motor4_cmd) {
      return false;
    }
    return true;
  }
  bool operator!=(const WriteLkMotorBroadcastCurrentControl_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct WriteLkMotorBroadcastCurrentControl_

// alias to use template instance with default allocator
using WriteLkMotorBroadcastCurrentControl =
  custom_msgs::msg::WriteLkMotorBroadcastCurrentControl_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_BROADCAST_CURRENT_CONTROL__STRUCT_HPP_
