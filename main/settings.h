#pragma once

#include "sdkconfig.h"

#ifdef __cplusplus
extern "C" {
#endif

#define TEST_BOARD_NAME "DUMMY_CODEC_BOARD"
/**
 * @brief  Set for wifi ssid
 */
#define WIFI_SSID     "XYTFRobotics"

#define VIDEO_WIDTH  320
#define VIDEO_HEIGHT 240
#define VIDEO_FPS    10

/**
 * @brief  Set for wifi password
 */
#define WIFI_PASSWORD "702702702"

/**
 * @brief  Whether enable data channel
 */
#define DATA_CHANNEL_ENABLED (true)

#define DOOR_BELL_RING_BUTTON  0

#ifdef __cplusplus
}
#endif
