// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__rosidl_typesupport_fastrtps_cpp.hpp.em
// with input from rubiks_ros:msg/CubeState.idl
// generated code does not contain a copyright notice

#ifndef RUBIKS_ROS__MSG__DETAIL__CUBE_STATE__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
#define RUBIKS_ROS__MSG__DETAIL__CUBE_STATE__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_

#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "rubiks_ros/msg/rosidl_typesupport_fastrtps_cpp__visibility_control.h"
#include "rubiks_ros/msg/detail/cube_state__struct.hpp"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

#include "fastcdr/Cdr.h"

namespace rubiks_ros
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_rubiks_ros
cdr_serialize(
  const rubiks_ros::msg::CubeState & ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_rubiks_ros
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  rubiks_ros::msg::CubeState & ros_message);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_rubiks_ros
get_serialized_size(
  const rubiks_ros::msg::CubeState & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_rubiks_ros
max_serialized_size_CubeState(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace rubiks_ros

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_rubiks_ros
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, rubiks_ros, msg, CubeState)();

#ifdef __cplusplus
}
#endif

#endif  // RUBIKS_ROS__MSG__DETAIL__CUBE_STATE__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
