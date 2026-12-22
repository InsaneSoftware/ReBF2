# Battlefield 2 1.50 → C++ → Wasm

[工程计划](plan/Battlefield-2-1.50-static-recompilation-plan.md)

## 日常构建

仓库已包含 `generated/client/src`。下文命令均从仓库根目录执行。激活 emsdk 后在项目根运行以下命令。构建脚本会优先使用 `$EMSDK/upstream/bin/wasm-ld`。若直接调用 `tools/build_client.py`，请先将该目录加入 PATH。

```sh
./build.sh wasm
```

需要 Python 3.9+ 和 emsdk。可用 JOBS=3 限制并发。构建只读取本项目的
`runtime/driver.cpp`、`runtime/adjacent_float.h`、`runtime/vertex_compare.c`、构建脚本、数字跳转提示及 `generated/client/src` 中的 C/C++、头文件和清单。
它会校验源码快照，从空对象目录编译，写入 `build/web/` 下的
`bf2fx.wasm`、`codec.wasm` 和 `vertex.wasm`，退出时清理临时对象。
顶点比较模块缺失或浏览器不支持 Wasm SIMD 时，渲染队列使用 JavaScript 逐字比较。无需 EXE、DLL、PE 镜像、旧对象、
安装目录或相邻 MapleStory 工程。无需运行下面的 S0–S2。

当前源码清单匹配时，默认构建会采用 `tools/hot_groups.json` 中的数字地址分组。
该文件只包含代码块编号和优先检查的后继地址，不含指令或资源。
更换快照会自动停用这份提示。用 `python3 tools/build_client.py --no-layout --out build/unprofiled`
可单独构建对照版本。重新采样时可在 `tools/browser.mjs --benchmark --offline-audio`
命令中加 `--profile-cpu`，将 JSON 保存到 build 目录后运行
`python3 tools/layout.py build/sample.json build/groups.json`，再传入 `--layout build/groups.json` 构建。

用 `node tools/check_cpu_frames.mjs build/sample.json` 可比较同一次 `--profile-cpu`
对局中执行步数最多和最少的各 150 帧，列出采样次数增幅最大的代码块和 4 KiB 页。
采样次数反映执行频率，测量实际时间时请关闭该选项。

默认链接时会压缩 Wasm 重定位字段并删除函数名。需要在开发工具中按函数名定位时，
运行 `python3 tools/build_client.py --keep-names --out build/named`，再用
`BF2_WEB_ROOT=build/named ./play.sh` 测试。此选项保留原有代码块分组。

需要按函数统计运行时间时，可用保留函数名的构建进行独立 CPU 采样。
启动器仅通过临时 Chrome 子进程的私有管道连接本地基准页的游戏 Worker。
`--sample-worker` 覆盖部署预热后的 600 个帧间隔。改用 `--sample-loading` 可按验收的界面识别事件采样选图至可加入，两者互斥。结果中的 `cpuSamples.top` 统计采样时
位于调用栈顶的函数，包含空闲和垃圾回收等运行时样本。排名反映采样分布，
与 `--profile-cpu` 的客体执行步数统计口径不同。不要把采样帧率作为验收结果。

`--sample-worker` 还会在最后一帧计时结束后运行 8 ms 校准标记，
在 `cpuSamples.byFrameTime` 中按实际帧时比较最快与最慢的四分之一。
`assigned` 只计入时钟偏移范围内能确定所属帧的样本，`measured` 表示
每组实际有样本的帧数。偏移过宽或缺失标记时应检查覆盖情况。
使用紧凑构建时，`python3 tools/hot_symbols.py build/web/bf2fx.wasm`
可输出 Wasm 函数索引到热点组名的映射，必须与采样使用同一份构建和布局。
组名表示入口集合，不能据此将整组耗时归到单个入口。

```sh
python3 tools/build_client.py --keep-names --out build/named
BF2_D3DX=1 BF2_FRAMES=0 BF2_WEB_ROOT=build/named node tools/browser.mjs --benchmark --offline-audio --sample-worker >build/worker-samples.json
```

用以下命令检查部署后 600 个帧间隔中的线程分布。计时包含同步调用的宿主服务，
分析时应与关闭采样的验收结果分开。

```sh
BF2_D3DX=1 BF2_FRAMES=0 node tools/browser.mjs --benchmark --offline-audio --profile-time >build/thread-time.json
node tools/check_frame_profile.mjs build/thread-time.json
```

浏览器另需 web 运行时、
随包的 web/gpu 图形后端、Chrome、Node.js 22+ 及 bf2/ 中的游戏资源。可用 BF2_GAME 指定其他安装目录。
资源目录可不含 EXE 和 DLL。用 `./play.sh` 打开独立 Chrome 窗口。选择 LocalPlayer 登录，点击画面解锁声音。
登录、选图和加载期间保留系统鼠标。进入部署界面后游戏会请求锁定鼠标，按 Esc 打开菜单并释放鼠标。
返回对局时会再次请求锁定。如果 Chrome 拒绝自动锁定，左键点击游戏画面即可重试。

单人游戏异常结束并返回错误时，启动器会保留 Chrome 窗口，显示 `BF2 stopped` 和错误摘要。
可在刷新前记录错误、最后执行地址及堆用量。按 ⌘R 重启游戏，未保存的对局进度会丢失。
Chrome 进程或标签页自身崩溃时，页面无法显示这份摘要。

独立窗口把 LocalPlayer 的控制、常规、声音、画面和 Falcon 设置保存在 `build/local-options/`，无需保留 Chrome 配置。
调整灵敏度时拖动滑块，改键时点击目标格后直接按下新键。再次点击会把鼠标键作为候选绑定，可能提示重复。
有 Apply 的页面请点击 Apply。常规设置请通过游戏内 Quit 正常退出以写入磁盘，直接关闭浏览器可能丢失尚未写出的修改。
离线账号进入 Multiplayer 默认显示 Join Local。当前网络层仅模拟本机数据报，无法发现其他电脑或连接公网服务器。

本地启动脚本默认请求 Chrome 提前编译 Wasm。若要降低编译期间的内存压力或恢复浏览器自身的策略，
用 `BF2_WASM_MODE=default ./play.sh`。此设置只影响启动脚本创建的独立进程。
`./play.sh` 默认把游戏在虚拟文档目录生成的 BF2 着色器文件（.cfx）缓存在
`build/bf2-effects.bin`，供下一次启动使用。初次使用高光照或修改画质后，游戏可能长时间停在 Geometries 61%。
连续生成着色器超过 3 秒时，窗口底部显示本次运行写入的着色器文件次数。
编译过程中约每 15 秒保存一次，停止写入 1.5 秒后也会保存。
本地缓存上限为 8192 个文件、总计 128 MiB。磁盘上只保留一个版本，
不包含个人配置。资源目录条目、大小、修改时间、着色器归档内容、主模块大小或修改时间、
初始化数据清单改变时会重新生成。缓存缺失或校验失败也会重新生成。
校验通过后，游戏通过 FindFirstFile 读取的最后写入时间使用缓存文件的实际修改时间，
精度为秒。所有恢复的条目共享同一个时间，游戏仍可覆盖单个条目。
使用 `BF2_EFFECT_CACHE=0 ./play.sh` 可禁用读写。关闭游戏后可删除该文件清空缓存。

单人菜单首次显示每张地图时，D3DX 会为 1024×1024 的 DXT1 预览图生成 10 级缩小纹理。
本地服务将这些结果保存到 `build/map-previews/`（17 张共约 2.9 MiB），下次启动时校验原图和缓存的 SHA-256，
读取时在内存中拼接完整 DDS。原始游戏文件保持不变。未缓存、原图变化或缓存损坏的地图首次选中时仍可能卡顿。
用 `BF2_MAP_CACHE=0 ./play.sh` 禁用读写。可在首次游玩前用下列命令预热全部 17 张原版地图。

~~~sh
BF2_D3DX=1 BF2_WASM_MODE=eager node tools/browser.mjs --account --map-test >build/map-prime.json
~~~

完整客户端默认由独立 Worker 执行 WebGPU 命令。用 `BF2_INLINE_GPU=1 ./play.sh`
可切回同线程渲染。场景录制、回放和 GPU 自检继续使用同线程路径。
详见[性能复测](../reports/performance.md)。
可用 `BF2_WEB_ROOT` 指定其他 Wasm 目录。主模块包含初始化代码和静态模块表。
在空白内存中调用 `initialize_sections` 写入映射区段，随后绑定宿主导入。
使用 `node tests/initializers.mjs build/web` 核对 12 个模块的元数据与内存摘要，
并在没有游戏资源的情况下执行三个启动入口。完整对局还需要本地游戏资源和 WebGPU 后端。

### 仅在更新翻译时

需要原版模块。生成主程序、STL 和两版 D3DX 快照后，运行
`bash tools/prepare_callbacks.sh`，再运行 `python3 tools/export_client.py generated/client-next`。
导出工具还需 BF2_ZLIB 指向 zlib 1.3.1 源码，默认使用同级 MapleStory 工程中的版本。
输出目录必须不存在。先用 `python3 tools/build_client.py --src generated/client-next/src --out build/next`
验证，再更新 src（包含 initializers）。刷新翻译时需对照原始映射区段独立复核 tests/initializers.json 的摘要。下文的 tools/link.sh 是复用旧对象的开发路径。

## S0

在项目根执行 `python3 tools/s0.py`。默认读取 Downloads 内的两份输入，环境变量 BF2_EXE 可指向匹配锁文件的原版，BF2_GAME 指向含 mods 的安装目录。仅写 build/input 和清单，不运行下载目录内的工具。锁定范围为主程序、根目录 DLL、基础版主要 ZIP、Gulf of Oman 和挂载配置。其他松散资源仍需运行轨迹确认。

BF2_VENDOR 默认使用同级 MapleStory_v083_Recompile/tools/vendor，包含 pefile 2024.8.26、capstone 5.0.9、unicorn 2.1.4 和锁定版本的 recomp-kit。使用 Python 3.14、Node 25、emsdk 7.0.5。OpenBF2 只记录参考版本，不参与构建。

XP 探针（需同级 v86、retro-gaming-site、MinGW 及 XP 镜像）在 RAM 写层运行，结果见 reports/xp-reference.json。

~~~sh
D9WG_SHADER_BINDING_OUT="$PWD/build/xp" node ../v86/tests/glbridge/d3d9_shader_binding_xp.mjs
(cd ../v86 && D9WG_QUERY_OUT="$OLDPWD/build/query" node tests/glbridge/d3d9_format_queries_xp.mjs)
~~~

## S1

执行 `python3 tools/s1.py && python3 tools/lift.py`。分析器按 profiles 中的地址映射，使用入口、导出和数据重定位指针递归发现控制流。analysis/bf2-150 下每个 cfg.json 中的地址均为模块 RVA，runs 是 [RVA, 长度] 序列，direct 和 indirect 分别记录直接边及间接转移点。lift 按目标再切块，并用 recomp-kit 实际生成 C++ 验证。JOBS 控制进程数。

reports/coverage.json 的分母仅为当前发现集。未扫描区域、动态回调、未确认的表项和异常入口仍待补充，间接调用点包括 IAT。没有进行 Ghidra 全量交叉验证。初扫中 BF2 的三处 .text 数据表与 AIDLL 的抛异常后跳转表被误解为 LCALL/RETF，已按输入版本和不返回的导入跳板修正。INT3 保留为显式异常入口。

## S2

激活 emsdk 后执行 `python3 tools/s2.py`。Unicorn 需要允许 JIT 内存映射的环境。测试只执行三组固定片段，在 Node 中校验 -O0 与 -O2 Wasm。比较通用寄存器、退出 PC、指定标志和写回。覆盖一次 Memory.dll 间接调用与返回、一次 PyInt_Type 数据地址加载、64 组 x87 三分量加法。尚未覆盖完整分配器、Python 对象生命周期、异常展开、x87 扩展精度或完整浏览器客户端。

## S3

[验收范围和剩余工作](../reports/source-acceptance.md)。当前 Git 跟踪 `generated/client/src`。本节的中间快照 `generated/bf2-150` 仅供本地重新翻译。已有快照可直接从编译命令开始。使用空目录导出，以免覆盖以前的版本。

~~~sh
source ../emsdk/emsdk_env.sh
python3 tools/export.py generated/bf2-150
python3 tools/compile.py generated/bf2-150 build/verified
LLVM_NM="$EMSDK/upstream/bin/llvm-nm" python3 tools/audit.py generated/bf2-150 build/verified
~~~

独立复验时在第二个空工作目录复制 tools 和 profiles，设置绝对 BF2_VENDOR，重新运行 S0、S1、export。然后在首个项目根目录运行以下命令。Ghidra 抽查使用 BF2_VENDOR 下的 ghidra_12.0.4_PUBLIC 与 JDK 21。

~~~sh
python3 tools/crosscheck.py
python3 tools/verify_source.py generated/bf2-150 /path/to/second/snapshot
~~~

源码映射按模块存储 [RVA, 分片文件名, 入口行号]。文件名是该分片首个入口的 RVA，函数名中的地址是映射后的 Guest VA。查找示例：

~~~sh
python3 - <<'PY'
import json
from pathlib import Path
root = Path('generated/bf2-150')
entries = json.loads((root/'source-map.json').read_bytes())['BF2.exe']
rva, file, line = next(row for row in entries if row[0] == 0x43d498)
print(root/'src/BF2.exe'/file, line)
PY
~~~

### S4 启动诊断

在 S3 工作区保留 analysis、generated、build/verified，并启用 emsdk。以下命令只生成本机测试产物。图形后端需要同级 v86 源码和支持 WebGPU 的 Chrome。

~~~sh
python3 tools/stl.py
python3 tools/extra.py
bash tools/extra.sh
bash tools/link.sh
node tests/files.mjs
node tools/probe.mjs msvcp71.dll Memory.dll dice_py.dll BF2.exe >build/boot.json
node tools/browser.mjs >build/browser.json
~~~

可设置 BF2_GAME 为安装目录、CHROME 为 Chrome 路径。Node 探针支持 BF2_TRACE=1。Chrome 使用临时配置、随机路径和仅回环可访问的 HTTP 服务。游戏文件只按编号从本地读取，写入只在 Worker 内存中存在。检查 records 的 reason、regs[8]、tail 和 attached。输出诊断记录不代表通过验收。复测前确保输入仍符合 S0 清单。仅跟踪 generated/client/src 下的源码快照，其他生成物、build、analysis 和游戏资源保留在本地。

### S5–S6 资源检查

[图形取样说明](../reports/graphics.md) 记录着色器引用和逐 draw 比较方式。
`python3 tools/menu.py` 从经 SHA-256 校验的菜单与字体包读取 5 个 SWF 的顶层时间轴和 364 个字体纹理文件头，结果写入 build/menu.json。主菜单 mainMenu.swf 有 320 个顶层帧。这个检查不执行 ActionScript。node tests/files.mjs 会在两个独立内存挂载间测试配置快照，尚未连接浏览器持久存储、SwiffPlayer 或 UI 事件。

### S7 阿曼湾挂载检查

`python3 tools/oman.py` 按 ServerArchives.con、ClientArchives.con 和两份地图归档建立 build/oman.json。记录 12 个挂载、22,153 个路径和 9,143 个多来源路径。保留候选次序供运行轨迹核对，不擅自覆盖同名条目。检查覆盖 sp1/16 的 GamePlayObjects.con、StrategicAreas.ai、地形和 AI 路径数据。

当前 Gulf_of_Oman.desc 仅声明 gpm_cq 和 gpm_coop 的 16 人 AI 模式。归档含 sp1/16，菜单如何选中这一目录仍待客户端实测。该工具独立于客户端，尚未执行地图脚本或渲染场景。

### S8 回归入口

参见 [回归基线](../reports/regression.md)。

### S4 设备验收

从项目根执行以下命令。使用最新的 tools/link.sh 重新链接以导出 cpu_bytes。

~~~sh
node tests/d3d9.mjs
node tools/browser.mjs --gpu-test
node tools/browser.mjs >build/browser.json
node tools/check_device.mjs build/browser.json
~~~

第二条只检查 D9WG 后端。第四条检查真实冷启动记录，要求 Guest 消费所返回的设备、颜色和深度资源匹配、WebGPU 验证无错误，并且已取得 RSS 样本。进程树按秒采样需要 ps 权限。

开发时可以用 BF2_CHECKPOINT=save 运行上面的 Node 启动探针，再用 `BF2_CHECKPOINT=resume node tools/probe.mjs` 重放本机 build/root.v8 中的首次 Direct3DCreate9 调用。快照包含游戏内存，仅在相同输入、ABI、Node 版本及目录清单下用于诊断。Node 缺少 WebGPU 后端，不能用于浏览器验收。

### 单人菜单切图复测

完成预热后，使用英文 800×600 离线配置对照测试。每行停留 60 帧，检查 17 张选中画面的 SHA-256
及 GPU 错误。首行已默认选中，从第二行起统计每次切换的最大 Present 间隔，包含测试读回开销。

~~~sh
BF2_MAP_CACHE=0 BF2_D3DX=1 BF2_WASM_MODE=eager node tools/browser.mjs --account --map-test >build/map-before.json
BF2_D3DX=1 BF2_WASM_MODE=eager node tools/browser.mjs --account --map-test >build/map-after.json
node tools/check_map_previews.mjs build/map-before.json build/map-after.json
~~~

### Dalian Plant 16 加载基准

用英文 800×600 离线配置，测试会确认第一行的地图预览，点击 Start Singleplayer 后等到 Join Game 画面通过 SHA-256 校验。每 15 帧读取一次画面，结果包含采样误差。计时从点击开始到界面就绪，见输出的 `dalian.ms`。其中 `readMs` 是同步资源读取和预取等待时间，`bytes` 只统计同步读取的字节数。此命令使用本地安装资源。

~~~sh
BF2_D3DX=1 BF2_WASM_MODE=eager BF2_FRAMES=0 BF2_EFFECT_CACHE=1 node tools/browser.mjs --audio --dalian-test >build/dalian.json
~~~

测试网页分块加载时，先准备含 `bf2.assets`、`bf2.assets.json` 和 `site/client` 的导出目录。以下命令在新 Chrome 用户目录运行，每次资源 Range 响应前额外等待 65 ms，不限带宽。结果中的读取次数和字节数只统计游戏线程同步请求，后台预取和实际 HTTP 传输量需另计。

~~~sh
BF2_D3DX=1 BF2_FRAMES=0 BF2_EFFECT_CACHE=1 BF2_PACK_ROOT=build/r2 BF2_RANGE_DELAY_MS=65 node tools/browser.mjs --audio --dalian-test >build/dalian-packed.json
~~~

比较时保持浏览器、硬件、资源、着色器缓存状态和编译参数一致，另用 `BF2_WEB_ROOT` 指定对照构建。生成预取数据时加 `--trace-pages`，将三次独立测试的 JSON 交给 `node tools/archive_hints.mjs --dalian`，用结果更新 `web/archive_pages.mjs` 的 `dalianGroups`。仅记录各归档首次按需访问的页号和范围。可用 `node tests/dalian_pages.mjs` 检查分组、切图和版本不匹配时的回退。

### Operation Clean Sweep 64 定点测试

~~~sh
BF2_D3DX=1 BF2_FRAMES=0 BF2_EFFECT_CACHE=1 node tools/browser.mjs --account --audio --sweep-test >build/sweep.json
~~~

英文版 800×600，经 Multiplayer → Create Local 建立单人空服，选美军 Airfield 右上白点。
部署后保持默认视角，预热 300 帧，统计接下来 600 个 Present 间隔。出生位置由游戏分配。
比较前核对 `navigation` 最后一项的 `view`、`benchResult.draws` 和 `directory` 下的 `000000.rgba`，
避免把机库内外不同视野混在一起。分析开销可另跑 `--profile-time`。

### 性能验收

保持 BF2 1.5 默认的 `game.lockFps 100`。从浏览器启动到真实首帧须小于 20 秒，
选图到可加入须小于 60 秒。另用 `selectionToJoin20s` 跟踪小于 20 秒的进阶目标，报告实测与预算的比值和超出时间。对局按全程 100 FPS 检查，平均帧率至少 100，
每个 Present 间隔最多 10 ms。检测器同时报告最慢帧及超时帧数，
单次 600 个间隔的样本只覆盖该窗口，不能代表整场对局。

~~~sh
BF2_WASM_MODE=eager BF2_D3DX=1 BF2_FRAMES=1 node tools/browser.mjs --account >build/launch.json
BF2_WASM_MODE=eager BF2_D3DX=1 BF2_FRAMES=0 node tools/browser.mjs --benchmark --offline-audio >build/game.json
node tools/check_targets.mjs build/launch.json build/game.json
~~~

直接运行 `tools/browser.mjs` 默认禁用持久化着色器缓存。要测量复用效果，
给首帧和对局命令都设置 `BF2_EFFECT_CACHE=1`，先完成一轮地图加载以生成缓存。
`startup.effects` 记录本次运行恢复的文件数量、实际读取文件数和字节数、保存次数与错误。
冷启动 Chrome 和首次生成着色器应分别记录。

同一构建、地图及设置下，保留一份空缓存开始的完整对局记录和至少一份复用记录。
以下命令检查首次生成的文件是否全部恢复、读取且没有重写，并逐项比较着色器创建顺序、
阶段、版本、令牌数和字节码 SHA-256。只适用于首次运行中每个条目写入一次的固定场景。

~~~sh
node tools/check_effect_reuse.mjs build/fresh-game.json build/warm-game.json
~~~

对照 Chrome 的 Wasm 编译策略时，可在首帧和对局两条命令前同时指定
`BF2_WASM_MODE=indirect`（关闭间接调用内联）、`eager`（关闭延迟编译）
或 `optimized`（按需直接使用优化编译器）。直接调用 browser.mjs 不设置该变量时不传 V8 选项。
`wasmFlags` 记录启动器请求的选项，浏览器版本可能影响实际支持情况。
验收工具拒绝混用不同选项的两份记录。

本地 D3DX 服务默认启用地图归档和单人脚本预读。在 `./play.sh` 或上述命令前加
`BF2_PREFETCH=0` 可关闭这两项，保留原有的启动缓存。归档预读需要跨源隔离
（COOP 和 COEP）和 SharedArrayBuffer，最多使用 12 个 2 MiB 数据槽。
缺少支持时仍可按需读取。验收记录中的 `loadingBudget.archive.waitMs`
已计入 `syncReadMs`，计算加载时间时无需重复相加。

`node tests/fast_imports.mjs` 在当前默认 Wasm 上检查内联调用和回退。
[性能报告](../reports/performance.md) 记录了 Chrome 冷启动、进图和无读回的对局采样方法。
目标检查器未达标时返回 2，执行失败时返回 1。日常游玩用 `./play.sh`，
诊断截图和输入文件使用 `--control`。

### 纯源码复测

`JOBS=3 sh tests/source_build.sh` 将构建入口、驱动和源码快照复制到临时目录，
拒绝符号链接和 EXE、DLL、BIN、Wasm、对象文件，指定不存在的游戏和旧工具目录。
从零运行 `./build.sh wasm` 后按字节对比现有三个产物，退出时清理本次副本。
相同 emsdk 下本机 298 个 C++ 单元复测通过。另一次独立构建的两个产物在 Chrome
使用当时的独立数据目录启动至首帧，共翻译 301 个着色器，GPU 错误为零。

### Wasm 代码组退出采样

在独立目录构建诊断版，配合 `--profile-time` 使用。此构建依赖采样回调，
不用于日常启动和性能验收。

~~~sh
python3 tools/build_client.py --sample-dispatch --out build/edges-diag
BF2_WASM_MODE=eager BF2_D3DX=1 BF2_WEB_ROOT=build/edges-diag BF2_FRAMES=0 node tools/browser.mjs --benchmark --offline-audio --profile-time >build/dispatch-edges.json
node tools/check_dispatch_edges.mjs build/dispatch-edges.json
~~~

每次采样后间隔 512 至 1535 次分派再采下一次。每个阶段的
`dispatchEdges.top` 按样本次数保留前 8192 项，`bySteps` 按采到的执行步数保留前 128 项。
每行依次为组入口、组内最后一步、下一地址、样本次数和样本步数。两表有重叠。
组内执行步数包含合并执行的客体块，分派循环外单独合并的字符不计入样本。
统计范围不包含未分派的导入，不能据此把步数换算成耗时。

### 本机双人 WebTransport 测试

在仓库根目录安装隔离依赖并启动回环中继。每次启动会生成新的临时房间目录，退出中继后房间失效。

```sh
python3 -m venv build/mp-env
build/mp-env/bin/python -m pip install -r tools/mp-requirements.txt
build/mp-env/bin/python tools/mp_relay.py
```

分别在两个终端用输出目录下的两个座位文件启动游戏。将 ROOM 换成实际目录。不要分享座位文件或提交到 Git。

```sh
BF2_SEAT=ROOM/1.json ./play.sh
BF2_SEAT=ROOM/2.json ./play.sh
```

Alpha 和 Bravo 使用临时独立配置。每个实例经 WebTransport 连接同一台电脑上的中继，虚拟地址分别为 10.86.0.1 和 10.86.0.2。中继不会访问宿主机的其他 UDP 服务。正常退出两份游戏后在中继窗口按 Ctrl+C。未设置 BF2_SEAT 时保持单机模式。

Alpha 在 Multiplayer → Create Local 选择 Conquest 和 Gulf of Oman，点击 Add Map、Start Server。Bravo 在 Multiplayer → Join Local 刷新列表，选中 Alpha 的服务器并点击 Join Server。双方加载完成后选择出生点并点击 Done。可用 Esc → Disconnect 离开。双人验收记录见 [MP5](../reports/mp5.md)。

也可以等 Alpha 的地图加载完成后，用以下命令让 Bravo 直接加入 10.86.0.1 的 16567 端口。此模式仅适用于第二座位，已在新开的 Gulf of Oman 16 房间验证出生。回合切换期间直连可能失败，建议优先使用 Join Local。菜单中的 Connect to IP 输入框尚未验证通过。详见 [直连记录](../reports/mp4.md)。

```sh
BF2_SEAT=ROOM/2.json BF2_JOIN=1 ./play.sh
```

### 浏览全球服务器

使用 `./play.sh` 和离线账号进入 Multiplayer → Join Internet。只有打开该页或点击 Update Server List 时，浏览器才直接请求 [bflist 的 BF2 目录](https://bflist.io/api-endpoints/v2/battlefield-2/)。无需启动房间、部署 VPS 或登录 BF2Hub。服务范围和更新速度取决于该第三方目录。

输入房名、地图、IP、模式、模组、版本或玩家名即可本地筛选。空格分隔的词必须同时匹配。点击列头切换排序，选中行查看详情。Add Favorite 和 Web Favorites 使用本机 `build/local-options/internet-favorites.json`，只保存 IP 和端口，列表仅显示当前目录内的收藏。Esc 或 Back 返回原页面。

### 公网加入入口

两版的 Join Server 都将选中行的 IPv4 和游戏端口交给 BF2 的 `+joinServer` 和 `+port`。重启时使用 Bravo，F8 返回列表。当前虚拟 Winsock 没有公网 UDP 出口，进入原版加入流程仍可能报连接失败。查询端口不替代游戏端口。用 `node tests/internet_menu_browser.mjs` 验证菜单。
