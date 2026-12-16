# 浏览器端性能复测

Chrome 独立用户目录，800×600，Gulf of Oman 单人 16，WebGPU，带离线音频。
首帧从 Worker 收到启动请求到首次 Present，不含创建浏览器窗口的时间。
选图到加入从自动控制识别选图完成至识别 Join Game，包含移动鼠标、点击和加载。
帧率取最后 180 个连续 Present 的墙钟时间，含每 15 帧一次的回读。

| 构建 | 主模块 MiB | 首帧秒 | 选图至加入秒 | 海滩 FPS | 平均索引绘制/帧 |
|---|---:|---:|---:|---:|---:|
| 原始 | 644.6 | 87.9 | 未精确采样 | 1.63 | 84.0 |
| [通用 O1](wasm-generic.json) | 345.1 | 57.0 | 558.1 | 4.20 | 94.1 |
| [静态内存 O1](wasm-static.json) | 250.1 | 55.1 | 515.3 | 6.18 | 81.0 |

原始首帧来自 S8。原始帧率来自本轮完整回归的 5265–5445 帧，轮询帧计数耗时
110.388 秒。当时同机正在编译，两个优化版也与后台任务并行。三次海滩采样的视角、
AI 和场景复杂度并不一致，不能视为严格同负载加速比。两次优化版均在部署后转身、
前进、失焦再恢复，观察到实际移动。未通过跳过模拟、渲染或音频提升指标。
两次均正常停止，GPU 错误和着色器翻译失败为零。

默认构建启用静态内存，通用版可用 `python3 tools/build_client.py --generic --out build/generic`。
`--baseline` 保留初始编译选项。运行时仍需对应的本地数据快照。
用 `BF2_D3DX=1 node tools/browser.mjs --spawn-test --offline-audio >build/perf.json`
开始测试，按 [对局说明](round.md) 操作，在海滩稳定运行至少 180 帧后发出 stop。
用 `node tools/check_performance.mjs build/perf.json build/web/bf2fx.wasm` 生成摘要。
