#pragma once

#include "esp_capture_types.h"

#include "esp_capture_audio_src_if.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @brief  Audio codec source configuration
 */
typedef struct {
    void *record_handle; /*!< Record handle of `esp_codec_dev` */
} esp_capture_audio_codec_src_cfg_t;

/**
 * @brief  Create audio source instance for codec
 *
 * @param[in]  cfg  Audio codec source configuration
 *
 * @return
 *       - NULL    Not enough memory to hold audio codec source instance
 *       - Others  Audio codec source instance
 *
 */
esp_capture_audio_src_if_t *esp_capture_new_audio_codec_src(esp_capture_audio_codec_src_cfg_t *cfg);

/**
 * @brief  Audio with AEC source configuration
 */
typedef struct {
    void   *record_handle; /*!< Record handle of `esp_codec_dev` */
    uint8_t channel;       /*!< Audio channel */
    uint8_t channel_mask;  /*!< Selected channel */
} esp_capture_audio_aec_src_cfg_t;

/**
 * @brief  Enable to dump AEC input and output data
 *
 * @param[in]  enable  Whether enable dump AEC of not
 *
 */
void esp_capture_enable_aec_src_dump(bool enable);

/**
 * @brief  Create audio source with AEC for codec
 *
 * @param[in]  cfg  Audio source with AEC configuration
 *
 * @return
 *       - NULL    Not enough memory to hold audio codec source instance
 *       - Others  Audio codec source instance
 *
 */
esp_capture_audio_src_if_t *esp_capture_new_audio_aec_src(esp_capture_audio_aec_src_cfg_t *cfg);

#ifdef __cplusplus
}
#endif
