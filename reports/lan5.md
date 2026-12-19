# LAN5 · 下载版 Join Internet

2026-12-19，macOS、本地解压包、Chrome 159。普通玩家流程，不修改系统路由，不使用 Wisp。仅测试目录中开放且无密码的 [Test McTestface（OpenBF2）](https://www.bf2hub.com/server/202.61.196.80%3A16569/)。bflist.io 显示 bf2 1.5.3153-802.0、Gulf Of Oman、64 人 Conquest、非排名、无反作弊。

- 从 LocalPlayer 进入 Multiplayer → Join Internet，搜索 Test McTestface，选中 0/64 的服务器。Node 独立核对目录，观察到 UDP 连接到 202.61.196.80 的 16569 和 29902。点击 Join Game 后出现 100/100 和等待玩家提示。选 Rock Fortification，已进入第一人称，移动后距离标记变化。尝试开火，但未确认扣弹或其他玩家收到事件。
- F8 重新加载菜单，保留原选中项。列表曾显示 Bravo 和 1/64，刷新至 0/64 后用同一行重新加入。第二次在 Rock Fortification 出生，按 Esc 选择 Disconnect，确认回到 Play Now。
- 实机使用候选 ZIP。随后增加目录请求取消及旧套接字回调保护。最终 ZIP 通过 unzip -tq，在独立解压目录中运行 transport、lan、udp_bridge、local_rooms、public_server 测试，无需公网或游戏资源。相同检查加入 Linux 构建验收。另在源码目录回归了目录、收藏、五种窗口尺寸的 Internet 菜单和 WebRTC 功能。
- 此服测试期间没有其他玩家，未验证跨玩家同步或完整回合。未测试 Windows 实机、账号、排名服或反作弊服。原版游戏内的拒绝提示仍由 BF2 处理，按 F8 返回目录。主站无本机 UDP。
