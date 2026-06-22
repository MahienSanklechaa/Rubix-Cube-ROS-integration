#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to rubiks_ros__msg__CubeState

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CubeState {

    // This member is not documented.
    #[allow(missing_docs)]
    pub cube_state: std::string::String,

}



impl Default for CubeState {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::CubeState::default())
  }
}

impl rosidl_runtime_rs::Message for CubeState {
  type RmwMsg = super::msg::rmw::CubeState;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        cube_state: msg.cube_state.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        cube_state: msg.cube_state.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      cube_state: msg.cube_state.to_string(),
    }
  }
}


