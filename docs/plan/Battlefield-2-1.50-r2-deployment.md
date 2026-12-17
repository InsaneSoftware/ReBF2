# Battlefield 2 1.50 的 R2 部署与 retro-gaming-site 集成计划

目标是从游戏库点击 Battlefield 2 后直接打开原版菜单。玩家无需安装 Node.js、运行 play.sh、选择本地目录或预先下载全部地图。保留现有本地启动和 GitHub Release ZIP 两条开发、离线测试路径。

本文是实施计划。拟使用 R2 桶 `resource3`，入口暂定为 `https://resource3.19930724.xyz/game/bf2/`。域名、路由、桶内已有内容和公开分发范围需在部署前核实。先在隔离的测试环境验证，最后切换正式入口。

## 部署边界

| 位置 | 职责 |
| --- | --- |
| retro-gaming-site | 游戏卡片、封面、点击统计和旧链接跳转。顶层导航到固定 HTTPS 入口，无需 v86、Cosmic 或站点本地 WASM 副本。 |
| ReBF2 | 维护静态页面、浏览器运行时、资源打包器、Cloudflare Worker 和发布工作流。 |
| R2 resource3 | 存放页面、样式、全部客户端模块、WebGPU 后端、WASM、许可文件、版本清单和单个游戏资源包。 |
| Cloudflare Worker | 绑定 R2，提供同源路由、响应头、分块读取和边缘缓存。部署脚本和凭据不向浏览器分发。 |
| 浏览器 | 在 Web Worker 内运行游戏。OPFS 缓存资源，IndexedDB 保存玩家设置。多人目录和 Wisp 继续使用现有网络路径。 |

建议的对象键如下。每个资源版本只需上传一个 bf2.assets，客户端更新可以继续引用同一个包。

```text
game/bf2/
  manifest.json
  releases/<build-id>/
    index.html
    style.css
    loader.mjs
    client/
      bf2fx.wasm
      codec.wasm
      vertex.wasm
      worker.mjs
      render_worker.mjs
      archive_worker.mjs
      ...其余运行时模块和解码器
      gpu/
    licenses/
  assets/<pack-sha256>/bf2.assets
```

入口读取当前 manifest.json，解析到对应版本的页面。页面使用版本固定的模块及资源索引地址，确保已打开的标签页不会混用两次发布。入口、清单和重定向每次重新验证，带版本的对象使用长期缓存。清单记录格式版本、构建提交、入口、客户端文件长度与 SHA-256、资源包版本、索引范围与摘要。客户端和资源包各自独立版本化。

## 实施与验收顺序

每阶段单独提交，跨仓库的改动分别提交并互相记录提交号。每阶段记录测试命令、环境、实测结果和未通过项。

| 阶段 | 工作 | 通过条件 |
| --- | --- | --- |
| R2-0 基线 | 对照 tools/browser.mjs、tools/assets.mjs 和 tools/package_web.py，列出交互模式的 HTTP 接口、模块依赖和读写位置。记录现有本地版首帧、选图、内存和帧时间。 | 固定版本、画质、测试地图和计时点。确认资源清单、公开范围及测试域名。 |
| R2-1 静态客户端 | 提取 tools/browser.mjs 内嵌页面和启动参数。导出独立静态目录，沿用现有三个 WASM 和 web/gpu。拆开交互与自动测试功能。 | 通过本地 HTTP 测试服务加载页面、模块和 WASM。验证主线程、渲染和预取 Worker 的相对路径，现有 play.sh 和 ZIP 回归通过。 |
| R2-2 单文件资源包 | 实现离线打包、索引、分块去重、压缩与逐文件还原校验。 | 相同输入重复构建得到相同摘要。原始文件与还原文件逐字节相同，覆盖跨块、尾块、空文件、重复块和损坏索引。 |
| R2-3 浏览器资源读取 | 实现按需读取、预取、缓存和本地写入，替换运行时依赖的 Node 接口。用本地服务模拟生产分块协议。 | 断开原 Node 服务，清空站点数据后能登录、选图、出生、退出并重进。刷新保留设置，无整包下载。 |
| R2-4 R2 测试部署 | 创建测试前缀，绑定 Worker，配置域名、响应头、缓存和访问范围。上传匹配的客户端与资源包。 | 从外网 HTTPS 冷启动，验证同源隔离、压缩协商、分块命中、异常处理和浏览器控制台。禁止访问无关对象。 |
| R2-5 游戏库接入 | 在 retro-gaming-site 测试分支增加卡片、封面和链接，复用现有点击统计。 | 从首页及旧链接进入同一 BF2 页面。后退可回游戏库，ReMaple 和普通 v86 游戏入口无回归。 |
| R2-6 端到端验收 | 实测冷缓存、热缓存、弱网、换图、完整单局、设置、输入、声音及多人入口。 | 按下文矩阵提交数据，区分成功进入菜单、可加入、实际出生和自然结算。 |
| R2-7 发布与回滚 | 扩展 .github/workflows/web.yml，保留现有 Release。先发布测试版本，再切换正式清单及游戏库链接。 | 验证一次客户端独立升级、一次回滚及旧标签页继续运行。失败发布保留原入口。 |

## 资源包与传输

- 以 tools/assets.mjs 的目录规则为起点。包含 mods/bf2/、python/、pylib-2.3.4.zip 和 hud_config.txt。保留地图、Settings、客户端及服务端 ZIP。剔除可执行文件、编辑器配置、日志、个人资料和密钥。此前本机候选清单为 513 个文件、3,021,178,755 字节，实际构建重新扫描并核对差异。
- 文件头包含魔数、版本、索引偏移和长度。索引保存规范化路径、原始长度、文件摘要、逻辑页到物理块的映射。块表保存偏移、压缩与原始长度、编码和摘要。拒绝越界、路径穿越和大小写冲突。
- 首版匹配现有 256 KiB 逻辑页，按内容去重。每块独立选择 Zstd 或原始字节，保留原 ZIP 内部布局。参考 retro-gaming-site/remaple/prepare.py 和 remaple/loader.js。对比压缩体积、解码耗时和请求数，避免重复压缩已压缩数据。
- 复用 web/asset_cache.mjs 的 startupRanges 和 scriptRanges。将启动热点排在相邻位置，先取索引和启动页，首帧后预取单人脚本，选图后提高对应地图优先级。合并相邻读取，切图取消无用预取，按需读取优先。
- Worker 从可信索引将块号映射为 R2 字节范围。客户端使用带资源版本的固定块 URL，边缘按版本及块号缓存完整块响应。限制批量页数和总字节数。禁止透传任意对象键或外部 URL。只缓存校验通过的完整响应，错误和截断响应不入缓存。避免整包应用 HTTP 内容压缩导致偏移失效。
- 主 WASM 单独预压缩，优先 Brotli，提供 identity 回退。按 Accept-Encoding 区分缓存，设置正确的 Content-Encoding 和 Vary。主模块本地样本由 248,310,025 字节压到 42,009,517 字节，线上以实测传输量为准。与启动页并行请求，避免打包进 bf2.assets 后阻塞编译。

## 浏览器适配

| 现有行为 | 线上方案 |
| --- | --- |
| index、startup-assets、match-scripts | 从包内索引和预取范围生成相同的目录与字节序列。 |
| asset-*、asset-pages-* 及 archive_worker.mjs | 保持同步读取语义。独立 I/O Worker 异步取块并校验，通过 SharedArrayBuffer 与 Atomics 通知游戏 Worker，主线程不阻塞。超时、取消和错误均唤醒等待方。 |
| option-*、internet-favorites、profiles.mjs | 复用 IndexedDB，按游戏及玩家隔离设置和收藏。保留退出与刷新时的持久化。 |
| effects、map-mips-* | 在浏览器本地保存着色器缓存和预览。按构建、设备和资源版本失效，配额不足可重建。 |
| first-present、result、snapshot、性能采样 | 正式页面使用本地状态和错误提示，测试端点仅在测试模式启用。 |

OPFS 以包版本和内容摘要识别缓存，临时写入并校验后再标记有效。合并重复请求，损坏时只重取相关块。配额不足优先清除旧地图缓存，保留设置，必要时退回有限内存缓存。记录命中率、下载量、阻塞时长和峰值内存。

## 部署和站点接入

1. 使用独立且受控的游戏来源。核实拟用域名是否还托管其他可执行内容，避免与不受信任页面共享浏览器存储。只开放 game/bf2/ 下列入清单的对象和受限分块路由。确认公开分发范围后再发布资源。
2. 为顶层页面及相关 Worker 配置 COOP same-origin、COEP require-corp，检查 crossOriginIsolated、SharedArrayBuffer、WebGPU 和 OPFS。模块使用 text/javascript，WASM 使用 application/wasm。验证外部服务器目录和 Wisp 连接在隔离策略下可用。
3. 在 retro-gaming-site/library.js 注册 bf2，统一处理 ReMaple 和 ReBF2 的独立入口。在 game-assets.js 指定封面，app.js 兼容 game.html?id=bf2。首页不提前请求游戏包，直接访问游戏 URL 也可独立启动。
4. CI 仅从源码构建并上传客户端，资源包由独立工具按需上传。测试和生产使用独立配置及最小范围的部署凭据。凭据仅存放在受保护的部署环境，PR 构建不取得生产密钥。资源、用户数据和凭据均不进入 Git 或公开构建日志。
5. 先上传不可变对象，核对摘要并通过候选入口冒烟测试，再原子替换单个入口清单。串行发布并检查提交是否已过期。保留前一版清单及对应客户端、资源包，回滚只切换清单。清理前排除活跃版本和回滚版本，及时删除本地临时产物。

## 验收矩阵

- **网络**　记录设备、浏览器、带宽、RTT、边缘缓存状态。分别测空浏览器缓存、刷新、重访和换图，每组至少三次。检查首帧前传输量、分块次数、重复下载、R2 读取量和缓存命中。模拟断网、截断、错误摘要、配额不足和重试。
- **性能**　从点击卡片到首个游戏画面、从选图确认到 Join Game 可用分别以 20 秒内为目标。另记到菜单可交互、出生所需时间。1080p High 下对照本地版记录平均 FPS、1% low、P95/P99 帧时间及长帧，目标为原版 100 FPS 上限。冷、热缓存分别报告。
- **单人**　Gulf of Oman 完整自然结算，Operation Clean Sweep 验证加载、Airfield 附近远景闪烁及鼠标锁定。覆盖 1080p High 连续断开换图、WASD、改键、灵敏度、Esc 返回、枪声和刷新恢复。检查 GPU 错误、着色器失败及堆占用。
- **多人**　独立验证 Join Internet 搜索、收藏、选择、取消及通过既有 Wisp 路径连接获准测试的服务器。分别记录目录、握手、地图加载和出生结果。单人启动无需连接中继。
- **上线**　确保无本机地址、开发路径或 Node 依赖。验证新用户从游戏库点击进入，旧版本可回退。记录测试版本、资源摘要、浏览器证据和未达标项目。

## 参考

- [ReBF2 多人计划](Battlefield-2-1.50-multiplayer.md)
- [R2 Workers API](https://developers.cloudflare.com/r2/api/workers/workers-api-reference/)
- [Cloudflare Worker 路由](https://developers.cloudflare.com/workers/configuration/routing/routes/)
- [Cloudflare 缓存与范围请求](https://developers.cloudflare.com/cache/concepts/default-cache-behavior/)
