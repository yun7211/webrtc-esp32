idf_component_register(SRCS "webrtc.c"  "main.c" "board.c" "media_sys.c"
                       EMBED_TXTFILES "../audio/join.aac" "../audio/ring.aac" "../audio/open.aac"
                       INCLUDE_DIRS ".")
