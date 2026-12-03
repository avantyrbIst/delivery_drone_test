// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from px4_msgs:msg/GeofenceResult.idl
// generated code does not contain a copyright notice

#include "px4_msgs/msg/detail/geofence_result__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_px4_msgs
const rosidl_type_hash_t *
px4_msgs__msg__GeofenceResult__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xd7, 0x98, 0xcf, 0x28, 0xa0, 0xae, 0x03, 0x7f,
      0x19, 0xec, 0xda, 0x0c, 0x0e, 0x26, 0xd9, 0x29,
      0xa1, 0x28, 0xa5, 0x8c, 0xcd, 0x47, 0xb7, 0x45,
      0x4a, 0x05, 0x7a, 0x7e, 0x4d, 0x8c, 0x70, 0x92,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char px4_msgs__msg__GeofenceResult__TYPE_NAME[] = "px4_msgs/msg/GeofenceResult";

// Define type names, field names, and default values
static char px4_msgs__msg__GeofenceResult__FIELD_NAME__timestamp[] = "timestamp";
static char px4_msgs__msg__GeofenceResult__FIELD_NAME__geofence_emer_max_dist_triggered[] = "geofence_emer_max_dist_triggered";
static char px4_msgs__msg__GeofenceResult__FIELD_NAME__geofence_emer_max_alt_triggered[] = "geofence_emer_max_alt_triggered";
static char px4_msgs__msg__GeofenceResult__FIELD_NAME__geofence_emer_custom_fence_triggered[] = "geofence_emer_custom_fence_triggered";
static char px4_msgs__msg__GeofenceResult__FIELD_NAME__geofence_cont_max_dist_triggered[] = "geofence_cont_max_dist_triggered";
static char px4_msgs__msg__GeofenceResult__FIELD_NAME__geofence_cont_custom_fence_triggered[] = "geofence_cont_custom_fence_triggered";
static char px4_msgs__msg__GeofenceResult__FIELD_NAME__geofence_emer_action[] = "geofence_emer_action";
static char px4_msgs__msg__GeofenceResult__FIELD_NAME__geofence_cont_action[] = "geofence_cont_action";

static rosidl_runtime_c__type_description__Field px4_msgs__msg__GeofenceResult__FIELDS[] = {
  {
    {px4_msgs__msg__GeofenceResult__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__GeofenceResult__FIELD_NAME__geofence_emer_max_dist_triggered, 32, 32},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__GeofenceResult__FIELD_NAME__geofence_emer_max_alt_triggered, 31, 31},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__GeofenceResult__FIELD_NAME__geofence_emer_custom_fence_triggered, 36, 36},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__GeofenceResult__FIELD_NAME__geofence_cont_max_dist_triggered, 32, 32},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__GeofenceResult__FIELD_NAME__geofence_cont_custom_fence_triggered, 36, 36},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__GeofenceResult__FIELD_NAME__geofence_emer_action, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__GeofenceResult__FIELD_NAME__geofence_cont_action, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
px4_msgs__msg__GeofenceResult__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {px4_msgs__msg__GeofenceResult__TYPE_NAME, 27, 27},
      {px4_msgs__msg__GeofenceResult__FIELDS, 8, 8},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint64 timestamp                        # time since system start (microseconds)\n"
  "uint8 GF_ACTION_NONE = 0                # no action on geofence violation\n"
  "uint8 GF_ACTION_WARN = 1                # critical mavlink message\n"
  "uint8 GF_ACTION_LOITER = 2              # switch to AUTO|LOITER\n"
  "uint8 GF_ACTION_RTL = 3                 # switch to AUTO|RTL\n"
  "uint8 GF_ACTION_TERMINATE = 4           # flight termination\n"
  "uint8 GF_ACTION_LAND = 5                # switch to AUTO|LAND\n"
  "\n"
  "bool geofence_emer_max_dist_triggered\\t# true if the emergency geofence check for max distance from Home is triggered\n"
  "bool geofence_emer_max_alt_triggered\\t# true if the emergency geofence check for max altitude above Home is triggered\n"
  "bool geofence_emer_custom_fence_triggered\\t# true if the emergency geofence check for custom inclusion/exclusion geofence(s) is triggered\n"
  "bool geofence_cont_max_dist_triggered\\t# true if the contingency geofence check for max distance from Home is triggered\n"
  "bool geofence_cont_custom_fence_triggered\\t# true if the contingency geofence check for custom inclusion/exclusion geofence(s) is triggered\n"
  "\n"
  "uint8 geofence_emer_action       \\t# action to take when the emergency geofence is breached\n"
  "uint8 geofence_cont_action       \\t# action to take when the contingency geofence is breached, GF_ACTION_NONE while it is disabled";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
px4_msgs__msg__GeofenceResult__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {px4_msgs__msg__GeofenceResult__TYPE_NAME, 27, 27},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 1322, 1322},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
px4_msgs__msg__GeofenceResult__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *px4_msgs__msg__GeofenceResult__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
