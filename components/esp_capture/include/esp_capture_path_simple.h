#pragma once

#include "esp_capture_path_if.h"
#include "esp_capture_aenc_if.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @brief  Simple capture path configuration
 *
 * @note  Simple capture path consisted by one audio encoder
 *        It also support bypass mode, during bypass encoder not work,
 *        audio source data  source data is sent to user directly.
 *
 */
typedef struct {
    esp_capture_aenc_if_t *aenc;             /*!< Audio encoder instance */
    uint32_t               aenc_frame_count; /*!< Audio encoder output frame count */
} esp_capture_simple_path_cfg_t;

/**
 * @brief  Create simple capture path instance
 *
 * @param[in]  cfg  Audio codec source configuration
 *
 * @return
 *       - NULL    Not enough memory to hold simple capture path instance
 *       - Others  Simple capture path instance
 *
 */
esp_capture_path_if_t *esp_capture_build_simple_path(esp_capture_simple_path_cfg_t *cfg);

#ifdef __cplusplus
}
#endif
