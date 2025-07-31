
list (APPEND COMPONENT_SRCDIRS ./)
set(COMPONENT_PRIV_REQUIRES esp_codec_dev esp_timer media_lib_sal)

register_component()
