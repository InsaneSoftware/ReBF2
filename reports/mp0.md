# MP0 · XP 原版对照未通过

使用两台 v64 / Windows XP，系统盘和游戏盘只读，各自使用 RAM 写层。NE2000 网卡经两个 Node 子进程之间的 IPC 互联，无上联。保留 XP 防火墙的 Keep Blocking。运行前需要现有的 XP 和 Oman 测试镜像、MinGW 与 Chrome WebGPU。

```sh
node tools/xp_reference.mjs --check --oman
node tools/xp_pair.mjs --game
```

输出目录中 0 为 Alpha，1 为 Bravo。每台只保留最新 GPU 画面 live/latest.rgba 和运行摘要 run.json。可在实例目录写入 click.json，内容为两个整数构成的坐标数组，使用 D3D 游标反馈点击菜单。创建 stop 文件可结束对应实例。不要将进程正常退出当作双方出生的证明。

- XP 在不同启动中分配 Local Area Connection 3 或 4。等待网卡发帧后设置 10.86.0.1 和 10.86.0.2，均观察到对端相关流量。
- 最初使用 0001 目录并点击上方按钮，两端都加载了 sp1_16_menuMap.png。改用浏览器同款 1 目录和配套配置，取消该点击。Alpha 读取 gpm_cq_16_menuMap.png，进入 Gulf of Oman 部署，100 / 100，等待一名玩家。
- 最后一次记录为 59 和 134 个以太网帧。Bravo 在主机加载期间从 1051 向 10.86.0.1 的 16567 发送三次。之后在 Multiplayer → Join Local 及刷新时，分别从 1053 和 1054 向广播地址 29900 至 29950 各发送一轮。未见主机游戏回复。保留阻止策略和首次连接时序都可能影响结果，尚未单独验证。
- 主机部署界面 D3D 游标反馈停在 (739,583)，点击出生点超出误差范围。后续探针在手工点击失败时记录错误并保留主机。该保护分支只做了静态检查。XP 双机握手和出生未通过。浏览器验收见 MP3 至 MP5。
