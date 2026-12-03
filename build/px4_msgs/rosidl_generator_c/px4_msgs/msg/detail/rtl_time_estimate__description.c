// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from px4_msgs:msg/RtlTimeEstimate.idl
// generated code does not contain a copyright notice

#include "px4_msgs/msg/detail/rtl_time_estimate__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_px4_msgs
const rosidl_type_hash_t *
px4_msgs__msg__RtlTimeEstimate__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x4f, 0x17, 0xa8, 0x20, 0xc4, 0x0a, 0x17, 0xa3,
      0xff, 0x3f, 0xa5, 0x4d, 0xf3, 0xdb, 0x31, 0xb3,
      0x3c, 0xd1, 0xab, 0x06, 0x1f, 0x2f, 0x91, 0x56,
      0x79, 0x98, 0x4f, 0x2b, 0x21, 0xb5, 0xd9, 0x6f,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char px4_msgs__msg__RtlTimeEstimate__TYPE_NAME[] = "px4_msgs/msg/RtlTimeEstimate";

// Define type names, field names, and default values
static char px4_msgs__msg__RtlTimeEstimate__FIELD_NAME__timestamp[] = "timestamp";
static char px4_msgs__msg__RtlTimeEstimate__FIELD_NAME__valid[] = "valid";
static char px4_msgs__msg__RtlTimeEstimate__FIELD_NAME__time_estimate[] = "time_estimate";
static char px4_msgs__msg__RtlTimeEstimate__FIELD_NAME__safe_time_estimate[] = "safe_time_estimate";
static char px4_msgs__msg__RtlTimeEstimate__FIELD_NAME__min_safe_time_estimate[] = "min_safe_time_estimate";

static rosidl_runtime_c__type_description__Field px4_msgs__msg__RtlTimeEstimate__FIELDS[] = {
  {
    {px4_msgs__msg__RtlTimeEstimate__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__RtlTimeEstimate__FIELD_NAME__valid, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__RtlTimeEstimate__FIELD_NAME__time_estimate, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__RtlTimeEstimate__FIELD_NAME__safe_time_estimate, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__RtlTimeEstimate__FIELD_NAME__min_safe_time_estimate, 22, 22},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
px4_msgs__msg__RtlTimeEstimate__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {px4_msgs__msg__RtlTimeEstimate__TYPE_NAME, 28, 28},
      {px4_msgs__msg__RtlTimeEstimate__FIELDS, 5, 5},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint64 timestamp # time since system start (microseconds)\n"
  "\n"
  "bool valid # Flag indicating whether the time estimates are valid\n"
  "float32 time_estimate # [s] Estimated time for Return\n"
  "float32 safe_time_estimate # [s] Same as time_estimate, but with safety factor and safety margin included (factor*t + margin)\n"
  "float32 min_safe_time_estimate # [s] Lowest safe_time_estimate of the possible Return destinations, used by the distance-aware return failsafe";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
px4_msgs__msg__RtlTimeEstimate__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {px4_msgs__msg__RtlTimeEstimate__TYPE_NAME, 28, 28},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 448, 448},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
px4_msgs__msg__RtlTimeEstimate__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *px4_msgs__msg__RtlTimeEstimate__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
