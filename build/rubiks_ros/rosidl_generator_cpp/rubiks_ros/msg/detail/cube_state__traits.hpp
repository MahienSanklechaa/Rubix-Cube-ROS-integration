// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from rubiks_ros:msg/CubeState.idl
// generated code does not contain a copyright notice

#ifndef RUBIKS_ROS__MSG__DETAIL__CUBE_STATE__TRAITS_HPP_
#define RUBIKS_ROS__MSG__DETAIL__CUBE_STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "rubiks_ros/msg/detail/cube_state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace rubiks_ros
{

namespace msg
{

inline void to_flow_style_yaml(
  const CubeState & msg,
  std::ostream & out)
{
  out << "{";
  // member: cube_state
  {
    out << "cube_state: ";
    rosidl_generator_traits::value_to_yaml(msg.cube_state, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const CubeState & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: cube_state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "cube_state: ";
    rosidl_generator_traits::value_to_yaml(msg.cube_state, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const CubeState & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace rubiks_ros

namespace rosidl_generator_traits
{

[[deprecated("use rubiks_ros::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const rubiks_ros::msg::CubeState & msg,
  std::ostream & out, size_t indentation = 0)
{
  rubiks_ros::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use rubiks_ros::msg::to_yaml() instead")]]
inline std::string to_yaml(const rubiks_ros::msg::CubeState & msg)
{
  return rubiks_ros::msg::to_yaml(msg);
}

template<>
inline const char * data_type<rubiks_ros::msg::CubeState>()
{
  return "rubiks_ros::msg::CubeState";
}

template<>
inline const char * name<rubiks_ros::msg::CubeState>()
{
  return "rubiks_ros/msg/CubeState";
}

template<>
struct has_fixed_size<rubiks_ros::msg::CubeState>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<rubiks_ros::msg::CubeState>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<rubiks_ros::msg::CubeState>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RUBIKS_ROS__MSG__DETAIL__CUBE_STATE__TRAITS_HPP_
