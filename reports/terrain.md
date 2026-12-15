# Gulf of Oman 地形差异

## 1. 同场景对照

使用 S5 的 v86 Windows XP + D3D9 proxy 现场采集，核对解包后命令流的已有摘要。以零为起点，第 1004 帧出现第一批索引绘制，第 1005 帧清晰可见道路、坡地和建筑。第 1058 帧有部署面板，可与 S7 的首次部署采样比对。两次运行均为英文版 800×600、同一张 16 人地图。未要求计时、动态物体和提示文字逐像素同步。

```sh
python3 tools/terrain_baseline.py build/reference/run-TsdjOV build/worker-oman-deploy.rgba
```

[初始统计](terrain-baseline.json) 只取部署面板下方 x=20..556、y=560..597。XP 的 20,406 个像素全部满足红通道比蓝通道高 12 以上。Wasm 有 15,438 个像素的蓝通道比红通道高 12 以上，目测为露出的浅蓝背景。该统计用于复现这一视角的症状，不能据此判断几何是否提交或其他视角是否正确。

## Compare the command streams

Run the Oman test with `node tools/browser.mjs --scene-capture`. This optional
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
