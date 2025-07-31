
set(COMPONENT_PRIV_REQUIRE driver esp_codec_dev)


idf_component_register(SRCS  "cfg_parse.c" "codec_board.c" "codec_init.c" "dummy_codec.c" "dummy_codec_1.c"
                       INCLUDE_DIRS ./include
                       REQUIRES ${COMPONENT_PRIV_REQUIRE}
                       EMBED_TXTFILES "board_cfg.txt")
