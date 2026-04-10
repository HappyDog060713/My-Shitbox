// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from custom_msgs:msg/WriteOnBoardPWM.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_on_board_pwm.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_ON_BOARD_PWM__STRUCT_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_ON_BOARD_PWM__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__custom_msgs__msg__WriteOnBoardPWM __attribute__((deprecated))
#else
# define DEPRECATED__custom_msgs__msg__WriteOnBoardPWM __declspec(deprecated)
#endif

namespace custom_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct WriteOnBoardPWM_
{
  using Type = WriteOnBoardPWM_<ContainerAllocator>;

  explicit WriteOnBoardPWM_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->channel1 = 0;
      this->channel2 = 0;
      this->channel3 = 0;
      this->channel4 = 0;
    }
  }

  explicit WriteOnBoardPWM_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->channel1 = 0;
      this->channel2 = 0;
      this->channel3 = 0;
      this->channel4 = 0;
    }
  }

  // field types and members
  using _channel1_type =
    uint16_t;
  _channel1_type channel1;
  using _channel2_type =
    uint16_t;
  _channel2_type channel2;
  using _channel3_type =
    uint16_t;
  _channel3_type channel3;
  using _channel4_type =
    uint16_t;
  _channel4_type channel4;

  // setters for named parameter idiom
  Type & set__channel1(
    const uint16_t & _arg)
  {
    this->channel1 = _arg;
    return *this;
  }
  Type & set__channel2(
    const uint16_t & _arg)
  {
    this->channel2 = _arg;
    return *this;
  }
  Type & set__channel3(
    const uint16_t & _arg)
  {
    this->channel3 = _arg;
    return *this;
  }
  Type & set__channel4(
    const uint16_t & _arg)
  {
    this->channel4 = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    custom_msgs::msg::WriteOnBoardPWM_<ContainerAllocator> *;
  using ConstRawPtr =
    const custom_msgs::msg::WriteOnBoardPWM_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<custom_msgs::msg::WriteOnBoardPWM_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<custom_msgs::msg::WriteOnBoardPWM_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::WriteOnBoardPWM_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::WriteOnBoardPWM_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::WriteOnBoardPWM_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::WriteOnBoardPWM_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<custom_msgs::msg::WriteOnBoardPWM_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<custom_msgs::msg::WriteOnBoardPWM_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__custom_msgs__msg__WriteOnBoardPWM
    std::shared_ptr<custom_msgs::msg::WriteOnBoardPWM_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__custom_msgs__msg__WriteOnBoardPWM
    std::shared_ptr<custom_msgs::msg::WriteOnBoardPWM_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const WriteOnBoardPWM_ & other) const
  {
    if (this->channel1 != other.channel1) {
      return false;
    }
    if (this->channel2 != other.channel2) {
      return false;
    }
    if (this->channel3 != other.channel3) {
      return false;
    }
    if (this->channel4 != other.channel4) {
      return false;
    }
    return true;
  }
  bool operator!=(const WriteOnBoardPWM_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct WriteOnBoardPWM_

// alias to use template instance with default allocator
using WriteOnBoardPWM =
  custom_msgs::msg::WriteOnBoardPWM_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_ON_BOARD_PWM__STRUCT_HPP_
