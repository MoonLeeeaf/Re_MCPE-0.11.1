## ReEleven for Linux

## 构建与运行

```sh
# Debian（软件源需提供 SDL 3.2 或更新版本）
sudo apt install build-essential cmake ninja-build pkg-config libsdl3-dev libegl-dev libgles-dev zlib1g-dev libopenal-dev libvorbis-dev

# 在仓库根目录运行下面的命令, 或者 cd linux && ./build.sh
cmake -S linux -B linux/build -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build linux/build
./linux/build/reeleven
```

资源文件默认从可执行文件的目录读取 (./assets), 也可以通过下面的参数指定

```sh
./linux/build/reeleven --assets-dir=./public_source/assets --data-dir=/tmp/re_mcpe_eleven-worlds
```

数据目录默认为 `$XDG_DATA_HOME/re_mcpe_eleven` 或 `~/.local/share/re_mcpe_eleven`。

如果需要关闭音频, 构建时加入参数 `-DMCPE_LINUX_AUDIO=OFF`

### 自动回归

在仓库根目录运行以下命令。`gui_flow` 使用模拟输入和绘制记录器，覆盖资源包选择、ZIP 导入、暂停菜单和背包操作。`lan_survival` 使用本机回环，`server_restart` 会启动并重启独立服务端。

```sh
cmake -S linux -B linux/build -G Ninja -DCMAKE_BUILD_TYPE=Release -DMCPE_LINUX_LAN_TESTS=ON -DMCPE_LINUX_SERVER=ON
cmake --build linux/build -j 2
ctest --test-dir linux/build --output-on-failure
```

### 局域网发现（实验）

在「设置 → 游戏」开启「本地服务器多人模式」后，加载本地世界会开始监听 UDP 19132；关闭开关或退出世界即停止监听。设置默认关闭，并保存在 `options.txt`。命令行参数可为本次启动强制开启局域网，不修改已保存的设置。

Linux 与 Android 共用 C++ 局域网实现。开启主机后，另一台运行新版 Re: MCPE 的设备可从「开始游戏 → 多人游戏」查找并加入。玩家档案按 UUID 保存于对应世界的 `lan-players/`，客户端的 UUID 保存在数据目录的 `lan-identity`。重连时可恢复位置、朝向、允许时的飞行状态和创造模式快捷栏。

「局域网公告」可自定义列表里显示的名称，留空时使用世界名；按回车、点到输入框外或返回时保存。

多人列表会显示自动发现的 IP、版本、协议号和公告里的在线人数。要加入未自动发现的 Re: MCPE 主机，点「添加服务器」，填写 IPv4 地址或域名和 UDP 端口（默认 `19132`）。手动条目保存在数据目录的 `lan-servers.txt`，列表保留输入的 `host:port`；点该条目右侧的编辑图标可以修改或删除。

Re: MCPE 两端在游戏刻检查位置、朝向和挥手变化，并向其他玩家同步；创造模式支持普通方块和红石粉放置。默认公告和登录协议号为 `0.11.1 / 27`。开启普通局域网共享即可接受 Re: MCPE 与原版 0.11.1 客机，无需专用启动参数。原版兼容仍在真机联调中，详见[协议与模组兼容方案](../public_source/native/LAN-COMPATIBILITY.md)。

生存联机支持客机挖掘、拾取、放置消耗，以及背包和快捷栏恢复。挖掘进度、工具耐久和掉落由主机判定，附近的客户端会收到方块声音和破坏碎片。合成和盔甲穿脱由主机结算，盔甲外观会同步，重连后保留装备。

多人列表使用原版状态图标：绿色表示近期收到服务器响应，灰色表示尚未收到响应。手动添加的服务器也会按保存的地址和端口探测。

生存联机支持共享单箱、双箱和熔炉。存取与烧炼由主机结算，客机同步熔炉槽位、燃烧状态和烧炼进度。主机打开背包或其他界面时，联机世界继续更新。

僵尸和骷髅会在主机上追踪并攻击生存客机。客机可以用拳头、剑或弓反击；主机检查近战距离和方块遮挡，并结算伤害、掉落、弓的蓄力、箭的消耗和装备耐久。客机可看到附近的敌怪和箭矢。

### 自定义皮肤

在主菜单的「设置 → 皮肤」点「浏览」，选择 64×32 或 64×64 的 PNG。选择普通或细手臂模型并预览，点「完成」后保存为数据目录里的 `custom.png`。新版 Re: MCPE 联机会将自定义外观同步给其他玩家。

### 触屏和丢弃物品

在「设置 → 控制 → 操作方式」可选择「自动」「键盘和鼠标」或「触屏」。自动模式用触屏按下切到触控布局，用真实的键盘、鼠标按键或滚轮切回桌面布局。切换操作方式不会改变界面缩放。生存模式按 `Q` 丢弃当前快捷栏中的一件物品，触屏可长按对应槽位丢弃一件。

### 中文输入

在 Plasma Mobile 中，外接键盘、Plasma Keyboard 和 Maliit Keyboard 共用 SDL3 文本输入。软键盘由 Plasma 的「虚拟键盘」设置选择和启用，游戏聚焦编辑框时请求显示系统键盘。其他 Wayland 桌面同样依赖合成器及 SDL 后端提供软键盘支持。

按 `T` 打开聊天，或选中世界名称、种子、告示牌的一行，再用 Fcitx5 的切换键直接输入。拼写显示在游戏输入框内；候选列表由系统输入法显示。聊天时先确认候选词，再按回车发送。

用 `←` / `→` 移动输入光标，`Home` / `End` 跳到两端，`Delete` 删除光标后的字符。拼写未确认时，方向键由输入法处理。

SDL 默认选择可用的显示后端，启动日志会显示实际使用的驱动。若要分别验证两个后端，可运行：

```sh
SDL_VIDEO_DRIVER=wayland ./linux/build/reeleven
SDL_VIDEO_DRIVER=x11 ./linux/build/reeleven  # Wayland 会话下需要 XWayland
```

使用原生 Wayland 时，候选框和输入法激活取决于合成器与 Fcitx5 的配置；参见 [Fcitx5 Wayland 指南](https://fcitx-im.org/wiki/Using_Fcitx_5_on_Wayland)。如果原生路径在你的桌面不可用，可以用同一程序切至 X11/XWayland；两种驱动均需包含在已安装的 SDL3 中。

验证时，在两个后端分别试一下：按 `T` 后草稿应为空；输入拼音时退格应只修改拼写，确认候选词的回车应只提交文字；再按一次回车才发送。切换世界名称和种子输入框时，未确认的拼写不应带到另一个输入框。

### 区块加载性能复测

下界复测应把触发传送的 `update()` 单独计时，避免几百帧的 P95 掩盖单次停顿。另分段记录门前、到达后加载、下界静止、跨区块移动、返回主世界后加载与静止。对照时确认门的位置、区块数、是否开启联机和实际渲染器，记录 `update`、`streamViewChunks`、`renderFrame`、交换缓冲各自的耗时。

新探索的区块在初始光照完成后每游戏刻尝试落盘一个。传送、定时保存和退出时仍同步写完剩余脏区块，写失败会保留脏标记。区块仍为 MCR5，zlib 压缩等级改为 3；与默认等级相比文件可能更大。复测时同时对照区块写入数量、压缩耗时和存档体积。

用 `RelWithDebInfo` 构建，优化前后固定种子、生成器版本、渲染距离、网格线程数和显示后端。分别采样「走进未生成区域」和「重走已保存区域」；前者每次从同一份干净存档副本开始。

```sh
perf record -e cpu/cycles/P --call-graph dwarf -- ./linux/build/reeleven --data-dir=/tmp/re_mcpe_eleven-worlds
perf report --no-children
```

对照各热点的自身采样占比和帧时间（尤其是 P95/P99）。CPU 周期采样不包含睡眠等待，不能单靠它判断交换缓冲是否阻塞。区块网格可以并行构建；存档读盘、生成和初始光照仍在游戏线程执行。
