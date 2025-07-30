# DoorBell Webrtc

## OverView
使用webrtc支持双向音频通信，单向视频传输(板子端->web端)
## 硬件选择
本项目支持esp32-box3(esp32s3n16r8)，音频编码解码芯片es7210，es8311

### IDF version
支持IDF版本在v5.4以上

## Testing
- web端的网址：https://webrtc.espressif.com/doorbell
- 房间号为6位字符(字母和数字可以混用)
- 必须板子这端先加入房间，然后web端再加入房间，房间号要相同
- 板子端加入房间的命令：join <random_room_id>
  
