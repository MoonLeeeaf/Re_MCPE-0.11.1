# Java 资源包兼容调研

## 当前实现

- Java `elements[].rotation` 支持绕 `origin` 的单轴 0°、±22.5°、±45° 旋转及 `rescale`。先旋转元素，再应用方块状态旋转；渲染使用八个变换后的顶点，轴对齐包围盒仅作范围估计，斜面不使用整面自动剔除及四角环境遮蔽。
- 物品图集按 `models/item` 的父模型和 `#` 引用解析 `layer0` 至 `layer4`。不同分辨率的静态正方形 PNG 以最近邻对齐至最高分辨率（受图集倍率限制），按顺序合成，保留半透明像素的颜色和透明度。单个模型的解码图层合计上限 16 MiB。缺图、非法引用或不支持的多层动画会尝试原 Java 路径和 PE 回退。未实现任意三维物品模型及按物品状态切换的 `overrides`。

- **主菜单或暂停菜单 → 设置 → 图形 → 资源包** 打开独立列表，星号标记当前项；支持滚轮和拖动。列表仅有原版时提示安装位置，可刷新、返回、恢复原版。选择后切换图集并保存到 `options.txt`，再次选择当前包会重新读取文件。世界内切换会等待旧网格任务结束，重建可见区段、手持物轮廓和方块模型；不退出世界。桌面 SDL 和 Android 提供 ZIP 导入；Web 保留网页导入入口并增加菜单内文件选择。取消导入保留当前包，导入失败在列表底部提示。尚未做跨平台实机验证。
- 方块模型支持 `textures`、父级覆盖和 `#变量` 链，子级定义优先。每个面可绑定独立的 `minecraft:blocks/...` 或 `block/...`，先按方块状态转向，再用独立 UV 贴到已映射的地形图集单元。模型继承最多 8 层，纹理别名最多 32 次；循环、缺失、其他命名空间或未映射的引用只回退该面的 PE 纹理。暂不动态分配自定义 PNG 的新图集单元。

- `elements[].faces` 指定可见面、0–16 范围的独立 `uv` 矩形（可反向）及 90° 倍数的面旋转。显式 UV 默认跟随 blockstate 的 X、Y 旋转，`uvlock: true` 时按世界方向取角。未声明 `faces` 的旧模型保留六面和 PE 自动 UV；空面表、非法方向、越界 UV 会拒绝该候选。
- `cullface` 单独指定用于遮挡判断的邻块方向，随方块状态先绕 X 再绕 Y 旋转，不受 `uvlock` 影响。显式声明的面未写 `cullface` 时保留；完全没有 `faces` 表的旧模型沿用 PE 自动剔除。按实体整块及同类透明材质近似遮挡，未实现任意相邻模型的部分面覆盖。

- `log` / `log2` 根据 PE 原木附加值选择六种木材和 `axis=y/x/z/none`。`variants` 支持属性换序，优先精确键，再匹配同一属性集合，最后尝试 `normal` 和空键。铁栏杆与玻璃板按 PE 实际连接状态读取 `iron_bars`、`glass_pane` 的 16 种组合；`multipart.when` 支持布尔值与 `!` 反选。缺少对应几何时保留 PE 显示和碰撞。

- `variants` 和 `multipart.apply` 数组可按正整数 `weight` 选择不同几何。方块世界坐标决定选择，区块重建不重新抽取；每个状态最多读取 256 个候选，最终最多 64 个长方体。模型仅改变显示，不改变碰撞体积。

- Java 模型支持部分方块的 `variants`、父模型、cuboid `elements`、blockstate 的 90° 整体 X/Y 旋转及木板、石材附加值。橡木及下界砖栅栏按东南西北 16 种连接状态选择 multipart 模型，支持属性、AND 和 OR 条件，缺失时使用 PE 栏杆几何。局部旋转的取值和限制见上文。

- Web 新增 ZIP 文件导入和浏览器 Ogg 播放，Android 设置支持系统 ZIP 选择器；声音事件读取权重。刷怪蛋尝试由 Java 底图／叠加图按 PE 帧颜色组合生成。

- 支持放在 `resourcepacks` 下的 `.zip`，直接读取中央目录及 Store/Deflate 条目，校验 CRC、尺寸和边界，不解压。`pack.mcmeta` 与 `assets/` 应在同一层；支持根目录或一个外层文件夹。
- 高清图集按目标纹理尺寸等比扩展，最多 8 倍并受 GL 尺寸限制。纵向动画条只读取 `.png.mcmeta` 顶层 `animation` 对象的 `frametime`、`frames` 和 `interpolate`，支持重复、倒序、单帧 `index/time` 和颜色插值。省略帧表或传空数组时顺序播放；跳过越界及非整数帧，最多取 2048 项，单帧时长上限 1200 刻。水、熔岩、火焰支持 Java 动画覆盖，缺失时保留原 PE 动画；透明和不透明树叶帧分别转换。
- Linux、Android、Web 共用 `sounds.json` 事件解析。每次播放根据权重选择文件，嵌套事件逐层相乘音量和音高；最多解析 8 层，跳过循环引用和越界路径。按所选 Ogg 路径缓存，缺失时回退 PE 原声音量和音高。Android 和 Web 的实际播放效果仍待设备验证。

`tools/export_java_textures.py` 已将 PE 两张图集的 585 个 UV 帧导出至 `public_source/assets/resourcepacks/pe-default/`。支持映射的帧直接使用 `assets/minecraft/textures/blocks` 或 `items` 下的 Java 1.12.2 名称；其余保存在 `assets/reeleven/textures/` 私有命名空间。`atlas-map.txt` 将同一份路径映射供运行时使用，不再需要在 C++ 中重复维护名称表。原图集仍保留用于未被 metadata 覆盖的像素及旧动画。

运行时优先使用所选包中的 Java 路径，再使用导出的 PE 默认 PNG；未覆盖的区域仍来自旧图集。默认回退重组与原始图集逐像素相等。

### 使用方法

在游戏数据目录的 `resourcepacks` 下放置解压包：

```text
resourcepacks/MyPack/pack.mcmeta
resourcepacks/MyPack/assets/minecraft/textures/blocks/stone.png
resourcepacks/MyPack/assets/minecraft/textures/items/diamond_sword.png
```

也可以直接放入 `resourcepacks/MyPack.zip`，再打开资源包列表点「刷新列表」。ZIP 支持根目录或单一外层目录中的 `pack.mcmeta`，文件扩展名不区分大小写。导入大小上限为 128 MiB。若列表只有原版，请检查 `pack.mcmeta` 的 `pack.pack_format` 是否为正整数，ZIP 是否加密、是否多套了目录。仅选择资源包不会改变已经保存的世界数据。实体模型尚未接入。

## 第一阶段目标

优先兼容 Java 1.8–1.12.2 的纹理资源包（重点为 pack_format 3），保留 ReEleven 的 0.11.1 方块行为、模型和界面。先支持解压目录，再支持 ZIP 原地读取。资源包是客户端视觉设置，不写入世界区块，也不改变联机协议。

本机已有可用于对照的 Java 1.12.2 资源目录 `minecraft-assets-1.12.2/assets/`，其 `pack.mcmeta` 为 pack_format 3，`minecraft/textures/{blocks,items,entity,gui,colormap,...}` 位于该目录下。另有 `Leafcraft`、`Leafcraft2` 和 `Webcraft` 资源目录。无需为第一阶段额外准备原版素材，也不需要把整套 Java 原版资源复制进仓库。

## 现有加载链

- `platform/AppPlatform.h` 的 `readAssetFile` 是 Linux、Android、Web 共用的原始资源读取入口。各平台还有可写的 `getDataPath()`。
- `client/renderer/TerrainAtlas.cpp` 解析 `images/terrain.meta` 和 `images/items.meta` 的 UV。`TextureAtlas.cpp` 将其映射为注册方块和物品拥有的纹理坐标。
- `client/gui/GLGuiRenderContext.cpp` 的 `loadTexture` 解码 PNG/TGA，创建并缓存 GL 纹理。物品和世界网格使用同一图集。
- `WorldRenderer::loadCloudMask` 从资源读取草色、树叶色和云图；生成区块另有草色数据，资源包不能覆盖存档中的地形信息。
- `MinecraftClient::loadGameOptions` / `saveGameOptions` 可持久化所选资源包。选项应以包 ID 保存，并在包缺失时恢复默认资源。

## 图集统计与转换

| 图集 | 尺寸 | 名称组 | UV 帧 | 可直接同名映射的单帧组（1.12.2 样本） |
| --- | --- | ---: | ---: | ---: |
| terrain-atlas.tga | 512×256 | 150 | 352 | 84 |
| items-opaque.png | 256×256 | 150 | 233 | 123 |

Java 资源包存放独立 PNG，而 PE 一组纹理名称可能含多个面或多个附加值。直接替换整个 PNG 或仅按名称匹配无法正确覆盖这些变体。建议在加载时复制原图集，再把已验证的名称及帧索引映射到原 UV 对应的矩形；缺失或不支持的帧继续使用原图。

典型映射：

| PE 图集帧 | Java `textures/blocks` 或 `textures/items` |
| --- | --- |
| `stone[0..6]` | `stone`, `stone_granite`, `stone_granite_smooth`, `stone_diorite`, `stone_diorite_smooth`, `stone_andesite`, `stone_andesite_smooth` |
| `log[2*i]`, `log[2*i+1]` | `log_<wood>`, `log_<wood>_top`（旧木材四种；`log2` 为金合欢和深色橡木） |
| `wool[i]` | `wool_colored_<color>` |
| `sword[0..4]` 等工具 | `wood_sword`, `stone_sword`, `iron_sword`, `gold_sword`, `diamond_sword`（同样适用于 axe、hoe、pickaxe、shovel） |
| `helmet[0..4]` 等盔甲 | `leather_helmet`, `chainmail_helmet`, `iron_helmet`, `gold_helmet`, `diamond_helmet` |
| `dye_powder[i]` | `dye_powder_<color>`，按物品而非羊毛的附加值顺序 |
| `destroy[i]` | `destroy_stage_<i>` |

不能通过同名替换的情况：

- 草方块侧面需要合成 `grass_side` + `grass_side_overlay`，同时适配现有草色 tint 与 carried 纹理；树叶需要区分透明、opaque 和 carried 帧。
- Java 刷怪蛋采用底图和叠加图着色，而 PE 有 23 个预制图标；需要逐实体合成映射，不能把同一 PNG 填进全部帧。
- 液体和火焰由 `GLGuiRenderContext::updateWaterTextures` 写入固定的 16×16/32×32 图集区域。第一版应保留原动画；后续支持 Java `.png.mcmeta` 的动画帧、时间与插值时再替换。
- Java 独立的模型、`blockstates`、CTM/OptiFine、CIT、自定义字体及着色器需要额外解释器，不能通过换图集自动获得。

第一版以 16×16 图块重采样，避免修改所有 UV 和水火动画坐标。后续可将整个图集等比放大，并同步调整动画上传区域和 GL 最大纹理尺寸检查，实现高分辨率资源包。

## 资源包读取与切换

建议目录：`<dataPath>/resourcepacks/<pack>/pack.mcmeta` 与 `<pack>/assets/minecraft/textures/...`。目录资源包可先实现；ZIP 资源包增加中央目录索引和存储/Deflate 解压（项目已有 zlib），直接按固定资源路径查找，避免解包污染数据目录。输入读取和 PNG 解码需要限制尺寸、解压大小和路径范围。

资源包管理器放在共享客户端层，独立于平台原始资源读取；只有明确支持的视觉资源才在这里查询包，默认资源始终回退。切换不应调用 `onContextReset()`，该函数用于 EGL 已重建后的失效 GL ID 清理。正常切换需在渲染线程删除受影响的纹理缓存；若草色图改变则重建相关区块网格。建议第一阶段只允许主菜单切换，进入下一世界时应用，减少正在运行的网格与资源之间的同步问题。

Android 可在后续使用系统文件选择器导入 ZIP。Web 则通过浏览器文件上传把数据安装到现有 IndexedDB 挂载的 `/worlds/resourcepacks`。Linux 直接扫描数据目录，三端使用相同读取及映射逻辑。

## 验收建议

1. 用小型自制资源包单独替换 stone、oak log、diamond sword，核对像素、UV、其他帧保持原样。
2. 使用本机 1.12.2 样本统计映射成功、缺失与不支持的帧，检查不同材质、颜色、作物阶段和草色。
3. 在 Linux、Android、Web 分别进入世界，确认选择保存、重启恢复、删除包回退、切换默认资源以及世界存档保持一致。
4. 资源包切换不应破坏当前的物品名称、附魔、容器、生成器版本或原版 LAN 兼容。

## 后续优先级

1. 目录资源包与固定 UV 图集合成，显式映射常见方块、物品；主菜单选择与持久化。
2. ZIP 导入、跨平台资源包管理 UI、更完整的图集变体表。
3. 高分辨率、动画、草色/树叶色及已验证布局兼容的实体纹理。
4. Java 模型、方块状态及扩展格式按独立模块评估。Java GUI 图集与 PE GUI 图集布局不同，不能直接共享同名文件。
