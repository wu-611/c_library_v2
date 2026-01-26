#pragma once
// MESSAGE MPPT_STATUS PACKING

#define MAVLINK_MSG_ID_MPPT_STATUS 12922


typedef struct __mavlink_mppt_status_t {
 uint64_t timestamp; /*<  */
 float input_voltage_1; /*<  */
 float input_current_1; /*<  */
 float output_voltage_1; /*<  */
 float output_current_1; /*<  */
 float temperature_1; /*<  */
 float input_voltage_2; /*<  */
 float input_current_2; /*<  */
 float output_voltage_2; /*<  */
 float output_current_2; /*<  */
 float temperature_2; /*<  */
} mavlink_mppt_status_t;

#define MAVLINK_MSG_ID_MPPT_STATUS_LEN 48
#define MAVLINK_MSG_ID_MPPT_STATUS_MIN_LEN 48
#define MAVLINK_MSG_ID_12922_LEN 48
#define MAVLINK_MSG_ID_12922_MIN_LEN 48

#define MAVLINK_MSG_ID_MPPT_STATUS_CRC 170
#define MAVLINK_MSG_ID_12922_CRC 170



#if MAVLINK_COMMAND_24BIT
#define MAVLINK_MESSAGE_INFO_MPPT_STATUS { \
    12922, \
    "MPPT_STATUS", \
    11, \
    {  { "timestamp", NULL, MAVLINK_TYPE_UINT64_T, 0, 0, offsetof(mavlink_mppt_status_t, timestamp) }, \
         { "input_voltage_1", NULL, MAVLINK_TYPE_FLOAT, 0, 8, offsetof(mavlink_mppt_status_t, input_voltage_1) }, \
         { "input_current_1", NULL, MAVLINK_TYPE_FLOAT, 0, 12, offsetof(mavlink_mppt_status_t, input_current_1) }, \
         { "output_voltage_1", NULL, MAVLINK_TYPE_FLOAT, 0, 16, offsetof(mavlink_mppt_status_t, output_voltage_1) }, \
         { "output_current_1", NULL, MAVLINK_TYPE_FLOAT, 0, 20, offsetof(mavlink_mppt_status_t, output_current_1) }, \
         { "temperature_1", NULL, MAVLINK_TYPE_FLOAT, 0, 24, offsetof(mavlink_mppt_status_t, temperature_1) }, \
         { "input_voltage_2", NULL, MAVLINK_TYPE_FLOAT, 0, 28, offsetof(mavlink_mppt_status_t, input_voltage_2) }, \
         { "input_current_2", NULL, MAVLINK_TYPE_FLOAT, 0, 32, offsetof(mavlink_mppt_status_t, input_current_2) }, \
         { "output_voltage_2", NULL, MAVLINK_TYPE_FLOAT, 0, 36, offsetof(mavlink_mppt_status_t, output_voltage_2) }, \
         { "output_current_2", NULL, MAVLINK_TYPE_FLOAT, 0, 40, offsetof(mavlink_mppt_status_t, output_current_2) }, \
         { "temperature_2", NULL, MAVLINK_TYPE_FLOAT, 0, 44, offsetof(mavlink_mppt_status_t, temperature_2) }, \
         } \
}
#else
#define MAVLINK_MESSAGE_INFO_MPPT_STATUS { \
    "MPPT_STATUS", \
    11, \
    {  { "timestamp", NULL, MAVLINK_TYPE_UINT64_T, 0, 0, offsetof(mavlink_mppt_status_t, timestamp) }, \
         { "input_voltage_1", NULL, MAVLINK_TYPE_FLOAT, 0, 8, offsetof(mavlink_mppt_status_t, input_voltage_1) }, \
         { "input_current_1", NULL, MAVLINK_TYPE_FLOAT, 0, 12, offsetof(mavlink_mppt_status_t, input_current_1) }, \
         { "output_voltage_1", NULL, MAVLINK_TYPE_FLOAT, 0, 16, offsetof(mavlink_mppt_status_t, output_voltage_1) }, \
         { "output_current_1", NULL, MAVLINK_TYPE_FLOAT, 0, 20, offsetof(mavlink_mppt_status_t, output_current_1) }, \
         { "temperature_1", NULL, MAVLINK_TYPE_FLOAT, 0, 24, offsetof(mavlink_mppt_status_t, temperature_1) }, \
         { "input_voltage_2", NULL, MAVLINK_TYPE_FLOAT, 0, 28, offsetof(mavlink_mppt_status_t, input_voltage_2) }, \
         { "input_current_2", NULL, MAVLINK_TYPE_FLOAT, 0, 32, offsetof(mavlink_mppt_status_t, input_current_2) }, \
         { "output_voltage_2", NULL, MAVLINK_TYPE_FLOAT, 0, 36, offsetof(mavlink_mppt_status_t, output_voltage_2) }, \
         { "output_current_2", NULL, MAVLINK_TYPE_FLOAT, 0, 40, offsetof(mavlink_mppt_status_t, output_current_2) }, \
         { "temperature_2", NULL, MAVLINK_TYPE_FLOAT, 0, 44, offsetof(mavlink_mppt_status_t, temperature_2) }, \
         } \
}
#endif

/**
 * @brief Pack a mppt_status message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 *
 * @param timestamp  
 * @param input_voltage_1  
 * @param input_current_1  
 * @param output_voltage_1  
 * @param output_current_1  
 * @param temperature_1  
 * @param input_voltage_2  
 * @param input_current_2  
 * @param output_voltage_2  
 * @param output_current_2  
 * @param temperature_2  
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_mppt_status_pack(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg,
                               uint64_t timestamp, float input_voltage_1, float input_current_1, float output_voltage_1, float output_current_1, float temperature_1, float input_voltage_2, float input_current_2, float output_voltage_2, float output_current_2, float temperature_2)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_MPPT_STATUS_LEN];
    _mav_put_uint64_t(buf, 0, timestamp);
    _mav_put_float(buf, 8, input_voltage_1);
    _mav_put_float(buf, 12, input_current_1);
    _mav_put_float(buf, 16, output_voltage_1);
    _mav_put_float(buf, 20, output_current_1);
    _mav_put_float(buf, 24, temperature_1);
    _mav_put_float(buf, 28, input_voltage_2);
    _mav_put_float(buf, 32, input_current_2);
    _mav_put_float(buf, 36, output_voltage_2);
    _mav_put_float(buf, 40, output_current_2);
    _mav_put_float(buf, 44, temperature_2);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_MPPT_STATUS_LEN);
#else
    mavlink_mppt_status_t packet;
    packet.timestamp = timestamp;
    packet.input_voltage_1 = input_voltage_1;
    packet.input_current_1 = input_current_1;
    packet.output_voltage_1 = output_voltage_1;
    packet.output_current_1 = output_current_1;
    packet.temperature_1 = temperature_1;
    packet.input_voltage_2 = input_voltage_2;
    packet.input_current_2 = input_current_2;
    packet.output_voltage_2 = output_voltage_2;
    packet.output_current_2 = output_current_2;
    packet.temperature_2 = temperature_2;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_MPPT_STATUS_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_MPPT_STATUS;
    return mavlink_finalize_message(msg, system_id, component_id, MAVLINK_MSG_ID_MPPT_STATUS_MIN_LEN, MAVLINK_MSG_ID_MPPT_STATUS_LEN, MAVLINK_MSG_ID_MPPT_STATUS_CRC);
}

/**
 * @brief Pack a mppt_status message
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 *
 * @param timestamp  
 * @param input_voltage_1  
 * @param input_current_1  
 * @param output_voltage_1  
 * @param output_current_1  
 * @param temperature_1  
 * @param input_voltage_2  
 * @param input_current_2  
 * @param output_voltage_2  
 * @param output_current_2  
 * @param temperature_2  
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_mppt_status_pack_status(uint8_t system_id, uint8_t component_id, mavlink_status_t *_status, mavlink_message_t* msg,
                               uint64_t timestamp, float input_voltage_1, float input_current_1, float output_voltage_1, float output_current_1, float temperature_1, float input_voltage_2, float input_current_2, float output_voltage_2, float output_current_2, float temperature_2)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_MPPT_STATUS_LEN];
    _mav_put_uint64_t(buf, 0, timestamp);
    _mav_put_float(buf, 8, input_voltage_1);
    _mav_put_float(buf, 12, input_current_1);
    _mav_put_float(buf, 16, output_voltage_1);
    _mav_put_float(buf, 20, output_current_1);
    _mav_put_float(buf, 24, temperature_1);
    _mav_put_float(buf, 28, input_voltage_2);
    _mav_put_float(buf, 32, input_current_2);
    _mav_put_float(buf, 36, output_voltage_2);
    _mav_put_float(buf, 40, output_current_2);
    _mav_put_float(buf, 44, temperature_2);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_MPPT_STATUS_LEN);
#else
    mavlink_mppt_status_t packet;
    packet.timestamp = timestamp;
    packet.input_voltage_1 = input_voltage_1;
    packet.input_current_1 = input_current_1;
    packet.output_voltage_1 = output_voltage_1;
    packet.output_current_1 = output_current_1;
    packet.temperature_1 = temperature_1;
    packet.input_voltage_2 = input_voltage_2;
    packet.input_current_2 = input_current_2;
    packet.output_voltage_2 = output_voltage_2;
    packet.output_current_2 = output_current_2;
    packet.temperature_2 = temperature_2;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_MPPT_STATUS_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_MPPT_STATUS;
#if MAVLINK_CRC_EXTRA
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_MPPT_STATUS_MIN_LEN, MAVLINK_MSG_ID_MPPT_STATUS_LEN, MAVLINK_MSG_ID_MPPT_STATUS_CRC);
#else
    return mavlink_finalize_message_buffer(msg, system_id, component_id, _status, MAVLINK_MSG_ID_MPPT_STATUS_MIN_LEN, MAVLINK_MSG_ID_MPPT_STATUS_LEN);
#endif
}

/**
 * @brief Pack a mppt_status message on a channel
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param timestamp  
 * @param input_voltage_1  
 * @param input_current_1  
 * @param output_voltage_1  
 * @param output_current_1  
 * @param temperature_1  
 * @param input_voltage_2  
 * @param input_current_2  
 * @param output_voltage_2  
 * @param output_current_2  
 * @param temperature_2  
 * @return length of the message in bytes (excluding serial stream start sign)
 */
static inline uint16_t mavlink_msg_mppt_status_pack_chan(uint8_t system_id, uint8_t component_id, uint8_t chan,
                               mavlink_message_t* msg,
                                   uint64_t timestamp,float input_voltage_1,float input_current_1,float output_voltage_1,float output_current_1,float temperature_1,float input_voltage_2,float input_current_2,float output_voltage_2,float output_current_2,float temperature_2)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_MPPT_STATUS_LEN];
    _mav_put_uint64_t(buf, 0, timestamp);
    _mav_put_float(buf, 8, input_voltage_1);
    _mav_put_float(buf, 12, input_current_1);
    _mav_put_float(buf, 16, output_voltage_1);
    _mav_put_float(buf, 20, output_current_1);
    _mav_put_float(buf, 24, temperature_1);
    _mav_put_float(buf, 28, input_voltage_2);
    _mav_put_float(buf, 32, input_current_2);
    _mav_put_float(buf, 36, output_voltage_2);
    _mav_put_float(buf, 40, output_current_2);
    _mav_put_float(buf, 44, temperature_2);

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), buf, MAVLINK_MSG_ID_MPPT_STATUS_LEN);
#else
    mavlink_mppt_status_t packet;
    packet.timestamp = timestamp;
    packet.input_voltage_1 = input_voltage_1;
    packet.input_current_1 = input_current_1;
    packet.output_voltage_1 = output_voltage_1;
    packet.output_current_1 = output_current_1;
    packet.temperature_1 = temperature_1;
    packet.input_voltage_2 = input_voltage_2;
    packet.input_current_2 = input_current_2;
    packet.output_voltage_2 = output_voltage_2;
    packet.output_current_2 = output_current_2;
    packet.temperature_2 = temperature_2;

        memcpy(_MAV_PAYLOAD_NON_CONST(msg), &packet, MAVLINK_MSG_ID_MPPT_STATUS_LEN);
#endif

    msg->msgid = MAVLINK_MSG_ID_MPPT_STATUS;
    return mavlink_finalize_message_chan(msg, system_id, component_id, chan, MAVLINK_MSG_ID_MPPT_STATUS_MIN_LEN, MAVLINK_MSG_ID_MPPT_STATUS_LEN, MAVLINK_MSG_ID_MPPT_STATUS_CRC);
}

/**
 * @brief Encode a mppt_status struct
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param msg The MAVLink message to compress the data into
 * @param mppt_status C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_mppt_status_encode(uint8_t system_id, uint8_t component_id, mavlink_message_t* msg, const mavlink_mppt_status_t* mppt_status)
{
    return mavlink_msg_mppt_status_pack(system_id, component_id, msg, mppt_status->timestamp, mppt_status->input_voltage_1, mppt_status->input_current_1, mppt_status->output_voltage_1, mppt_status->output_current_1, mppt_status->temperature_1, mppt_status->input_voltage_2, mppt_status->input_current_2, mppt_status->output_voltage_2, mppt_status->output_current_2, mppt_status->temperature_2);
}

/**
 * @brief Encode a mppt_status struct on a channel
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param chan The MAVLink channel this message will be sent over
 * @param msg The MAVLink message to compress the data into
 * @param mppt_status C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_mppt_status_encode_chan(uint8_t system_id, uint8_t component_id, uint8_t chan, mavlink_message_t* msg, const mavlink_mppt_status_t* mppt_status)
{
    return mavlink_msg_mppt_status_pack_chan(system_id, component_id, chan, msg, mppt_status->timestamp, mppt_status->input_voltage_1, mppt_status->input_current_1, mppt_status->output_voltage_1, mppt_status->output_current_1, mppt_status->temperature_1, mppt_status->input_voltage_2, mppt_status->input_current_2, mppt_status->output_voltage_2, mppt_status->output_current_2, mppt_status->temperature_2);
}

/**
 * @brief Encode a mppt_status struct with provided status structure
 *
 * @param system_id ID of this system
 * @param component_id ID of this component (e.g. 200 for IMU)
 * @param status MAVLink status structure
 * @param msg The MAVLink message to compress the data into
 * @param mppt_status C-struct to read the message contents from
 */
static inline uint16_t mavlink_msg_mppt_status_encode_status(uint8_t system_id, uint8_t component_id, mavlink_status_t* _status, mavlink_message_t* msg, const mavlink_mppt_status_t* mppt_status)
{
    return mavlink_msg_mppt_status_pack_status(system_id, component_id, _status, msg,  mppt_status->timestamp, mppt_status->input_voltage_1, mppt_status->input_current_1, mppt_status->output_voltage_1, mppt_status->output_current_1, mppt_status->temperature_1, mppt_status->input_voltage_2, mppt_status->input_current_2, mppt_status->output_voltage_2, mppt_status->output_current_2, mppt_status->temperature_2);
}

/**
 * @brief Send a mppt_status message
 * @param chan MAVLink channel to send the message
 *
 * @param timestamp  
 * @param input_voltage_1  
 * @param input_current_1  
 * @param output_voltage_1  
 * @param output_current_1  
 * @param temperature_1  
 * @param input_voltage_2  
 * @param input_current_2  
 * @param output_voltage_2  
 * @param output_current_2  
 * @param temperature_2  
 */
#ifdef MAVLINK_USE_CONVENIENCE_FUNCTIONS

static inline void mavlink_msg_mppt_status_send(mavlink_channel_t chan, uint64_t timestamp, float input_voltage_1, float input_current_1, float output_voltage_1, float output_current_1, float temperature_1, float input_voltage_2, float input_current_2, float output_voltage_2, float output_current_2, float temperature_2)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char buf[MAVLINK_MSG_ID_MPPT_STATUS_LEN];
    _mav_put_uint64_t(buf, 0, timestamp);
    _mav_put_float(buf, 8, input_voltage_1);
    _mav_put_float(buf, 12, input_current_1);
    _mav_put_float(buf, 16, output_voltage_1);
    _mav_put_float(buf, 20, output_current_1);
    _mav_put_float(buf, 24, temperature_1);
    _mav_put_float(buf, 28, input_voltage_2);
    _mav_put_float(buf, 32, input_current_2);
    _mav_put_float(buf, 36, output_voltage_2);
    _mav_put_float(buf, 40, output_current_2);
    _mav_put_float(buf, 44, temperature_2);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_MPPT_STATUS, buf, MAVLINK_MSG_ID_MPPT_STATUS_MIN_LEN, MAVLINK_MSG_ID_MPPT_STATUS_LEN, MAVLINK_MSG_ID_MPPT_STATUS_CRC);
#else
    mavlink_mppt_status_t packet;
    packet.timestamp = timestamp;
    packet.input_voltage_1 = input_voltage_1;
    packet.input_current_1 = input_current_1;
    packet.output_voltage_1 = output_voltage_1;
    packet.output_current_1 = output_current_1;
    packet.temperature_1 = temperature_1;
    packet.input_voltage_2 = input_voltage_2;
    packet.input_current_2 = input_current_2;
    packet.output_voltage_2 = output_voltage_2;
    packet.output_current_2 = output_current_2;
    packet.temperature_2 = temperature_2;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_MPPT_STATUS, (const char *)&packet, MAVLINK_MSG_ID_MPPT_STATUS_MIN_LEN, MAVLINK_MSG_ID_MPPT_STATUS_LEN, MAVLINK_MSG_ID_MPPT_STATUS_CRC);
#endif
}

/**
 * @brief Send a mppt_status message
 * @param chan MAVLink channel to send the message
 * @param struct The MAVLink struct to serialize
 */
static inline void mavlink_msg_mppt_status_send_struct(mavlink_channel_t chan, const mavlink_mppt_status_t* mppt_status)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    mavlink_msg_mppt_status_send(chan, mppt_status->timestamp, mppt_status->input_voltage_1, mppt_status->input_current_1, mppt_status->output_voltage_1, mppt_status->output_current_1, mppt_status->temperature_1, mppt_status->input_voltage_2, mppt_status->input_current_2, mppt_status->output_voltage_2, mppt_status->output_current_2, mppt_status->temperature_2);
#else
    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_MPPT_STATUS, (const char *)mppt_status, MAVLINK_MSG_ID_MPPT_STATUS_MIN_LEN, MAVLINK_MSG_ID_MPPT_STATUS_LEN, MAVLINK_MSG_ID_MPPT_STATUS_CRC);
#endif
}

#if MAVLINK_MSG_ID_MPPT_STATUS_LEN <= MAVLINK_MAX_PAYLOAD_LEN
/*
  This variant of _send() can be used to save stack space by reusing
  memory from the receive buffer.  The caller provides a
  mavlink_message_t which is the size of a full mavlink message. This
  is usually the receive buffer for the channel, and allows a reply to an
  incoming message with minimum stack space usage.
 */
static inline void mavlink_msg_mppt_status_send_buf(mavlink_message_t *msgbuf, mavlink_channel_t chan,  uint64_t timestamp, float input_voltage_1, float input_current_1, float output_voltage_1, float output_current_1, float temperature_1, float input_voltage_2, float input_current_2, float output_voltage_2, float output_current_2, float temperature_2)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    char *buf = (char *)msgbuf;
    _mav_put_uint64_t(buf, 0, timestamp);
    _mav_put_float(buf, 8, input_voltage_1);
    _mav_put_float(buf, 12, input_current_1);
    _mav_put_float(buf, 16, output_voltage_1);
    _mav_put_float(buf, 20, output_current_1);
    _mav_put_float(buf, 24, temperature_1);
    _mav_put_float(buf, 28, input_voltage_2);
    _mav_put_float(buf, 32, input_current_2);
    _mav_put_float(buf, 36, output_voltage_2);
    _mav_put_float(buf, 40, output_current_2);
    _mav_put_float(buf, 44, temperature_2);

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_MPPT_STATUS, buf, MAVLINK_MSG_ID_MPPT_STATUS_MIN_LEN, MAVLINK_MSG_ID_MPPT_STATUS_LEN, MAVLINK_MSG_ID_MPPT_STATUS_CRC);
#else
    mavlink_mppt_status_t *packet = (mavlink_mppt_status_t *)msgbuf;
    packet->timestamp = timestamp;
    packet->input_voltage_1 = input_voltage_1;
    packet->input_current_1 = input_current_1;
    packet->output_voltage_1 = output_voltage_1;
    packet->output_current_1 = output_current_1;
    packet->temperature_1 = temperature_1;
    packet->input_voltage_2 = input_voltage_2;
    packet->input_current_2 = input_current_2;
    packet->output_voltage_2 = output_voltage_2;
    packet->output_current_2 = output_current_2;
    packet->temperature_2 = temperature_2;

    _mav_finalize_message_chan_send(chan, MAVLINK_MSG_ID_MPPT_STATUS, (const char *)packet, MAVLINK_MSG_ID_MPPT_STATUS_MIN_LEN, MAVLINK_MSG_ID_MPPT_STATUS_LEN, MAVLINK_MSG_ID_MPPT_STATUS_CRC);
#endif
}
#endif

#endif

// MESSAGE MPPT_STATUS UNPACKING


/**
 * @brief Get field timestamp from mppt_status message
 *
 * @return  
 */
static inline uint64_t mavlink_msg_mppt_status_get_timestamp(const mavlink_message_t* msg)
{
    return _MAV_RETURN_uint64_t(msg,  0);
}

/**
 * @brief Get field input_voltage_1 from mppt_status message
 *
 * @return  
 */
static inline float mavlink_msg_mppt_status_get_input_voltage_1(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  8);
}

/**
 * @brief Get field input_current_1 from mppt_status message
 *
 * @return  
 */
static inline float mavlink_msg_mppt_status_get_input_current_1(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  12);
}

/**
 * @brief Get field output_voltage_1 from mppt_status message
 *
 * @return  
 */
static inline float mavlink_msg_mppt_status_get_output_voltage_1(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  16);
}

/**
 * @brief Get field output_current_1 from mppt_status message
 *
 * @return  
 */
static inline float mavlink_msg_mppt_status_get_output_current_1(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  20);
}

/**
 * @brief Get field temperature_1 from mppt_status message
 *
 * @return  
 */
static inline float mavlink_msg_mppt_status_get_temperature_1(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  24);
}

/**
 * @brief Get field input_voltage_2 from mppt_status message
 *
 * @return  
 */
static inline float mavlink_msg_mppt_status_get_input_voltage_2(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  28);
}

/**
 * @brief Get field input_current_2 from mppt_status message
 *
 * @return  
 */
static inline float mavlink_msg_mppt_status_get_input_current_2(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  32);
}

/**
 * @brief Get field output_voltage_2 from mppt_status message
 *
 * @return  
 */
static inline float mavlink_msg_mppt_status_get_output_voltage_2(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  36);
}

/**
 * @brief Get field output_current_2 from mppt_status message
 *
 * @return  
 */
static inline float mavlink_msg_mppt_status_get_output_current_2(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  40);
}

/**
 * @brief Get field temperature_2 from mppt_status message
 *
 * @return  
 */
static inline float mavlink_msg_mppt_status_get_temperature_2(const mavlink_message_t* msg)
{
    return _MAV_RETURN_float(msg,  44);
}

/**
 * @brief Decode a mppt_status message into a struct
 *
 * @param msg The message to decode
 * @param mppt_status C-struct to decode the message contents into
 */
static inline void mavlink_msg_mppt_status_decode(const mavlink_message_t* msg, mavlink_mppt_status_t* mppt_status)
{
#if MAVLINK_NEED_BYTE_SWAP || !MAVLINK_ALIGNED_FIELDS
    mppt_status->timestamp = mavlink_msg_mppt_status_get_timestamp(msg);
    mppt_status->input_voltage_1 = mavlink_msg_mppt_status_get_input_voltage_1(msg);
    mppt_status->input_current_1 = mavlink_msg_mppt_status_get_input_current_1(msg);
    mppt_status->output_voltage_1 = mavlink_msg_mppt_status_get_output_voltage_1(msg);
    mppt_status->output_current_1 = mavlink_msg_mppt_status_get_output_current_1(msg);
    mppt_status->temperature_1 = mavlink_msg_mppt_status_get_temperature_1(msg);
    mppt_status->input_voltage_2 = mavlink_msg_mppt_status_get_input_voltage_2(msg);
    mppt_status->input_current_2 = mavlink_msg_mppt_status_get_input_current_2(msg);
    mppt_status->output_voltage_2 = mavlink_msg_mppt_status_get_output_voltage_2(msg);
    mppt_status->output_current_2 = mavlink_msg_mppt_status_get_output_current_2(msg);
    mppt_status->temperature_2 = mavlink_msg_mppt_status_get_temperature_2(msg);
#else
        uint8_t len = msg->len < MAVLINK_MSG_ID_MPPT_STATUS_LEN? msg->len : MAVLINK_MSG_ID_MPPT_STATUS_LEN;
        memset(mppt_status, 0, MAVLINK_MSG_ID_MPPT_STATUS_LEN);
    memcpy(mppt_status, _MAV_PAYLOAD(msg), len);
#endif
}
