// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from custom_msgs:msg/WriteLkMotorMultiRoundPositionControlWithSpeedLimit.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_lk_motor_multi_round_position_control_with_speed_limit.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_MULTI_ROUND_POSITION_CONTROL_WITH_SPEED_LIMIT__STRUCT_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_MULTI_ROUND_POSITION_CONTROL_WITH_SPEED_LIMIT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit __attribute__((deprecated))
#else
# define DEPRECATED__custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit __declspec(deprecated)
#endif

namespace custom_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct WriteLkMotorMultiRoundPositionControlWithSpeedLimit_
{
  using Type = WriteLkMotorMultiRoundPositionControlWithSpeedLimit_<ContainerAllocator>;

  explicit WriteLkMotorMultiRoundPositionControlWithSpeedLimit_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->enable = 0;
      this->speed_limit = 0;
      this->angle = 0l;
    }
  }

  explicit WriteLkMotorMultiRoundPositionControlWithSpeedLimit_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->enable = 0;
      this->speed_limit = 0;
      this->angle = 0l;
    }
  }

  // field types and members
  using _enable_type =
    uint8_t;
  _enable_type enable;
  using _speed_limit_type =
    int16_t;
  _speed_limit_type speed_limit;
  using _angle_type =
    int32_t;
  _angle_type angle;

  // setters for named parameter idiom
  Type & set__enable(
    const uint8_t & _arg)
  {
    this->enable = _arg;
    return *this;
  }
  Type & set__speed_limit(
    const int16_t & _arg)
  {
    this->speed_limit = _arg;
    return *this;
  }
  Type & set__angle(
    const int32_t & _arg)
  {
    this->angle = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    custom_msgs::msg::WriteLkMotorMultiRoundPositionControlWithSpeedLimit_<ContainerAllocator> *;
  using ConstRawPtr =
    const custom_msgs::msg::WriteLkMotorMultiRoundPositionControlWithSpeedLimit_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<custom_msgs::msg::WriteLkMotorMultiRoundPositionControlWithSpeedLimit_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<custom_msgs::msg::WriteLkMotorMultiRoundPositionControlWithSpeedLimit_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::WriteLkMotorMultiRoundPositionControlWithSpeedLimit_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::WriteLkMotorMultiRoundPositionControlWithSpeedLimit_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::WriteLkMotorMultiRoundPositionControlWithSpeedLimit_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::WriteLkMotorMultiRoundPositionControlWithSpeedLimit_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<custom_msgs::msg::WriteLkMotorMultiRoundPositionControlWithSpeedLimit_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<custom_msgs::msg::WriteLkMotorMultiRoundPositionControlWithSpeedLimit_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit
    std::shared_ptr<custom_msgs::msg::WriteLkMotorMultiRoundPositionControlWithSpeedLimit_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__custom_msgs__msg__WriteLkMotorMultiRoundPositionControlWithSpeedLimit
    std::shared_ptr<custom_msgs::msg::WriteLkMotorMultiRoundPositionControlWithSpeedLimit_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const WriteLkMotorMultiRoundPositionControlWithSpeedLimit_ & other) const
  {
    if (this->enable != other.enable) {
      return false;
    }
    if (this->speed_limit != other.speed_limit) {
      return false;
    }
    if (this->angle != other.angle) {
      return false;
    }
    return true;
  }
  bool operator!=(const WriteLkMotorMultiRoundPositionControlWithSpeedLimit_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct WriteLkMotorMultiRoundPositionControlWithSpeedLimit_

// alias to use template instance with default allocator
using WriteLkMotorMultiRoundPositionControlWithSpeedLimit =
  custom_msgs::msg::WriteLkMotorMultiRoundPositionControlWithSpeedLimit_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_LK_MOTOR_MULTI_ROUND_POSITION_CONTROL_WITH_SPEED_LIMIT__STRUCT_HPP_
