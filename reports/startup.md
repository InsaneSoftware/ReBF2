# S4 浏览器启动探针

在 S3 的 9 个模块外，单独翻译锁定的 msvcp71.dll（17,543 个入口），从原 9 个模块补译 82,968 个分派点。补充入口包括静态候选，尚未逐一验证。未引入运行时解码器。执行命令见 README。

本机 em++ 与 wasm-ld 最后一次链接脚本耗时 4.57 秒（复用对象），产物 470,547,772 字节。Wasm 固定线性内存 272 MiB，含 256 MiB Guest 地址空间。heapBytes 统计 Guest 堆已扩展的字节数，进程树 RSS 峰值另行采样。

Chrome Worker 从 msvcp71.dll、Memory.dll、dice_py.dll 的进程附加进入 BF2.exe，运行中附加 BF2Audio.dll。已观察到归档读取、英文文本和服务器配置读取。build/browser.json 保存每种宿主调用的计数、最后 12 次调用和寄存器。单线程锁、时钟、CRT、字符编码与注册表仅覆盖部分启动行为。DirectSound 枚举返回无设备。线程、SEH、窗口、输入、音频以及 D3D9 目前只覆盖部分启动路径。

窗口初始化后，旧构建在 BF2.exe 的 0x0044eb48 调用 RendDX9.dll 的 0x03051940 时缺少分派目标。根据 Chrome Worker 和 Node 的一致记录，补入该入口后沿静态边新增 6,884 个分派点。动态加载依赖按导入顺序先附加 TextureAtlasBuilder.dll、PCRegExp.dll，再附加 RendDX9.dll。窗口目前只保留内存状态。

## 接入 D9WG

沿新增分派点的 PUSH 重定位发现渲染器构造回调 0x03027290 等，再补 93 个入口。Worker 从同级 v86 的 src/browser/glbridge 装入 D9WG，在 OffscreenCanvas 上初始化 WebGPU。Win32 COM 虚表使用 Guest 地址和 stdcall 栈清理，设备创建调用 D9WG 的 CreateDevice 处理器并分配颜色和深度纹理。没有启动 XP 或加载 Windows 驱动。

固定的兼容配置向 DxDiag 提供 DirectX 9.0c 版本和虚拟显示信息，SM3 能力表、屏幕模式、可用纹理内存为兼容参数，不能用来判断真实显存或所有格式是否支持。未实现的 COM 方法会停止并记录名称。设备创建检查独立于完整启动回归，后者仍会对下一处未实现接口返回非零。

## 首次设备创建通过

[Chrome 冷启动记录](worker-device.json) 经 `node tools/check_device.mjs reports/worker-device.json` 校验。窗口客户区为 800×600。D9WG 分配了 bgra8unorm 和 depth24plus-stencil8 纹理，验证错误为空。游戏取得交换链，后续在 IDirect3DDevice9::SetRenderState 停止。自加载至该停止点耗时 74.090 秒，主程序分派与回边计数 143,802,445，140 种宿主接口，Guest 堆已扩展 26,683,936 字节。1 秒间隔采样 77 次，专用 Chrome 进程树 RSS 求和峰值 1,836,528 KiB，可能重复计入共享页，也可能漏掉瞬时峰值。
