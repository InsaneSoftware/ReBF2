# MP1 · 1.50 LocalPlayer 网络调用

用 `node tools/browser.mjs --account --control --net-trace`，沿用 play.sh 的 Wasm 和特效环境。仅记录聚合元数据。独立离线运行中从 Multiplayer 进入 Join Local，再选择 Create Local、Gulf of Oman 16、Add Map 和 Start Server。

- 发现阶段使用 AF_INET / SOCK_DGRAM / UDP，向 255.255.255.255 的 29900 至 29950 端口分别发送 8 字节。原有回环模式全部返回 10051。
- 主机成功绑定 0.0.0.0 的 29900、16567、55124 和 55123。还观察到向 127.0.0.1 的 55125 发送 305 字节，保留回环语义。
- 轮询路径包括 select、ioctlsocket、recvfrom 和 WSAGetLastError。空队列返回 10035。加载至部署画面显示还需一名玩家。此时尚未验证跨实例握手。
