// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rubiks_ros:srv/SolveCube.idl
// generated code does not contain a copyright notice

#ifndef RUBIKS_ROS__SRV__DETAIL__SOLVE_CUBE__BUILDER_HPP_
#define RUBIKS_ROS__SRV__DETAIL__SOLVE_CUBE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "rubiks_ros/srv/detail/solve_cube__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace rubiks_ros
{

namespace srv
{

namespace builder
{

class Init_SolveCube_Request_custom_scramble
{
public:
  explicit Init_SolveCube_Request_custom_scramble(::rubiks_ros::srv::SolveCube_Request & msg)
  : msg_(msg)
  {}
  ::rubiks_ros::srv::SolveCube_Request custom_scramble(::rubiks_ros::srv::SolveCube_Request::_custom_scramble_type arg)
  {
    msg_.custom_scramble = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rubiks_ros::srv::SolveCube_Request msg_;
};

class Init_SolveCube_Request_shuffle_count
{
public:
  Init_SolveCube_Request_shuffle_count()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SolveCube_Request_custom_scramble shuffle_count(::rubiks_ros::srv::SolveCube_Request::_shuffle_count_type arg)
  {
    msg_.shuffle_count = std::move(arg);
    return Init_SolveCube_Request_custom_scramble(msg_);
  }

private:
  ::rubiks_ros::srv::SolveCube_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::rubiks_ros::srv::SolveCube_Request>()
{
  return rubiks_ros::srv::builder::Init_SolveCube_Request_shuffle_count();
}

}  // namespace rubiks_ros


namespace rubiks_ros
{

namespace srv
{

namespace builder
{

class Init_SolveCube_Response_solve_time_ms
{
public:
  explicit Init_SolveCube_Response_solve_time_ms(::rubiks_ros::srv::SolveCube_Response & msg)
  : msg_(msg)
  {}
  ::rubiks_ros::srv::SolveCube_Response solve_time_ms(::rubiks_ros::srv::SolveCube_Response::_solve_time_ms_type arg)
  {
    msg_.solve_time_ms = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rubiks_ros::srv::SolveCube_Response msg_;
};

class Init_SolveCube_Response_solution_moves
{
public:
  Init_SolveCube_Response_solution_moves()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SolveCube_Response_solve_time_ms solution_moves(::rubiks_ros::srv::SolveCube_Response::_solution_moves_type arg)
  {
    msg_.solution_moves = std::move(arg);
    return Init_SolveCube_Response_solve_time_ms(msg_);
  }

private:
  ::rubiks_ros::srv::SolveCube_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::rubiks_ros::srv::SolveCube_Response>()
{
  return rubiks_ros::srv::builder::Init_SolveCube_Response_solution_moves();
}

}  // namespace rubiks_ros

#endif  // RUBIKS_ROS__SRV__DETAIL__SOLVE_CUBE__BUILDER_HPP_
