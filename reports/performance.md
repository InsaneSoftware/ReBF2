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

默认构建启用静态内存、直接跳转和常用导入内联。用 --no-chain 选择仅有静态内存的构建。通用版可用 `python3 tools/build_client.py --generic --out build/generic`。
`--baseline` 保留初始编译选项。运行时仍需对应的本地数据快照。
用 `BF2_D3DX=1 node tools/browser.mjs --spawn-test --offline-audio >build/perf.json`
开始测试，按 [对局说明](round.md) 操作，在海滩稳定运行至少 180 帧后发出 stop。
用 `node tools/check_performance.mjs build/perf.json build/web/bf2fx.wasm` 生成摘要。

## 直接跳转和 Wasm 导入

| 构建 | Worker 首帧秒 | 选图至加入秒 | 最后 180 帧 FPS | 平均索引绘制/帧 |
|---|---:|---:|---:|---:|
| [相邻代码块直接跳转](wasm-chained.json) | 35.87 | 427.03 | 14.51 | 99.1 |
| [Wasm 高频导入](wasm-fast-imports.json) | 36.03 | 389.92 | 19.98 | 89.0 |

首帧采样的 823,922 个样本中，三个路径分隔符扫描块占 285,792 个。
现在同一组里的直接边可以在 Wasm 内部跳转，保留原来的调度预算、栈检查及 CALL 语义。
常用内存、字符串、取整、线程 ID 和无竞争锁操作在 Wasm 中执行。
发生竞争或遇到无法处理的参数时回到 Worker。详细跟踪模式保留 JS 调用记录。
当前构建的主 Wasm 为 268,936,843 字节。独立源码目录重建与两个在用产物逐字节一致。

## 目标验收

```sh
BF2_D3DX=1 BF2_FRAMES=1 node tools/browser.mjs --account >build/launch-final.json
BF2_D3DX=1 node tools/browser.mjs --benchmark --offline-audio >build/bench-play.json
node tools/check_targets.mjs build/launch-final.json build/bench-play.json
```

[测量数据](performance-targets.json)。检查器在未达标时退出码为 2。
冷启动采用新 Chrome 进程创建至收到首帧通知，包含首帧回读和通知开销。
36.06 秒中，Worker 计时为 34.34 秒，流式编译 1.35 秒。
选图至可加入为 391.62 秒。自动部署和移动后，采集连续 600 个真实 Present 间隔，
采样期间不抓图或写盘，结束后额外回读最后一帧。实际出生位置及 AI 状态随对局变化。
本轮平均每帧约 248 次索引绘制，11.35 FPS，帧间隔中位数 85.8 ms，
P95 为 118.1 ms，P99 为 138 ms。该样本和海滩负载不同。
检验条件为首帧低于 20 秒、加入低于 60 秒、平均至少 120 FPS 且 P99 不超过 8.33 ms。
三项均未达标。

这 600 帧执行了 1,668,016,306 个客体步骤，平均每帧约 278 万步。
若每帧工作量不变，要在 8.33 ms 内完成需要约 3.34 亿步/秒及相应的图形吞吐量，
本轮整体约 3154 万步/秒。步骤含回边计数，不能直接换算为 x86 指令。
后续应分别测量游戏逻辑和图形提交成本，优先处理每帧重复执行的热点。
