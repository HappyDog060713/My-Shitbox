// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from custom_msgs:msg/ReadLkMotorMulti.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_lk_motor_multi.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_LK_MOTOR_MULTI__STRUCT_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__READ_LK_MOTOR_MULTI__STRUCT_HPP_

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
# define DEPRECATED__custom_msgs__msg__ReadLkMotorMulti __attribute__((deprecated))
#else
# define DEPRECATED__custom_msgs__msg__ReadLkMotorMulti __declspec(deprecated)
#endif

namespace custom_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ReadLkMotorMulti_
{
  using Type = ReadLkMotorMulti_<ContainerAllocator>;

  explicit ReadLkMotorMulti_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->motor1_online = 0;
      this->motor1_current = 0;
      this->motor1_speed = 0;
      this->motor1_encoder = 0;
      this->motor1_temperature = 0;
      this->motor2_online = 0;
      this->motor2_current = 0;
      this->motor2_speed = 0;
      this->motor2_encoder = 0;
      this->motor2_temperature = 0;
      this->motor3_online = 0;
      this->motor3_current = 0;
      this->motor3_speed = 0;
      this->motor3_encoder = 0;
      this->motor3_temperature = 0;
      this->motor4_online = 0;
      this->motor4_current = 0;
      this->motor4_speed = 0;
      this->motor4_encoder = 0;
      this->motor4_temperature = 0;
    }
  }

  explicit ReadLkMotorMulti_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->motor1_online = 0;
      this->motor1_current = 0;
      this->motor1_speed = 0;
      this->motor1_encoder = 0;
      this->motor1_temperature = 0;
      this->motor2_online = 0;
      this->motor2_current = 0;
      this->motor2_speed = 0;
      this->motor2_encoder = 0;
      this->motor2_temperature = 0;
      this->motor3_online = 0;
      this->motor3_current = 0;
      this->motor3_speed = 0;
      this->motor3_encoder = 0;
      this->motor3_temperature = 0;
      this->motor4_online = 0;
      this->motor4_current = 0;
      this->motor4_speed = 0;
      this->motor4_encoder = 0;
      this->motor4_temperature = 0;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _motor1_online_type =
    uint8_t;
  _motor1_online_type motor1_online;
  using _motor1_current_type =
    int16_t;
  _motor1_current_type motor1_current;
  using _motor1_speed_type =
    int16_t;
  _motor1_speed_type motor1_speed;
  using _motor1_encoder_type =
    uint16_t;
  _motor1_encoder_type motor1_encoder;
  using _motor1_temperature_type =
    uint8_t;
  _motor1_temperature_type motor1_temperature;
  using _motor2_online_type =
    uint8_t;
  _motor2_online_type motor2_online;
  using _motor2_current_type =
    int16_t;
  _motor2_current_type motor2_current;
  using _motor2_speed_type =
    int16_t;
  _motor2_speed_type motor2_speed;
  using _motor2_encoder_type =
    uint16_t;
  _motor2_encoder_type motor2_encoder;
  using _motor2_temperature_type =
    uint8_t;
  _motor2_temperature_type motor2_temperature;
  using _motor3_online_type =
    uint8_t;
  _motor3_online_type motor3_online;
  using _motor3_current_type =
    int16_t;
  _motor3_current_type motor3_current;
  using _motor3_speed_type =
    int16_t;
  _motor3_speed_type motor3_speed;
  using _motor3_encoder_type =
    uint16_t;
  _motor3_encoder_type motor3_encoder;
  using _motor3_temperature_type =
    uint8_t;
  _motor3_temperature_type motor3_temperature;
  using _motor4_online_type =
    uint8_t;
  _motor4_online_type motor4_online;
  using _motor4_current_type =
    int16_t;
  _motor4_current_type motor4_current;
  using _motor4_speed_type =
    int16_t;
  _motor4_speed_type motor4_speed;
  using _motor4_encoder_type =
    uint16_t;
  _motor4_encoder_type motor4_encoder;
  using _motor4_temperature_type =
    uint8_t;
  _motor4_temperature_type motor4_temperature;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__motor1_online(
    const uint8_t & _arg)
  {
    this->motor1_online = _arg;
    return *this;
  }
  Type & set__motor1_current(
    const int16_t & _arg)
  {
    this->motor1_current = _arg;
    return *this;
  }
  Type & set__motor1_speed(
    const int16_t & _arg)
  {
    this->motor1_speed = _arg;
    return *this;
  }
  Type & set__motor1_encoder(
    const uint16_t & _arg)
  {
    this->motor1_encoder = _arg;
    return *this;
  }
  Type & set__motor1_temperature(
    const uint8_t & _arg)
  {
    this->motor1_temperature = _arg;
    return *this;
  }
  Type & set__motor2_online(
    const uint8_t & _arg)
  {
    this->motor2_online = _arg;
    return *this;
  }
  Type & set__motor2_current(
    const int16_t & _arg)
  {
    this->motor2_current = _arg;
    return *this;
  }
  Type & set__motor2_speed(
    const int16_t & _arg)
  {
    this->motor2_speed = _arg;
    return *this;
  }
  Type & set__motor2_encoder(
    const uint16_t & _arg)
  {
    this->motor2_encoder = _arg;
    return *this;
  }
  Type & set__motor2_temperature(
    const uint8_t & _arg)
  {
    this->motor2_temperature = _arg;
    return *this;
  }
  Type & set__motor3_online(
    const uint8_t & _arg)
  {
    this->motor3_online = _arg;
    return *this;
  }
  Type & set__motor3_current(
    const int16_t & _arg)
  {
    this->motor3_current = _arg;
    return *this;
  }
  Type & set__motor3_speed(
    const int16_t & _arg)
  {
    this->motor3_speed = _arg;
    return *this;
  }
  Type & set__motor3_encoder(
    const uint16_t & _arg)
  {
    this->motor3_encoder = _arg;
    return *this;
  }
  Type & set__motor3_temperature(
    const uint8_t & _arg)
  {
    this->motor3_temperature = _arg;
    return *this;
  }
  Type & set__motor4_online(
    const uint8_t & _arg)
  {
    this->motor4_online = _arg;
    return *this;
  }
  Type & set__motor4_current(
    const int16_t & _arg)
  {
    this->motor4_current = _arg;
    return *this;
  }
  Type & set__motor4_speed(
    const int16_t & _arg)
  {
    this->motor4_speed = _arg;
    return *this;
  }
  Type & set__motor4_encoder(
    const uint16_t & _arg)
  {
    this->motor4_encoder = _arg;
    return *this;
  }
  Type & set__motor4_temperature(
    const uint8_t & _arg)
  {
    this->motor4_temperature = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    custom_msgs::msg::ReadLkMotorMulti_<ContainerAllocator> *;
  using ConstRawPtr =
    const custom_msgs::msg::ReadLkMotorMulti_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<custom_msgs::msg::ReadLkMotorMulti_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<custom_msgs::msg::ReadLkMotorMulti_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::ReadLkMotorMulti_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::ReadLkMotorMulti_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::ReadLkMotorMulti_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::ReadLkMotorMulti_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<custom_msgs::msg::ReadLkMotorMulti_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<custom_msgs::msg::ReadLkMotorMulti_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__custom_msgs__msg__ReadLkMotorMulti
    std::shared_ptr<custom_msgs::msg::ReadLkMotorMulti_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__custom_msgs__msg__ReadLkMotorMulti
    std::shared_ptr<custom_msgs::msg::ReadLkMotorMulti_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ReadLkMotorMulti_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->motor1_online != other.motor1_online) {
      return false;
    }
    if (this->motor1_current != other.motor1_current) {
      return false;
    }
    if (this->motor1_speed != other.motor1_speed) {
      return false;
    }
    if (this->motor1_encoder != other.motor1_encoder) {
      return false;
    }
    if (this->motor1_temperature != other.motor1_temperature) {
      return false;
    }
    if (this->motor2_online != other.motor2_online) {
      return false;
    }
    if (this->motor2_current != other.motor2_current) {
      return false;
    }
    if (this->motor2_speed != other.motor2_speed) {
      return false;
    }
    if (this->motor2_encoder != other.motor2_encoder) {
      return false;
    }
    if (this->motor2_temperature != other.motor2_temperature) {
      return false;
    }
    if (this->motor3_online != other.motor3_online) {
      return false;
    }
    if (this->motor3_current != other.motor3_current) {
      return false;
    }
    if (this->motor3_speed != other.motor3_speed) {
      return false;
    }
    if (this->motor3_encoder != other.motor3_encoder) {
      return false;
    }
    if (this->motor3_temperature != other.motor3_temperature) {
      return false;
    }
    if (this->motor4_online != other.motor4_online) {
      return false;
    }
    if (this->motor4_current != other.motor4_current) {
      return false;
    }
    if (this->motor4_speed != other.motor4_speed) {
      return false;
    }
    if (this->motor4_encoder != other.motor4_encoder) {
      return false;
    }
    if (this->motor4_temperature != other.motor4_temperature) {
      return false;
    }
    return true;
  }
  bool operator!=(const ReadLkMotorMulti_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ReadLkMotorMulti_

// alias to use template instance with default allocator
using ReadLkMotorMulti =
  custom_msgs::msg::ReadLkMotorMulti_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_LK_MOTOR_MULTI__STRUCT_HPP_
