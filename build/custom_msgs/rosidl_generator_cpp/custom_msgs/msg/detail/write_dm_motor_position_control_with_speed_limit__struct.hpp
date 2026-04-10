// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from custom_msgs:msg/WriteDmMotorPositionControlWithSpeedLimit.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_dm_motor_position_control_with_speed_limit.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_DM_MOTOR_POSITION_CONTROL_WITH_SPEED_LIMIT__STRUCT_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_DM_MOTOR_POSITION_CONTROL_WITH_SPEED_LIMIT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__custom_msgs__msg__WriteDmMotorPositionControlWithSpeedLimit __attribute__((deprecated))
#else
# define DEPRECATED__custom_msgs__msg__WriteDmMotorPositionControlWithSpeedLimit __declspec(deprecated)
#endif

namespace custom_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct WriteDmMotorPositionControlWithSpeedLimit_
{
  using Type = WriteDmMotorPositionControlWithSpeedLimit_<ContainerAllocator>;

  explicit WriteDmMotorPositionControlWithSpeedLimit_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->enable = 0;
      this->position = 0.0f;
      this->speed = 0.0f;
    }
  }

  explicit WriteDmMotorPositionControlWithSpeedLimit_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->enable = 0;
      this->position = 0.0f;
      this->speed = 0.0f;
    }
  }

  // field types and members
  using _enable_type =
    uint8_t;
  _enable_type enable;
  using _position_type =
    float;
  _position_type position;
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
  Type & set__position(
    const float & _arg)
  {
    this->position = _arg;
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
    custom_msgs::msg::WriteDmMotorPositionControlWithSpeedLimit_<ContainerAllocator> *;
  using ConstRawPtr =
    const custom_msgs::msg::WriteDmMotorPositionControlWithSpeedLimit_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<custom_msgs::msg::WriteDmMotorPositionControlWithSpeedLimit_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<custom_msgs::msg::WriteDmMotorPositionControlWithSpeedLimit_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::WriteDmMotorPositionControlWithSpeedLimit_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::WriteDmMotorPositionControlWithSpeedLimit_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::WriteDmMotorPositionControlWithSpeedLimit_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::WriteDmMotorPositionControlWithSpeedLimit_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<custom_msgs::msg::WriteDmMotorPositionControlWithSpeedLimit_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<custom_msgs::msg::WriteDmMotorPositionControlWithSpeedLimit_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__custom_msgs__msg__WriteDmMotorPositionControlWithSpeedLimit
    std::shared_ptr<custom_msgs::msg::WriteDmMotorPositionControlWithSpeedLimit_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__custom_msgs__msg__WriteDmMotorPositionControlWithSpeedLimit
    std::shared_ptr<custom_msgs::msg::WriteDmMotorPositionControlWithSpeedLimit_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const WriteDmMotorPositionControlWithSpeedLimit_ & other) const
  {
    if (this->enable != other.enable) {
      return false;
    }
    if (this->position != other.position) {
      return false;
    }
    if (this->speed != other.speed) {
      return false;
    }
    return true;
  }
  bool operator!=(const WriteDmMotorPositionControlWithSpeedLimit_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct WriteDmMotorPositionControlWithSpeedLimit_

// alias to use template instance with default allocator
using WriteDmMotorPositionControlWithSpeedLimit =
  custom_msgs::msg::WriteDmMotorPositionControlWithSpeedLimit_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_DM_MOTOR_POSITION_CONTROL_WITH_SPEED_LIMIT__STRUCT_HPP_
