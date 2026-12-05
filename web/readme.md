# Re: MCPE Web

使用带 SDL3 port 的 Emscripten SDK，在仓库根目录构建：

```sh
emcmake cmake -S web -B web/build -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build web/build
python3 -m http.server 8000 --directory web/build
```

构建入口为 `web/build/index.html`。打开 <http://localhost:8000/> 即可。Web 使用 `web/main.cpp` 作为独立入口，共享 `public_source/native/src` 和游戏资源。进入世界后点击画面锁定鼠标，Esc 释放。点击 **Save now**，等到显示同步成功后再刷新，检查世界及改动是否恢复。世界数据以站点来源为单位保存在 IndexedDB；若存储不可用，只能使用临时存档。

Web 构建使用 WebGL 1 和同步区块网格，无需跨源隔离。音频和触屏操作待接入。
