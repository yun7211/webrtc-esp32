#pragma once

#include "av_render_types.h"
#include "audio_render.h"
#include "esp_codec_dev.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @brief  Audio render reference callback
 */
typedef int (*audio_render_ref_cb)(uint8_t *data, int size, void *ctx);

/**
 * @brief  I2S render configuration
 */
typedef struct {
    esp_codec_dev_handle_t play_handle;  /*!< Playback handle */
    audio_render_ref_cb    cb;           /*!< Reference output callback */
    bool                   fixed_clock;  /*!< Fixed clock mode */
    void                  *ctx;          /*!< User context */
} i2s_render_cfg_t;


/**
 * @brief  Allocate I2S render
 *
 * @param[in]  cfg  I2S render configuration
 *
 * @return
 *       - NULL    No memory for I2S render instance
 *       - Others  Audio render instance
 */
audio_render_handle_t av_render_alloc_i2s_render(i2s_render_cfg_t *cfg);

#ifdef __cplusplus
}
#endif
