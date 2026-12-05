// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asv_control:msg/ObstacleDanger.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "asv_control/msg/obstacle_danger.hpp"


#ifndef ASV_CONTROL__MSG__DETAIL__OBSTACLE_DANGER__STRUCT_HPP_
#define ASV_CONTROL__MSG__DETAIL__OBSTACLE_DANGER__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__asv_control__msg__ObstacleDanger __attribute__((deprecated))
#else
# define DEPRECATED__asv_control__msg__ObstacleDanger __declspec(deprecated)
#endif

namespace asv_control
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ObstacleDanger_
{
  using Type = ObstacleDanger_<ContainerAllocator>;

  explicit ObstacleDanger_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->detected = false;
      this->danger = 0.0;
    }
  }

  explicit ObstacleDanger_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->detected = false;
      this->danger = 0.0;
    }
  }

  // field types and members
  using _detected_type =
    bool;
  _detected_type detected;
  using _danger_type =
    double;
  _danger_type danger;

  // setters for named parameter idiom
  Type & set__detected(
    const bool & _arg)
  {
    this->detected = _arg;
    return *this;
  }
  Type & set__danger(
    const double & _arg)
  {
    this->danger = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asv_control::msg::ObstacleDanger_<ContainerAllocator> *;
  using ConstRawPtr =
    const asv_control::msg::ObstacleDanger_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asv_control::msg::ObstacleDanger_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asv_control::msg::ObstacleDanger_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asv_control::msg::ObstacleDanger_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asv_control::msg::ObstacleDanger_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asv_control::msg::ObstacleDanger_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asv_control::msg::ObstacleDanger_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asv_control::msg::ObstacleDanger_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asv_control::msg::ObstacleDanger_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asv_control__msg__ObstacleDanger
    std::shared_ptr<asv_control::msg::ObstacleDanger_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asv_control__msg__ObstacleDanger
    std::shared_ptr<asv_control::msg::ObstacleDanger_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ObstacleDanger_ & other) const
  {
    if (this->detected != other.detected) {
      return false;
    }
    if (this->danger != other.danger) {
      return false;
    }
    return true;
  }
  bool operator!=(const ObstacleDanger_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ObstacleDanger_

// alias to use template instance with default allocator
using ObstacleDanger =
  asv_control::msg::ObstacleDanger_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace asv_control

#endif  // ASV_CONTROL__MSG__DETAIL__OBSTACLE_DANGER__STRUCT_HPP_
