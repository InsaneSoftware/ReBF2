# Battlefield 2 1.50 → C++ → Wasm

[工程计划](docs/plan/Battlefield-2-1.50-static-recompilation-plan.md)

## S0

在项目根执行 `python3 tools/s0.py`。默认读取 Downloads 内的两份输入，环境变量 BF2_EXE 可指向匹配锁文件的原版，BF2_GAME 指向含 mods 的安装目录。仅写 build/input 和清单，不运行下载目录内的工具。锁定范围为主程序、根目录 DLL、基础版主要 ZIP、Gulf of Oman 和挂载配置。其他松散资源仍需运行轨迹确认。

BF2_VENDOR 默认使用同级 MapleStory_v083_Recompile/tools/vendor，包含 pefile 2024.8.26、capstone 5.0.9、unicorn 2.1.4 和锁定版本的 recomp-kit。使用 Python 3.14、Node 25、emsdk 6.0.0。OpenBF2 只记录参考版本，不参与构建。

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
