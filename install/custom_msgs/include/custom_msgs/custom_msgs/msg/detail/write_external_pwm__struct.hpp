// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from custom_msgs:msg/WriteExternalPWM.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_external_pwm.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_EXTERNAL_PWM__STRUCT_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_EXTERNAL_PWM__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__custom_msgs__msg__WriteExternalPWM __attribute__((deprecated))
#else
# define DEPRECATED__custom_msgs__msg__WriteExternalPWM __declspec(deprecated)
#endif

namespace custom_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct WriteExternalPWM_
{
  using Type = WriteExternalPWM_<ContainerAllocator>;

  explicit WriteExternalPWM_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
  }

  explicit WriteExternalPWM_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
    (void)_alloc;
  }

  // field types and members
  using _channels_type =
    std::vector<uint16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint16_t>>;
  _channels_type channels;

  // setters for named parameter idiom
  Type & set__channels(
    const std::vector<uint16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint16_t>> & _arg)
  {
    this->channels = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    custom_msgs::msg::WriteExternalPWM_<ContainerAllocator> *;
  using ConstRawPtr =
    const custom_msgs::msg::WriteExternalPWM_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<custom_msgs::msg::WriteExternalPWM_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<custom_msgs::msg::WriteExternalPWM_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::WriteExternalPWM_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::WriteExternalPWM_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::WriteExternalPWM_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::WriteExternalPWM_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<custom_msgs::msg::WriteExternalPWM_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<custom_msgs::msg::WriteExternalPWM_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__custom_msgs__msg__WriteExternalPWM
    std::shared_ptr<custom_msgs::msg::WriteExternalPWM_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__custom_msgs__msg__WriteExternalPWM
    std::shared_ptr<custom_msgs::msg::WriteExternalPWM_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const WriteExternalPWM_ & other) const
  {
    if (this->channels != other.channels) {
      return false;
    }
    return true;
  }
  bool operator!=(const WriteExternalPWM_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct WriteExternalPWM_

// alias to use template instance with default allocator
using WriteExternalPWM =
  custom_msgs::msg::WriteExternalPWM_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_EXTERNAL_PWM__STRUCT_HPP_
