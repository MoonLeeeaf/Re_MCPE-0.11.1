# Re: MCPE — Linux 桌面版

桌面版使用 GLFW 创建 EGL/OpenGL ES 2 窗口，共用 `public_source/native/src/` 的游戏代码和 `public_source/assets/` 的游戏资源。

## 构建与运行

Debian / Ubuntu 依赖：

```sh
sudo apt install build-essential cmake ninja-build pkg-config libglfw3-dev libegl-dev libgles-dev zlib1g-dev
```

从仓库根目录运行：

```sh
cmake -S linux -B linux/build -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build linux/build
./linux/build/remcpe
```

默认使用源码树中的公共资源。存档和选项写到 `$XDG_DATA_HOME/remcpe`，未设置时用 `~/.local/share/remcpe`。也可以指定资源目录及独立的存档目录：

```sh
./linux/build/remcpe ./public_source/assets /tmp/remcpe-worlds
```

## 操作

- 鼠标转向，左键攻击／挖掘，右键交互／放置／使用物品。
- `WASD` 移动，`Space` 跳跃，`Shift` 潜行，`Ctrl` 疾跑。创造模式双击 `Space` 切换飞行，飞行时 `Space` / `Shift` 升降。
- `E` 打开背包，`T` 打开聊天，`Esc` 返回或暂停，`F1` 切换 HUD。数字键或滚轮选择快捷栏槽位。

第一版暂未接入 Linux 音频后端，菜单和背包沿用公共界面。
