#pragma once

#include <stdint.h>
#include "esp_capture.h"

typedef void *esp_capture_sync_handle_t;

int esp_capture_sync_create(esp_capture_sync_mode_t type, esp_capture_sync_handle_t *handle);

int esp_capture_sync_audio_update(esp_capture_sync_handle_t handle, uint32_t aud_pts);

int esp_capture_sync_start(esp_capture_sync_handle_t handle);

int esp_capture_sync_get_current(esp_capture_sync_handle_t handle, uint32_t *pts);

int esp_capture_sync_stop(esp_capture_sync_handle_t handle);

int esp_capture_sync_destroy(esp_capture_sync_handle_t handle);