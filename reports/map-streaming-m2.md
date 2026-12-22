# BF2 1.50 地图分包 M2

本机完整打包收录 513 个文件，原始长度共 3,021,178,755 字节。按 256 KiB 分页，去重并逐页选择 raw 或 Zstd 后，11,815 个块写入 106 个对象，共 2,949,732,870 字节。另计入口清单 199 字节和全局索引 1,355,628 字节。索引 SHA-256 为 `b9c517c853630a7610408ca8cf4c5d4303a5418249f6a681f25fb79640c91e51`。

M1 实测启动资源约 31 MiB，因此将单对象上限定为 32 MiB。核心资源 32,396,788 字节，描述和预览 27,364,908 字节，各占一个对象。启动所需的地图描述排在预览包开头，菜单按需读取选中的缩略图。每张地图与每份公共归档独立切包，归档和共享数据使用 shared 目录，索引中的 group 保留归档名。不同地图或归档引用相同主体页时，统一放入 shared 组。核心、预览和主体分别去重。

## 格式与校验

导出目录以 site 为根，client/pack-v2.json 的 url 相对清单解析。索引和对象都使用 SHA-256 命名。文件表保留原路径、长度、摘要和有序块号。块元组依次记录对象内偏移、存储长度、原始长度、原始摘要、对象号和编码。对象表记录组、长度、摘要和相对清单的 URL。请求按对象边界分组。此阶段沿用按索引摘要隔离的 OPFS 缓存。

每次打包都从磁盘还原所有文件，核对原始字节和摘要后才写入清单。真实安装重复构建得到同一索引。仅在内存中翻转 Gulf_of_Oman/client.zip 首字节的一位后，Oman 对象发生变化，其他 104 个对象完全一致，包括 Strike_at_Karkand 的两个私有对象。独立静态服务对索引与全部对象的 107 次 Range 检查均返回正确的 206 和 Content-Range。

## 本地复测

```sh
export BF2_PACK_ROOT=build/m2-final BF2_D3DX=1 BF2_EFFECT_CACHE=1
node tests/r2/pack.mjs
node tools/r2/pack.mjs
node tools/r2/export.mjs
node tests/r2/export.mjs
node tests/r2/launch.mjs
node tests/r2/map-update.mjs
node tools/browser.mjs --oman-test --packed-menu --trace-pages --offline-audio > "$BF2_PACK_ROOT/run.json"
node tests/r2/menu.mjs "$BF2_PACK_ROOT/run.json"
```

本阶段仅本地验收。生产上传脚本仍针对单包，待 M5 改用 v2 白名单。

## 浏览器联调

一次 Chrome 159 无头冷启动，800×600 英文默认画质，本地回环未限速。13.20 秒识别到主菜单。启动资源 7 次请求共 32,404,429 字节，另有未启用 Brotli 的 WASM 4 次共 239,059,658 字节、清单与索引各 1 次。浏览 Dalian 和 Oman 的预览共 2 次请求、677,873 字节。菜单期间地图主体传输为零，停留 60.06 秒无新增请求。

确认 Oman 单人 16 开局至 Join Game 用时 40.03 秒，277 次资源请求共 563,122,787 字节，未读取其他地图私有对象。I/O Worker 与服务端的对象 URL、起点和响应体长度逐条匹配。会话内 OPFS 命中 182 次，无 Range 重试和 GPU 校验错误。截至 Join Game，合组等附带读取中仍有 196,599,364 字节未被引擎触及，留待 M3 评估。
