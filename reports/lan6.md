# LAN6 · 云端目录和信令

2026-12-22 在 Cloudflare 部署独立的 `rebf2-signal`，绑定 `wss://bf2-signal.19930724.xyz/v1`。生产配置仅接受来自 `https://retrogaming.dpdns.org` 的 WebSocket Origin。密钥由 Cloudflare Secret 保存。未启用 workers.dev、预览域名或游戏数据转发。主站、R2 和下载版没有修改。接口和复测步骤见 [服务说明](../cloudflare/bf2-signal/README.md)。

## 检查范围

- 纯逻辑测试核对 IPv4、IPv4 映射地址、IPv6 /64、跨组不可见、从连接附件重建目录、并发占位、取消和过期。模拟 63 个访客全部确认后，重新分配第 2 席，旧代号无法释放新访客。
- 本地 Wrangler 使用 SQLite 后端。Chrome 在同一页面运行两个现有 localPeer，通过两个独立 WebSocket 交换实际 Offer 和 Answer。双方关闭信令连接后，WebRTC 仍能传递测试数据报。现有 rtc_routes、rtc_signal、rtc_browser 回归通过，包括 63 条并发通道测试。
- 正式域名普通 HTTPS GET 返回 426。当前 Mac 系统地址查询仅返回 IPv6，早期连接存在超时。正式配对测试使用域名 DNS A 记录，让两个 Node 客户端走同一 IPv4 地址族并保留域名 TLS 校验。测试使用合成 SDP，不采集或输出真实 ICE 候选。

## 边界

网络分组只筛选可能在同一网络的访客。Origin 仅限制浏览器来源，不承担用户身份认证。共享出口可能混组，双栈或 VPN 可能分组不同。没有引入 STUN 或 TURN。实际菜单自动订阅、BF2 服务器查询、重连退避和直连失败提示留给 LAN7。没有进行 Windows 双机、跨网或 64 人游戏实测。

已核对 Workers 和 SQLite Durable Objects 的公开免费额度，未读取账户共享用量或配置计费告警。公开预算和账户实时余量需区分，生产用量监控在 LAN8 回归发布阶段复核。

## 部署记录

正式版本 `18b7098b-f78c-4660-a6e5-0ba154677711`，Worker 名称 `rebf2-signal`，SQLite 迁移 v1。初次云端测试分别验证主动关房和无人续租自动关房。开发运行时热重载后曾出现过期通知超时，独立 SQLite 目录通过。最终版本在收到新消息时不再依赖已经过去的闹钟时间。休眠通过模拟重建验证，线上只观察了空闲后恢复业务，无法判断平台是否实际逐出实例。

最终版本在原本地测试目录与正式 WSS 均完成发布、订阅、续租、票据交换、确认、释放、90 秒无人续租自动关房和列表移除。正式测试在续租前空闲 15 秒。修正后再次通过本机 Chrome 直连测试。
