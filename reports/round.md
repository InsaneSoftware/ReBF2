# S8 · Gulf of Oman 单人对局

BF2 1.5，Gulf_of_Oman/sp1/16，英文客户端，临时 LocalPlayer，Chrome 158.0.8127.109 headless，Apple M1 Pro 集成 GPU，Metal，800×600，bgra8unorm 和 depth24plus-stencil8。使用客户端自动生成的默认画质，未强制预设。保存的 video.con 为 462 字节，SHA-256 见 [运行记录](round.json)。未导出个人资料、游戏素材或画面。

## 验收结果

同一 Chrome Worker 从冷启动进入单人模式，Beach 出生，转动视角，按 W 35 帧，模拟失焦 8 帧后恢复并再次转动视角。观察到 AI 通信、占点、载具移动及双方票数变化。首局 USMC 以 145 比 0 取胜，胜利提示和结算表均已人工核对。初始双方各 200 票。测试时尝试在临时账号的 serversettings.con 设置 1 分钟和每图 1 局，单人加载页仍显示不限时、每图 3 局，实测自然结算。无效的短局选项已从工具移除。

结算后按 Esc 加入下一局，再按 Esc 返回菜单，Disconnect 后回到 Play Now。重新选择 Singleplayer、Gulf of Oman、Start Singleplayer。第二次加载完成后再次按 Esc，重新选择 Beach、部署、转向、按 W 30 帧。AIDLL 的 attach、detach、attach 和索引绘制的持续增长见运行记录。第 10,665 帧由测试端发送 stop，返回 frame limit。没有遇到未知分派、未实现接口、着色器翻译失败或 WebGPU 验证错误。CPU 使用预先生成并链接的静态代码，没有 x86 解释或动态翻译回退。

| 观察点 | Present 帧号 | 累计索引绘制 |
| --- | ---: | ---: |
| 第一次部署后 | 1,515 | 27,859 |
| 移动后 | 1,590 | 42,476 |
| 焦点恢复后 | 1,680 | 60,718 |
| 胜利提示 | 4,545 | 709,142 |
| 结算表 | 4,605 | 716,738 |
| 断开后的菜单 | 6,615 | 745,570 |
| 重入及移动后 | 10,650 | 826,081 |

帧号来自每 15 帧一次的本地抓取，表中为观察到画面的采样点。首帧约 87.9 秒，首次部署界面约 18 分钟，胜利提示约 47 分钟，整次运行约 71 分钟。全流程帧间隔 P50、P95、P99 为 149.6、869.5、1,807.2 毫秒，含加载、菜单、自动读回和等待输入的时间。前段同时运行另一测试实例。这些数字不能直接用作对局帧率。

固定 Wasm 线性内存 1,040 MiB，客机堆高水位 847,820,048 字节。Chrome 进程树每秒采样的 RSS 峰值为 1,585,088 KiB，可能重复统计共享页。没有单独测量 GPU 驻留内存。全程记录 9,759 次音频播放请求，OpenAL 错误数为零，前十秒 48 kHz 双声道离线渲染峰值约 0.328。未人工听测。

**已知偏差**。部分地形、建筑和物体缺失或遮挡异常，部分树木和载具悬空，出生时视野有时被大块纯色遮挡。菜单背景影片缺失。语音聊天不可用。帧间隔长且波动大。焦点测试使用合成浏览器事件，未覆盖系统休眠或真实后台标签节流。此次通过的是单人流程回归，图像和性能仍有明显问题。

## 复测

按 [客户端构建说明](oman-client.md) 生成双 D3DX 模块。用新 Chrome 配置运行以下命令。加载时观察本轮 build/client-*/latest.rgba 和 progress.json。所有样本留在本地 build 目录。

```sh
BF2_D3DX=1 node tools/browser.mjs --spawn-test --offline-audio >build/play.json
```

在另一个终端用 node tools/round_sample.mjs build/client-XXXXXX first 采集已核对的画面。每次复测使用不同的第三参数作为输出前缀，默认 build/worker-match。依次记录 first、turn、move、focus、resumed、ai、won、score、menu、reentry。每个标签只写一次。通过该客户端目录的 input.json 发送操作，等读走后再写下一组。

- first 后发送 [{"dx":235,"dy":0}]，记录 turn。发送 [{"code":"KeyW","frames":35}]，松开后记录 move。
- 记录 focus，发送 [{"focus":false,"frames":8},{"focus":true,"frames":12},{"dx":165,"dy":-10}]。恢复后记录 resumed，观察 AI 后记录 ai。
- 胜利提示记录 won，计分板记录 score。用 [{"code":"Escape","frames":5}] 切换到部署页，再按一次 Esc 等待菜单。发送 [[733,584]] 断开，出现 Play Now 后记录 menu。
- 发送 [[335,14],[84,343],[726,584]]，等待 Join Game。按 Esc 进入部署页。二次部署时可用 [{"dx":-1300,"dy":-1100,"frames":6},{"dx":420,"dy":353}] 将相对光标从左上角移到 Beach，再发送 [[726,584],{"code":"Enter","frames":4}]。确认光标和出生点后操作。部署后转向、按 W 并释放，记录 reentry。最后写入 JSON 字符串 "stop"。
- 将 emsdk 加入 PATH，运行 bash tools/regression_round.sh build/play.json build/worker-match。检查结果位于 build/round.json。检查器校验结算标题的二值化像素、帧顺序、输入、模块事件、音频、绘制和退出原因。胜负、视觉质量和实际移动需结合原帧检查。不同版本、分辨率或语言需要重新核对采样区域。

tests/round.mjs 验证故障停止、无卸载、GPU 错误、缺焦点或移动事件及空白结算画面都不能通过。tests/codec.mjs、tests/ranges.mjs 和 tests/regression.py 另行验证损坏的 DEFLATE 流、截断资源、失败后重试、跨区间及重新打开时的缓存失效、重复挂载、逐绘制比较和压缩采样文件。故障注入使用独立样本，不改写安装目录。

## 地形修复后的完整复测

[对局采样和校验](round-terrain.json) 使用修复后的原始编译选项，启动时
附加 --scene-capture，仅录制最初四帧的命令。此轮在后续性能优化前启动。
账号、选图、加载、部署、转向、移动、失焦恢复、AI、胜负、计分板、断开、
重新选图、第二次部署和移动均已验证。MEC 以 89 比 0 获胜。
第 7800 帧可见胜利文字以及完整道路和建筑，第 7860 帧显示对应计分板。
第 10110 帧已返回 Play Now，第 12570 帧确认重新部署后移动到沙滩。

共 12,585 次 Present，723,658 次索引绘制，1,189 个着色器翻译成功，
没有 GPU 错误、着色器翻译失败或输入丢失。离线音频存在非零采样。
完整回归脚本和故障反例检查通过。后续优化构建的短程性能结果另见
[性能报告](performance.md)，不将本轮的完整对局结果外推到其他构建。
