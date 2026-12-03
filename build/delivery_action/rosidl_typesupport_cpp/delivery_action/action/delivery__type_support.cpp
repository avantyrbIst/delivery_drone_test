// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from delivery_action:action/Delivery.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "delivery_action/action/detail/delivery__functions.h"
#include "delivery_action/action/detail/delivery__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace delivery_action
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _Delivery_Goal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Delivery_Goal_type_support_ids_t;

static const _Delivery_Goal_type_support_ids_t _Delivery_Goal_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Delivery_Goal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Delivery_Goal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Delivery_Goal_type_support_symbol_names_t _Delivery_Goal_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, delivery_action, action, Delivery_Goal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, delivery_action, action, Delivery_Goal)),
  }
};

typedef struct _Delivery_Goal_type_support_data_t
{
  void * data[2];
} _Delivery_Goal_type_support_data_t;

static _Delivery_Goal_type_support_data_t _Delivery_Goal_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Delivery_Goal_message_typesupport_map = {
  2,
  "delivery_action",
  &_Delivery_Goal_message_typesupport_ids.typesupport_identifier[0],
  &_Delivery_Goal_message_typesupport_symbol_names.symbol_name[0],
  &_Delivery_Goal_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Delivery_Goal_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Delivery_Goal_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &delivery_action__action__Delivery_Goal__get_type_hash,
  &delivery_action__action__Delivery_Goal__get_type_description,
  &delivery_action__action__Delivery_Goal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace delivery_action

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<delivery_action::action::Delivery_Goal>()
{
  return &::delivery_action::action::rosidl_typesupport_cpp::Delivery_Goal_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, delivery_action, action, Delivery_Goal)() {
  return get_message_type_support_handle<delivery_action::action::Delivery_Goal>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "delivery_action/action/detail/delivery__functions.h"
// already included above
// #include "delivery_action/action/detail/delivery__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace delivery_action
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _Delivery_Result_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Delivery_Result_type_support_ids_t;

static const _Delivery_Result_type_support_ids_t _Delivery_Result_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Delivery_Result_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Delivery_Result_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Delivery_Result_type_support_symbol_names_t _Delivery_Result_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, delivery_action, action, Delivery_Result)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, delivery_action, action, Delivery_Result)),
  }
};

typedef struct _Delivery_Result_type_support_data_t
{
  void * data[2];
} _Delivery_Result_type_support_data_t;

static _Delivery_Result_type_support_data_t _Delivery_Result_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Delivery_Result_message_typesupport_map = {
  2,
  "delivery_action",
  &_Delivery_Result_message_typesupport_ids.typesupport_identifier[0],
  &_Delivery_Result_message_typesupport_symbol_names.symbol_name[0],
  &_Delivery_Result_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Delivery_Result_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Delivery_Result_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &delivery_action__action__Delivery_Result__get_type_hash,
  &delivery_action__action__Delivery_Result__get_type_description,
  &delivery_action__action__Delivery_Result__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace delivery_action

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<delivery_action::action::Delivery_Result>()
{
  return &::delivery_action::action::rosidl_typesupport_cpp::Delivery_Result_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, delivery_action, action, Delivery_Result)() {
  return get_message_type_support_handle<delivery_action::action::Delivery_Result>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "delivery_action/action/detail/delivery__functions.h"
// already included above
// #include "delivery_action/action/detail/delivery__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace delivery_action
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _Delivery_Feedback_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Delivery_Feedback_type_support_ids_t;

static const _Delivery_Feedback_type_support_ids_t _Delivery_Feedback_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Delivery_Feedback_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Delivery_Feedback_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Delivery_Feedback_type_support_symbol_names_t _Delivery_Feedback_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, delivery_action, action, Delivery_Feedback)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, delivery_action, action, Delivery_Feedback)),
  }
};

typedef struct _Delivery_Feedback_type_support_data_t
{
  void * data[2];
} _Delivery_Feedback_type_support_data_t;

static _Delivery_Feedback_type_support_data_t _Delivery_Feedback_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Delivery_Feedback_message_typesupport_map = {
  2,
  "delivery_action",
  &_Delivery_Feedback_message_typesupport_ids.typesupport_identifier[0],
  &_Delivery_Feedback_message_typesupport_symbol_names.symbol_name[0],
  &_Delivery_Feedback_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Delivery_Feedback_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Delivery_Feedback_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &delivery_action__action__Delivery_Feedback__get_type_hash,
  &delivery_action__action__Delivery_Feedback__get_type_description,
  &delivery_action__action__Delivery_Feedback__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace delivery_action

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<delivery_action::action::Delivery_Feedback>()
{
  return &::delivery_action::action::rosidl_typesupport_cpp::Delivery_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, delivery_action, action, Delivery_Feedback)() {
  return get_message_type_support_handle<delivery_action::action::Delivery_Feedback>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "delivery_action/action/detail/delivery__functions.h"
// already included above
// #include "delivery_action/action/detail/delivery__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace delivery_action
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _Delivery_SendGoal_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Delivery_SendGoal_Request_type_support_ids_t;

static const _Delivery_SendGoal_Request_type_support_ids_t _Delivery_SendGoal_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Delivery_SendGoal_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Delivery_SendGoal_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Delivery_SendGoal_Request_type_support_symbol_names_t _Delivery_SendGoal_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, delivery_action, action, Delivery_SendGoal_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, delivery_action, action, Delivery_SendGoal_Request)),
  }
};

typedef struct _Delivery_SendGoal_Request_type_support_data_t
{
  void * data[2];
} _Delivery_SendGoal_Request_type_support_data_t;

static _Delivery_SendGoal_Request_type_support_data_t _Delivery_SendGoal_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Delivery_SendGoal_Request_message_typesupport_map = {
  2,
  "delivery_action",
  &_Delivery_SendGoal_Request_message_typesupport_ids.typesupport_identifier[0],
  &_Delivery_SendGoal_Request_message_typesupport_symbol_names.symbol_name[0],
  &_Delivery_SendGoal_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Delivery_SendGoal_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Delivery_SendGoal_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &delivery_action__action__Delivery_SendGoal_Request__get_type_hash,
  &delivery_action__action__Delivery_SendGoal_Request__get_type_description,
  &delivery_action__action__Delivery_SendGoal_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace delivery_action

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<delivery_action::action::Delivery_SendGoal_Request>()
{
  return &::delivery_action::action::rosidl_typesupport_cpp::Delivery_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, delivery_action, action, Delivery_SendGoal_Request)() {
  return get_message_type_support_handle<delivery_action::action::Delivery_SendGoal_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "delivery_action/action/detail/delivery__functions.h"
// already included above
// #include "delivery_action/action/detail/delivery__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace delivery_action
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _Delivery_SendGoal_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Delivery_SendGoal_Response_type_support_ids_t;

static const _Delivery_SendGoal_Response_type_support_ids_t _Delivery_SendGoal_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Delivery_SendGoal_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Delivery_SendGoal_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Delivery_SendGoal_Response_type_support_symbol_names_t _Delivery_SendGoal_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, delivery_action, action, Delivery_SendGoal_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, delivery_action, action, Delivery_SendGoal_Response)),
  }
};

typedef struct _Delivery_SendGoal_Response_type_support_data_t
{
  void * data[2];
} _Delivery_SendGoal_Response_type_support_data_t;

static _Delivery_SendGoal_Response_type_support_data_t _Delivery_SendGoal_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Delivery_SendGoal_Response_message_typesupport_map = {
  2,
  "delivery_action",
  &_Delivery_SendGoal_Response_message_typesupport_ids.typesupport_identifier[0],
  &_Delivery_SendGoal_Response_message_typesupport_symbol_names.symbol_name[0],
  &_Delivery_SendGoal_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Delivery_SendGoal_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Delivery_SendGoal_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &delivery_action__action__Delivery_SendGoal_Response__get_type_hash,
  &delivery_action__action__Delivery_SendGoal_Response__get_type_description,
  &delivery_action__action__Delivery_SendGoal_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace delivery_action

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<delivery_action::action::Delivery_SendGoal_Response>()
{
  return &::delivery_action::action::rosidl_typesupport_cpp::Delivery_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, delivery_action, action, Delivery_SendGoal_Response)() {
  return get_message_type_support_handle<delivery_action::action::Delivery_SendGoal_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "delivery_action/action/detail/delivery__functions.h"
// already included above
// #include "delivery_action/action/detail/delivery__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace delivery_action
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _Delivery_SendGoal_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Delivery_SendGoal_Event_type_support_ids_t;

static const _Delivery_SendGoal_Event_type_support_ids_t _Delivery_SendGoal_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Delivery_SendGoal_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Delivery_SendGoal_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Delivery_SendGoal_Event_type_support_symbol_names_t _Delivery_SendGoal_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, delivery_action, action, Delivery_SendGoal_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, delivery_action, action, Delivery_SendGoal_Event)),
  }
};

typedef struct _Delivery_SendGoal_Event_type_support_data_t
{
  void * data[2];
} _Delivery_SendGoal_Event_type_support_data_t;

static _Delivery_SendGoal_Event_type_support_data_t _Delivery_SendGoal_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Delivery_SendGoal_Event_message_typesupport_map = {
  2,
  "delivery_action",
  &_Delivery_SendGoal_Event_message_typesupport_ids.typesupport_identifier[0],
  &_Delivery_SendGoal_Event_message_typesupport_symbol_names.symbol_name[0],
  &_Delivery_SendGoal_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Delivery_SendGoal_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Delivery_SendGoal_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &delivery_action__action__Delivery_SendGoal_Event__get_type_hash,
  &delivery_action__action__Delivery_SendGoal_Event__get_type_description,
  &delivery_action__action__Delivery_SendGoal_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace delivery_action

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<delivery_action::action::Delivery_SendGoal_Event>()
{
  return &::delivery_action::action::rosidl_typesupport_cpp::Delivery_SendGoal_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, delivery_action, action, Delivery_SendGoal_Event)() {
  return get_message_type_support_handle<delivery_action::action::Delivery_SendGoal_Event>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "delivery_action/action/detail/delivery__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace delivery_action
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _Delivery_SendGoal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Delivery_SendGoal_type_support_ids_t;

static const _Delivery_SendGoal_type_support_ids_t _Delivery_SendGoal_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Delivery_SendGoal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Delivery_SendGoal_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Delivery_SendGoal_type_support_symbol_names_t _Delivery_SendGoal_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, delivery_action, action, Delivery_SendGoal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, delivery_action, action, Delivery_SendGoal)),
  }
};

typedef struct _Delivery_SendGoal_type_support_data_t
{
  void * data[2];
} _Delivery_SendGoal_type_support_data_t;

static _Delivery_SendGoal_type_support_data_t _Delivery_SendGoal_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Delivery_SendGoal_service_typesupport_map = {
  2,
  "delivery_action",
  &_Delivery_SendGoal_service_typesupport_ids.typesupport_identifier[0],
  &_Delivery_SendGoal_service_typesupport_symbol_names.symbol_name[0],
  &_Delivery_SendGoal_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t Delivery_SendGoal_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Delivery_SendGoal_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<delivery_action::action::Delivery_SendGoal_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<delivery_action::action::Delivery_SendGoal_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<delivery_action::action::Delivery_SendGoal_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<delivery_action::action::Delivery_SendGoal>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<delivery_action::action::Delivery_SendGoal>,
  &delivery_action__action__Delivery_SendGoal__get_type_hash,
  &delivery_action__action__Delivery_SendGoal__get_type_description,
  &delivery_action__action__Delivery_SendGoal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace delivery_action

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<delivery_action::action::Delivery_SendGoal>()
{
  return &::delivery_action::action::rosidl_typesupport_cpp::Delivery_SendGoal_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, delivery_action, action, Delivery_SendGoal)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<delivery_action::action::Delivery_SendGoal>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "delivery_action/action/detail/delivery__functions.h"
// already included above
// #include "delivery_action/action/detail/delivery__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace delivery_action
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _Delivery_GetResult_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Delivery_GetResult_Request_type_support_ids_t;

static const _Delivery_GetResult_Request_type_support_ids_t _Delivery_GetResult_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Delivery_GetResult_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Delivery_GetResult_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Delivery_GetResult_Request_type_support_symbol_names_t _Delivery_GetResult_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, delivery_action, action, Delivery_GetResult_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, delivery_action, action, Delivery_GetResult_Request)),
  }
};

typedef struct _Delivery_GetResult_Request_type_support_data_t
{
  void * data[2];
} _Delivery_GetResult_Request_type_support_data_t;

static _Delivery_GetResult_Request_type_support_data_t _Delivery_GetResult_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Delivery_GetResult_Request_message_typesupport_map = {
  2,
  "delivery_action",
  &_Delivery_GetResult_Request_message_typesupport_ids.typesupport_identifier[0],
  &_Delivery_GetResult_Request_message_typesupport_symbol_names.symbol_name[0],
  &_Delivery_GetResult_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Delivery_GetResult_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Delivery_GetResult_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &delivery_action__action__Delivery_GetResult_Request__get_type_hash,
  &delivery_action__action__Delivery_GetResult_Request__get_type_description,
  &delivery_action__action__Delivery_GetResult_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace delivery_action

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<delivery_action::action::Delivery_GetResult_Request>()
{
  return &::delivery_action::action::rosidl_typesupport_cpp::Delivery_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, delivery_action, action, Delivery_GetResult_Request)() {
  return get_message_type_support_handle<delivery_action::action::Delivery_GetResult_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "delivery_action/action/detail/delivery__functions.h"
// already included above
// #include "delivery_action/action/detail/delivery__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace delivery_action
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _Delivery_GetResult_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Delivery_GetResult_Response_type_support_ids_t;

static const _Delivery_GetResult_Response_type_support_ids_t _Delivery_GetResult_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Delivery_GetResult_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Delivery_GetResult_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Delivery_GetResult_Response_type_support_symbol_names_t _Delivery_GetResult_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, delivery_action, action, Delivery_GetResult_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, delivery_action, action, Delivery_GetResult_Response)),
  }
};

typedef struct _Delivery_GetResult_Response_type_support_data_t
{
  void * data[2];
} _Delivery_GetResult_Response_type_support_data_t;

static _Delivery_GetResult_Response_type_support_data_t _Delivery_GetResult_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Delivery_GetResult_Response_message_typesupport_map = {
  2,
  "delivery_action",
  &_Delivery_GetResult_Response_message_typesupport_ids.typesupport_identifier[0],
  &_Delivery_GetResult_Response_message_typesupport_symbol_names.symbol_name[0],
  &_Delivery_GetResult_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Delivery_GetResult_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Delivery_GetResult_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &delivery_action__action__Delivery_GetResult_Response__get_type_hash,
  &delivery_action__action__Delivery_GetResult_Response__get_type_description,
  &delivery_action__action__Delivery_GetResult_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace delivery_action

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<delivery_action::action::Delivery_GetResult_Response>()
{
  return &::delivery_action::action::rosidl_typesupport_cpp::Delivery_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, delivery_action, action, Delivery_GetResult_Response)() {
  return get_message_type_support_handle<delivery_action::action::Delivery_GetResult_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "delivery_action/action/detail/delivery__functions.h"
// already included above
// #include "delivery_action/action/detail/delivery__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace delivery_action
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _Delivery_GetResult_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Delivery_GetResult_Event_type_support_ids_t;

static const _Delivery_GetResult_Event_type_support_ids_t _Delivery_GetResult_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Delivery_GetResult_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Delivery_GetResult_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Delivery_GetResult_Event_type_support_symbol_names_t _Delivery_GetResult_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, delivery_action, action, Delivery_GetResult_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, delivery_action, action, Delivery_GetResult_Event)),
  }
};

typedef struct _Delivery_GetResult_Event_type_support_data_t
{
  void * data[2];
} _Delivery_GetResult_Event_type_support_data_t;

static _Delivery_GetResult_Event_type_support_data_t _Delivery_GetResult_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Delivery_GetResult_Event_message_typesupport_map = {
  2,
  "delivery_action",
  &_Delivery_GetResult_Event_message_typesupport_ids.typesupport_identifier[0],
  &_Delivery_GetResult_Event_message_typesupport_symbol_names.symbol_name[0],
  &_Delivery_GetResult_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Delivery_GetResult_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Delivery_GetResult_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &delivery_action__action__Delivery_GetResult_Event__get_type_hash,
  &delivery_action__action__Delivery_GetResult_Event__get_type_description,
  &delivery_action__action__Delivery_GetResult_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace delivery_action

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<delivery_action::action::Delivery_GetResult_Event>()
{
  return &::delivery_action::action::rosidl_typesupport_cpp::Delivery_GetResult_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, delivery_action, action, Delivery_GetResult_Event)() {
  return get_message_type_support_handle<delivery_action::action::Delivery_GetResult_Event>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "delivery_action/action/detail/delivery__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace delivery_action
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _Delivery_GetResult_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Delivery_GetResult_type_support_ids_t;

static const _Delivery_GetResult_type_support_ids_t _Delivery_GetResult_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Delivery_GetResult_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Delivery_GetResult_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Delivery_GetResult_type_support_symbol_names_t _Delivery_GetResult_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, delivery_action, action, Delivery_GetResult)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, delivery_action, action, Delivery_GetResult)),
  }
};

typedef struct _Delivery_GetResult_type_support_data_t
{
  void * data[2];
} _Delivery_GetResult_type_support_data_t;

static _Delivery_GetResult_type_support_data_t _Delivery_GetResult_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Delivery_GetResult_service_typesupport_map = {
  2,
  "delivery_action",
  &_Delivery_GetResult_service_typesupport_ids.typesupport_identifier[0],
  &_Delivery_GetResult_service_typesupport_symbol_names.symbol_name[0],
  &_Delivery_GetResult_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t Delivery_GetResult_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Delivery_GetResult_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<delivery_action::action::Delivery_GetResult_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<delivery_action::action::Delivery_GetResult_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<delivery_action::action::Delivery_GetResult_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<delivery_action::action::Delivery_GetResult>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<delivery_action::action::Delivery_GetResult>,
  &delivery_action__action__Delivery_GetResult__get_type_hash,
  &delivery_action__action__Delivery_GetResult__get_type_description,
  &delivery_action__action__Delivery_GetResult__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace delivery_action

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<delivery_action::action::Delivery_GetResult>()
{
  return &::delivery_action::action::rosidl_typesupport_cpp::Delivery_GetResult_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, delivery_action, action, Delivery_GetResult)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<delivery_action::action::Delivery_GetResult>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "delivery_action/action/detail/delivery__functions.h"
// already included above
// #include "delivery_action/action/detail/delivery__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace delivery_action
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _Delivery_FeedbackMessage_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Delivery_FeedbackMessage_type_support_ids_t;

static const _Delivery_FeedbackMessage_type_support_ids_t _Delivery_FeedbackMessage_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _Delivery_FeedbackMessage_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Delivery_FeedbackMessage_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Delivery_FeedbackMessage_type_support_symbol_names_t _Delivery_FeedbackMessage_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, delivery_action, action, Delivery_FeedbackMessage)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, delivery_action, action, Delivery_FeedbackMessage)),
  }
};

typedef struct _Delivery_FeedbackMessage_type_support_data_t
{
  void * data[2];
} _Delivery_FeedbackMessage_type_support_data_t;

static _Delivery_FeedbackMessage_type_support_data_t _Delivery_FeedbackMessage_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Delivery_FeedbackMessage_message_typesupport_map = {
  2,
  "delivery_action",
  &_Delivery_FeedbackMessage_message_typesupport_ids.typesupport_identifier[0],
  &_Delivery_FeedbackMessage_message_typesupport_symbol_names.symbol_name[0],
  &_Delivery_FeedbackMessage_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Delivery_FeedbackMessage_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Delivery_FeedbackMessage_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &delivery_action__action__Delivery_FeedbackMessage__get_type_hash,
  &delivery_action__action__Delivery_FeedbackMessage__get_type_description,
  &delivery_action__action__Delivery_FeedbackMessage__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace delivery_action

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<delivery_action::action::Delivery_FeedbackMessage>()
{
  return &::delivery_action::action::rosidl_typesupport_cpp::Delivery_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, delivery_action, action, Delivery_FeedbackMessage)() {
  return get_message_type_support_handle<delivery_action::action::Delivery_FeedbackMessage>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

#include "action_msgs/msg/goal_status_array.hpp"
#include "action_msgs/srv/cancel_goal.hpp"
// already included above
// #include "delivery_action/action/detail/delivery__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_typesupport_cpp/action_type_support.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support.hpp"

namespace delivery_action
{

namespace action
{

namespace rosidl_typesupport_cpp
{

static rosidl_action_type_support_t Delivery_action_type_support_handle = {
  NULL, NULL, NULL, NULL, NULL,
  &delivery_action__action__Delivery__get_type_hash,
  &delivery_action__action__Delivery__get_type_description,
  &delivery_action__action__Delivery__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace delivery_action

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_action_type_support_t *
get_action_type_support_handle<delivery_action::action::Delivery>()
{
  using ::delivery_action::action::rosidl_typesupport_cpp::Delivery_action_type_support_handle;
  // Thread-safe by always writing the same values to the static struct
  Delivery_action_type_support_handle.goal_service_type_support = get_service_type_support_handle<::delivery_action::action::Delivery::Impl::SendGoalService>();
  Delivery_action_type_support_handle.result_service_type_support = get_service_type_support_handle<::delivery_action::action::Delivery::Impl::GetResultService>();
  Delivery_action_type_support_handle.cancel_service_type_support = get_service_type_support_handle<::delivery_action::action::Delivery::Impl::CancelGoalService>();
  Delivery_action_type_support_handle.feedback_message_type_support = get_message_type_support_handle<::delivery_action::action::Delivery::Impl::FeedbackMessage>();
  Delivery_action_type_support_handle.status_message_type_support = get_message_type_support_handle<::delivery_action::action::Delivery::Impl::GoalStatusMessage>();
  return &Delivery_action_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_action_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__ACTION_SYMBOL_NAME(rosidl_typesupport_cpp, delivery_action, action, Delivery)() {
  return ::rosidl_typesupport_cpp::get_action_type_support_handle<delivery_action::action::Delivery>();
}

#ifdef __cplusplus
}
#endif
