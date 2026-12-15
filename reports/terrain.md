# Gulf of Oman 地形差异

## 1. 同场景对照

使用 S5 的 v86 Windows XP + D3D9 proxy 现场采集，核对解包后命令流的已有摘要。以零为起点，第 1004 帧出现第一批索引绘制，第 1005 帧清晰可见道路、坡地和建筑。第 1058 帧有部署面板，可与 S7 的首次部署采样比对。两次运行均为英文版 800×600、同一张 16 人地图。未要求计时、动态物体和提示文字逐像素同步。

```sh
python3 tools/terrain_baseline.py build/reference/run-TsdjOV build/worker-oman-deploy.rgba
```

[初始统计](terrain-baseline.json) 只取部署面板下方 x=20..556、y=560..597。XP 的 20,406 个像素全部满足红通道比蓝通道高 12 以上。Wasm 有 15,438 个像素的蓝通道比红通道高 12 以上，目测为露出的浅蓝背景。该统计用于复现这一视角的症状，不能据此判断几何是否提交或其他视角是否正确。
