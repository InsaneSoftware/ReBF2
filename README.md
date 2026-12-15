# Battlefield 2 1.50 → C++ → Wasm

[工程计划](docs/plan/Battlefield-2-1.50-static-recompilation-plan.md)

## S0

在项目根执行 `python3 tools/s0.py`。默认读取 Downloads 内的两份输入，环境变量 BF2_EXE 可指向匹配锁文件的原版，BF2_GAME 指向含 mods 的安装目录。仅写 build/input 和清单，不运行下载目录内的工具。锁定范围为主程序、根目录 DLL、基础版主要 ZIP、Gulf of Oman 和挂载配置。其他松散资源仍需运行轨迹确认。

BF2_VENDOR 默认使用同级 MapleStory_v083_Recompile/tools/vendor，包含 pefile 2024.8.26、capstone 5.0.9、unicorn 2.1.4 和锁定版本的 recomp-kit。使用 Python 3.14、Node 25、emsdk 6.0.0。OpenBF2 只记录参考版本，不参与构建。

XP 探针（需同级 v86、retro-gaming-site、MinGW 及 XP 镜像）在 RAM 写层运行，结果见 reports/xp-reference.json。

~~~sh
D9WG_SHADER_BINDING_OUT="$PWD/build/xp" node ../v86/tests/glbridge/d3d9_shader_binding_xp.mjs
D9WG_QUERY_OUT="$PWD/build/query" node ../v86/tests/glbridge/d3d9_format_queries_xp.mjs
~~~
