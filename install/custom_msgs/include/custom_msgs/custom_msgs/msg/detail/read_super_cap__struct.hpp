// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from custom_msgs:msg/ReadSuperCap.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_super_cap.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_SUPER_CAP__STRUCT_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__READ_SUPER_CAP__STRUCT_HPP_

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
# define DEPRECATED__custom_msgs__msg__ReadSuperCap __attribute__((deprecated))
#else
# define DEPRECATED__custom_msgs__msg__ReadSuperCap __declspec(deprecated)
#endif

namespace custom_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ReadSuperCap_
{
  using Type = ReadSuperCap_<ContainerAllocator>;

  explicit ReadSuperCap_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->online = 0;
      this->cap_valid = 0;
      this->cap_status = 0;
      this->cap_remain_percentage = 0;
      this->chassis_power = 0;
      this->battery_voltage = 0;
      this->chassis_only_power = 0;
    }
  }

  explicit ReadSuperCap_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->online = 0;
      this->cap_valid = 0;
      this->cap_status = 0;
      this->cap_remain_percentage = 0;
      this->chassis_power = 0;
      this->battery_voltage = 0;
      this->chassis_only_power = 0;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _online_type =
    uint8_t;
  _online_type online;
  using _cap_valid_type =
    uint8_t;
  _cap_valid_type cap_valid;
  using _cap_status_type =
    uint8_t;
  _cap_status_type cap_status;
  using _cap_remain_percentage_type =
    uint8_t;
  _cap_remain_percentage_type cap_remain_percentage;
  using _chassis_power_type =
    uint8_t;
  _chassis_power_type chassis_power;
  using _battery_voltage_type =
    uint8_t;
  _battery_voltage_type battery_voltage;
  using _chassis_only_power_type =
    uint8_t;
  _chassis_only_power_type chassis_only_power;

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
  Type & set__cap_valid(
    const uint8_t & _arg)
  {
    this->cap_valid = _arg;
    return *this;
  }
  Type & set__cap_status(
    const uint8_t & _arg)
  {
    this->cap_status = _arg;
    return *this;
  }
  Type & set__cap_remain_percentage(
    const uint8_t & _arg)
  {
    this->cap_remain_percentage = _arg;
    return *this;
  }
  Type & set__chassis_power(
    const uint8_t & _arg)
  {
    this->chassis_power = _arg;
    return *this;
  }
  Type & set__battery_voltage(
    const uint8_t & _arg)
  {
    this->battery_voltage = _arg;
    return *this;
  }
  Type & set__chassis_only_power(
    const uint8_t & _arg)
  {
    this->chassis_only_power = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    custom_msgs::msg::ReadSuperCap_<ContainerAllocator> *;
  using ConstRawPtr =
    const custom_msgs::msg::ReadSuperCap_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<custom_msgs::msg::ReadSuperCap_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<custom_msgs::msg::ReadSuperCap_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::ReadSuperCap_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::ReadSuperCap_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::ReadSuperCap_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::ReadSuperCap_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<custom_msgs::msg::ReadSuperCap_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<custom_msgs::msg::ReadSuperCap_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__custom_msgs__msg__ReadSuperCap
    std::shared_ptr<custom_msgs::msg::ReadSuperCap_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__custom_msgs__msg__ReadSuperCap
    std::shared_ptr<custom_msgs::msg::ReadSuperCap_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ReadSuperCap_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->online != other.online) {
      return false;
    }
    if (this->cap_valid != other.cap_valid) {
      return false;
    }
    if (this->cap_status != other.cap_status) {
      return false;
    }
    if (this->cap_remain_percentage != other.cap_remain_percentage) {
      return false;
    }
    if (this->chassis_power != other.chassis_power) {
      return false;
    }
    if (this->battery_voltage != other.battery_voltage) {
      return false;
    }
    if (this->chassis_only_power != other.chassis_only_power) {
      return false;
    }
    return true;
  }
  bool operator!=(const ReadSuperCap_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ReadSuperCap_

// alias to use template instance with default allocator
using ReadSuperCap =
  custom_msgs::msg::ReadSuperCap_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_SUPER_CAP__STRUCT_HPP_
