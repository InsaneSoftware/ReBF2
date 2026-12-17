# MP9 公共 wsproxy 验证

2026-12-17，macOS。指定端点 `wss://relay.widgetry.org/` 未通过浏览器连接检查。MP10–MP15 暂停，Join Internet 继续只提供目录功能。

| 层 | 实测 |
| --- | --- |
| TLS | curl 错误 60。OpenSSL 验证错误 10（depth 0），relay.widgetry.org 的叶证书由 Let's Encrypt YR2 签发，有效期为 2026-09-07 05:26:39 至 2026-12-06 05:26:38 UTC。 |
| 浏览器 WSS | Chrome 159.0.8154.107，正常证书校验，`net::ERR_CERT_DATE_INVALID`，收到 error，未进入 open。 |
| 以太网与 UDP | 未到达。没有发送 DHCP、ARP、BF2 查询或游戏握手。无法判断公网 UDP 转发、延迟或端口策略。 |

复测时在仓库根目录执行 `node tools/mp9_wss_check.mjs`。可用 CHROME 指定浏览器可执行文件。脚本使用临时配置和空白页，退出时清理。返回 0 仅表示 WebSocket 打开，仍需在实际游戏来源下核对 Origin 限制与后续协议。证书诊断命令如下。

```sh
openssl s_client -connect relay.widgetry.org:443 -servername relay.widgetry.org -showcerts </dev/null
```

证书恢复后，先确认服务允许游戏流量，再按计划用 v86 兼容客户端和单个许可测试服验证租约、网关、查询及游戏握手。当前没有确认运营方的第三方使用政策。不要关闭浏览器证书校验或降级到明文。
