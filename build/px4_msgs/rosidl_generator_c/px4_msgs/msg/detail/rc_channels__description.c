// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from px4_msgs:msg/RcChannels.idl
// generated code does not contain a copyright notice

#include "px4_msgs/msg/detail/rc_channels__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_px4_msgs
const rosidl_type_hash_t *
px4_msgs__msg__RcChannels__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xc9, 0xbf, 0x3a, 0xbe, 0x17, 0xd1, 0x6c, 0x76,
      0x63, 0x8f, 0xc3, 0xf1, 0x1f, 0x49, 0xb0, 0xe3,
      0xba, 0x9c, 0x16, 0x7d, 0xaf, 0xe5, 0xd5, 0x8a,
      0xa7, 0x32, 0x9f, 0xd8, 0x47, 0x8d, 0x5e, 0xdd,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char px4_msgs__msg__RcChannels__TYPE_NAME[] = "px4_msgs/msg/RcChannels";

// Define type names, field names, and default values
static char px4_msgs__msg__RcChannels__FIELD_NAME__timestamp[] = "timestamp";
static char px4_msgs__msg__RcChannels__FIELD_NAME__timestamp_last_valid[] = "timestamp_last_valid";
static char px4_msgs__msg__RcChannels__FIELD_NAME__channels[] = "channels";
static char px4_msgs__msg__RcChannels__FIELD_NAME__channel_count[] = "channel_count";
static char px4_msgs__msg__RcChannels__FIELD_NAME__rssi[] = "rssi";
static char px4_msgs__msg__RcChannels__FIELD_NAME__signal_lost[] = "signal_lost";
static char px4_msgs__msg__RcChannels__FIELD_NAME__calibrated[] = "calibrated";
static char px4_msgs__msg__RcChannels__FIELD_NAME__frame_drop_count[] = "frame_drop_count";

static rosidl_runtime_c__type_description__Field px4_msgs__msg__RcChannels__FIELDS[] = {
  {
    {px4_msgs__msg__RcChannels__FIELD_NAME__timestamp, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__RcChannels__FIELD_NAME__timestamp_last_valid, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__RcChannels__FIELD_NAME__channels, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      18,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__RcChannels__FIELD_NAME__channel_count, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__RcChannels__FIELD_NAME__rssi, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__RcChannels__FIELD_NAME__signal_lost, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__RcChannels__FIELD_NAME__calibrated, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {px4_msgs__msg__RcChannels__FIELD_NAME__frame_drop_count, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
px4_msgs__msg__RcChannels__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {px4_msgs__msg__RcChannels__TYPE_NAME, 23, 23},
      {px4_msgs__msg__RcChannels__FIELDS, 8, 8},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint64 timestamp\\t\\t\\t\\t\\t\\t# time since system start (microseconds)\n"
  "\n"
  "uint64 timestamp_last_valid\\t\\t\\t\\t\\t# Timestamp of last valid RC signal\n"
  "float32[18] channels\\t\\t\\t\\t\\t\\t# Scaled to -1..1 (throttle: 0..1)\n"
  "uint8 channel_count\\t\\t\\t\\t\\t\\t# Number of valid channels\n"
  "uint8 rssi\\t\\t\\t\\t\\t\\t\\t# Receive signal strength index\n"
  "bool signal_lost\\t\\t\\t\\t\\t\\t# Control signal lost, should be checked together with topic timeout\n"
  "bool calibrated\\t\\t\\t\\t\\t\\t\\t# RC is calibrated (RC_CHAN_CNT and at least one stick mapping set)\n"
  "uint32 frame_drop_count\\t\\t\\t\\t\\t\\t# Number of dropped frames";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
px4_msgs__msg__RcChannels__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {px4_msgs__msg__RcChannels__TYPE_NAME, 23, 23},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 531, 531},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
px4_msgs__msg__RcChannels__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *px4_msgs__msg__RcChannels__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
