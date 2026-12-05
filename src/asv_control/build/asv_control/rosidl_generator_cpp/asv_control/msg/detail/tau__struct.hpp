// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asv_control:msg/Tau.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "asv_control/msg/tau.hpp"


#ifndef ASV_CONTROL__MSG__DETAIL__TAU__STRUCT_HPP_
#define ASV_CONTROL__MSG__DETAIL__TAU__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__asv_control__msg__Tau __attribute__((deprecated))
#else
# define DEPRECATED__asv_control__msg__Tau __declspec(deprecated)
#endif

namespace asv_control
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Tau_
{
  using Type = Tau_<ContainerAllocator>;

  explicit Tau_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->tx = 0.0;
      this->ty = 0.0;
      this->mz = 0.0;
    }
  }

  explicit Tau_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->tx = 0.0;
      this->ty = 0.0;
      this->mz = 0.0;
    }
  }

  // field types and members
  using _tx_type =
    double;
  _tx_type tx;
  using _ty_type =
    double;
  _ty_type ty;
  using _mz_type =
    double;
  _mz_type mz;

  // setters for named parameter idiom
  Type & set__tx(
    const double & _arg)
  {
    this->tx = _arg;
    return *this;
  }
  Type & set__ty(
    const double & _arg)
  {
    this->ty = _arg;
    return *this;
  }
  Type & set__mz(
    const double & _arg)
  {
    this->mz = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asv_control::msg::Tau_<ContainerAllocator> *;
  using ConstRawPtr =
    const asv_control::msg::Tau_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asv_control::msg::Tau_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asv_control::msg::Tau_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asv_control::msg::Tau_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asv_control::msg::Tau_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asv_control::msg::Tau_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asv_control::msg::Tau_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asv_control::msg::Tau_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asv_control::msg::Tau_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asv_control__msg__Tau
    std::shared_ptr<asv_control::msg::Tau_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asv_control__msg__Tau
    std::shared_ptr<asv_control::msg::Tau_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Tau_ & other) const
  {
    if (this->tx != other.tx) {
      return false;
    }
    if (this->ty != other.ty) {
      return false;
    }
    if (this->mz != other.mz) {
      return false;
    }
    return true;
  }
  bool operator!=(const Tau_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Tau_

// alias to use template instance with default allocator
using Tau =
  asv_control::msg::Tau_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace asv_control

#endif  // ASV_CONTROL__MSG__DETAIL__TAU__STRUCT_HPP_
