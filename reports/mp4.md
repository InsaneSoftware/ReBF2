# MP4 · 通过服务器列表加入

两个独立 Chrome 进程与两个独立游戏 Worker 使用同一 WebTransport 房间。Alpha 建立 Gulf of Oman 64 Conquest，Bravo 的 Join Local 显示 10.86.0.1、16567 和 Alpha。收到 29900 的 6、7、901 字节响应。选择房间后点击 Join Server。

复现与修正如下。

1. 仅支持本机名时弹出 invalid IP。虚拟房间只额外解析本房间的两个数字 IP。
2. 同步握手期间连续 3225962 次空读，发送三次 78 字节请求后超时。为联网模式的连续空轮询增加事件循环让步，收到 7 字节回复，随后遇到缺少 recv。
3. 复用 UDP 接收队列实现四参数 recv。Bravo 完成地图加载，Alpha 的等待提示切换到倒计时。双方在 Rock Fortification 出生。主机第 20100 帧显示 Bravo，客户端第 5595 帧显示 Alpha，票数均为 330 / 300。

本次通过 Join Local 的列表完成真实握手。独立的 Connect to IP 文本框仍需单独验收。

## 直连专项复测

- Bravo 从菜单 Disconnect 后，另一个进程看到 1/64，列表只有 Alpha。在 Join Local 点击 Connect to IP，按钮高亮，但未见输入框。输入数字、句点并回车也没有发送到 16567 的握手，只观察到 29900 的查询响应。
- 使用 BF2 的 +joinServer 10.86.0.1 +port 16567 独立检查直连。首次在主机切换回合时测试，第二次在主机已经处于部署界面时测试。两次都收到 7 字节握手回复、922 字节查询回复，地图均加载完成，随后显示 Your connection to the server has been lost。不能把地图加载完成计为加入成功。
- 随后在同一主机重新走 Join Local，2295 帧打开部署界面，3120 帧双方均为 330 / 300。重新断开后客户端返回 Play Now。移除 +restart 1 后在第三轮结束时尝试参数直连，CreatePlayerEvent.cpp 第 157 行报告 Failed to create requested player。此时主机退出了地图。
- 原主机重新 Create Local，选择 Gulf of Oman 16 Conquest。Bravo 使用下列直连命令，不传 +restart 1。第 690 帧进入部署，1890 帧确认 100 / 100，双方选择 Beachhead。Alpha 第 85080 帧、Bravo 第 4980 帧均已进入第一人称，双方 Disconnect 后分别在 86655 和 6315 帧回到 Play Now。中继记录两个座位离开。测试同时改变了回合状态、地图布局和启动参数，尚不能把此前失败归因于某一个变量。

```sh
BF2_SEAT=ROOM/2.json BF2_JOIN=1 ./play.sh
```

该入口仅指向房间内第一座位的 16567，未开放外部 IP。菜单文本框仍未通过验收。
