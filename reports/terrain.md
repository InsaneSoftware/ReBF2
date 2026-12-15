# Gulf of Oman 地形差异

## 1. 同场景对照

使用 S5 的 v86 Windows XP + D3D9 proxy 现场采集，核对解包后命令流的已有摘要。以零为起点，第 1004 帧出现第一批索引绘制，第 1005 帧清晰可见道路、坡地和建筑。第 1058 帧有部署面板，可与 S7 的首次部署采样比对。两次运行均为英文版 800×600、同一张 16 人地图。未要求计时、动态物体和提示文字逐像素同步。

```sh
python3 tools/terrain_baseline.py build/reference/run-TsdjOV build/worker-oman-deploy.rgba
```

[初始统计](terrain-baseline.json) 只取部署面板下方 x=20..556、y=560..597。XP 的 20,406 个像素全部满足红通道比蓝通道高 12 以上。Wasm 有 15,438 个像素的蓝通道比红通道高 12 以上，目测为露出的浅蓝背景。该统计用于复现这一视角的症状，不能据此判断几何是否提交或其他视角是否正确。

## Compare the command streams

Run the Oman test with `BF2_D3DX=1 BF2_FRAMES=0 node tools/browser.mjs --scene-capture`. This optional
capture omits menu draws and presents but retains setup and upload commands.
Keep the compressed payloads local. For the aligned second scene frame use

```sh
node tools/scene_state.mjs "$XP/graphics.bin" 1005 >build/xpdraw.json
gzip -dc "$CLIENT/scene.bin.gz" | node tools/scene_state.mjs - 1 >build/wdraw.json
node tools/compare_terrain.mjs build/xpdraw.json build/wdraw.json
```

The first Worker trace (uncompressed scene.bin) matched the XP shader and
declaration sequence for all 278 draws. XP draw snapshots before and after
175–201 isolate the visible terrain. Both 0–26 and 175–201 match in primitive
counts, buffer slice hashes, viewport, first four vertex constant registers
and texture descriptors including last level-zero upload hashes. This rules
out omitted terrain submissions in this frame. It does not prove equality
of GPU state, render target contents or every shader constant.

## 3. GPU 常量缓存

在同一份 Worker 回放中，第 174 次绘制后的建筑已不完整，第 201 次绘制后仍无道路。补发视口、关闭深度测试和剔除均未恢复地形。对比 XP 和 Worker 两端实际绑定的 WebGPU 缓冲区，发现第 190 次绘制的顶点常量 c9.w 在两份输入中都是 0，但 GPU 读到的值分别为 0 和 -256。后者沿用了第 175 次绘制的地形块位置。

Worker 直接调用处理函数，绕过了批处理路径在非绘制命令前执行的 advanceDrawState。寄存器数组虽已更新，同一着色器的下一次绘制仍可复用上次上传的常量。只恢复这一步，原回放的道路、坡地、建筑与起重机即出现。保留连续无状态变化绘制的缓存复用。

用 `node tests/gpu_draw_state.mjs` 验证同一着色器连续更新 c9.w 的情形。测试使用本地 v86 的常量处理函数与缓存版本逻辑。

## 4. Wasm 冷启动验证

在 Chrome 中重新启动 Wasm 客户端，采集前四个含索引绘制的场景帧。选图页左侧难度区域的像素变化导致旧哈希未命中，本次通过本地控制输入点击 Start Singleplayer 并在加载完成后按 Esc。已将核对过的新选图哈希加入自动控制测试，旧、新快照及改动字节的反例均已验证。未重跑完整对局。

以 XP 第 1005 帧和修改前后各自的 scene-1 对齐。按每个像素 RGB 三个通道的最大绝对差统计，忽略 alpha。原始图像及命令流不入库。

```sh
python3 tools/check_terrain.py "$XP/live/001005.rgba" "$BEFORE/scene-1.rgba" "$AFTER/scene-1.rgba"
```

| 区域 | 修复前误差 ≤ 16 | 修复后误差 ≤ 16 | 平均最大通道误差变化 |
| --- | ---: | ---: | ---: |
| 全帧 480,000 像素 | 121,239 | 479,766 | 84.776 → 0.055 |
| 道路及边坡 x=250..549, y=280..599 | 6,246 | 95,997 | 104.169 → 0.002 |

[帧摘要和统计](terrain-fixed.json)。两组共 54 次地形绘制通过对照。其余绘制仍报告着色器和布局差异，独立于地形断言。此次 235–238 为深度清除之后的非索引绘制，像素着色器与 XP 不同，237 的图元数也有变化。未确定这些差异与具体像素的因果关系。共翻译 1,189 个着色器，翻译失败和 GPU 错误均为 0。

## 5. 部署地图的四次绘制

在同一次带音频的完整对局启动时，仅采集最初四个场景帧。
用 44 字节顶点布局中的位置和漫反射 alpha、两级纹理尺寸定位地图组。
该组在部署画面稳定后位于右侧 512×512 地图区。不要只按绝对绘制编号跨帧查找。

```sh
BF2_D3DX=1 node tools/browser.mjs --spawn-test --offline-audio --scene-capture >build/play.json
# 另一个终端，等 scene-3.rgba 写完
node tools/scene_state.mjs "$XP/graphics.bin" 1004 1007 >build/xp-ui.ndjson
gzip -dc "$CLIENT/scene.bin.gz" | node tools/scene_state.mjs - 0 3 >build/worker-ui.ndjson
node tools/overlay_phases.mjs build/xp-ui.ndjson build/worker-ui.ndjson
```

| 相对帧 | XP 宽度 | Worker 宽度 | XP 着色器 | Worker 着色器 |
| --- | ---: | ---: | --- | --- |
| 0 | 260.3 | 300.3 | ps_1_4 | ps_1_4 |
| 1 | 343.6 | 370.5 | ps_1_4 | ps_1_1 |
| 2 | 399.1 | 417.1 | ps_1_1 | ps_1_1 |
| 3 | 436.3 | 448.4 | ps_1_1 | ps_1_1 |

第 1 帧绘制 235–238 使用的内容纹理依次为 512²、512²、2048² 和 128×64。
XP 仍在第 0 级绑定 2048² 遮罩，第 1 级绑定内容，ps_1_4 将遮罩 alpha 乘入结果。
Worker 已将内容移到第 0 级，解绑第 1 级，使用 ps_1_1。XP 下一帧也完成切换。
按遮罩状态对齐后，四次绘制在两端的着色器 SHA-256 均一致。
[逐帧数据](overlay-phases.json) 显示淡入和几何变化不同步，237 的图元数也随动画变化。
XP 1005 的四次绘制最大顶点 alpha 为 0.000569，Worker 为 0.001185。
XP 回放对 234 至 238 各相邻绘制后的 RGB 逐像素比较，四次均无变化。
保留游戏选择的着色器，不强制按帧号切换。尚未隔离导致动画进度偏移的具体计时来源。
