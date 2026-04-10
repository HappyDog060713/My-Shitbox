// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from custom_msgs:msg/ReadADC.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_adc.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_ADC__STRUCT_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__READ_ADC__STRUCT_HPP_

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
# define DEPRECATED__custom_msgs__msg__ReadADC __attribute__((deprecated))
#else
# define DEPRECATED__custom_msgs__msg__ReadADC __declspec(deprecated)
#endif

namespace custom_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ReadADC_
{
  using Type = ReadADC_<ContainerAllocator>;

  explicit ReadADC_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->channel1 = 0.0f;
      this->channel2 = 0.0f;
    }
  }

  explicit ReadADC_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->channel1 = 0.0f;
      this->channel2 = 0.0f;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _channel1_type =
    float;
  _channel1_type channel1;
  using _channel2_type =
    float;
  _channel2_type channel2;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__channel1(
    const float & _arg)
  {
    this->channel1 = _arg;
    return *this;
  }
  Type & set__channel2(
    const float & _arg)
  {
    this->channel2 = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    custom_msgs::msg::ReadADC_<ContainerAllocator> *;
  using ConstRawPtr =
    const custom_msgs::msg::ReadADC_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<custom_msgs::msg::ReadADC_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<custom_msgs::msg::ReadADC_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::ReadADC_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::ReadADC_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::ReadADC_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::ReadADC_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<custom_msgs::msg::ReadADC_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<custom_msgs::msg::ReadADC_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__custom_msgs__msg__ReadADC
    std::shared_ptr<custom_msgs::msg::ReadADC_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__custom_msgs__msg__ReadADC
    std::shared_ptr<custom_msgs::msg::ReadADC_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ReadADC_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->channel1 != other.channel1) {
      return false;
    }
    if (this->channel2 != other.channel2) {
      return false;
    }
    return true;
  }
  bool operator!=(const ReadADC_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ReadADC_

// alias to use template instance with default allocator
using ReadADC =
  custom_msgs::msg::ReadADC_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_ADC__STRUCT_HPP_
