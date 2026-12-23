# 下界声音资源

原版 MCPE 0.15.10 APK（`Minecraft PE 0.15.10.0 v7a.apk`）中的 `assets/sounds/mob/{blaze,ghast,magmacube,zombiepig}` 使用 FSB5 音频封装，不能直接作为 Ogg Vorbis 播放。需要使用支持 FSB5 对应编码的解码工具（例如 vgmstream，Vorbis 音频可能需要对应的设置头），输出 PCM 后用 ffmpeg 编码为 Ogg Vorbis；不能简单修改扩展名。原 APK 音频的解码和逐采样核对尚待进行。

本机提供的 Java 1.12.2 资源目录已包含同名 Ogg 声音，因此目前直接补充缺失的默认声音，不必先转换 FSB。导入工具只处理已支持的下界事件和饮用声，不覆盖已有 PE 声音，也不会修改源目录。

```bash
python3 public_source/native/tools/import_java_sounds.py \
  /home/leaf/桌面/minecraft-assets-1.12.2 public_source/assets \
  --manifest public_source/native/NETHER-SOUND-SOURCES.json
```

本次导入 50 个 Ogg 文件，缺失 0 个。逐文件来源见 `NETHER-SOUND-SOURCES.json`。Java `sounds.json` 中烈焰人射击和恶魂射击共用 `mob/ghast/fireball4`，因此导入时分别映射到运行时事件路径。自定义 Java 资源包仍优先覆盖这些默认声音。
