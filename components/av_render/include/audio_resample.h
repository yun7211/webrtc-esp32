#pragma once

#ifdef __cplusplus
extern "C" {
#endif

#include "av_render_types.h"

/**
 * @brief  Audio resample handle
 */
typedef void *audio_resample_handle_t;

/**
 * @brief  Audio resample frame callback
 */
typedef int (*audio_resample_frame_cb)(av_render_audio_frame_t *frame, void *ctx);

/**
 * @brief  Audio resample configuration
 */
typedef struct {
    av_render_audio_frame_info_t input_info;   /*!< Input frame information */
    av_render_audio_frame_info_t output_info;  /*!< Output frame information */
    audio_resample_frame_cb      resample_cb;  /*!< Resample output callback */
    void                        *ctx;          /*!< User context */
} audio_resample_cfg_t;

/**
 * @brief  Open audio resample
 *
 * @param[in]  cfg  Audio resample configuration
 *
 * @return
 *       - NULL    No memory for resample instance
 *       - Others  Audio resample instance
 */
audio_resample_handle_t audio_resample_open(audio_resample_cfg_t *cfg);

/**
 * @brief  Write data to audio resample
 *
 * @param[in]  h     Audio resample handle
 * @param[in]  data  Data to be written
 *
 * @return
 *       - ESP_MEDIA_ERR_OK      On success
 *       - ESP_MEDIA_ERR_NO_MEM  No enough memory
 */
int audio_resample_write(audio_resample_handle_t h, av_render_audio_frame_t *data);

/**
 * @brief  Close audio resample
 *
 * @param[in]  h     Audio resample handle
 */
void audio_resample_close(audio_resample_handle_t h);

#ifdef __cplusplus
}
#endif
