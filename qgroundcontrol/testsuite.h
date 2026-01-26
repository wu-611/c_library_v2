/** @file
 *    @brief MAVLink comm protocol testsuite generated from qgroundcontrol.xml
 *    @see https://mavlink.io/en/
 */
#pragma once
#ifndef QGROUNDCONTROL_TESTSUITE_H
#define QGROUNDCONTROL_TESTSUITE_H

#ifdef __cplusplus
extern "C" {
#endif

#ifndef MAVLINK_TEST_ALL
#define MAVLINK_TEST_ALL
static void mavlink_test_common(uint8_t, uint8_t, mavlink_message_t *last_msg);
static void mavlink_test_qgroundcontrol(uint8_t, uint8_t, mavlink_message_t *last_msg);

static void mavlink_test_all(uint8_t system_id, uint8_t component_id, mavlink_message_t *last_msg)
{
    mavlink_test_common(system_id, component_id, last_msg);
    mavlink_test_qgroundcontrol(system_id, component_id, last_msg);
}
#endif

#include "../common/testsuite.h"


static void mavlink_test_mppt_status(uint8_t system_id, uint8_t component_id, mavlink_message_t *last_msg)
{
#ifdef MAVLINK_STATUS_FLAG_OUT_MAVLINK1
    mavlink_status_t *status = mavlink_get_channel_status(MAVLINK_COMM_0);
        if ((status->flags & MAVLINK_STATUS_FLAG_OUT_MAVLINK1) && MAVLINK_MSG_ID_MPPT_STATUS >= 256) {
            return;
        }
#endif
    mavlink_message_t msg;
        uint8_t buffer[MAVLINK_MAX_PACKET_LEN];
        uint16_t i;
    mavlink_mppt_status_t packet_in = {
        93372036854775807ULL,73.0,101.0,129.0,157.0,185.0,213.0,241.0,269.0,297.0,325.0
    };
    mavlink_mppt_status_t packet1, packet2;
        memset(&packet1, 0, sizeof(packet1));
        packet1.timestamp = packet_in.timestamp;
        packet1.input_voltage_1 = packet_in.input_voltage_1;
        packet1.input_current_1 = packet_in.input_current_1;
        packet1.output_voltage_1 = packet_in.output_voltage_1;
        packet1.output_current_1 = packet_in.output_current_1;
        packet1.temperature_1 = packet_in.temperature_1;
        packet1.input_voltage_2 = packet_in.input_voltage_2;
        packet1.input_current_2 = packet_in.input_current_2;
        packet1.output_voltage_2 = packet_in.output_voltage_2;
        packet1.output_current_2 = packet_in.output_current_2;
        packet1.temperature_2 = packet_in.temperature_2;
        
        
#ifdef MAVLINK_STATUS_FLAG_OUT_MAVLINK1
        if (status->flags & MAVLINK_STATUS_FLAG_OUT_MAVLINK1) {
           // cope with extensions
           memset(MAVLINK_MSG_ID_MPPT_STATUS_MIN_LEN + (char *)&packet1, 0, sizeof(packet1)-MAVLINK_MSG_ID_MPPT_STATUS_MIN_LEN);
        }
#endif
        memset(&packet2, 0, sizeof(packet2));
    mavlink_msg_mppt_status_encode(system_id, component_id, &msg, &packet1);
    mavlink_msg_mppt_status_decode(&msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);

        memset(&packet2, 0, sizeof(packet2));
    mavlink_msg_mppt_status_pack(system_id, component_id, &msg , packet1.timestamp , packet1.input_voltage_1 , packet1.input_current_1 , packet1.output_voltage_1 , packet1.output_current_1 , packet1.temperature_1 , packet1.input_voltage_2 , packet1.input_current_2 , packet1.output_voltage_2 , packet1.output_current_2 , packet1.temperature_2 );
    mavlink_msg_mppt_status_decode(&msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);

        memset(&packet2, 0, sizeof(packet2));
    mavlink_msg_mppt_status_pack_chan(system_id, component_id, MAVLINK_COMM_0, &msg , packet1.timestamp , packet1.input_voltage_1 , packet1.input_current_1 , packet1.output_voltage_1 , packet1.output_current_1 , packet1.temperature_1 , packet1.input_voltage_2 , packet1.input_current_2 , packet1.output_voltage_2 , packet1.output_current_2 , packet1.temperature_2 );
    mavlink_msg_mppt_status_decode(&msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);

        memset(&packet2, 0, sizeof(packet2));
        mavlink_msg_to_send_buffer(buffer, &msg);
        for (i=0; i<mavlink_msg_get_send_buffer_length(&msg); i++) {
            comm_send_ch(MAVLINK_COMM_0, buffer[i]);
        }
    mavlink_msg_mppt_status_decode(last_msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);
        
        memset(&packet2, 0, sizeof(packet2));
    mavlink_msg_mppt_status_send(MAVLINK_COMM_1 , packet1.timestamp , packet1.input_voltage_1 , packet1.input_current_1 , packet1.output_voltage_1 , packet1.output_current_1 , packet1.temperature_1 , packet1.input_voltage_2 , packet1.input_current_2 , packet1.output_voltage_2 , packet1.output_current_2 , packet1.temperature_2 );
    mavlink_msg_mppt_status_decode(last_msg, &packet2);
        MAVLINK_ASSERT(memcmp(&packet1, &packet2, sizeof(packet1)) == 0);

#ifdef MAVLINK_HAVE_GET_MESSAGE_INFO
    MAVLINK_ASSERT(mavlink_get_message_info_by_name("MPPT_STATUS") != NULL);
    MAVLINK_ASSERT(mavlink_get_message_info_by_id(MAVLINK_MSG_ID_MPPT_STATUS) != NULL);
#endif
}

static void mavlink_test_qgroundcontrol(uint8_t system_id, uint8_t component_id, mavlink_message_t *last_msg)
{
    mavlink_test_mppt_status(system_id, component_id, last_msg);
}

#ifdef __cplusplus
}
#endif // __cplusplus
#endif // QGROUNDCONTROL_TESTSUITE_H
