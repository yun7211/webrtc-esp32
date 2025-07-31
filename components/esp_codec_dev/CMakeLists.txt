set(COMPONENT_ADD_INCLUDEDIRS include interface)
set(COMPONENT_REQUIRES driver)
# set conversion sources
set(COMPONENT_SRCS
  esp_codec_dev.c
  esp_codec_dev_vol.c
  esp_codec_dev_if.c
  audio_codec_sw_vol.c
)

list(APPEND COMPONENT_SRCS
  platform/audio_codec_gpio.c
  platform/audio_codec_data_i2s.c
  platform/esp_codec_dev_os.c
)

register_component()