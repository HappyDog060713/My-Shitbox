// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from custom_msgs:msg/ReadLkMotor.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_lk_motor.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_LK_MOTOR__STRUCT_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__READ_LK_MOTOR__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__custom_msgs__msg__ReadLkMotor __attribute__((deprecated))
#else
# define DEPRECATED__custom_msgs__msg__ReadLkMotor __declspec(deprecated)
#endif

namespace custom_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ReadLkMotor_
{
  using Type = ReadLkMotor_<ContainerAllocator>;

  explicit ReadLkMotor_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->online = 0;
      this->enabled = 0;
      this->current = 0;
      this->speed = 0;
      this->encoder = 0;
      this->temperature = 0;
    }
  }

  explicit ReadLkMotor_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->online = 0;
      this->enabled = 0;
      this->current = 0;
      this->speed = 0;
      this->encoder = 0;
      this->temperature = 0;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _online_type =
    uint8_t;
  _online_type online;
  using _enabled_type =
    uint8_t;
  _enabled_type enabled;
  using _current_type =
    int16_t;
  _current_type current;
  using _speed_type =
    int16_t;
  _speed_type speed;
  using _encoder_type =
    uint16_t;
  _encoder_type encoder;
  using _temperature_type =
    uint8_t;
  _temperature_type temperature;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__online(
    const uint8_t & _arg)
  {
    this->online = _arg;
    return *this;
  }
  Type & set__enabled(
    const uint8_t & _arg)
  {
    this->enabled = _arg;
    return *this;
  }
  Type & set__current(
    const int16_t & _arg)
  {
    this->current = _arg;
    return *this;
  }
  Type & set__speed(
    const int16_t & _arg)
  {
    this->speed = _arg;
    return *this;
  }
  Type & set__encoder(
    const uint16_t & _arg)
  {
    this->encoder = _arg;
    return *this;
  }
  Type & set__temperature(
    const uint8_t & _arg)
  {
    this->temperature = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    custom_msgs::msg::ReadLkMotor_<ContainerAllocator> *;
  using ConstRawPtr =
    const custom_msgs::msg::ReadLkMotor_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<custom_msgs::msg::ReadLkMotor_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<custom_msgs::msg::ReadLkMotor_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::ReadLkMotor_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::ReadLkMotor_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::ReadLkMotor_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::ReadLkMotor_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<custom_msgs::msg::ReadLkMotor_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<custom_msgs::msg::ReadLkMotor_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__custom_msgs__msg__ReadLkMotor
    std::shared_ptr<custom_msgs::msg::ReadLkMotor_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__custom_msgs__msg__ReadLkMotor
    std::shared_ptr<custom_msgs::msg::ReadLkMotor_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ReadLkMotor_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->online != other.online) {
      return false;
    }
    if (this->enabled != other.enabled) {
      return false;
    }
    if (this->current != other.current) {
      return false;
    }
    if (this->speed != other.speed) {
      return false;
    }
    if (this->encoder != other.encoder) {
      return false;
    }
    if (this->temperature != other.temperature) {
      return false;
    }
    return true;
  }
  bool operator!=(const ReadLkMotor_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ReadLkMotor_

// alias to use template instance with default allocator
using ReadLkMotor =
  custom_msgs::msg::ReadLkMotor_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_LK_MOTOR__STRUCT_HPP_
