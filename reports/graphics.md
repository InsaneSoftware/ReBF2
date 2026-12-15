# S5 图形取样与回放

## 参考环境

同级 v86 的 XP 虚拟机，系统盘和独立 FAT32 游戏盘均以只读文件加内存写层运行。无虚拟网卡。客户端运行配置为 XP、1 GiB RAM、16 MiB 虚拟显示内存、800×600 窗口，实际捕获的后缓冲为 800×585。图形通过 v86gl.sys 传递给 Chrome WebGPU。未安装游戏到宿主系统。首次复制安装目录附带的 dinput8.dll 时 XP 报 AcquireSRWLockExclusive 不存在。基础版测试盘排除该附加组件并在进程内核对系统 DirectInput 和 D 盘 D3D9 路径。

早期模拟回传探针见 xp-reference.json。后续独立测试中，caps、triangle、shader 三个程序在实时 WebGPU 环境均返回 0，捕获 8 个批次、2 次 Present，GPU 和宿主错误计数均为零。不能据此推断其他游戏的兼容性。

## 真实客户端结果

- XP 的初次 BF2 命令采集包含 171 个批次、169 次 Present。离线重放时读回 79 种不同的画面。提取 300 次着色器创建对应的 161 个不同字节码。转换、Naga、Chrome Tint 严格验证均为 161/161。
- 第二轮在实时渲染时也回读了像素。菜单路径 239 帧与离线回放逐字节一致。仅添加 loadLevel、gameMode 和 maxPlayers 参数的测试仍在账户菜单，共 221 帧，同样逐字节一致。这两轮均有文字缺失。相同后端的实时与回放一致只证明重放可复现，不能证明画面与原生 Windows GPU 一致。
- Worker 实际调用 D3DXCreateEffect 的第一个输入为 StaticMesh.fx，16,815 字节、133 个宏、flags 256。诊断构建逐个调用原版 include 回调，8 个直接引用的内容都与基础包对应条目匹配。以这些参数在 XP 中运行 d3dx9_25.dll 的 Effect 编译器，实际打开 datatypes.fx 和 commonVertexLight.fx 两项，得到 29,388 字节的 FXO。有 6 个完整着色器令牌流能在 XP 游戏调用记录中逐字节找到。

## 复测命令

在项目根执行。XP 对照程序、游戏盘、着色器、像素、命令流与中间产物保存在被 Git 忽略的 build。需本地 MinGW、Chrome、Naga、同级 v86 和 retro-gaming-site。构建前先完成 S0 输入校验与 S4 链接。

~~~sh
node tools/xp_gpu.mjs
python3 tools/xp_disk.py
node tools/xp_reference.mjs --check
node tools/xp_reference.mjs
python3 tools/xp_disk.py --oman
node tools/xp_reference.mjs --oman
~~~

将 RUN 设置为该次输出目录，如 build/reference/run-xxxxxx。先确认 run.json 中模块、命令、运行状态和目标场景。

~~~sh
node tools/corpus.mjs "$RUN"
D9_SHADER_CORPUS="$PWD/$RUN/corpus" D9_NAGA="$HOME/.cargo/bin/naga" D9_CORPUS_STRICT=1 node ../v86/tests/glbridge/d3d9_shader_corpus_test.js
BF2_TRACE_FILE="$RUN/graphics.bin" node tools/browser.mjs --replay >"$RUN/offline.json"
python3 tools/compare_frames.py "$RUN" "$RUN/offline.json"
node tools/browser.mjs >build/browser.json
node tools/xp_effect.mjs
python3 tools/verify_effect.py "$RUN"
~~~

compare_frames.py 在首个不同帧输出批次、像素数和 diff.ppm，保留两份 RGBA8 数据。若取得逐 draw 的同尺寸数据，可运行 `python3 tools/draw_diff.py build/reference-draws build/replay-draws build/diff.ppm 800 585`。在 XP 实时采集和离线重放两条命令前均设置 `BF2_DRAW_FRAME=90`，即可在第 91 帧每次绘制后回读后缓冲。采集上限为 256 次，仅修改临时服务提供的帧重放代码，原 v86 仓库保持不变。compare_frames.py 会按顺序报告首个不同的 draw，输出 draw-diff.ppm。此模式会在 draw 之间结束渲染 pass，需同时核对最终像素。它不检查离屏纹理内部的每次写入。

## 在重编译客户端中验证 Effect

在 S4 的基础上额外翻译输入锁里的 d3dx9_25.dll。该 DLL 在代码区混放数据与跳转地址，入口筛选仅针对锁定版本。长直线指令分段，避免 Wasm 单函数超过 V8 限制。重编译的是 DLL 自身的编译器和回调，XP 编译输出只供校验。未设置 BF2_D3DX 时仍能独立诊断 Effect 的原始输入。

~~~sh
python3 tools/extra.py
bash tools/extra.sh
python3 tools/stl.py fx
BF2_D3DX=1 bash tools/link.sh
BF2_D3DX=1 node tools/browser.mjs >build/browser-fx.json
node tools/check_shaders.mjs build/browser-fx.json "$RUN"
~~~

如需对 D3DX 代码单独优化，在上面第一步后执行以下命令替代默认链接。游戏主体对象保持不变。

~~~sh
BF2_OPT=1 python3 tools/compile.py build/d3dx/snapshot build/d3dx/opt
BF2_OPT=1 BF2_D3DX=1 bash tools/link.sh
~~~

第一轮 Chrome 冷启动中，Worker 通过原版 D3DX 创建 10 次着色器，6 种不同字节码与 XP 客户端及独立编译样本一致，停止在 BeginStateBlock。随后增加状态录制、捕获和恢复，ValidateDevice 使用 XP 代理的一遍绘制约定。worker-shaders.json 保留一次验证的实际停止原因。检查点测试仅用于调试宿主接口，不能代替 Chrome 结果。

图形对照的摘要见 graphics-validation.json。对照菜单、带地图参数、追加本地账号三轮分别验证了 239、221、277 帧。第三轮的记录只见地图说明文件，未读到地图内容。该轮使用早期脚本生成 0001 档案，后续改由启动器通过 XP 的个人文档目录建立临时档案。所有账号参数都在无网络的 XP 内使用。

## 800×600 全屏和逐次绘制核对

全屏 XP 采集 364 个批次、360 帧、9,002 次绘制。在独立 Chrome 实例中从第一个命令开始回放后，360 帧与实时像素一致。第 90 帧的 25 次后缓冲回读也全部一致。窗口模式下另一次 187 帧的采集仅在离线回放端开启第 90 帧探针，结果和未插桩的实时帧也一致。

使用 `node tools/geometry.mjs "$RUN" 90` 重建顶点缓冲。全屏样本中，绘制序号 8、13、18、22、23 使用位置、颜色、UV 的 24 字节布局。对应的五次绘制均未改变后缓冲。序号 8 的 236 个三角形中 230 个面积为零，输入 y 约为 −328。序号 13 和 18 的 x 约为 77。顶点着色器使用 xy 乘以 1 加 0，w 为 1，故这些输入已在裁剪区外。相关字体贴图上传时含有非零 alpha。尚未定位 XP 内坐标异常的源头，不能据此判定其他环境也会出现相同问题。

采用 `BF2_DRAW_FRAME=90 BF2_PRESENTS=500 node tools/xp_reference.mjs --oman --account` 采集首次交互，脚本根据 SET_CURSOR_POSITION 反馈定位上方按钮。目标为 (400,214)。一次在 (400,218) 按下后启动 SwiffPlayer，XP 弹出防火墙提示，游戏失去焦点。只在临时 XP 覆盖层中保持阻止，虚拟网卡保持禁用。

## Worker 与独立测试

D3DX 单独使用 -O1 后，Chrome 中一次测试使用 525,878,061 字节 Wasm，231,226 ms 到达 CreateDepthStencilSurface。提交的 264 次着色器创建中共有 133 个不同的字节码，均命中 XP 语料，实际游戏绘制、Present 计数仍为零。独立运行 `node tools/browser.mjs --gpu-test` 会执行清屏、复制到纹理、读回和 Present，并检查所有 800×600 个像素。独立测试没有使用游戏帧。

## 阿曼湾加载轨迹

保持 XP 默认阻止后，临时档案进入 Gulf_of_Oman 加载页。记录包含 SwiffPlayer.dll、地图的 client.zip、server.zip、loadmap.png 和 sp1_16_menuMap.png，详见 oman-loading.json。363 帧相同，逐 draw 回读的第 90 帧 25 次绘制也全部相同。974 次着色器创建含 218 种字节码，全量通过 Naga 与 Chrome Tint。与启动菜单相比新增 57 种。第 342 批两段字节码包含 TerrainShader.fx 和 TerrainShader_Shared.fx 使用的地形常量。这是材质编译证据，加载截图和常量名不能证明已绘制可玩的三维场景。此次只在磁盘取得 163 个独立转储，其他样本直接取自命令流。较早的点击测试已通过 `node tools/corpus.mjs "$RUN" --strict-dumps` 完整交叉验证 161 个独立转储。

长时间采集使用逐包无损压缩。以下命令使用本机离线输入，RUN 和 MENU 需分别指向包含加载轨迹的目录及先前菜单采集目录。浏览器读取时由本机服务器还原原始字节，追踪摘要计算使用未压缩数据。

~~~sh
BF2_DRAW_FRAME=90 BF2_PRESENTS=1800 node tools/xp_reference.mjs --oman --account --scene
node tools/corpus.mjs "$RUN"
D9_SHADER_CORPUS="$PWD/$RUN/corpus" D9_NAGA="$HOME/.cargo/bin/naga" D9_CORPUS_STRICT=1 node ../v86/tests/glbridge/d3d9_shader_corpus_test.js >"$RUN/strict.log" 2>&1
BF2_DRAW_FRAME=90 BF2_TRACE_FILE="$RUN/graphics.bin" node tools/browser.mjs --replay >"$RUN/offline.json"
python3 tools/compare_frames.py "$RUN" "$RUN/offline.json"
python3 tools/scene_report.py "$RUN" "$MENU"
~~~

## 静态分派验证

只缓存静态表查找成功的 PC 和函数指针，命中时比较完整 PC。未命中仍走原有静态表，未知地址仍报告 fault 6。缓存前后的两个 Chrome 冷启动都停在同一条状态块捕获调用，278 次着色器的有序摘要相同，分别用时 242,433 ms 和 25,059 ms。详见 dispatch-timing.json。两次运行并发负载不同，不能据此预测游戏帧率。使用 `node tools/check_dispatch.mjs BEFORE.json AFTER.json` 核对。

随后修复已绑定资源的引用保持。Worker 冷启动在 25,300 ms 到达 DirectInput8Create，之前发生 2 次游戏绘制和 278 次着色器创建，145 种字节码全部匹配。首帧尚未提交。该结果和 XP 代理帧为不同的测试路径。

## 加载完成后的复测

oman-loaded.json 记录了点击加入前的一次完整采集。1,857 个 800×600 帧与回放逐像素相同，第 90 帧的 25 个中间绘制结果也相同。1,188 次创建得到 326 种着色器，均与独立转储匹配并通过两种验证器。原始命令流 8,527,025,284 字节，压缩存储 107,966,448 字节。此时地图加载进度条已消失，索引绘制计数仍为零。

## 实际地图与差异定位

在 XP 临时档案中用鼠标点击加载完成后的按钮，实测坐标 (743, 580)。第 1004 帧开始索引绘制，画面出现部署界面、树木、建筑和地形。计数从 0 开始。oman-scene.json 记录 1,059 帧、12,001 次索引绘制、326 种着色器。离线回放完整消费了 1,235 个批次，326 种字节码全部与磁盘转储匹配并通过两种验证器。此处的客户端为 XP 原程序。

1,043 帧完全相同，16 帧共 74 个像素不同，最大通道差 22。首处在第 1005 帧第 1021 批，15 个像素。比较工具保留每一帧的差异图和统计，发现差异仍以非零状态退出。该次实时采集的逐绘制快照只覆盖菜单第 90 帧。随后对第 1005 帧另外运行三次逐绘制回放。

~~~sh
for i in 1 2 3; do
    BF2_DRAWS_ONLY=1 BF2_DRAW_FRAME=1005 BF2_TRACE_FILE="$RUN/graphics.bin" node tools/browser.mjs --replay >"build/sceneDraw$i.json"
done
python3 tools/scene_draws.py "$RUN" build/sceneDraw{1,2,3}.json
~~~

三次每次 278 个中间结果互相完全相同，但逐绘制读回需要切分渲染通道，此时与实时帧有 76 个像素不同。oman-draws.json 列出影响原始 15 个像素的绘制，最早观察到变化的是 draw 70，最后一次是 261。尚不能确定哪次绘制造成偏差。工具会将两轮逐绘制结果间的首个不一致编号及差异图保留在本地。菜单字体缺失和三维像素偏差仍需独立调查。
