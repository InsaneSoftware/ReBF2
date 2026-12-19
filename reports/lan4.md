# LAN4 · 下载版双实例

同一台 Mac，两份从 ZIP 解压的目录，分别通过 play.sh、独立 Node.js 进程、Chrome 临时档案和 Worker 运行。两份共用本地 BF2 1.50 资源。未禁用整机外网，未做性能测试。

- 房主使用 LocalPlayer 创建 Dalian Plant 64 Conquest。访客从 Join Local 看到了 Default Server Name、地图、gpm_cq 和 1/64。选中加入后无需交换配对信息。
- 首次加载出现着色器编译提示，在验证客户端数据后出现 Connection lost。原因未确定。访客按 F8 返回并重新登录，重新选中同一房间后双方出现开局倒计时，在 US Carrier 出生，两端第一人称 HUD 均为 300/300。
- 两边发送移动和射击输入。房主弹药 30 → 27，访客视角和移动教学提示变化。未确认双方互见射击、伤害和重生，未换图。
- 以上实机测试使用 LAN3 包。后续针对离开通知可能被 socket.close 丢弃的问题，先复现访客重连拿到 4 号位，再等待发送回调后关闭。node tests/local_rooms.mjs 已验证端口占用、未知房间、两访客、退出复用 2 号位和房主释放端口。该回归使用本机回环模拟服务器。
- Windows、跨设备断外网、防火墙及 VPN 对照待测。双机操作见 [说明](../docs/lan.md)。
