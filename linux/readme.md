## Re: MCPE for Linux

## 构建与运行

```sh
# Debian（软件源需提供 SDL 3.2 或更新版本）
sudo apt install build-essential cmake ninja-build pkg-config libsdl3-dev libegl-dev libgles-dev zlib1g-dev libopenal-dev libvorbis-dev

# 在仓库根目录运行下面的命令, 或者 cd linux && ./build.sh
cmake -S linux -B linux/build -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build linux/build
./linux/build/remcpe
```

资源文件默认从可执行文件的目录读取 (./assets), 也可以通过下面的参数指定

```sh
./linux/build/remcpe --assets-dir=./public_source/assets --data-dir=/tmp/remcpe-worlds
```

如果需要关闭音频, 构建时加入参数 `-DMCPE_LINUX_AUDIO=OFF`

### 局域网发现（实验）

在「设置 → 游戏」开启「本地服务器多人模式」后，加载本地世界会开始监听 UDP 19132；关闭开关或退出世界即停止监听。设置默认关闭，并保存在 `options.txt`。命令行参数可为本次启动强制开启局域网，不修改已保存的设置。

点击同页的「服务端协议」进入选择页：0.11.1 (27)、0.12.1 (34)、0.13.1 (38)、0.14.0.1 (41)、0.14.3 (70)、0.15.0 (81)、0.15.10 (84)。选中后保存并返回，在世界内更改会重启监听并断开已有会话。「局域网公告」可自定义列表里显示的名称，留空时使用世界名；按回车、点到输入框外或返回时保存。

0.12.1 档位接受 RakNet 6 或 7 握手，之后使用协议 34 登录，以压缩批包发送出生点周围 5×5 区块，并随客户端移动补发周围区块。已发送区块内的方块变更会同步到客户端；创造模式的普通方块放置与拆除也会写入主机世界。生存模式的远端编辑、背包、玩家外观与实体同步仍待接入。0.13–0.15 档位仅用于发现测试，公告带 `[Discovery test]`。

若客户端提示「过期的客户端」，从终端启动主机并重试，查看 `LAN handshake:` 或 `LAN login:` 输出的客户端和服务端版本号。

临时测试可用 `./linux/build/remcpe --lan-ignore-version` 跳过当前档位的 RakNet 和游戏版本号检查，封包格式仍取决于所选档位。使用 `--lan-discovery` 时保留版本检查。

0.11.1 档位使用 RakNet 5 和游戏协议 27，发送出生点、时间与附近 3×3 区块。离线发现和两阶段握手参照 `RakNet::ProcessOfflineNetworkPacket @ 0x32ac78`，连接确认参照 `RakPeer::OnConnectionRequest @ 0x328e5c`。

### 中文输入

按 `T` 打开聊天，或选中世界名称、种子、告示牌的一行，再用 Fcitx5 的切换键直接输入。拼写显示在游戏输入框内；候选列表由系统输入法显示。聊天时先确认候选词，再按回车发送。

用 `←` / `→` 移动输入光标，`Home` / `End` 跳到两端，`Delete` 删除光标后的字符。拼写未确认时，方向键由输入法处理。

SDL 默认选择可用的显示后端，启动日志会显示实际使用的驱动。若要分别验证两个后端，可运行：

```sh
SDL_VIDEO_DRIVER=wayland ./linux/build/remcpe
SDL_VIDEO_DRIVER=x11 ./linux/build/remcpe  # Wayland 会话下需要 XWayland
```

使用原生 Wayland 时，候选框和输入法激活取决于合成器与 Fcitx5 的配置；参见 [Fcitx5 Wayland 指南](https://fcitx-im.org/wiki/Using_Fcitx_5_on_Wayland)。如果原生路径在你的桌面不可用，可以用同一程序切至 X11/XWayland；两种驱动均需包含在已安装的 SDL3 中。

验证时，在两个后端分别试一下：按 `T` 后草稿应为空；输入拼音时退格应只修改拼写，确认候选词的回车应只提交文字；再按一次回车才发送。切换世界名称和种子输入框时，未确认的拼写不应带到另一个输入框。

### 区块加载性能复测

用 `RelWithDebInfo` 构建，优化前后固定种子、生成器版本、渲染距离、网格线程数和显示后端。分别采样「走进未生成区域」和「重走已保存区域」；前者每次从同一份干净存档副本开始。

```sh
perf record -e cpu/cycles/P --call-graph dwarf -- ./linux/build/remcpe --data-dir=/tmp/remcpe-worlds
perf report --no-children
```

对照各热点的自身采样占比和帧时间（尤其是 P95/P99）。CPU 周期采样不包含睡眠等待，不能单靠它判断交换缓冲是否阻塞。区块网格可以并行构建；存档读盘、生成和初始光照仍在游戏线程执行。
