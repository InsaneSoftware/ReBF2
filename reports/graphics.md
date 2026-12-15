# S5 图形取样准备

运行 `python3 tools/effects.py` 校验并读取 Shaders_client.zip，生成 build/effects.json。106 个源文件中，Font.fx 包含 3 个显式 technique、4 种显式 profile 与函数名组合，TerrainShader_Hi.fx 分别有 1 和 10 种。扫描未展开宏和条件分支，未解析的三条 xpack 引用指向 commonVertexLight.fx、SkinnedMesh_r3x0.fx 和 datatypes.fx。需以实际 D3DX 包含回调确认是否使用。

`python3 tools/draw_diff.py build/reference build/replay build/diff.ppm 800 600` 比较两组同名、以补零序号命名的逐 draw 顶向下 RGBA8 文件（如 000001.rgba）。首次不同以非零状态退出，输出像素数与绝对差图，alpha 差异叠入红蓝通道。

XP 探针的限制见 xp-reference.json。尚无 BF2 菜单或地图帧和对应状态，未执行实际着色器转换、WebGPU 回放或图像比对。
