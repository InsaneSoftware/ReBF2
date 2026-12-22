# BF2 1.50 分包发布与验收

本次主站提交 `7f00e40`。玩家入口为 [ReBF2.html](https://retrogaming.dpdns.org/ReBF2.html)，R2 目标为 `resource2:retrogaming2/game/battlefield2/`，自定义域名为 `resource2.19930724.xyz`。索引 SHA-256 为 `b9c517c853630a7610408ca8cf4c5d4303a5418249f6a681f25fb79640c91e51`，WASM 版本目录为 `571d4ddb5090505a`。

## 发布步骤

本次复用 M4 已校验的本机导出。重新构建时先在同一 BF2_PACK_ROOT 下执行 `node tools/r2/pack.mjs` 和 `node tools/r2/export.mjs`。主站用同一份导出运行 `python3 ReBF2/prepare.py --web ../Battlefield2_Recompile/build/m4/site`，需提供 esbuild。不要向 Git 提交资源和生成的客户端。

```sh
export BF2_PACK_ROOT=build/m4
node tests/r2/export.mjs
node tests/r2/range.mjs
node tests/r2/site.mjs
sh tools/r2/upload-test.sh list
sh tools/r2/upload-test.sh stage
sh tools/r2/upload-test.sh verify
sh tools/r2/upload-test.sh publish
node tests/r2/site.mjs --live
```

- stage 只按白名单上传 106 个分包、1 个索引、4 个 WASM 和 6 个许可文件，再单向校验。摘要路径长期缓存，bf2fx 和 codec 使用 Brotli。verify 对公开域名检查主站 Origin、分段响应、缓存头以及解压后的 WASM。
- publish 在重新核对 R2 和公开响应后单独发布 199 字节的 `client/pack-v2.json`，要求重新验证。失败时停止切换。主站 ZIP 仅包括 BF2 相关文件，按用户要求直接覆盖，最后写入 HTML。没有整桶同步、清理其他路径或保存旧版副本。
- site 测试在本机临时端口启动真实主站 ZIP，通过限定范围的 Service Worker 设置隔离头。默认用另一端口模拟资源域名，--live 使用真实 R2。该测试到首帧结束。

## 本地记录

按 [M3](map-streaming-m3.md) 的菜单和换图命令运行三次，使用 M4 的导出。原始记录在本机 build/m5。Chrome 159，800×600，部分运行与上传和其他测试并行。时间为毫秒，帧间隔覆盖整条测试路径，包括加载停顿。

| 轮次 | 到菜单 | 选图后停留 | 开始加载到 Join Game | Oman → Karkand 全程 P95 | P99 |
|---|---:|---:|---:|---:|---:|
| 1 | 14017 | 60024 | 43196 | 499 | 567 |
| 2 | 13752 | 60154 | 40749 | 499 | 653 |
| 3 | 13986 | 60076 | 61899 | 504 | 840 |
| 中位数 | 13986 | 60076 | 43196 | 499 | 653 |

三轮启动分包均为 19 次请求、32,404,429 字节，浏览预览 2 次、677,873 字节，停留期间零请求。Oman 加载 653、653、654 次分包请求，均为 366,523,423 字节。没有未进入地图的主体下载。换图回归经过出生、转向、移动、退出和 Karkand 部署，切换后 284 次请求、73,324,498 字节。音频离线渲染有非零输出，未人工评估音质。

三轮 HTTP 故障注入覆盖错误 200 的响应体取消、416、错误偏移、截断、超时、摘要失败和恢复。三轮 Worker 覆盖 Oman → Karkand → Oman、取消和迟到回复。三轮本机房间及 WebRTC 回归通过，未进行公网多人实战。缓存损坏、禁用存储、单图更新和刷新见同一导出的 [M4 记录](map-streaming-m4.md)。

下载版打包时发现入口静态引用的 sweep_control 未在白名单内，已补齐该模块与场景测试依赖。用 `python3 tools/package_web.py --output build/m5/ReBF2-wasm.zip` 构建，解压并复制本机 BF2 资源后，在临时 Chrome 中阻止外部域名解析并保留回环访问。三轮均从下载版进入 Oman Join Game 后刷新重进，无 GPU 错误。冷启动 elapsed 为 74307、48927、45725，刷新为 53187、47463、46664，中位数分别为 48927 和 47463 毫秒。未断开整机网络，也未替换 GitHub Release。

## 生产发布记录

2026-12-22，UTC+8。14:16 两次校验 R2 暂存区均为 117 个文件匹配、0 差异（2,993,067,507 字节）。14:16:54 单独校验入口清单成功，合计 118 个对象。公开域名支持来自主站的跨域访问和 Content-Range，索引及分包抽测返回 206，重复请求字节正确。四个 WASM 返回 200，解码内容与导出一致。摘要对象设置一年缓存和 immutable、no-transform。抽测 CF-Cache-Status 为 DYNAMIC，未观察到边缘命中，实际回源量未知。

本地发布包从真实 R2 读取资源，隔离和 OPFS 均启用，首帧约 24.8 秒。14:19 确认 VPS 已更新。通过原公开网址读取 HTML 及对应版本模块，合计 14 个文件与主站 ZIP 逐字节一致。按用户要求停止线上自动进图测试，生产环境的实际游玩、换图与刷新由用户验证。
