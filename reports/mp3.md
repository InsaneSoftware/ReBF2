# MP3 · Create Local

使用 build/mp-env 下的 aioquic 1.9.3 中继和独立 Chrome 进程。主机座位 1 的离线账号为 Alpha。通过原生游戏菜单 Multiplayer → Create Local → Conquest → Gulf of Oman → Add Map → Start Server 创建房间，游戏默认服务器名为 Default Server Name。

- 16 人地图在回环基准中完成加载并显示部署界面。WebTransport 场景分别验证 32 和 64 人地图布局。地图布局不代表已测试的玩家数量。
- 主机绑定 29900 和 16567，32 人布局下第二进程能查询到 10.86.0.1 和 Alpha，停止主机验收进程后中继释放座位。
- 64 人布局下选择 Rock Fortification 并点击 Done。第 11820 帧已进入第一人称，弹药 30，票数 330 / 300，提示尚需一名玩家。主机出生和正式开局是不同的验收条件。
- 复测时按地图名字选择。鼠标在滚动箭头停留时长会影响移动行数，不能依赖固定坐标选择相同布局。
