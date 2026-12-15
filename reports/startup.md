# S4 浏览器启动探针

在 S3 的 9 个模块外，单独翻译锁定的 msvcp71.dll（17,543 个入口），从原 9 个模块补译 75,991 个分派点。补充入口包括静态候选，尚未逐一验证。未引入运行时解码器。执行命令见 README。

本机 em++ 与 wasm-ld 最后一次链接脚本耗时 4.62 秒（复用对象），产物 469,072,783 字节。Wasm 固定线性内存 272 MiB，含 256 MiB Guest 地址空间。heapBytes 统计 Guest 堆已扩展的字节数，未测浏览器进程内存峰值。

Chrome Worker 从 msvcp71.dll、Memory.dll、dice_py.dll 的进程附加进入 BF2.exe，运行中附加 BF2Audio.dll。已观察到归档读取、英文文本和服务器配置读取。build/browser.json 保存每种宿主调用的计数、最后 12 次调用和寄存器。单线程锁、时钟、CRT、字符编码与注册表仅覆盖部分启动行为。DirectSound 枚举返回无设备。还没有完整线程、SEH、窗口、输入、音频或 D3D9。尚未通过设备创建验收。
