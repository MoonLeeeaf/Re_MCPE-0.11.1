# Re: MCPE — Linux 桌面版

桌面版使用 GLFW 创建 EGL/OpenGL ES 2 窗口，共用 `public_source/native/src/` 的游戏代码和 `public_source/assets/` 的游戏资源。

## 构建与运行

Debian / Ubuntu 依赖：

```sh
sudo apt install build-essential cmake ninja-build pkg-config libglfw3-dev libegl-dev libgles-dev zlib1g-dev libopenal-dev libvorbis-dev
```

从仓库根目录运行：

```sh
cmake -S linux -B linux/build -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build linux/build
./linux/build/remcpe
```

构建会将公共资源复制到可执行文件旁的 `assets/`。默认从 `remcpe` 所在目录读取这份资源，因此可将 `remcpe` 和 `assets/` 一起移动，无需保留源码目录，也不要求从可执行文件所在目录启动。修改公共资源后再次构建即可更新输出中的副本。

存档和选项写到 `$XDG_DATA_HOME/remcpe`，未设置时用 `~/.local/share/remcpe`。可以单独使用 `--assets-dir=路径` 或 `--data-dir=路径` 覆盖默认目录；相对路径以启动时的工作目录为准：

```sh
./linux/build/remcpe --assets-dir=./public_source/assets --data-dir=/tmp/remcpe-worlds
```

## 操作

- 鼠标转向，左键攻击／挖掘，右键交互／放置／使用物品。
- `WASD` 移动，`Space` 跳跃，`Shift` 潜行。按住 `Ctrl`，或在 250 毫秒内双击 `W` 并保持按住，即可疾跑。创造模式双击 `Space` 切换飞行，飞行时 `Space` / `Shift` 升降。
- `E` 打开／关闭背包，也可以关闭箱子、熔炉等容器；`T` 打开聊天，`Esc` 返回或暂停，`F1` 切换 HUD。
- `1`–`9` 选择快捷栏槽位，在背包中也可以选择当前操作的槽位。打开界面时滚轮滚动鼠标下的列表；在游戏画面中滚轮切换快捷栏。
- 「设置 → 图形 → GUI 缩放」有小、中、大三档，默认中档。配置会保存，窗口太小时会限制实际缩放以保留可用的界面空间。

Linux 使用 OpenAL 和 libvorbisfile 播放公共 Ogg 音效。没有可用音频设备时仍可游玩；如需不带音频依赖的构建，在配置 CMake 时加 `-DMCPE_LINUX_AUDIO=OFF`。
