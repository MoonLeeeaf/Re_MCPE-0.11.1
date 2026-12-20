# GitHub Actions 构建

[`Build ReEleven`](workflows/build.yml) 在 GitHub 的 push、pull request 和手动运行时并行构建三个版本。构建完成后，从对应运行的 **Artifacts** 下载：

| 产物 | 内容 |
| --- | --- |
| `reeleven-linux-x86_64` | 64 位 x86（Debian `amd64`）。 |
| `reeleven-linux-i386` | 32 位 x86（Debian `i386`，工具链目标为 i686）。 |
| `reeleven-linux-aarch64` | 64 位 ARM（Debian `arm64`）。 |
| `reeleven-linux-armhf` | 32 位 ARMv7（硬浮点 ABI）。 |
| `reeleven-android-debug` | `app-debug.apk`，包含 arm64-v8a、armeabi-v7a、x86 和 x86_64。 |
| `reeleven-web` | `index.html`、`index.js`、`index.wasm` 和 `index.data`；解压到同一目录，用 `python3 -m http.server 8000` 启动后访问 `http://localhost:8000/`。 |

Linux 每个归档包含 `reeleven` 可执行文件和 `assets/`。四种目标均在 Debian 12 amd64 容器编译，三个非本机目标使用对应 GCC 交叉编译器及 multiarch 开发库。运行时需要目标架构的 OpenGL ES、OpenAL、Vorbis 和 zlib 动态库。所有构建检查 ELF 架构并运行 `reeleven --help`（ARM 使用 QEMU）；`x86_64`、`i386` 在构建容器内运行 `lan_survival`，`aarch64` 将测试程序交给独立的 ARM64 runner 原生执行。`armhf` 额外验证 ARMv7 硬浮点 ABI。

GitHub 上 `main` 的推送或手动构建在全部通过后，还会更新 **Releases → ReEleven Nightly**（标签 `nightly`，标记为 Latest）：四个 Linux `.tar.gz`、`reeleven-android-debug.apk` 和 `reeleven-web.zip`。Pull request 只生成 Actions 产物。仓库需要允许发布 job 的 `GITHUB_TOKEN` 写入内容。
