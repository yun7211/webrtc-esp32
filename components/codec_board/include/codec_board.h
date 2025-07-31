#pragma once

#include <stdint.h>
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#ifdef __cplusplus
extern "C" {
#endif


/**
 * @brief  Maximum of supported I2S number
 */
#define MAX_I2S_NUM (2)

/**
 * @brief  Maximum of supported codec number
 */
#define MAX_CODEC_NUM (2)

/**
 * @brief  Codec input and output direction
 */
#define CODEC_DIR_IN     (1 << 0)
#define CODEC_DIR_OUT    (1 << 1)
#define CODEC_DIR_IN_OUT (CODEC_DIR_IN | CODEC_DIR_OUT)


/**
 * @brief  Codec type
 */
typedef enum {
    CODEC_TYPE_NONE,   /*!< Codec type none */
    CODEC_TYPE_ES8311, /*!< ES8311 codec type */
    CODEC_TYPE_ES7210, /*!< ES7210 codec type */
    CODEC_TYPE_ES7243, /*!< ES7243 codec type */
    CODEC_TYPE_ES8388, /*!< ES8388 codec type */
    CODEC_TYPE_DUMMY,  /*!< Dummy codec type (which have I2S interface only) */
    CODEC_TYPE_DUMMY_1,
} codec_type_t;


/**
 * @brief  I2S pin setting
 */
typedef struct {
    int16_t mclk; /*!< GPIO for MCLK */
    int16_t bclk; /*!< GPIO for BCLK */
    int16_t ws;   /*!< GPIO for Word Selction */
    int16_t dout; /*!< GPIO for digital output */
    int16_t din;  /*!< GPIO for digital input */
} codec_i2s_pin_t;

/**
 * @brief  Codec configuration
 */
typedef struct {
    codec_type_t codec_type; /*!< Codec type */
    int16_t      pa_pin;     /*!< GPIO for PA control */
    float        pa_gain;    /*!< PA gain */
    int8_t       i2s_port;   /*!< I2S port */
    bool         use_mclk;   /*!< Whether codec need MCLK clock */
} codec_cfg_t;

/**
 * @brief  Codec setting
 */
typedef struct {
    codec_cfg_t codec_cfg; /*!< Codec configuration */
    uint8_t     codec_dir; /*!< Codec direction */
} codec_setting_t;

/**
 * @brief Board section
 */
typedef struct {
    codec_i2s_pin_t i2s_pin[MAX_I2S_NUM];
    codec_setting_t codec[MAX_CODEC_NUM];
    uint8_t         i2s_num;
    uint8_t         codec_num;
} board_section_t;

/**
 * @brief  Set codec board type
 *
 * @param[in]  board_type  Board name selection
 */
void set_codec_board_type(const char *board_type);


/**
 * @brief  Get I2S pin setting by port
 *
 * @param[in]   port     I2S port
 * @param[out]  i2s_pin  I2S pin setting
 *
 * @return
 *       - 0   On success
 *       - -1  Not exists
 */
int get_i2s_pin(uint8_t port, codec_i2s_pin_t *i2s_pin);

/**
 * @brief  Get output codec configuration
 *
 * @param[out]   out_cfg  Output codec configuration to store
 *
 * @return
 *       - 0   On success
 *       - -1  Not exists
 */
int get_out_codec_cfg(codec_cfg_t *out_cfg);

/**
 * @brief  Get input codec configuration
 *
 * @param[out]   in_cfg  Input codec configuration to store
 *
 * @return
 *       - 0   On success
 *       - -1  Not exists
 */
int get_in_codec_cfg(codec_cfg_t *in_cfg);

#ifdef __cplusplus
}
#endif
