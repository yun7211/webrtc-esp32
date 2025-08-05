# DoorBell Webrtc

## 描述
使用webrtc支持广域网内双向P2P音频实时通信，
## 硬件选择
本项目支持主控esp32s3,麦克风为数字硅麦inmp441，音频DAC芯片max98357

## IDF version
支持IDF版本在v5.4以上

## Testing
- 另一客户端可以登入网址：https://webrtc.espressif.com/doorbell，然后加入同一房间号实现p2p通信
- 房间号可为6位字符(字母和数字可以混用)
- 必须板子端先加入房间，然后web端再加入房间，房间号一定要相同
- 板子端加入房间的命令：join <random_room_id>
- 可以通过调用函数webrtc_join_room(const char *room_id, char *room_url)实现加入房间号，如果使用默认乐鑫服务器，room_url缺省即可

