# ReBF2 官方 PunkBuster 浏览器移植评估

基线为 ReBF2 `0ce689a`。目标是让用户在浏览器内加入现有 BF2 1.50 公网服，保持现有服务器、反作弊策略和认证要求不变。下载版允许使用现有 Node.js UDP 桥。成功标准是获官方认可、能正常完成检查、进入对局并持续游玩。

**决策：暂不启动客户端移植。** 现有公开许可没有覆盖本项目需要的授权。即使获得许可，目前也没有证据表明官方有可在浏览器中运行且被现有 BF2 服务器接受的客户端。下一步最有价值的工作是向厂商确认这两点。

## PB0 许可与产品支持

| 核查项 | 公开证据 | 对项目的影响 |
| --- | --- | --- |
| 用户许可 | [Even Balance 支持页面中的协议](https://websec.evenbalance.com/troubleticket/new_ticket.php)限定个人非商业娱乐使用，并限制反汇编、反编译、逆向、修改、衍生作品及再分发。 | 不能把购买游戏、个人使用或由用户自备 DLL 当成移植许可。需另行确认本地转换、测试、CI 构建及公开分发的授权范围。 |
| 产品维护 | [官方支持列表](https://evenbalance.com/games.php)列出 BF3、BF4 和 Hardline，未列 BF2。 | 不能据此断言旧服全部停止运行。需要确认 BF2 1.50 是否仍受理开发者集成。 |
| 开发者渠道 | [授权咨询表单](https://www.evenbalance.com/license.php)列出 Windows、Linux 和 Mac OS X，未列浏览器。 | 询问是否有官方浏览器构建、授权 SDK 和测试支持。表单本身不提供授权。 |

这是公开资料核查，未取得厂商答复，也未核实任何未公开协议。未向外提交信息。ReBF2 为独立社区项目，联系时应如实说明身份，并确认是否需要原游戏发行商参与。

## PB1 运行环境与兼容性

| 层次 | 已验证的事实 | 判断 |
| --- | --- | --- |
| 模块 | [加载器](../../web/boot.mjs)从已注册模块或模拟导出中解析库。[Worker](../../web/worker.mjs)收到缺失通知后报告错误。[打包脚本](../../tools/package_web.py)和本地 ZIP 中的 WASM 文件为 bf2fx、codec 和 vertex。 | 单独复制 Windows DLL 不会让 WebAssembly 实例获得该模块。当前缺失提示仅证明一次加载失败。 |
| 系统环境 | [官方安装说明](https://www.evenbalance.com/downloads.php)要求 Windows 版运行 PnkBstrA 和 PnkBstrB 两项服务。[WebAssembly 安全模型](https://webassembly.org/docs/security/)将宿主访问限制在宿主提供的接口内。 | 浏览器没有直接启动和管理这些 Windows 服务的接口。即使能编译客户端代码，仍需厂商支持浏览器执行环境以及相应的完整性检查。Windows 要求不能直接推定为所有平台的要求。 |
| 传输 | [传输选择](../../web/transport.mjs)和 [UDP 桥](../../tools/udp_bridge.mjs)为下载版提供游戏数据报。纯网页部署当前没有同等公网 UDP 出口。 | 下载版的 UDP 收发成功只证明传输可用。Node.js 转发无法替代官方客户端及系统服务。 |
| 既有服务器 | 厂商公开资料未确认旧版 BF2 服务端能否接受浏览器客户端。 | 即使厂商提供新模块，若必须更新服务端或关闭检查，仍不满足项目目标。 |

### 既有实测能说明什么

- Karkand 测试记录显示 `ranked=false`、`anticheat=true`。首次游戏端口收发各 88 包，测试结束时仍在加载地图。第二次发送 11 包、收到 7 包，提示密钥无效。两次均跳过密钥输入，且早于安装记录格式修正。
- 后续另一台排名服的会话出现客户端库加载失败、读取安装记录和断线。没有明确的服务端拒绝原因。不能把三件事的先后关系当作因果证据。
- 本轮仅核对项目代码、构建包和既有记录，并运行传输及目录单元测试。未分析官方二进制内容，也未做新的公网联机测试。

### 决策与后续验收

1. 若只有现有 Windows DLL 和用户许可，停止移植立项。
2. 若厂商仅支持原生辅助程序，需单独评估 Windows 下载版。该路线不满足纯浏览器跨平台目标。
3. 若取得覆盖项目用途的书面授权，并确认官方浏览器方案支持不改动的 BF2 服务器，再安排授权环境验证。用同一授权账号在官方支持客户端和 ReBF2 上分别测试，记录服务端明确结果、进入对局、持续在线、换图和重连。禁止记录密钥、账号凭据或数据包正文。

### 厂商咨询草稿（未发送）

We are an independent community project exploring browser-based play for Battlefield 2 v1.50. We want to preserve the full anti-cheat requirements of existing servers without any server changes.

Do you still offer developer integration for Battlefield 2? Is there an officially supported WebAssembly client or SDK that can satisfy existing PunkBuster servers in a browser sandbox? Would any native component or server update be required?

What permissions would we need for development, testing, CI builds and distribution, including a version where users provide their own installation? Would the original publisher need to sponsor the integration? If supported, could you provide a compatibility matrix and an approved test environment?
