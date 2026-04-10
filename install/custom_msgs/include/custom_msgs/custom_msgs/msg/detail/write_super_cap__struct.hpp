// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from custom_msgs:msg/WriteSuperCap.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/write_super_cap.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__WRITE_SUPER_CAP__STRUCT_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__WRITE_SUPER_CAP__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__custom_msgs__msg__WriteSuperCap __attribute__((deprecated))
#else
# define DEPRECATED__custom_msgs__msg__WriteSuperCap __declspec(deprecated)
#endif

namespace custom_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct WriteSuperCap_
{
  using Type = WriteSuperCap_<ContainerAllocator>;

  explicit WriteSuperCap_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->cap_enable = 0;
      this->do_charge = 0;
      this->max_charge_power = 0;
      this->allow_charge_power = 0;
    }
  }

  explicit WriteSuperCap_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->cap_enable = 0;
      this->do_charge = 0;
      this->max_charge_power = 0;
      this->allow_charge_power = 0;
    }
  }

  // field types and members
  using _cap_enable_type =
    uint8_t;
  _cap_enable_type cap_enable;
  using _do_charge_type =
    uint8_t;
  _do_charge_type do_charge;
  using _max_charge_power_type =
    uint8_t;
  _max_charge_power_type max_charge_power;
  using _allow_charge_power_type =
    uint8_t;
  _allow_charge_power_type allow_charge_power;

  // setters for named parameter idiom
  Type & set__cap_enable(
    const uint8_t & _arg)
  {
    this->cap_enable = _arg;
    return *this;
  }
  Type & set__do_charge(
    const uint8_t & _arg)
  {
    this->do_charge = _arg;
    return *this;
  }
  Type & set__max_charge_power(
    const uint8_t & _arg)
  {
    this->max_charge_power = _arg;
    return *this;
  }
  Type & set__allow_charge_power(
    const uint8_t & _arg)
  {
    this->allow_charge_power = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    custom_msgs::msg::WriteSuperCap_<ContainerAllocator> *;
  using ConstRawPtr =
    const custom_msgs::msg::WriteSuperCap_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<custom_msgs::msg::WriteSuperCap_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<custom_msgs::msg::WriteSuperCap_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::WriteSuperCap_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::WriteSuperCap_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::WriteSuperCap_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::WriteSuperCap_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<custom_msgs::msg::WriteSuperCap_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<custom_msgs::msg::WriteSuperCap_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__custom_msgs__msg__WriteSuperCap
    std::shared_ptr<custom_msgs::msg::WriteSuperCap_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__custom_msgs__msg__WriteSuperCap
    std::shared_ptr<custom_msgs::msg::WriteSuperCap_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const WriteSuperCap_ & other) const
  {
    if (this->cap_enable != other.cap_enable) {
      return false;
    }
    if (this->do_charge != other.do_charge) {
      return false;
    }
    if (this->max_charge_power != other.max_charge_power) {
      return false;
    }
    if (this->allow_charge_power != other.allow_charge_power) {
      return false;
    }
    return true;
  }
  bool operator!=(const WriteSuperCap_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct WriteSuperCap_

// alias to use template instance with default allocator
using WriteSuperCap =
  custom_msgs::msg::WriteSuperCap_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__WRITE_SUPER_CAP__STRUCT_HPP_
