// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from rubiks_ros:msg/CubeState.idl
// generated code does not contain a copyright notice

#ifndef RUBIKS_ROS__MSG__DETAIL__CUBE_STATE__STRUCT_HPP_
#define RUBIKS_ROS__MSG__DETAIL__CUBE_STATE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__rubiks_ros__msg__CubeState __attribute__((deprecated))
#else
# define DEPRECATED__rubiks_ros__msg__CubeState __declspec(deprecated)
#endif

namespace rubiks_ros
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct CubeState_
{
  using Type = CubeState_<ContainerAllocator>;

  explicit CubeState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->cube_state = "";
    }
  }

  explicit CubeState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : cube_state(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->cube_state = "";
    }
  }

  // field types and members
  using _cube_state_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _cube_state_type cube_state;

  // setters for named parameter idiom
  Type & set__cube_state(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->cube_state = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rubiks_ros::msg::CubeState_<ContainerAllocator> *;
  using ConstRawPtr =
    const rubiks_ros::msg::CubeState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rubiks_ros::msg::CubeState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rubiks_ros::msg::CubeState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rubiks_ros::msg::CubeState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rubiks_ros::msg::CubeState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rubiks_ros::msg::CubeState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rubiks_ros::msg::CubeState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rubiks_ros::msg::CubeState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rubiks_ros::msg::CubeState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rubiks_ros__msg__CubeState
    std::shared_ptr<rubiks_ros::msg::CubeState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rubiks_ros__msg__CubeState
    std::shared_ptr<rubiks_ros::msg::CubeState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CubeState_ & other) const
  {
    if (this->cube_state != other.cube_state) {
      return false;
    }
    return true;
  }
  bool operator!=(const CubeState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CubeState_

// alias to use template instance with default allocator
using CubeState =
  rubiks_ros::msg::CubeState_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace rubiks_ros

#endif  // RUBIKS_ROS__MSG__DETAIL__CUBE_STATE__STRUCT_HPP_
