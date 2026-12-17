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

## 2026-12-17 扩展候选

本轮从 Chrome 159 的临时本地 HTTP 页面发起连接。参照 [Wisp v2 协议](https://github.com/MercuryWorkshop/wisp-protocol/blob/v2/protocol.md)，先读 INFO 的 UDP 扩展，再协商并等待 CONTINUE。候选来自 [Side by Side](https://github.com/michidk/sidebyside)、[社区中继列表](https://github.com/TuffNetwork/Tuff-Client-Builds/discussions/50) 等公开示例。列出地址不代表运营方承诺提供游戏流量服务。

| 候选 | 实测与限制 |
| --- | --- |
| anura.pro | UDP 已协商。DNS、Google STUN 都超时。 |
| eu-central.wisp.q13x.com | UDP 已协商。DNS、Google STUN 都超时。 |
| se-asia.wisp.q13x.com、us-east.wisp.q13x.com | 两个地址分别完成 UDP 协商，DNS 都超时。 |
| wisp.mercurywork.shop | Chrome 请求子协议但服务端没有回选，Wisp v2 握手失败。未排除 v1。 |
| gointospace.app/wisp/ | INFO 未公布 UDP。 |
| webmc.xyz/api/wisp | 未取得有效 INFO，关闭码 1005。 |
| fern.best/wisp/ | HTTP 403，停止。 |
| [Relaynet](https://relaynet.network/) | 官方页面列出的演示和免费档仅允许 UDP 443。未注册、未调用付费或邀请制服务。 |

复测命令如下。默认不带参数仍只测 Widgetry。带候选名时成功只代表指定的单项检查通过。DNS 核对事务号、问题及响应状态，STUN 核对成功响应、长度、魔数与随机事务号。每次每个候选最多发一个固定对照请求，不记录返回地址。

```sh
node tools/mp9_wss_check.mjs anura q13x asia east mercury space webmc fern
node tools/mp9_wss_check.mjs --dns anura q13x asia east
node tools/mp9_wss_check.mjs --stun anura q13x
```

使用临时安装的 @cryosleep/wisp 0.1.2 做两项独立检查。

- 本地 Node 运行同一段探针逻辑，将目标替换为回环测试端，通过参考 Wisp 服务及真实本机 UDP socket 返回合成的匹配事务响应。结果为 stun-ok。它只验证探针的基本收发和解析。
- 参考客户端对 Anura 和 q13x 欧洲节点都协商到 v2 UDP。各等待一秒再向 stun.cloudflare.com 的 UDP 3478 发送一个绑定请求，六秒内均无匹配回复。

**MP9 仍未通过**。这些超时无法区分中继出口策略、目标限制或链路问题，也不能推断 BF2 端口必然被拦截。尚无通过公网 UDP 对照并确认允许第三方游戏使用的候选，未向公网 BF2 主机发送数据。MP10–MP15 未开始。
