#pragma once

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @brief  Capture error code
 */
typedef enum {
    ESP_CAPTURE_ERR_OK,
    ESP_CAPTURE_ERR_NO_MEM        = -1,
    ESP_CAPTURE_ERR_INVALID_ARG   = -2,
    ESP_CAPTURE_ERR_NOT_SUPPORTED = -3,
    ESP_CAPTURE_ERR_NOT_FOUND     = -4,
    ESP_CAPTURE_ERR_NOT_ENOUGH,
    ESP_CAPTURE_ERR_TIMEOUT       = -5,
    ESP_CAPTURE_ERR_INVALID_STATE = -6,
    ESP_CAPTURE_ERR_INTERNAL      = -7,
    ESP_CAPTURE_ERR_NO_RESOURCES  = -8,
} esp_capture_err_t;

/**
 * @brief  Capture codec types
 */
typedef enum {
    ESP_CAPTURE_CODEC_TYPE_NONE,
    ESP_CAPTURE_CODEC_TYPE_AUDIO = 0x20,
    ESP_CAPTURE_CODEC_TYPE_PCM,     /*!< Audio PCM codec */
    ESP_CAPTURE_CODEC_TYPE_G711A,   /*!< Audio G711-ALaw codec */
    ESP_CAPTURE_CODEC_TYPE_G711U,   /*!< Audio G711-ULaw codec */
    ESP_CAPTURE_CODEC_TYPE_OPUS,    /*!< Audio OPUS codec */
    ESP_CAPTURE_CODEC_TYPE_AAC,     /*!< Audio AAC codec */
} esp_capture_codec_type_t;

/**
 * @brief  Capture stream type
 */
typedef enum {
    ESP_CAPTURE_STREAM_TYPE_NONE,
    ESP_CAPTURE_STREAM_TYPE_AUDIO, /*!< Audio stream type */
    ESP_CAPTURE_STREAM_TYPE_MUXER, /*!< Mux stream type */
} esp_capture_stream_type_t;

/**
 * @brief  Capture frame information
 */
typedef struct {
    esp_capture_stream_type_t stream_type; /*!< Capture stream type */
    uint32_t                  pts;         /*!< Stream frame presentation timestamp (unit ms) */
    uint8_t                  *data;        /*!< Stream frame data pointer */
    int                       size;        /*!< Stream frame data size */
} esp_capture_stream_frame_t;

/**
 * @brief  Capture audio information
 */
typedef struct {
    esp_capture_codec_type_t codec;           /*!< Audio codec */
    uint32_t                 sample_rate;     /*!< Audio sample rate */
    uint8_t                  channel;         /*!< Audio channel */
    uint8_t                  bits_per_sample; /*!< Audio bits per sample */
} esp_capture_audio_info_t;


/**
 * @brief  Capture sink configuration
 */
typedef struct {
    esp_capture_audio_info_t audio_info; /*!< Audio sink information */
} esp_capture_sink_cfg_t;

/**
 * @brief  Capture region
 */
typedef struct {
    uint32_t x;      /*!< Region x position */
    uint32_t y;      /*!< Region y position */
    uint32_t width;  /*!< Region width */
    uint32_t height; /*!< Region height */
} esp_capture_rgn_t;

#ifdef __cplusplus
}
#endif
