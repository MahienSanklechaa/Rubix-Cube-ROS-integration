// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rubiks_ros:msg/CubeState.idl
// generated code does not contain a copyright notice

#ifndef RUBIKS_ROS__MSG__DETAIL__CUBE_STATE__BUILDER_HPP_
#define RUBIKS_ROS__MSG__DETAIL__CUBE_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "rubiks_ros/msg/detail/cube_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace rubiks_ros
{

namespace msg
{

namespace builder
{

class Init_CubeState_cube_state
{
public:
  Init_CubeState_cube_state()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::rubiks_ros::msg::CubeState cube_state(::rubiks_ros::msg::CubeState::_cube_state_type arg)
  {
    msg_.cube_state = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rubiks_ros::msg::CubeState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::rubiks_ros::msg::CubeState>()
{
  return rubiks_ros::msg::builder::Init_CubeState_cube_state();
}

}  // namespace rubiks_ros

#endif  // RUBIKS_ROS__MSG__DETAIL__CUBE_STATE__BUILDER_HPP_
