# S8 回归记录

完整客户端流程及复测步骤见 [单人对局报告](round.md)。以下为接入 WebGPU 前的历史基线。

## 早期启动基线

在 macOS arm64、Chrome 158.0.8127.109 headless 下运行。用 `bash tools/regression.sh` 重跑离线检查并启动独立 Chrome Worker。浏览器探针以 JSON 返回停止原因，随后 check_boot.mjs 对提前停止返回非零。它只检查进程附加顺序与入口返回，不能证明已完成对局。

- `node tests/files.mjs` 已通过。覆盖大小写、扩展路径、通配符、EOF、写保护、临时配置迁移、切片缓存跨区间及回读。
- `python3 tests/regression.py` 的 4 项检查已通过。覆盖逐 draw 的合成 RGBA8 对照与 alpha 差异、截断 SWF、Effect 引用和重复构建阿曼湾资源索引。
- 启动探针的窗口和按键采用单线程无输入模型。没有真实消息派发或焦点切换验证。未获得可渲染帧，无法报告画质、完整进图时间、帧时间分位数、GPU 分配或对局重载结果。

## Chrome Worker 记录

累计耗时自 load 开始，含 Wasm 加载与实例化。steps 统计分派及回边轮询，不能换算成 CPU 指令数或帧率。

接入 D9WG 前的一轮 68,924 ms，BF2.exe 计数 143,827,731，调用 107 种宿主接口，Guest 堆扩展到 26,623,712 字节。渲染器从 0x0300bb39 经 0x0305f37a 调用 d3d9.dll!Direct3DCreate9，SDK 参数 32，返回地址 0x0300bb3e。该宿主接口尚未实现，未返回 IDirect3D9 对象或调用 CreateDevice。完整调用计数见 [启动记录](worker-startup.json)。

同级 v86 的 d3d9_webgpu_executor_test.js（191 项）、d3d9_shader_pipeline_test.js（58 项）和 d3d9_root_binding_fixture_test.js 均以 0 退出。这些测试不包含本次 BF2 调用。现有 d3d9proxy 是依赖 Win32、v86gl.sys 和 DMA 区的 PE DLL。这里的 Wasm 实例没有该驱动和传输通道。需要为 Guest 提供 COM 表和适配器能力查询，把设备命令接到 D9WG 执行器，并验证该接口与 XP 路径的差异。

后续 S4 已通过设备创建检查，见 [冷启动报告](startup.md)。后续客户端实测见 [完整对局](round.md)。
