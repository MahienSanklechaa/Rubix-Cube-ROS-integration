#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};




// Corresponds to rubiks_ros__srv__SolveCube_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SolveCube_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub shuffle_count: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub custom_scramble: std::string::String,

}



impl Default for SolveCube_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SolveCube_Request::default())
  }
}

impl rosidl_runtime_rs::Message for SolveCube_Request {
  type RmwMsg = super::srv::rmw::SolveCube_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        shuffle_count: msg.shuffle_count,
        custom_scramble: msg.custom_scramble.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      shuffle_count: msg.shuffle_count,
        custom_scramble: msg.custom_scramble.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      shuffle_count: msg.shuffle_count,
      custom_scramble: msg.custom_scramble.to_string(),
    }
  }
}


// Corresponds to rubiks_ros__srv__SolveCube_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SolveCube_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub solution_moves: Vec<std::string::String>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub solve_time_ms: f64,

}



impl Default for SolveCube_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SolveCube_Response::default())
  }
}

impl rosidl_runtime_rs::Message for SolveCube_Response {
  type RmwMsg = super::srv::rmw::SolveCube_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        solution_moves: msg.solution_moves
          .into_iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        solve_time_ms: msg.solve_time_ms,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        solution_moves: msg.solution_moves
          .iter()
          .map(|elem| elem.as_str().into())
          .collect(),
      solve_time_ms: msg.solve_time_ms,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      solution_moves: msg.solution_moves
          .into_iter()
          .map(|elem| elem.to_string())
          .collect(),
      solve_time_ms: msg.solve_time_ms,
    }
  }
}






#[link(name = "rubiks_ros__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__rubiks_ros__srv__SolveCube() -> *const std::ffi::c_void;
}

// Corresponds to rubiks_ros__srv__SolveCube
#[allow(missing_docs, non_camel_case_types)]
pub struct SolveCube;

impl rosidl_runtime_rs::Service for SolveCube {
    type Request = SolveCube_Request;
    type Response = SolveCube_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__rubiks_ros__srv__SolveCube() }
    }
}


