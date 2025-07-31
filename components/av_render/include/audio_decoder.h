#pragma once

#include "av_render_types.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @brief  Audio decoder frame callback
 *
 * @param[in]  frame  Decoded audio frame
 * @param[in]  ctx    Decoder context set by user
 *
 * @return
 *       - 0       On success
 *       - Others  Fail to decode
 */
typedef int (*adec_frame_cb)(av_render_audio_frame_t *frame, void *ctx);

/**
 * @brief  Audio decoder configuration
 */
typedef struct {
    av_render_audio_info_t audio_info; /*!< Audio information */
    adec_frame_cb          frame_cb;   /*!< Decoded frame callback */
    void                  *ctx;        /*!< Decoder context */
} adec_cfg_t;

/**
 * @brief  Audio decoder handle
 */
typedef void *adec_handle_t;

/**
 * @brief  Open audio decoder
 *
 * @param[in]  cfg  Audio decoder configuration
 *
 * @return
 *       - NULL    No memory for decoder instance
 *       - Others  On success
 */
adec_handle_t adec_open(adec_cfg_t *cfg);

/**
 * @brief  Decode audio
 *
 * @param[in]  h     Audio decoder handle
 * @param[in]  data  Audio data to be decoded
 *
 * @return
 *       - 0       On success
 *       - Others  Fail to decode
 */
int adec_decode(adec_handle_t h, av_render_audio_data_t *data);

/**
 * @brief  Get decoded audio frame information
 *
 * @param[in]   h           Audio decoder handle
 * @param[out]  frame_info  Audio frame information
 *
 * @return
 *       - 0       On success
 *       - Others  Fail to decode
 */
int adec_get_frame_info(adec_handle_t h, av_render_audio_frame_info_t *frame_info);

/**
 * @brief  Close audio decoder
 *
 * @param[in]  h  Audio decoder handle
 *
 * @return
 *       - 0       On success
 *       - Others  Fail to decode
 */
int adec_close(adec_handle_t h);

#ifdef __cplusplus
}
#endif
