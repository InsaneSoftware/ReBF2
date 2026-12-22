# ReBF2 LAN6 房间目录

正式地址为 `wss://bf2-signal.19930724.xyz/v1`，仅允许主站 `https://retrogaming.dpdns.org` 的 Origin。普通 GET 返回 426。下载版保留本机 UDP，旧的 Node HTTP 信令仅供开发回归。LAN7 才将游戏菜单连接到此服务。

## 运行

使用 Node 22+ 和 Wrangler 4。在本目录运行以下命令，本地密钥仅供测试。

```sh
wrangler dev --local --ip 127.0.0.1 --port 8787 \
  --var SITE_ORIGIN:http://127.0.0.1:8788 \
  --var GROUP_SECRET:local-test-only-0000000000000000000000000000
```

在仓库根目录的另一个终端运行测试。Chrome 默认使用 macOS 安装路径，可以用 CHROME 指定。

```sh
node tests/lan6_directory.mjs
node tests/lan6_signal.mjs --expiry
node tests/lan6_browser.mjs
node tests/rtc_routes.mjs
node tests/rtc_signal.mjs
node tests/rtc_browser.mjs
```

在本目录使用 `wrangler deploy` 发布。首次部署后通过 `openssl rand -hex 32 | wrangler secret put GROUP_SECRET` 初始化密钥。未设置密钥时拒绝配对。常规更新保留密钥，轮换会改变分组，旧房主需要重新发布。不要把密钥写入配置。正式验证在仓库根目录运行 `node tests/lan6_signal.mjs --live --idle --expiry`，会短暂发布一个测试房间，等待 15 秒后续租、配对，再等 90 秒由闹钟回收。

## LAN7 接口

每条消息为一个 JSON 文本帧，操作字段为 op。一个 WebSocket 对应一个会话。房主和访客分别建立连接。不要把 BF2 密码、游戏报文、账号或本机地址放入目录。房间名、地图和模式属于同组可见信息，界面必须按纯文本渲染。建立直连前提示玩家可能向对端暴露网络地址。共享出口不保证双方属于同一局域网。

| 发送方 | 消息和字段 | 结果 |
|---|---|---|
| 房主 | publish，name、map、mode、capacity、可选 status、occupied | 原版服务器就绪后发布。返回 published，含 id 和 lease。occupied 仅在重连重新发布时填入还在线的访客席位号数组，这些席位的 generation 为 0 |
| 房主 | renew，id | 每 30 秒发送，renewed 将有效期延至 90 秒 |
| 房主 | update，id 及完整房间元数据 | 换图时将 status 从 ready 改为 loading，取消未完成邀请，恢复后再改回 ready |
| 访客 | subscribe 或 unsubscribe | 订阅即收到 rooms 全量列表，后续按变更推送。离开列表时取消订阅和未完成的配对 |
| 访客 | join，id、offer | 仅在选中房间后发送。收到 pending，房主收到 offer。两边共用 ticket、seat、ttl，房主还收到 id 和 offer |
| 房主 | answer，id、seat、ticket、answer | 按服务分配的席位在本机预留，再回传一次 Answer。访客收到 answer |
| 房主 | confirm，id、seat、ticket | 仅在 DataChannel 打开后发送。两边收到 confirmed，访客自动退订，房主另收到 generation 用于释放席位 |
| 访客或房主 | 访客 cancel 带 ticket，房主 reject 带 id、seat、ticket | 取消未完成的邀请，双方收到 cancelled 和 reason |
| 房主 | release，id、seat、generation | 在访客断开游戏直连后释放席位，旧代号不能释放新访客 |
| 房主 | close，id | 撤销房间，返回 closed。关闭信令连接也会撤销发布 |

offer 和 answer 沿用 web/rtc.mjs 的 Base64 JSON 格式。服务只转交，永不持久化。票据有效期 45 秒，绑定两个连接和预留席位。每间房最多 8 个同时待处理的邀请，capacity 含房主，最大 64。rooms 的 used 仅统计房主和已确认的直连。信令断开后客户端应保持已建立的 WebRTC 连接，由房主重新发布并报告已占席位。客户端退避重连上限 60 秒，收到 limited 时遵守 retryAfter。所有时长均为毫秒，HTTP Retry-After 单位为秒。

错误消息为 error 和 code。closed、full、loading、busy 表示房间不可用，ticket、seat、state、invalid 表示操作无效。每个网络组最多 16 个房间、256 条连接，每分钟 180 次升级。单连接每分钟 240 条消息，其中最多 12 次 join 和 20 次目录订阅或房间变更。超过 26000 字节或二进制帧关闭连接。SQLite 仅保存分组的准入计数。连接附件保存房间和邀请状态，使用单个闹钟批量过期回收。

## 运维

- 修改 Worker 时保留 wrangler.jsonc 中的迁移历史和 GROUP_SECRET，使用 `wrangler deployments list` 确认活跃版本。需要回退代码时先确认版本与当前 DO 绑定及 SQLite 表兼容，再执行 `wrangler rollback <version-id>`。不要删除命名空间。
- 在 Cloudflare 控制台分别查看 Workers 和 Durable Objects 的请求、活跃时长及 SQLite 读写。用量按账户共享，部署前检查其他服务占用。优先排查反复重连，不应通过记录 SDP、票据或客户地址来排查。
- 单独打开 HTTPS 网址不会看到房间列表。开发时用测试命令验证。测试只使用一个网络出口，不能代替多出口和双机验收。--idle 只确认空闲后服务正常，平台不保证在指定秒数发生休眠。
