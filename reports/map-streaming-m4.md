# BF2 1.50 跨版本资源页缓存

本地导出的 v2 索引 SHA-256 为 `b9c517c853630a7610408ca8cf4c5d4303a5418249f6a681f25fb79640c91e51`。本阶段没有上传 R2。

## 存储与淘汰

I/O Worker 在 `bf2-assets-v2` 中按原始页 SHA-256 保存 `p-摘要`，按索引摘要保存 `i-摘要`。旧目录不迁移、不清理。内存 LRU 和在途任务也按原始摘要复用，最多缓存 256 页（64 MiB）。先查内存和 OPFS，再合并同一对象内连续缺页。下载校验 Range、长度、解压结果和摘要，整批通过后才写盘。读盘再次核验长度和摘要。

每张地图用 `m-地图名` 记录最近选用时间。发生配额错误后，从最久没选的地图里最多清理 64 页并重试写入，跳过当前地图、本 Worker 正在读写的页和持有 Web Lock 的其他地图。没有可清理的地图页时才清理当前索引不再引用的旧索引和页。清理范围限于资源缓存目录。无 Web Locks 时只能保护本 Worker 的活动。写入仍失败则提示并停写，已缓存页仍可读。OPFS 操作限时 5 秒，网络请求每次限时 30 秒，实际读取失败重试一次。

全量 11,815 个唯一页中，174 个小于 4 KiB。按 4 KiB 向上取整估算，尾部空隙共 1,244,497 字节，未含浏览器元数据。原始页共 3,003,990,703 字节，比传输格式多 54,257,833 字节。保留逐页文件便于独立替换、修复和淘汰。浏览器实际物理占用未知。

## 本地复测

在仓库根目录使用本机 BF2 1.50 资源和已有 Web 构建。

```sh
export BF2_PACK_ROOT=build/m4 BF2_D3DX=1 BF2_EFFECT_CACHE=1
node tools/r2/pack.mjs && node tools/r2/export.mjs
for t in pack page_cache scheduler export launch rotation; do node tests/r2/$t.mjs || exit 1; done
for n in 1 2 3; do node tests/r2/cache_browser.mjs > build/m4/cache$n.log || exit 1; done

export BF2_TIMEOUT_MS=300000 BF2_CORE_SCENE=loading BF2_CORE_SEED=42
export BF2_CLICKS='[[320,185],[530,414]]' BF2_RELOAD_CLICKS='[[320,185],[530,414]]'
for n in reload reload2 reload3; do
  node tools/browser.mjs --reload --entry-diagnostics --account --trace-pages --offline-audio > build/m4/$n.json || exit 1
done
node tests/r2/reload.mjs build/m4/reload*.json
node tools/browser.mjs --no-opfs --entry-diagnostics --account --trace-pages --offline-audio > build/m4/disabled.json
```

每组使用独立 Chrome 配置。刷新保留 OPFS，测试服务器对索引和分包 Range 返回 `no-store`，并与 Worker 网络事件逐条核对。流量只统计资源系统，不含引擎和脚本。

- Oman 冷启动和刷新均到达 Join Game。冷启动索引和分包合计 675 次 Range、400,961,353 字节。刷新后二者均为零，入口清单仍请求 199 字节。刷新后读取 OPFS 1,899 次，含索引和重复读取，命中 1,616 个不同资源页，合计 406,529,846 个不重复原始字节。
- 独立 Worker 测试三轮结果一致。启动后分别读取 Oman、Karkand 和公共 objects_client.zip 的前三页。在临时副本中只改 Oman 第二页，换索引后仅请求该页 262,144 字节。将 OPFS 中公共第二页翻转一位，保持原长度，只补取该页 257,291 字节。两次均核对请求对象、偏移、长度和读取结果。
- 模拟 Range 断连时，已缓存内容可读，额外未缓存页返回错误。浏览器可能自动重连。入口清单仍需可用，未测试整站离线启动。注入持续配额错误时，缺页成功返回并报告 quota。模拟存储测试覆盖清理后重试、活动页、跨标签页锁、设置保留、超时和摘要别名。
- 三轮 Worker 测试均在禁用 OPFS 时成功返回启动数据和请求页，报告 unavailable。另用 `--no-opfs` 单次禁用资源 Worker 的存储接口，完整游戏到达 Oman Join Game（第 480 帧），报告 `cacheWarning=unavailable`，OPFS 读取和 GPU 错误均为零。

原始记录保存在本地 `build/m4`。以下时间来自浏览器报告的 `startup.readyMs` 和 `elapsed`，单位为毫秒。部分轮次与其他本地测试并行，仅作运行记录。没有单独测量选图到 Join Game 的时间。

| 轮次 | 冷启动 ready | 刷新 ready | 冷启动 elapsed | 刷新 elapsed |
|---|---:|---:|---:|---:|
| 1 | 950 | 698 | 55185 | 46665 |
| 2 | 886 | 795 | 58648 | 53930 |
| 3 | 1002 | 797 | 55916 | 44759 |
| 中位数 | 950 | 795 | 55916 | 46665 |

三轮的资源传输量和命中数一致，Join Game 画面摘要相同。第一轮后收紧了配额清理范围，三轮刷新均未触发清理。
