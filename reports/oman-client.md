# S7 单人地图调试记录

前置步骤见 menu.md。安装目录内的 D3DX 24 和 25 分别映射到 0x08800000 和 0x08400000。两个版本均使用离线生成的 C++ 和分派表。

```sh
JOBS=4 python3 tools/stl.py fx24
python3 tests/packed.py
BF2_D3DX=1 BF2_FX24=1 BF2_OPT=1 bash tools/link.sh
BF2_D3DX=1 BF2_CLICKS='[[320,185],[530,414]]' node tools/browser.mjs --control --account >build/play.json
node tools/oman_report.mjs build/play.json
```

等待主菜单显示 LocalPlayer 后通过 input.json 发送 [[335,14]]，看到单人页面后发送 [[84,343]]。核对 Gulf of Oman 16 缩略图后发送 [[726,584]]。坐标针对 800×600 英文界面。--control 需要人工核对画面，不同运行的加载时间会变。

初版双 DLL 模块的 1,103,436 个函数超过本机 Chrome 限制。D3DX 24 的 113,837 个入口按最多 32 个一组导出，较长代码提前分组，得到 3,576 个 C++ 函数。按原始 EIP 进入对应 case，tests/packed.py 校验每一个地址、行号和查找表的归属。

oman-archives.json 保留首次打开两份地图 ZIP 后的失败记录。界面通知 10/3 触发对象初始化，0x4a382a 处 SwiffPlayer 查询结果为空。通知 10/4 经 0x410954 进入 0x4a44e0，0x4a44f3 的间接调用目标为零。该次绘制统计包括菜单。尚未验证场景、移动、AI、声音和重新载入。

## SwiffPlayer 重新加载

菜单切换时客户端先注销 SwiffPlayer 和 SwiffRender，释放 SwiffPlayer.dll。首次实现只标记已加载，第二次请求没有运行 DLL 初始化。现对这个可卸载模块保留绑定导入后的初始镜像，最后一次释放执行 DLL_PROCESS_DETACH，重载时重新执行 DLL_PROCESS_ATTACH。

oman-ai-start.json 是修复后的 Chrome Worker 冷启动记录。模块事件为 attach、detach、attach，随后实际打开 AIDefault.ai、BotNames.ai、AIPathFinding.ai 和 AIBehaviours.ai。执行停在 0x6acc57 间接调用 0x6d8810。这个目标来自额外发现的工厂函数中 0x7719f5 的立即数。需对新增代码继续递归收集回调。

## 后续构建与复测

额外函数中给寄存器写入的回调也需要扫描。在本轮工具链更新后重新执行以下步骤，确保主程序、音频和 D3DX 分派表来自同一版本。

```sh
python3 tools/extra.py && bash tools/extra.sh
python3 tests/packed.py && python3 tests/math_lanes.py
BF2_D3DX=1 BF2_FX24=1 BF2_OPT=1 bash tools/link.sh
BF2_D3DX=1 node tools/browser.mjs --oman-test >build/play.json
```

--oman-test 从空的临时账号开始，自动操作英文菜单。它按 S6 选图帧 SHA-256 核对预览，只在匹配时发送启动点击。需要 800×600 的同版资源。可用 --control --account 手动复查。--oman-test 单独提高了运行预算，默认两小时退出，BF2_TIMEOUT_MS 可调整。--oman 是客户端命令行启动实验，不能代替菜单测试。

第一轮越过 AI 回调后，到 Objects 15% 时 BF2Audio 调用了 strtok。修复采用每个客机线程独立的延续位置，覆盖连续分隔符、切换分隔符和原地终止。对加载页降低绘制频率的尝试导致 BeginScene 断言，已撤销。保留每一次原始加载页绘制。

oman-loading-client.json 记录下一次 Chrome 冷启动的 Animations 37% 画面哈希、调用位置与统计。此轮 1,019 次着色器翻译成功，随后需要 D3DX 25 的 0x08608854，地址来自数学函数表偏移 0x1c。已加入 24 与 25 的对应项。当前双 D3DX 模块预留 1 GiB 客机地址空间。统计中的 heapBytes 是分配器的高水位，非系统实际驻留内存。

## 音频

--audio 启用浏览器播放，在页面内点击或按键才会解锁 AudioContext。--offline-audio 使用独立的 OfflineAudioContext 从第一次播放开始采集至多十秒事件，结果只记录峰值、非零采样数及缓冲统计。只实现游戏调用的 OpenAL 子集，不支持 EAX、自定义距离模型或 Doppler。启动 Bink 仍不可用。

```sh
node tests/audio.mjs && node tests/input.mjs && node tests/strings.mjs
BF2_D3DX=1 BF2_FRAMES=180 BF2_CLICKS='[[320,185],[530,414]]' node tools/browser.mjs --account --offline-audio >build/sound.json
```

运行 node tools/check_audio.mjs build/sound.json 断言有真实缓冲、播放调用和非零输出。oman-audio.json 保留窗口激活修复前后的对照。第一次渲染 227 个有信号的缓冲但监听器增益为 0。补入 WM_ACTIVATEAPP 和 WM_ACTIVATE 后，客户端设置监听器增益为 1，310 个缓冲含信号，48 kHz 双声道离线渲染峰值 0.3283。测试未强制设定音量，也未验证实际扬声器或地图内音效。

## 几何加载和客户端校验

oman-geometry.json 对应 Geometries 47% 的最后一次采样，D3DX 24 在 0x0892e227 需要 _fpclass。tests/fpclass.mjs 覆盖本次双精度输入及十种分类。修复后的 oman-verify.json 对应 Loading complete. Verifying client data. 页面，已打开地图 archive.md5。1,189 次着色器翻译无失败，尚无 indexed draw。这次停在离线语音服务器构造函数。报告只记录文件访问，不能推断校验成功。

离线模式禁用语音聊天。客户端构造的两个语音对象各占 32 字节，不提供录音设备。DirectSound 驱动创建报告不可用，游戏播放仍通过 BF2OpenAL。诊断时使用了不提供 GPU 的 Node 运行，确认语音初始化之后需要额外的 D3DX 25 数学入口 0x086062bb、RendDX9 回调 0x03046660 与 HUD 的 _vsnwprintf。Node 诊断停在等待 GPU 查询，不用于验证画面。

增加回调后，额外 D3DX 单元按每组最多 32 个指令入口打包，保留每条指令的分派和返回边界。正式模块有 983,610 个函数。链接后运行 python3 tests/extra_packed.py 验证两版额外入口的分派表和 case，分别覆盖 9,715 和 6,889 个入口。

控制模式下可以在本次 build/client-*/input.json 中写入操作数组。示例如下。

```json
[{"code":"KeyW","frames":12},{"dx":-30,"dy":5},{"focus":false,"frames":5},{"focus":true}]
```

每次读取后控制文件改名为 received.json。按键时长以实际 Present 帧数计。焦点事件为合成 DOM 事件，不代表浏览器标签实际切换。写入 JSON 字符串 "stop" 停止并输出结果。

## 部署和实际操作

使用英文 800×600 临时账号。--oman-test 在 Join Game 完整画面匹配后发送 Escape。--spawn-test 还会检查部署标题和兵种面板，识别 SELECT SPAWNPOINT 和 PRESS DONE TO SPAWN 两个状态。相对鼠标移动 (87,103) 到 Beach，随后点击并用 Enter 部署。键位来自本地 mods/bf2/Settings/Controls.con。旧测试账号的空 controls.con 不含地图操作绑定。

```sh
python3 tools/extra.py && bash tools/extra.sh
BF2_D3DX=1 BF2_FX24=1 BF2_OPT=1 bash tools/link.sh
python3 tests/packed.py && python3 tests/extra_packed.py && python3 tests/math_lanes.py
BF2_D3DX=1 node tools/browser.mjs --spawn-test --offline-audio >build/play.json
```

运行中通过最新的 build/client-*/progress.json 核对帧号、堆高水位和索引绘制次数。检查同目录 latest.rgba 后再发送输入。报告命令接受手工检查的采样帧和说明，采样时间可能早于运行结束时间。

```sh
node tools/oman_report.mjs build/play.json build/sample.rgba "first person"
```

oman-join、oman-deploy、oman-spawn、oman-turn、oman-look 和 oman-disconnect 保留调试期间各次独立运行的数据，包含历史失败。修复了 HUD 混合宽窄字符格式、英文 CTYPE1 分类与动态加载模块卸载时的初始镜像恢复。RendDX9 补充 0x03171a00 和同表的 0x03170ce0 后，当前正式模块有 984,361 个函数。

### 同一 Worker 重入

oman-reentry.json 从新账号启动，第一次到部署页后按 Esc，等待菜单加载，点击 Disconnect。回到 Play Now 后再次选择 Singleplayer、Gulf of Oman、Start Singleplayer。第二次出现 Join Game 后手动发送 Escape。部署页面执行以下输入，浏览器用相对移动定位软件光标，点击沿用上一次菜单的绝对位置。

```json
[{"dx":87,"dy":103,"frames":5},[726,584],{"dx":184,"dy":103,"frames":4},{"code":"Enter","frames":4},{"dx":120,"dy":10},{"code":"KeyW","frames":20}]
```

AIDLL 事件为 attach、detach、attach。第二次加载完成时累计 16,070 次索引绘制，部署后第 5,745 帧为 56,140 次。第 5,760 帧由控制端发送 stop，记录为 frame limit。键盘和鼠标事件分别读取 10 和 8 个，没有丢弃或 WebGPU 错误。本轮未开启音频。

另一次带 --offline-audio 的运行在第 1,515 帧后移动鼠标，按 W 35 帧，画面及小地图的 Beach 相对位置随之改变。合成失焦和恢复后又能转向，第 1,680 帧出现 City 与 Village 控制点变化，第 2,055 帧双方票数从 200/200 变为 193/194。此轮用于观察 AI 和输入。离线混音仅记录开头十秒，未听测实际扬声器或验证空间定位。

### 已知偏差

第一人称下大片地面和部分物体缺失，树木和载具看起来悬空，出生时可见遮挡异常。着色器翻译成功和 WebGPU 无报错无法证明画面正确。S5 的 XP 轨迹回放结果不可替代本次客户端实测。尚未将实时地形的资源、顶点数据及渲染状态与 XP 逐 draw 对齐。S7 验证了进入、操作、AI 和重新加载，完整一局另行记录。
