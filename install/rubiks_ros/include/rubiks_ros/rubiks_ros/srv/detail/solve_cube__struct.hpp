// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from rubiks_ros:srv/SolveCube.idl
// generated code does not contain a copyright notice

#ifndef RUBIKS_ROS__SRV__DETAIL__SOLVE_CUBE__STRUCT_HPP_
#define RUBIKS_ROS__SRV__DETAIL__SOLVE_CUBE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__rubiks_ros__srv__SolveCube_Request __attribute__((deprecated))
#else
# define DEPRECATED__rubiks_ros__srv__SolveCube_Request __declspec(deprecated)
#endif

namespace rubiks_ros
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SolveCube_Request_
{
  using Type = SolveCube_Request_<ContainerAllocator>;

  explicit SolveCube_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->shuffle_count = 0l;
      this->custom_scramble = "";
    }
  }

  explicit SolveCube_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : custom_scramble(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->shuffle_count = 0l;
      this->custom_scramble = "";
    }
  }

  // field types and members
  using _shuffle_count_type =
    int32_t;
  _shuffle_count_type shuffle_count;
  using _custom_scramble_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _custom_scramble_type custom_scramble;

  // setters for named parameter idiom
  Type & set__shuffle_count(
    const int32_t & _arg)
  {
    this->shuffle_count = _arg;
    return *this;
  }
  Type & set__custom_scramble(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->custom_scramble = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rubiks_ros::srv::SolveCube_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const rubiks_ros::srv::SolveCube_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rubiks_ros::srv::SolveCube_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rubiks_ros::srv::SolveCube_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rubiks_ros::srv::SolveCube_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rubiks_ros::srv::SolveCube_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rubiks_ros::srv::SolveCube_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rubiks_ros::srv::SolveCube_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rubiks_ros::srv::SolveCube_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rubiks_ros::srv::SolveCube_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rubiks_ros__srv__SolveCube_Request
    std::shared_ptr<rubiks_ros::srv::SolveCube_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rubiks_ros__srv__SolveCube_Request
    std::shared_ptr<rubiks_ros::srv::SolveCube_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SolveCube_Request_ & other) const
  {
    if (this->shuffle_count != other.shuffle_count) {
      return false;
    }
    if (this->custom_scramble != other.custom_scramble) {
      return false;
    }
    return true;
  }
  bool operator!=(const SolveCube_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SolveCube_Request_

// alias to use template instance with default allocator
using SolveCube_Request =
  rubiks_ros::srv::SolveCube_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace rubiks_ros


#ifndef _WIN32
# define DEPRECATED__rubiks_ros__srv__SolveCube_Response __attribute__((deprecated))
#else
# define DEPRECATED__rubiks_ros__srv__SolveCube_Response __declspec(deprecated)
#endif

namespace rubiks_ros
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SolveCube_Response_
{
  using Type = SolveCube_Response_<ContainerAllocator>;

  explicit SolveCube_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->solve_time_ms = 0.0;
    }
  }

  explicit SolveCube_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->solve_time_ms = 0.0;
    }
  }

  // field types and members
  using _solution_moves_type =
    std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>>;
  _solution_moves_type solution_moves;
  using _solve_time_ms_type =
    double;
  _solve_time_ms_type solve_time_ms;

  // setters for named parameter idiom
  Type & set__solution_moves(
    const std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>> & _arg)
  {
    this->solution_moves = _arg;
    return *this;
  }
  Type & set__solve_time_ms(
    const double & _arg)
  {
    this->solve_time_ms = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rubiks_ros::srv::SolveCube_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const rubiks_ros::srv::SolveCube_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rubiks_ros::srv::SolveCube_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rubiks_ros::srv::SolveCube_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rubiks_ros::srv::SolveCube_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rubiks_ros::srv::SolveCube_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rubiks_ros::srv::SolveCube_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rubiks_ros::srv::SolveCube_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rubiks_ros::srv::SolveCube_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rubiks_ros::srv::SolveCube_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rubiks_ros__srv__SolveCube_Response
    std::shared_ptr<rubiks_ros::srv::SolveCube_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rubiks_ros__srv__SolveCube_Response
    std::shared_ptr<rubiks_ros::srv::SolveCube_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SolveCube_Response_ & other) const
  {
    if (this->solution_moves != other.solution_moves) {
      return false;
    }
    if (this->solve_time_ms != other.solve_time_ms) {
      return false;
    }
    return true;
  }
  bool operator!=(const SolveCube_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SolveCube_Response_

// alias to use template instance with default allocator
using SolveCube_Response =
  rubiks_ros::srv::SolveCube_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace rubiks_ros

namespace rubiks_ros
{

namespace srv
{

struct SolveCube
{
  using Request = rubiks_ros::srv::SolveCube_Request;
  using Response = rubiks_ros::srv::SolveCube_Response;
};

}  // namespace srv

}  // namespace rubiks_ros

#endif  // RUBIKS_ROS__SRV__DETAIL__SOLVE_CUBE__STRUCT_HPP_
