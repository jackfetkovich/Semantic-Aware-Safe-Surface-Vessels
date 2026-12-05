// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asv_control:msg/BodyVelocities.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "asv_control/msg/body_velocities.hpp"


#ifndef ASV_CONTROL__MSG__DETAIL__BODY_VELOCITIES__STRUCT_HPP_
#define ASV_CONTROL__MSG__DETAIL__BODY_VELOCITIES__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__asv_control__msg__BodyVelocities __attribute__((deprecated))
#else
# define DEPRECATED__asv_control__msg__BodyVelocities __declspec(deprecated)
#endif

namespace asv_control
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct BodyVelocities_
{
  using Type = BodyVelocities_<ContainerAllocator>;

  explicit BodyVelocities_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->u = 0.0;
      this->v = 0.0;
      this->r = 0.0;
    }
  }

  explicit BodyVelocities_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->u = 0.0;
      this->v = 0.0;
      this->r = 0.0;
    }
  }

  // field types and members
  using _u_type =
    double;
  _u_type u;
  using _v_type =
    double;
  _v_type v;
  using _r_type =
    double;
  _r_type r;

  // setters for named parameter idiom
  Type & set__u(
    const double & _arg)
  {
    this->u = _arg;
    return *this;
  }
  Type & set__v(
    const double & _arg)
  {
    this->v = _arg;
    return *this;
  }
  Type & set__r(
    const double & _arg)
  {
    this->r = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asv_control::msg::BodyVelocities_<ContainerAllocator> *;
  using ConstRawPtr =
    const asv_control::msg::BodyVelocities_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asv_control::msg::BodyVelocities_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asv_control::msg::BodyVelocities_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asv_control::msg::BodyVelocities_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asv_control::msg::BodyVelocities_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asv_control::msg::BodyVelocities_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asv_control::msg::BodyVelocities_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asv_control::msg::BodyVelocities_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asv_control::msg::BodyVelocities_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asv_control__msg__BodyVelocities
    std::shared_ptr<asv_control::msg::BodyVelocities_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asv_control__msg__BodyVelocities
    std::shared_ptr<asv_control::msg::BodyVelocities_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const BodyVelocities_ & other) const
  {
    if (this->u != other.u) {
      return false;
    }
    if (this->v != other.v) {
      return false;
    }
    if (this->r != other.r) {
      return false;
    }
    return true;
  }
  bool operator!=(const BodyVelocities_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct BodyVelocities_

// alias to use template instance with default allocator
using BodyVelocities =
  asv_control::msg::BodyVelocities_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace asv_control

#endif  // ASV_CONTROL__MSG__DETAIL__BODY_VELOCITIES__STRUCT_HPP_
