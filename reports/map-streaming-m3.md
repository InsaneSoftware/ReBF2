# BF2 1.50 按阶段读取与取消预取

M3 沿用 M2 的清单和分包。全局索引 SHA-256 为 `b9c517c853630a7610408ca8cf4c5d4303a5418249f6a681f25fb79640c91e51`。本次只验证本地导出，没有上传。

## 读取策略

- 菜单沿用启动列表和按需预览。首次读取地图 client.zip 或 server.zip 才建立地图会话。即使游戏线程的缓存命中，也会观察这次读取。
- 加载期只在实际访问相应归档后使用 Oman 或 Dalian 的匹配热点。其他地图不套用这两张图的访问顺序。进入相对鼠标模式后，连续访问相邻页才向前预取至多两页。
- Esc 暂停预取。关闭当前地图最后一个归档句柄、卸载 AI 模块、回到预览、关闭房间或切换地图会结束旧会话。会话变更时取消排队任务，已被真实读取接手的在途 Range 保留。预取只进缓存，游戏线程独占同步等待槽。
- I/O Worker 按物理块合并并发读取，先查内存和当前索引对应的 OPFS 目录，再合并同一对象内连续缺页。每次最多 2 MiB 原始数据，保留一条并发通道给实际读取。等待者按原请求顺序取得切片。预取失败允许回退，真实请求失败重试一次，最终失败通知等待线程并显示重试入口。跨版本缓存复用留到 M4。

## 本地复测

```sh
export BF2_PACK_ROOT=build/m3 BF2_D3DX=1 BF2_EFFECT_CACHE=1
node tools/r2/pack.mjs
node tools/r2/export.mjs
node tests/r2/export.mjs
node tests/r2/launch.mjs
node tests/r2/scheduler.mjs
node tests/r2/rotation.mjs
node tools/browser.mjs --oman-test --packed-menu --trace-pages --offline-audio > build/m3/final.json
node tests/r2/menu.mjs build/m3/final.json
BF2_CORE_SCENE=return-menu BF2_CORE_SEED=42 BF2_CLICKS='[[320,185],[530,414]]' \
  node tools/browser.mjs --packed-switch --entry-diagnostics --account --trace-pages --offline-audio > build/m3/switched.json
node tests/r2/switch.mjs build/m3/switched.json
node tests/local_rooms.mjs
node tests/rtc_browser.mjs
```

## 取消与联机验证

调度测试覆盖乱序与重复读取、缓存空洞、对象边界、优先级、在途合并、推测失败回退和旧任务晚到。换图测试使用导出的 I/O Worker、真实 v2 数据和可控本地响应。延迟 Oman 预取，切换到 Karkand 并完成跨页读取，再让旧响应返回。检查共享槽未改变，无后续 Oman 私有请求。随后重进 Oman，并注入连续两次 503，验证失败通知和下一次读取恢复。

局域网回环测试覆盖房间发现、双席位和数据报重组。Chrome WebRTC 测试覆盖忙碌房主、广播、分片和 63 个并发访客。未连接外部服务器，未实测真实多人对局中的服务器轮换。

## 本地浏览器实测

Chrome 159 无头，800×600 英文默认画质，回环服务，独立临时配置。一次冷启动测试与换图测试有部分时间重叠，时间仅作功能联调记录。每个响应体按对象 URL、起点和长度在服务端与 I/O Worker 之间逐条核对。页面脚本及 HTTP 头不计入。

| 阶段 | 请求数 | 字节数 |
| --- | ---: | ---: |
| 未启用 Brotli 的 WASM | 4 | 239,059,658 |
| 清单和索引 | 2 | 1,355,827 |
| 启动资源 | 19 | 32,404,429 |
| Dalian 与 Oman 预览 | 2 | 677,873 |
| 选中后停留 60.15 秒 | 0 | 0 |
| Oman 单人 16 确认开局至 Join Game | 653 | 366,523,423 |

14.76 秒识别主菜单，菜单阶段没有读取地图主体。首次进图 42.31 秒，没有访问其他地图私有对象。OPFS 在本轮内命中 283 次，共 70,686,802 字节。无 Range 重试和 GPU 校验错误。截至 Join Game，所有已下载的物理块均被引擎触及，按整页计，未测量页内各字节的使用情况。

相对 M2 的一次本地记录，首次进图响应体减少 34.9%，请求从 277 次增至 653 次。较小的 Range 在高 RTT 网络上的耗时仍需实测。启动请求数也随合并上限从 6 MiB 存储字节调整为 2 MiB 原始字节而上升。

## 同一会话换图

分包版在同一 Chrome 游戏实例完成 Oman 出生、转向、移动和断开。检测到 AI 模块卸载及菜单画面后，选择 Strike at Karkand，确认实际读取该图归档，并在加入后观察到 3D 绘制恢复。自首次 Karkand 归档读取到部署检查结束，共有 284 次资源请求，响应体 73,324,498 字节，包含公共资源。不再产生 Oman 私有包请求或旧会话预取。此项为单人主动换图。
