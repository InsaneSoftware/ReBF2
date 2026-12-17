# MP4 · 通过服务器列表加入

两个独立 Chrome 进程与两个独立游戏 Worker 使用同一 WebTransport 房间。Alpha 建立 Gulf of Oman 64 Conquest，Bravo 的 Join Local 显示 10.86.0.1、16567 和 Alpha。收到 29900 的 6、7、901 字节响应。选择房间后点击 Join Server。

复现与修正如下。

1. 仅支持本机名时弹出 invalid IP。虚拟房间只额外解析本房间的两个数字 IP。
2. 同步握手期间连续 3225962 次空读，发送三次 78 字节请求后超时。为联网模式的连续空轮询增加事件循环让步，收到 7 字节回复，随后遇到缺少 recv。
3. 复用 UDP 接收队列实现四参数 recv。Bravo 完成地图加载，Alpha 的等待提示切换到倒计时。双方在 Rock Fortification 出生。主机第 20100 帧显示 Bravo，客户端第 5595 帧显示 Alpha，票数均为 330 / 300。

本次通过 Join Local 的列表完成真实握手。独立的 Connect to IP 文本框仍需单独验收。
