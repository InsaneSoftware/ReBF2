# S6 离线菜单

沿用 graphics.md 的主模块和 D3DX 25 构建，在项目根目录执行以下命令。zlib.sh 默认使用同级 MapleStory_v083_Recompile 的 Ghidra 源码目录中的 zlib 1.3.1，也可通过 BF2_ZLIB 指定源码目录。

```sh
bash tools/zlib.sh
python3 tools/extra.py && bash tools/extra.sh
BF2_D3DX=1 BF2_OPT=1 bash tools/link.sh
BF2_D3DX=1 BF2_FRAMES=60 node tools/browser.mjs >build/menu.json
BF2_D3DX=1 node tools/browser.mjs --interactive --account
```

Chrome Worker 执行客户端和 SwiffPlayer。worker-menu.json 记录首屏的 60 次呈现和 1442 次绘制。英文可读，图形错误列表为空。301 次着色器创建包含 162 个不同样本，其中 161 个与 XP 匹配。worker-click.json 记录早期单人启动按钮测试，当时停在创建线程。之后补入了协作调度。

## 重载验证

```sh
BF2_D3DX=1 BF2_CLICKS='[[320,185],[530,414]]' BF2_RELOAD_CLICKS='[[320,185],[530,414]]' node tools/browser.mjs --account --control --reload >build/recontrol.json
```

测试在临时浏览器配置内运行。--account 为新存储准备 LocalPlayer 的最小离线配置，未导入用户档案。--control 每 15 帧更新本轮 build/client-*/latest.rgba，尺寸 800×600。把坐标数组写入同目录 input.json 即可操作。等页面切换完成后再发下一组。窗口模式经过 USER32 消息分派，同时实现了 DirectInput 事件接口。

1. 登录后发送 [[600,14]]，保存设置页原始帧。发送 [[17,135]] 取消 Reverse Mousewheel Selection，保存修改帧。发送 [[62,584]] 注销。
2. 写入 JSON 字符串 "stop" 触发同源重载。新 Worker 登录后再打开设置并保存重载帧。再次发送 "stop" 结束。
3. 独立运行 --account --control，登录后发送 [[335,14]]，再发送 [[84,343]]，目视核对 Gulf of Oman 16 预览并保存帧。此处只验证菜单选图。
4. 用 node tools/check_menu.mjs 依次传入重载日志、选图日志和上述四帧。原始帧只留本地。menu-reload.json 记录两次运行读写的 1/general.con 均为 1084 字节，哈希相同。复选框标记像素从 22 降到 0，重载后与修改后的全帧哈希一致。修改帧取自同一操作的独立复测。

浏览器临时目录之间不共享配置。音频上下文需要真实用户手势解锁，自动事件无法解锁。DirectSound 仍报告无设备，游戏无声。启动影片解码不可用，部分背景为灰色。上述差异仍待处理。
