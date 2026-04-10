// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from custom_msgs:msg/ReadSBUSRC.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "custom_msgs/msg/read_sbusrc.hpp"


#ifndef CUSTOM_MSGS__MSG__DETAIL__READ_SBUSRC__STRUCT_HPP_
#define CUSTOM_MSGS__MSG__DETAIL__READ_SBUSRC__STRUCT_HPP_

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
# define DEPRECATED__custom_msgs__msg__ReadSBUSRC __attribute__((deprecated))
#else
# define DEPRECATED__custom_msgs__msg__ReadSBUSRC __declspec(deprecated)
#endif

namespace custom_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ReadSBUSRC_
{
  using Type = ReadSBUSRC_<ContainerAllocator>;

  explicit ReadSBUSRC_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->online = 0;
      this->ch17 = 0;
      this->ch18 = 0;
      this->fail_safe = 0;
      this->frame_lost = 0;
    }
  }

  explicit ReadSBUSRC_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->online = 0;
      this->ch17 = 0;
      this->ch18 = 0;
      this->fail_safe = 0;
      this->frame_lost = 0;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _online_type =
    uint8_t;
  _online_type online;
  using _channels_type =
    std::vector<uint16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint16_t>>;
  _channels_type channels;
  using _ch17_type =
    uint8_t;
  _ch17_type ch17;
  using _ch18_type =
    uint8_t;
  _ch18_type ch18;
  using _fail_safe_type =
    uint8_t;
  _fail_safe_type fail_safe;
  using _frame_lost_type =
    uint8_t;
  _frame_lost_type frame_lost;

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
  Type & set__channels(
    const std::vector<uint16_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<uint16_t>> & _arg)
  {
    this->channels = _arg;
    return *this;
  }
  Type & set__ch17(
    const uint8_t & _arg)
  {
    this->ch17 = _arg;
    return *this;
  }
  Type & set__ch18(
    const uint8_t & _arg)
  {
    this->ch18 = _arg;
    return *this;
  }
  Type & set__fail_safe(
    const uint8_t & _arg)
  {
    this->fail_safe = _arg;
    return *this;
  }
  Type & set__frame_lost(
    const uint8_t & _arg)
  {
    this->frame_lost = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    custom_msgs::msg::ReadSBUSRC_<ContainerAllocator> *;
  using ConstRawPtr =
    const custom_msgs::msg::ReadSBUSRC_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<custom_msgs::msg::ReadSBUSRC_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<custom_msgs::msg::ReadSBUSRC_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::ReadSBUSRC_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::ReadSBUSRC_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      custom_msgs::msg::ReadSBUSRC_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<custom_msgs::msg::ReadSBUSRC_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<custom_msgs::msg::ReadSBUSRC_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<custom_msgs::msg::ReadSBUSRC_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__custom_msgs__msg__ReadSBUSRC
    std::shared_ptr<custom_msgs::msg::ReadSBUSRC_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__custom_msgs__msg__ReadSBUSRC
    std::shared_ptr<custom_msgs::msg::ReadSBUSRC_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ReadSBUSRC_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->online != other.online) {
      return false;
    }
    if (this->channels != other.channels) {
      return false;
    }
    if (this->ch17 != other.ch17) {
      return false;
    }
    if (this->ch18 != other.ch18) {
      return false;
    }
    if (this->fail_safe != other.fail_safe) {
      return false;
    }
    if (this->frame_lost != other.frame_lost) {
      return false;
    }
    return true;
  }
  bool operator!=(const ReadSBUSRC_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ReadSBUSRC_

// alias to use template instance with default allocator
using ReadSBUSRC =
  custom_msgs::msg::ReadSBUSRC_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace custom_msgs

#endif  // CUSTOM_MSGS__MSG__DETAIL__READ_SBUSRC__STRUCT_HPP_
