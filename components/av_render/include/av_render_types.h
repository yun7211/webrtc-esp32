#pragma once

#include <stdint.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include "media_lib_err.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @brief  Audio render stream type
 */
typedef enum {
    AV_RENDER_STREAM_TYPE_NONE,  /*!< Invalid stream type */
    AV_RENDER_STREAM_TYPE_AUDIO, /*!< Audio stream type */
} av_render_stream_type_t;


/**
 * @brief  Audio codec type
 */
typedef enum {
    AV_RENDER_AUDIO_CODEC_NONE,   /*!< Invalid audio type */
    AV_RENDER_AUDIO_CODEC_AAC,    /*!< AAC audio type */
    AV_RENDER_AUDIO_CODEC_MP3,    /*!< MP3 audio type */
    AV_RENDER_AUDIO_CODEC_PCM,    /*!< PCM audio type */
    AV_RENDER_AUDIO_CODEC_ADPCM,  /*!< IMA-ADPCM audio type */
    AV_RENDER_AUDIO_CODEC_G711A,  /*!< G711 alaw audio type */
    AV_RENDER_AUDIO_CODEC_G711U,  /*!< G711 ulaw audio type */
    AV_RENDER_AUDIO_CODEC_AMRNB,  /*!< AMRNB audio type */
    AV_RENDER_AUDIO_CODEC_AMRWB,  /*!< AMRWB audio type */
    AV_RENDER_AUDIO_CODEC_OPUS,   /*!< OPUS audio type */
    AV_RENDER_AUDIO_CODEC_FLAC,   /*!< FLAC audio type */
    AV_RENDER_AUDIO_CODEC_VORBIS, /*!< VORBIS audio type */
    AV_RENDER_AUDIO_CODEC_ALAC,   /*!< ALAC audio type */
} av_render_audio_codec_t;

/**
 * @brief Audio stream information
 */
typedef struct {
    av_render_audio_codec_t codec;           /*!< Audio codec type */
    uint8_t                 channel;         /*!< Audio channel */
    uint8_t                 bits_per_sample; /*!< Audio bits per sample */
    uint32_t                sample_rate;     /*!< Audio sample rate */
    uint32_t                aac_no_adts : 1;    /*!< AAC no adts */
    void                   *codec_spec_info; /*!< Audio codec specified information */
    int                     spec_info_len;   /*!< Audio codec specified information length */
} av_render_audio_info_t;

/**
 * @brief Audio frame information
 */
typedef struct {
    uint8_t  channel;         /*!< Audio channel */
    uint8_t  bits_per_sample; /*!< Audio bits per sample */
    uint32_t sample_rate;     /*!< Audio sample rate */
} av_render_audio_frame_info_t;

/**
 * @brief Audio frame
 */
typedef struct {
    uint32_t pts;   /*!< Audio PTS (unit ms) */
    uint8_t *data;  /*!< Audio data */
    int      size;  /*!< Audio data size */
    bool     eos;   /*!< End of stream data */
} av_render_audio_frame_t;

/**
 * @brief  Audio data
 */
typedef struct {
    uint32_t pts;  /*!< PTS of audio data */
    uint8_t *data; /*!< Audio data pointer */
    uint32_t size; /*!< Audio data size */
    bool     eos;  /*!< End of stream data*/
} av_render_audio_data_t;



/**
 * @brief  audio render handle
 */
typedef void *audio_render_handle_t;


#ifdef __cplusplus
}
#endif
