// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from delivery_action:action/Delivery.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "delivery_action/action/delivery.hpp"


#ifndef DELIVERY_ACTION__ACTION__DETAIL__DELIVERY__BUILDER_HPP_
#define DELIVERY_ACTION__ACTION__DETAIL__DELIVERY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "delivery_action/action/detail/delivery__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace delivery_action
{

namespace action
{

namespace builder
{

class Init_Delivery_Goal_waypoints
{
public:
  Init_Delivery_Goal_waypoints()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::delivery_action::action::Delivery_Goal waypoints(::delivery_action::action::Delivery_Goal::_waypoints_type arg)
  {
    msg_.waypoints = std::move(arg);
    return std::move(msg_);
  }

private:
  ::delivery_action::action::Delivery_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::delivery_action::action::Delivery_Goal>()
{
  return delivery_action::action::builder::Init_Delivery_Goal_waypoints();
}

}  // namespace delivery_action


namespace delivery_action
{

namespace action
{

namespace builder
{

class Init_Delivery_Result_message
{
public:
  explicit Init_Delivery_Result_message(::delivery_action::action::Delivery_Result & msg)
  : msg_(msg)
  {}
  ::delivery_action::action::Delivery_Result message(::delivery_action::action::Delivery_Result::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::delivery_action::action::Delivery_Result msg_;
};

class Init_Delivery_Result_success
{
public:
  Init_Delivery_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Delivery_Result_message success(::delivery_action::action::Delivery_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_Delivery_Result_message(msg_);
  }

private:
  ::delivery_action::action::Delivery_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::delivery_action::action::Delivery_Result>()
{
  return delivery_action::action::builder::Init_Delivery_Result_success();
}

}  // namespace delivery_action


namespace delivery_action
{

namespace action
{

namespace builder
{

class Init_Delivery_Feedback_current_pos
{
public:
  Init_Delivery_Feedback_current_pos()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::delivery_action::action::Delivery_Feedback current_pos(::delivery_action::action::Delivery_Feedback::_current_pos_type arg)
  {
    msg_.current_pos = std::move(arg);
    return std::move(msg_);
  }

private:
  ::delivery_action::action::Delivery_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::delivery_action::action::Delivery_Feedback>()
{
  return delivery_action::action::builder::Init_Delivery_Feedback_current_pos();
}

}  // namespace delivery_action


namespace delivery_action
{

namespace action
{

namespace builder
{

class Init_Delivery_SendGoal_Request_goal
{
public:
  explicit Init_Delivery_SendGoal_Request_goal(::delivery_action::action::Delivery_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::delivery_action::action::Delivery_SendGoal_Request goal(::delivery_action::action::Delivery_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::delivery_action::action::Delivery_SendGoal_Request msg_;
};

class Init_Delivery_SendGoal_Request_goal_id
{
public:
  Init_Delivery_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Delivery_SendGoal_Request_goal goal_id(::delivery_action::action::Delivery_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_Delivery_SendGoal_Request_goal(msg_);
  }

private:
  ::delivery_action::action::Delivery_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::delivery_action::action::Delivery_SendGoal_Request>()
{
  return delivery_action::action::builder::Init_Delivery_SendGoal_Request_goal_id();
}

}  // namespace delivery_action


namespace delivery_action
{

namespace action
{

namespace builder
{

class Init_Delivery_SendGoal_Response_stamp
{
public:
  explicit Init_Delivery_SendGoal_Response_stamp(::delivery_action::action::Delivery_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::delivery_action::action::Delivery_SendGoal_Response stamp(::delivery_action::action::Delivery_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::delivery_action::action::Delivery_SendGoal_Response msg_;
};

class Init_Delivery_SendGoal_Response_accepted
{
public:
  Init_Delivery_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Delivery_SendGoal_Response_stamp accepted(::delivery_action::action::Delivery_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_Delivery_SendGoal_Response_stamp(msg_);
  }

private:
  ::delivery_action::action::Delivery_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::delivery_action::action::Delivery_SendGoal_Response>()
{
  return delivery_action::action::builder::Init_Delivery_SendGoal_Response_accepted();
}

}  // namespace delivery_action


namespace delivery_action
{

namespace action
{

namespace builder
{

class Init_Delivery_SendGoal_Event_response
{
public:
  explicit Init_Delivery_SendGoal_Event_response(::delivery_action::action::Delivery_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::delivery_action::action::Delivery_SendGoal_Event response(::delivery_action::action::Delivery_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::delivery_action::action::Delivery_SendGoal_Event msg_;
};

class Init_Delivery_SendGoal_Event_request
{
public:
  explicit Init_Delivery_SendGoal_Event_request(::delivery_action::action::Delivery_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_Delivery_SendGoal_Event_response request(::delivery_action::action::Delivery_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_Delivery_SendGoal_Event_response(msg_);
  }

private:
  ::delivery_action::action::Delivery_SendGoal_Event msg_;
};

class Init_Delivery_SendGoal_Event_info
{
public:
  Init_Delivery_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Delivery_SendGoal_Event_request info(::delivery_action::action::Delivery_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_Delivery_SendGoal_Event_request(msg_);
  }

private:
  ::delivery_action::action::Delivery_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::delivery_action::action::Delivery_SendGoal_Event>()
{
  return delivery_action::action::builder::Init_Delivery_SendGoal_Event_info();
}

}  // namespace delivery_action


namespace delivery_action
{

namespace action
{

namespace builder
{

class Init_Delivery_GetResult_Request_goal_id
{
public:
  Init_Delivery_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::delivery_action::action::Delivery_GetResult_Request goal_id(::delivery_action::action::Delivery_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::delivery_action::action::Delivery_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::delivery_action::action::Delivery_GetResult_Request>()
{
  return delivery_action::action::builder::Init_Delivery_GetResult_Request_goal_id();
}

}  // namespace delivery_action


namespace delivery_action
{

namespace action
{

namespace builder
{

class Init_Delivery_GetResult_Response_result
{
public:
  explicit Init_Delivery_GetResult_Response_result(::delivery_action::action::Delivery_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::delivery_action::action::Delivery_GetResult_Response result(::delivery_action::action::Delivery_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::delivery_action::action::Delivery_GetResult_Response msg_;
};

class Init_Delivery_GetResult_Response_status
{
public:
  Init_Delivery_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Delivery_GetResult_Response_result status(::delivery_action::action::Delivery_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_Delivery_GetResult_Response_result(msg_);
  }

private:
  ::delivery_action::action::Delivery_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::delivery_action::action::Delivery_GetResult_Response>()
{
  return delivery_action::action::builder::Init_Delivery_GetResult_Response_status();
}

}  // namespace delivery_action


namespace delivery_action
{

namespace action
{

namespace builder
{

class Init_Delivery_GetResult_Event_response
{
public:
  explicit Init_Delivery_GetResult_Event_response(::delivery_action::action::Delivery_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::delivery_action::action::Delivery_GetResult_Event response(::delivery_action::action::Delivery_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::delivery_action::action::Delivery_GetResult_Event msg_;
};

class Init_Delivery_GetResult_Event_request
{
public:
  explicit Init_Delivery_GetResult_Event_request(::delivery_action::action::Delivery_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_Delivery_GetResult_Event_response request(::delivery_action::action::Delivery_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_Delivery_GetResult_Event_response(msg_);
  }

private:
  ::delivery_action::action::Delivery_GetResult_Event msg_;
};

class Init_Delivery_GetResult_Event_info
{
public:
  Init_Delivery_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Delivery_GetResult_Event_request info(::delivery_action::action::Delivery_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_Delivery_GetResult_Event_request(msg_);
  }

private:
  ::delivery_action::action::Delivery_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::delivery_action::action::Delivery_GetResult_Event>()
{
  return delivery_action::action::builder::Init_Delivery_GetResult_Event_info();
}

}  // namespace delivery_action


namespace delivery_action
{

namespace action
{

namespace builder
{

class Init_Delivery_FeedbackMessage_feedback
{
public:
  explicit Init_Delivery_FeedbackMessage_feedback(::delivery_action::action::Delivery_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::delivery_action::action::Delivery_FeedbackMessage feedback(::delivery_action::action::Delivery_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::delivery_action::action::Delivery_FeedbackMessage msg_;
};

class Init_Delivery_FeedbackMessage_goal_id
{
public:
  Init_Delivery_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Delivery_FeedbackMessage_feedback goal_id(::delivery_action::action::Delivery_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_Delivery_FeedbackMessage_feedback(msg_);
  }

private:
  ::delivery_action::action::Delivery_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::delivery_action::action::Delivery_FeedbackMessage>()
{
  return delivery_action::action::builder::Init_Delivery_FeedbackMessage_goal_id();
}

}  // namespace delivery_action

#endif  // DELIVERY_ACTION__ACTION__DETAIL__DELIVERY__BUILDER_HPP_
