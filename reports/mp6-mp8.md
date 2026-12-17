# MP6–MP8 浏览器目录验收

## MP6

[BF2 v2 目录](https://bflist.io/api-endpoints/v2/battlefield-2/) 每页请求 100 条，后续请求传递快照 cursor 和上一页最后一台服务器的 IP:port。测试时两页共 134 个唯一端点。按地址去重，限制 50 页和 45 秒，拒绝无效和循环分页。用户输入不会被发送到目录。未连接游戏服务器或加载目录中提供的外部资源。

## MP7

Chrome 使用现有 BF2 Wasm、离线账号和隔离测试配置，800×600 游戏画面缩放至 1000×750。原先点击 Join Internet 弹出 NOT ONLINE。现在点击该标签区域时，Worker 在一次画面回读中检查原版五个子标签的文字颜色分布。命中后调用浏览器目录面板，未命中时继续传递原始输入。未改写游戏的 GameSpy 登录状态。若主题或菜单布局改变，识别规则可能需要调整。

在 Join Local 时外部目录请求数为零。通过原版标签进入后显示 134 行。测试了返回 Join Local、切换 Singleplayer 和 Options → Game Options。未验证其他 MOD 菜单和所有分辨率。

## MP8

- 搜索 KaRKand 得到 32 条，按房名排序并选中第二行，检查地图、版本、地址和玩家名。
- 收藏后过滤到 1 条。无匹配关键词得到 0 条，清空并刷新恢复 1 条。
- 模拟目录返回 HTTP 503，显示失败并保留旧结果。换用新的独立 Chrome 配置和启动端口，沿用隔离的本地收藏目录，仍有 1 条。取消收藏后为 0 条。
- 验收未使用公网游戏连接。服务器数量和在线人数是测试时的快照。

运行 `node tests/directory.mjs`、`node tests/internet_tab.mjs`、`node tests/directory_favorites.mjs` 复测分页、菜单识别和本地存储逻辑。
