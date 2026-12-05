#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to asv_control__msg__BodyVelocities

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct BodyVelocities {

    // This member is not documented.
    #[allow(missing_docs)]
    pub u: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub v: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub r: f64,

}



impl Default for BodyVelocities {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::BodyVelocities::default())
  }
}

impl rosidl_runtime_rs::Message for BodyVelocities {
  type RmwMsg = super::msg::rmw::BodyVelocities;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        u: msg.u,
        v: msg.v,
        r: msg.r,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      u: msg.u,
      v: msg.v,
      r: msg.r,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      u: msg.u,
      v: msg.v,
      r: msg.r,
    }
  }
}


// Corresponds to asv_control__msg__WorldRelativeState

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct WorldRelativeState {

    // This member is not documented.
    #[allow(missing_docs)]
    pub x: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub y: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub theta: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub x_dot: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub y_dot: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub theta_dot: f64,

}



impl Default for WorldRelativeState {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::WorldRelativeState::default())
  }
}

impl rosidl_runtime_rs::Message for WorldRelativeState {
  type RmwMsg = super::msg::rmw::WorldRelativeState;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        x: msg.x,
        y: msg.y,
        theta: msg.theta,
        x_dot: msg.x_dot,
        y_dot: msg.y_dot,
        theta_dot: msg.theta_dot,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      x: msg.x,
      y: msg.y,
      theta: msg.theta,
      x_dot: msg.x_dot,
      y_dot: msg.y_dot,
      theta_dot: msg.theta_dot,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      x: msg.x,
      y: msg.y,
      theta: msg.theta,
      x_dot: msg.x_dot,
      y_dot: msg.y_dot,
      theta_dot: msg.theta_dot,
    }
  }
}


// Corresponds to asv_control__msg__GoalWaypoint

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GoalWaypoint {

    // This member is not documented.
    #[allow(missing_docs)]
    pub x: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub y: f64,

}



impl Default for GoalWaypoint {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::GoalWaypoint::default())
  }
}

impl rosidl_runtime_rs::Message for GoalWaypoint {
  type RmwMsg = super::msg::rmw::GoalWaypoint;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        x: msg.x,
        y: msg.y,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      x: msg.x,
      y: msg.y,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      x: msg.x,
      y: msg.y,
    }
  }
}


// Corresponds to asv_control__msg__Tau

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Tau {

    // This member is not documented.
    #[allow(missing_docs)]
    pub tx: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub ty: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub mz: f64,

}



impl Default for Tau {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::Tau::default())
  }
}

impl rosidl_runtime_rs::Message for Tau {
  type RmwMsg = super::msg::rmw::Tau;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        tx: msg.tx,
        ty: msg.ty,
        mz: msg.mz,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      tx: msg.tx,
      ty: msg.ty,
      mz: msg.mz,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      tx: msg.tx,
      ty: msg.ty,
      mz: msg.mz,
    }
  }
}


// Corresponds to asv_control__msg__ObstacleDanger

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ObstacleDanger {

    // This member is not documented.
    #[allow(missing_docs)]
    pub detected: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub danger: f64,

}



impl Default for ObstacleDanger {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::ObstacleDanger::default())
  }
}

impl rosidl_runtime_rs::Message for ObstacleDanger {
  type RmwMsg = super::msg::rmw::ObstacleDanger;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        detected: msg.detected,
        danger: msg.danger,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      detected: msg.detected,
      danger: msg.danger,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      detected: msg.detected,
      danger: msg.danger,
    }
  }
}


