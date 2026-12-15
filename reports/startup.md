# S4 浏览器启动探针

在 S3 的 9 个模块外，单独翻译锁定的 msvcp71.dll（17,543 个入口），从原 9 个模块补译 82,875 个分派点。补充入口包括静态候选，尚未逐一验证。未引入运行时解码器。执行命令见 README。

本机 em++ 与 wasm-ld 最后一次链接脚本耗时 4.36 秒（复用对象），产物 470,536,262 字节。Wasm 固定线性内存 272 MiB，含 256 MiB Guest 地址空间。heapBytes 统计 Guest 堆已扩展的字节数，未测浏览器进程内存峰值。

Chrome Worker 从 msvcp71.dll、Memory.dll、dice_py.dll 的进程附加进入 BF2.exe，运行中附加 BF2Audio.dll。已观察到归档读取、英文文本和服务器配置读取。build/browser.json 保存每种宿主调用的计数、最后 12 次调用和寄存器。单线程锁、时钟、CRT、字符编码与注册表仅覆盖部分启动行为。DirectSound 枚举返回无设备。还没有完整线程、SEH、窗口、输入、音频或 D3D9。尚未通过设备创建验收。

窗口初始化后，旧构建在 BF2.exe 的 0x0044eb48 调用 RendDX9.dll 的 0x03051940 时缺少分派目标。根据 Chrome Worker 和 Node 的一致记录，补入该入口后沿静态边新增 6,884 个分派点。动态加载依赖按导入顺序先附加 TextureAtlasBuilder.dll、PCRegExp.dll，再附加 RendDX9.dll。窗口目前只保留内存状态。
