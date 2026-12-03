// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from delivery_action:action/Delivery.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "delivery_action/action/delivery.h"


#ifndef DELIVERY_ACTION__ACTION__DETAIL__DELIVERY__STRUCT_H_
#define DELIVERY_ACTION__ACTION__DETAIL__DELIVERY__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'waypoints'
#include "geographic_msgs/msg/detail/geo_point__struct.h"

/// Struct defined in action/Delivery in the package delivery_action.
typedef struct delivery_action__action__Delivery_Goal
{
  geographic_msgs__msg__GeoPoint__Sequence waypoints;
} delivery_action__action__Delivery_Goal;

// Struct for a sequence of delivery_action__action__Delivery_Goal.
typedef struct delivery_action__action__Delivery_Goal__Sequence
{
  delivery_action__action__Delivery_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} delivery_action__action__Delivery_Goal__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/Delivery in the package delivery_action.
typedef struct delivery_action__action__Delivery_Result
{
  bool success;
  rosidl_runtime_c__String message;
} delivery_action__action__Delivery_Result;

// Struct for a sequence of delivery_action__action__Delivery_Result.
typedef struct delivery_action__action__Delivery_Result__Sequence
{
  delivery_action__action__Delivery_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} delivery_action__action__Delivery_Result__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'current_pos'
// already included above
// #include "geographic_msgs/msg/detail/geo_point__struct.h"

/// Struct defined in action/Delivery in the package delivery_action.
typedef struct delivery_action__action__Delivery_Feedback
{
  geographic_msgs__msg__GeoPoint current_pos;
} delivery_action__action__Delivery_Feedback;

// Struct for a sequence of delivery_action__action__Delivery_Feedback.
typedef struct delivery_action__action__Delivery_Feedback__Sequence
{
  delivery_action__action__Delivery_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} delivery_action__action__Delivery_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "delivery_action/action/detail/delivery__struct.h"

/// Struct defined in action/Delivery in the package delivery_action.
typedef struct delivery_action__action__Delivery_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  delivery_action__action__Delivery_Goal goal;
} delivery_action__action__Delivery_SendGoal_Request;

// Struct for a sequence of delivery_action__action__Delivery_SendGoal_Request.
typedef struct delivery_action__action__Delivery_SendGoal_Request__Sequence
{
  delivery_action__action__Delivery_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} delivery_action__action__Delivery_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/Delivery in the package delivery_action.
typedef struct delivery_action__action__Delivery_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} delivery_action__action__Delivery_SendGoal_Response;

// Struct for a sequence of delivery_action__action__Delivery_SendGoal_Response.
typedef struct delivery_action__action__Delivery_SendGoal_Response__Sequence
{
  delivery_action__action__Delivery_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} delivery_action__action__Delivery_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  delivery_action__action__Delivery_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  delivery_action__action__Delivery_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/Delivery in the package delivery_action.
typedef struct delivery_action__action__Delivery_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  delivery_action__action__Delivery_SendGoal_Request__Sequence request;
  delivery_action__action__Delivery_SendGoal_Response__Sequence response;
} delivery_action__action__Delivery_SendGoal_Event;

// Struct for a sequence of delivery_action__action__Delivery_SendGoal_Event.
typedef struct delivery_action__action__Delivery_SendGoal_Event__Sequence
{
  delivery_action__action__Delivery_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} delivery_action__action__Delivery_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/Delivery in the package delivery_action.
typedef struct delivery_action__action__Delivery_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} delivery_action__action__Delivery_GetResult_Request;

// Struct for a sequence of delivery_action__action__Delivery_GetResult_Request.
typedef struct delivery_action__action__Delivery_GetResult_Request__Sequence
{
  delivery_action__action__Delivery_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} delivery_action__action__Delivery_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "delivery_action/action/detail/delivery__struct.h"

/// Struct defined in action/Delivery in the package delivery_action.
typedef struct delivery_action__action__Delivery_GetResult_Response
{
  int8_t status;
  delivery_action__action__Delivery_Result result;
} delivery_action__action__Delivery_GetResult_Response;

// Struct for a sequence of delivery_action__action__Delivery_GetResult_Response.
typedef struct delivery_action__action__Delivery_GetResult_Response__Sequence
{
  delivery_action__action__Delivery_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} delivery_action__action__Delivery_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  delivery_action__action__Delivery_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  delivery_action__action__Delivery_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/Delivery in the package delivery_action.
typedef struct delivery_action__action__Delivery_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  delivery_action__action__Delivery_GetResult_Request__Sequence request;
  delivery_action__action__Delivery_GetResult_Response__Sequence response;
} delivery_action__action__Delivery_GetResult_Event;

// Struct for a sequence of delivery_action__action__Delivery_GetResult_Event.
typedef struct delivery_action__action__Delivery_GetResult_Event__Sequence
{
  delivery_action__action__Delivery_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} delivery_action__action__Delivery_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "delivery_action/action/detail/delivery__struct.h"

/// Struct defined in action/Delivery in the package delivery_action.
typedef struct delivery_action__action__Delivery_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  delivery_action__action__Delivery_Feedback feedback;
} delivery_action__action__Delivery_FeedbackMessage;

// Struct for a sequence of delivery_action__action__Delivery_FeedbackMessage.
typedef struct delivery_action__action__Delivery_FeedbackMessage__Sequence
{
  delivery_action__action__Delivery_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} delivery_action__action__Delivery_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DELIVERY_ACTION__ACTION__DETAIL__DELIVERY__STRUCT_H_
