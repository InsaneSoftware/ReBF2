# LAN8 发布检查

三份包分别交付。下载版由 main 的 ReBF2 Web 工作流在 Linux 和 Windows 验证后发布 GitHub Release。主站和信令服务独立部署，只有下载版 ZIP 和校验和进入公开 Release。

从 ReBF2 仓库根目录运行，使用已编译的 build/web 和包含 v2 资源的 BF2_PACK_ROOT。主站使用同级 retro-gaming-site 仓库和 PATH 中的 esbuild。

```sh
export BF2_PACK_ROOT=build/r2
python3 tools/package_web.py
python3 tools/lan/package.py
node tools/r2/export.mjs
node tests/r2/export.mjs
python3 ../retro-gaming-site/ReBF2/prepare.py --web "$BF2_PACK_ROOT/site"
python3 tests/lan8.py build/ReBF2-wasm.zip ../retro-gaming-site/build/ReBF2-site.zip build/ReBF2-signal.zip
node tests/r2/site.mjs
node tools/r2/release.mjs verify
node tools/r2/release.mjs entry
```

1. 在临时目录解压下载版，检查空 bf2 目录和缺少资源提示。复制 tests 后在解压目录运行 transport、lan、udp_bridge、local_rooms、public_server、directory、internet_tab 的 mjs 测试。回归 Join Internet 时另在源码目录运行 `node tests/internet_menu_browser.mjs`。用[双机流程](lan.md)记录实际出生与重连。
2. 将信令 ZIP 解压到站点根目录以外。按照[配置和监控说明](../cloudflare/bf2-signal/README.md)完成本机与线上测试。升级前记录现网版本，保持 v1 协议兼容。旧 HTTP 信令只用于 tests/rtc_browser.mjs。
3. 校验主站 ZIP 内的 Loader、Worker、IO 和渲染模块使用同一客户端版本。确认 R2 清单及 Wasm 可复用后只更新有差异的主站文件，最后更新 ReBF2.html。用普通请求和带版本号的模块请求逐一与 ZIP 比较，同版本内容不一致时停止发布。检查隔离、首帧和重复加载。
4. 回退下载版时将上一份验证通过的构建标为 Latest，保留 SHA256 校验和。主站从对应提交和匹配的导出重新生成 ZIP，核对旧 Wasm 前缀和资源清单，先恢复模块再恢复入口。若 CDN 仍返回旧内容，只清理受影响的 ReBF2 URL。Worker 单独回退至兼容版本。每项回退后复跑相应测试。

## 本轮覆盖范围

自动化覆盖模拟服务器查询、真实浏览器通道、断线恢复、席位复用、目录隔离、票据过期和菜单操作。63 条并发通道不代表 64 人实战。两台物理电脑的离线开局、不同网络出口对照、移动手感、地图轮换及真实公网服出生和重入仍需实机记录。
