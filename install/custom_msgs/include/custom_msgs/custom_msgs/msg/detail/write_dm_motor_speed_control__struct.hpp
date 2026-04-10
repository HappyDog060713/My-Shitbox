// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from custom_msgs:msg/WriteDmMotorSpeedControl.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_dm_motor_speed_control.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_DM_MOTOR_SPEED_CONTROL__STRUCT_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_DM_MOTOR_SPEED_CONTROL__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__custom_msgs__msg__WriteDmMotorSpeedControl __attribute__((deprecated))
#else
# define DEPRECATED__custom_msgs__msg__WriteDmMotorSpeedControl __declspec(deprecated)
#endif

namespace custom_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct WriteDmMotorSpeedControl_
{
  using Type = WriteDmMotorSpeedControl_<ContainerAllocator>;

  explicit WriteDmMotorSpeedControl_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->enable = 0;
      this->speed = 0.0f;
    }
  }

  explicit WriteDmMotorSpeedControl_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->enable = 0;
      this->speed = 0.0f;
    }
  }

  // field types and members
  using _enable_type =
    uint8_t;
  _enable_type enable;
  using _speed_type =
    float;
  _speed_type speed;

  // setters for named parameter idiom
  Type & set__enable(
    const uint8_t & _arg)
  {
    this->enable = _arg;
    return *this;
  }
  Type & set__speed(
    const float & _arg)
  {
    this->speed = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    custom_msgs::msg::WriteDmMotorSpeedControl_<ContainerAllocator> *;
  using ConstRawPtr =
    const custom_msgs::msg::WriteDmMotorSpeedControl_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<custom_msgs::msg::WriteDmMotorSpeedControl_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<custom_msgs::msg::WriteDmMotorSpeedControl_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::WriteDmMotorSpeedControl_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::WriteDmMotorSpeedControl_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::WriteDmMotorSpeedControl_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::WriteDmMotorSpeedControl_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<custom_msgs::msg::WriteDmMotorSpeedControl_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<custom_msgs::msg::WriteDmMotorSpeedControl_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__custom_msgs__msg__WriteDmMotorSpeedControl
    std::shared_ptr<custom_msgs::msg::WriteDmMotorSpeedControl_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__custom_msgs__msg__WriteDmMotorSpeedControl
    std::shared_ptr<custom_msgs::msg::WriteDmMotorSpeedControl_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const WriteDmMotorSpeedControl_ & other) const
  {
    if (this->enable != other.enable) {
      return false;
    }
    if (this->speed != other.speed) {
      return false;
    }
    return true;
  }
  bool operator!=(const WriteDmMotorSpeedControl_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct WriteDmMotorSpeedControl_

// alias to use template instance with default allocator
using WriteDmMotorSpeedControl =
  custom_msgs::msg::WriteDmMotorSpeedControl_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_DM_MOTOR_SPEED_CONTROL__STRUCT_HPP_
