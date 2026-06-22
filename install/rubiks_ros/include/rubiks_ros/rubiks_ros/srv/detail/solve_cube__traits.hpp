// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from rubiks_ros:srv/SolveCube.idl
// generated code does not contain a copyright notice

#ifndef RUBIKS_ROS__SRV__DETAIL__SOLVE_CUBE__TRAITS_HPP_
#define RUBIKS_ROS__SRV__DETAIL__SOLVE_CUBE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "rubiks_ros/srv/detail/solve_cube__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace rubiks_ros
{

namespace srv
{

inline void to_flow_style_yaml(
  const SolveCube_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: shuffle_count
  {
    out << "shuffle_count: ";
    rosidl_generator_traits::value_to_yaml(msg.shuffle_count, out);
    out << ", ";
  }

  // member: custom_scramble
  {
    out << "custom_scramble: ";
    rosidl_generator_traits::value_to_yaml(msg.custom_scramble, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SolveCube_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: shuffle_count
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "shuffle_count: ";
    rosidl_generator_traits::value_to_yaml(msg.shuffle_count, out);
    out << "\n";
  }

  // member: custom_scramble
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "custom_scramble: ";
    rosidl_generator_traits::value_to_yaml(msg.custom_scramble, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SolveCube_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace rubiks_ros

namespace rosidl_generator_traits
{

[[deprecated("use rubiks_ros::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const rubiks_ros::srv::SolveCube_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  rubiks_ros::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use rubiks_ros::srv::to_yaml() instead")]]
inline std::string to_yaml(const rubiks_ros::srv::SolveCube_Request & msg)
{
  return rubiks_ros::srv::to_yaml(msg);
}

template<>
inline const char * data_type<rubiks_ros::srv::SolveCube_Request>()
{
  return "rubiks_ros::srv::SolveCube_Request";
}

template<>
inline const char * name<rubiks_ros::srv::SolveCube_Request>()
{
  return "rubiks_ros/srv/SolveCube_Request";
}

template<>
struct has_fixed_size<rubiks_ros::srv::SolveCube_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<rubiks_ros::srv::SolveCube_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<rubiks_ros::srv::SolveCube_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rubiks_ros
{

namespace srv
{

inline void to_flow_style_yaml(
  const SolveCube_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: solution_moves
  {
    if (msg.solution_moves.size() == 0) {
      out << "solution_moves: []";
    } else {
      out << "solution_moves: [";
      size_t pending_items = msg.solution_moves.size();
      for (auto item : msg.solution_moves) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: solve_time_ms
  {
    out << "solve_time_ms: ";
    rosidl_generator_traits::value_to_yaml(msg.solve_time_ms, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SolveCube_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: solution_moves
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.solution_moves.size() == 0) {
      out << "solution_moves: []\n";
    } else {
      out << "solution_moves:\n";
      for (auto item : msg.solution_moves) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: solve_time_ms
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "solve_time_ms: ";
    rosidl_generator_traits::value_to_yaml(msg.solve_time_ms, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SolveCube_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace rubiks_ros

namespace rosidl_generator_traits
{

[[deprecated("use rubiks_ros::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const rubiks_ros::srv::SolveCube_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  rubiks_ros::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use rubiks_ros::srv::to_yaml() instead")]]
inline std::string to_yaml(const rubiks_ros::srv::SolveCube_Response & msg)
{
  return rubiks_ros::srv::to_yaml(msg);
}

template<>
inline const char * data_type<rubiks_ros::srv::SolveCube_Response>()
{
  return "rubiks_ros::srv::SolveCube_Response";
}

template<>
inline const char * name<rubiks_ros::srv::SolveCube_Response>()
{
  return "rubiks_ros/srv/SolveCube_Response";
}

template<>
struct has_fixed_size<rubiks_ros::srv::SolveCube_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<rubiks_ros::srv::SolveCube_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<rubiks_ros::srv::SolveCube_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<rubiks_ros::srv::SolveCube>()
{
  return "rubiks_ros::srv::SolveCube";
}

template<>
inline const char * name<rubiks_ros::srv::SolveCube>()
{
  return "rubiks_ros/srv/SolveCube";
}

template<>
struct has_fixed_size<rubiks_ros::srv::SolveCube>
  : std::integral_constant<
    bool,
    has_fixed_size<rubiks_ros::srv::SolveCube_Request>::value &&
    has_fixed_size<rubiks_ros::srv::SolveCube_Response>::value
  >
{
};

template<>
struct has_bounded_size<rubiks_ros::srv::SolveCube>
  : std::integral_constant<
    bool,
    has_bounded_size<rubiks_ros::srv::SolveCube_Request>::value &&
    has_bounded_size<rubiks_ros::srv::SolveCube_Response>::value
  >
{
};

template<>
struct is_service<rubiks_ros::srv::SolveCube>
  : std::true_type
{
};

template<>
struct is_service_request<rubiks_ros::srv::SolveCube_Request>
  : std::true_type
{
};

template<>
struct is_service_response<rubiks_ros::srv::SolveCube_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // RUBIKS_ROS__SRV__DETAIL__SOLVE_CUBE__TRAITS_HPP_
