# 0.11.1 伪代码修复工程

本目录 (`public_source/native`) 包含从 MCPE 0.11.1 反汇编得到的伪代码
(`classes/*.c`)，以及正在重建的可编译 C++ 源码 (`src/`)。

参考源码位于 `/home/leaf/桌面/MCPE-0.6.1-leaked/handheld/src`。

## 当前运行状态（重要）

当前可从主菜单打开本地世界列表、新建或编辑世界，并经 `LocalPlayer`
进入简化的平坦世界。Android 原生入口使用 EGL/GLES2，菜单和字体使用资源图集，
5×7 字模只作为回退。已接入本地保存、原版 0.11.1 地形读取及重建版随机地形。

### 0.11.1 菜单与渲染对照

| 原版伪代码 | 重建行为 |
| --- | --- |
| `GameRenderer::render @ 0x23ada8`、`Gui::render @ 0x192178` | 世界 → HUD → 无菜单时的触控层 → 当前菜单。`renderGameBehind()` 控制背景世界；`hideGui` 跳过 HUD/触控绘制。`InGameScreen` 仅供 HUD 和输入使用，游戏中没有打开菜单时客户端的 `screen` 为空。 |
| `MinecraftClient::handleBack @ 0x1eeae0`、`PauseScreen::buttonClicked @ 0x28e230` | 松开返回键时打开/关闭暂停菜单；暂停保留世界、玩家和镜头，退出回标题。 |
| `Touch::StartMenuScreen::render @ 0x21bed8`、`Screen::renderMenuBackground @ 0x2edc00` | 使用原版标题、100×30 Play 按钮、28×28 设置/语言图标、版本和版权文字；共享全景转动与明暗渐变。原版运行期 splash 表未从导出数据恢复，设置和语言为本地子集。 |
| `PlayScreen::setupPositions @ 0x1983b8`、`LocalServerListItemElement::render @ 0x1f04fc` | 本地列表使用九宫格边框、卷动裁剪、原版编辑图标和存档文字布局；点正文进入世界，点编辑图标打开编辑页。局域网与 Realms 未接入。 |
| `CreateWorldScreen::setupPositions @ 0x2833fc`、`generateLocalGame @ 0x283d34`、`buttonClicked @ 0x2851f4` | 新建支持基本/高级表单、文本或数字种子、世界类型和模式；高级平坦世界使用创造模式，创建后直接进入游戏。编辑改名在结束输入时写入，模式和永远白天即时写入；删除需确认。旧世界的“转为无限”显示为禁用，因为原版 `MakeInfiniteScreen` 依赖备份和区块迁移。世界类型记录到存档，实际地形目前统一使用重建的平坦生成器。 |

## 目录约定

- `classes/` —— IDA/Hex-Rays 导出的原始伪代码，**只读参考**，不参与编译。
- `src/` —— 重建后的源码，目录结构尽量与 0.6.1 参考源码一致
  （`world/phys/AABB.h`、`util/Mth.cpp` ...）。
- `include/ida_compat.h` —— 旧的反汇编辅助类型，仅供伪代码参考。
- `tools/check_reconstruction.sh` —— 用宿主机 g++ 对 `src/` 做语法检查。

## 修复原则

1. **以 0.11.1 反汇编为准，0.6.1 为参考。** 如果两者布局/行为不同，
   保留 0.11.1 的行为，并在注释里写明差异。
2. 每个重建文件顶部注明来源（例如 `class_AABB_part1.c @ 0x...`）。
3. 成员布局必须与反汇编中的偏移量一致（例如 `HitResult::f` 在 0.11.1
   中紧跟 `type`，`AABB` 多了一个 `bool isZero`，总大小 28 字节）。
4. 反汇编中只出现符号、没有函数体的内联函数，按 0.6.1 源码 + 调用点
   参数形态补全。
5. 0.11.1 新增、0.6.1 没有的内容（静态常量、新构造函数等）从符号名和
   DATA 段恢复，并加 `// 0.11.1 addition` 注释。
6. 暂时依赖尚未重建的大类（`Entity`、`Level`...）的成员函数，先在头文件
   中声明，等对应类重建后补实现，并在 README 中记录。

## 已完成

| 模块 | 文件 | 说明 |
| --- | --- | --- |
| 平台时间 | `src/platform/time.{h,cpp}` | `getTimeMs` 等，`Random` 依赖 |
| 随机数 | `src/util/Random.h` | MT19937；布局与 0.11.1 一致（2500/2504/2508） |
| 数学 | `src/util/Mth.{h,cpp}` | 常量、`_sin` 表、`random`、`nextInt`、xorshift 状态 `x/y/z/w` |
| 向量 | `src/world/phys/Vec3.{h,cpp}` | 0.11.1 新增 `ZERO/ONE/UNIT_*/NEG_UNIT_*/MIN/MAX` |
| 包围盒 | `src/world/phys/AABB.{h,cpp}` | 0.11.1 布局 `bool isZero` + 6 float（28B），新增 `expanded/grow(Vec3)/...` |
| 命中结果 | `src/world/phys/HitResult.{h,cpp}` | 成员顺序按 0.11.1 修正；`Entity` 相关函数待补 |
| 方块坐标 | `src/world/level/TilePos.{h,cpp}` | 新增 float/Vec3/ChunkPos 构造与静态常量 |
| 区块坐标 | `src/world/level/ChunkPos.{h,cpp}` | 新增构造与 `INVALID` |
| 数据流 | `src/util/DataIO.{h,cpp}` | `IDataInput/IDataOutput`、`BytesData*`（0.11.1 行为一致） |
| NBT | `src/nbt/*` | 0.11.1 新 API：`unique_ptr<Tag>`、无名字的 `Tag`、`NamedTag`、`Int64Tag`、`IntArrayTag`、`TagMemoryChunk`、`NbtIo` |
| 颜色 | `src/client/renderer/Color.{h,cpp}` | `fromHSB` + 静态 `WHITE/BLACK/...`（0.11.1 `Color`，替代 0.6.1 的 `Color4`） |
| 视角 | `src/world/Facing.{h,cpp}`, `src/world/Direction.{h,cpp}` | 0.11.1 字节表 `OPPOSITE_FACING/STEP_*/DIRECTIONS/BY2DDATA`、平面的 `HORIZONTAL`，新增 `getClockWise` |
| 字符串 | `src/util/StringUtils.{h,cpp}` | `startsWith/endsWith/getExtension/getFileName/getDirectory/stringReplace/removeIllegalChars/hashCode/removeAll/utf8len/utf8substring/simpleFormat/toString/toNiceString/toLower/compareNoCase/freeStringMemory/countWordOccurrences/isValidPath/safeString/stringContains/formatTickDuration/stringTrim/split/splitString/base64_encode/base64_decode` |
| 哈希表 | `src/util/IntHashMap.h` | `hash(key)` + 开放寻址链地址法（Table of `Entry`） |
| 材质 | `src/world/level/material/Material.{h,cpp}` | 0.11.1 取消 `GasMaterial/LiquidMaterial/DecorationMaterial/WebMaterial` 子类，改为无虚表的 `Type` + 单类；布局 16 字节（偏移 8 为新增 `translucency`，12 `blocksMotion`，13 `isSolid`）；新增 `bed`、`setNotBlockingMotion`；`teardownMaterials` 按 0.11.1 原样漏删 `bed` |
| 亮度 / 光照层 | `src/world/level/Brightness.{h,cpp}`, `src/world/level/LightLayer.{h,cpp}`, `src/world/level/LevelConstants.h` | 0.11.1 新增 `Brightness::MIN/MAX`（0/15）；`LightLayer::Sky/Block` 仍为地址比较的静态实例（15/0）；区块常量沿用 0.6.1（16x128x16）；`Brightness` 同时是 1 字节值类型（`setLightBlock` 按值传递） |
| 纹理坐标 | `src/client/renderer/TextureUVCoordinateSet.{h,cpp}` | 0.11.1 用 32 字节 UV 集合替代 0.6.1 的 `int tex`；含 `fix()` 与 `TextureFile` |
| 纹理图集条目 | `src/client/renderer/TextureAtlasTextureItem.{h,cpp}`, `TextureAtlas.{h,cpp}` | 名称 + `vector<TextureUVCoordinateSet>`；`TextureAtlas` 暂为 Tile 所需的静态查询桩 |
| 完整方块 | `src/world/level/FullTile.{h,cpp}` | 0.11.1 新增：打包 tile id/data 的两字节结构、`FullTile::AIR`、`TileType`（0/4/5/7/8 已确认） |
| 方块源接口 | `src/world/level/TileSource.{h,cpp}` | 0.11.1 的 `LevelSource` 演进版；布局 vptr/threadId/flag8/flag9/Level*/ChunkSource*/listeners/cachedChunk/tickingQueue；实现 getTile/getData/getTileAndData/getMaterial/isSolid*/getBrightness/getRawBrightness/canSeeSky/heightmap/tileEvent/setTile/setTileAndData/removeTile/hasNeighborSignal |
| 区块存储 | `src/world/level/LevelChunk.{h,cpp}` | 16x128x16 的 tile/data/sky/block 四数组、高度图与延迟重算、亮度 nibble、方块读写回调、TileEntity 映射、实体列表 |
| 区块源 | `src/world/level/ChunkSource.{h,cpp}` | 抽象 ChunkSource（getExisting/requestChunk/getAvailable/getGenerated/getOrLoad/discard）与 `MemoryChunkSource` 堆内存实现 |
| 平坦地形源 | `src/world/level/FlatLevelSource.{h,cpp}` | 标准平坦世界生成（基岩/泥土/草），层级数组、区块缓存、`loadChunk` 填充与高度图重算；`Level` 默认使用它 |
| 光照传播 | `src/world/level/LightUpdate.{h,cpp}` | 在已加载区块内重新计算天空光与方块光，支持传播、遮挡和退光；区块加载时重建缓存并接合邻块 |
| 方块 ID | `src/world/level/TileID.h` | 0.11.1 的 1 字节 `TileID`（已确认 `AIR=0`，其余 id 由字节转换） |
| 方块 tick 队列 | `src/world/level/{Tick,TickNextTickData,TileTickingQueue}.{h,cpp}` | 0.11.1 新调度结构：`Tick` 8 字节、`TickNextTickData` 24 字节（pos/tileID/pad/tick）、`TileTickingQueue`（currentTick@0、vector@8、ticking@20，最小堆） |
| 下落方块实体 | `src/world/entity/FallingTile.{h,cpp}` | 继承 Entity；`state@324`、`waitCounter@328`、`ticks@332`，重力/着地放置/AIR 清理/`Tile`+`Data`+`Time` NBT |
| 数据物品 | `src/world/item/DataItem.{h,cpp}` | 无额外字段的 Item 子类，仅用于给纯数据物品独立身份 |
| 掉落物实体 | `src/world/entity/item/ItemEntity.{h,cpp}` | 继承 Entity；item@324、age@340、pickupDelay@344、bobOffs@348、health@352、lifespan@356；重力/岩浆/地面摩擦/`checkInTile`/受伤/燃烧/NBT；拾取与渲染 ID 待 Player/物品栏 |
| 物品打包 | `src/world/item/ItemPack.{h,cpp}` | 配方用 `std::map<int,int>`，`(itemId << 9) + aux` 编码、any-aux 判定与 `getItemInstanceForId` 解码 |
| 宝箱权重物品 | `src/world/item/WeighedTreasureItem.{h,cpp}` | weight/ItemInstance/min/max 布局，按权重抽取循环；FillingContainer 落袋待补 |
| 重力方块 | `src/world/level/tile/{HeavyTile,SandTile,GravelTile}.{h,cpp}` | HeavyTile 用 `TileTickingQueue` 调度、`_startFalling` 生成 FallingTile、`isHeavy@100`；Sand 双贴图、Gravel 燧石掉落 |
| 关卡核心 | `src/world/level/Level.{h,cpp}` | 拥有 ChunkSource/TileSource/TileTickingQueue；实体注册表、tick、时间/天气、天空亮度、出生点、声音/破坏效果入口；内嵌 `LevelData` 并提供 `getLevelData()` |
| 关卡设置 | `src/world/level/LevelSettings.h` | `GameType`（Undefined=-1/Survival=0/Creative=1）、`GeneratorType`（OLD=0/NORMAL=1/FLAT=2）、`LevelSettings(seed, gameType)` |
| 关卡数据 | `src/world/level/storage/LevelData.{h,cpp}` | 默认/设置/CompoundTag 构造、拷贝与赋值；`getTagData` 全部 NBT 键（RandomSeed/GameType/Spawn*/Time/LastPlayed/LevelName/StorageVersion/Dimension/Generator/currentTick/DayCycleStopTime/LimitedWorldOrigin*/spawnMobs/Player/worldStartCount）；全部 getter/setter、`setSpawn`、`recordStartUp`、`clearLoadedPlayerTag` |
| 实体基类 | `src/world/entity/Entity.{h,cpp}` | 0.11.1 布局（SynchedEntityData@8、pos@24、region@48、bb@140、bbWidth@172/bbHeight@176、air@220、riders@236、uniqueID@280、isInWater@304、airCapacity@308、尾部标志@320..323；sizeof=328）；核心 setPos/setSize/getCenter/距离/朝向/NBT，物理/AI/网络方法暂为 TODO |
| 生物基类 | `src/world/entity/Mob.{h,cpp}` | 复用 Entity 尾部 padding，`field_144@324`、attackAnim@356、health@364 等；`tail` 到 0xC6C（对齐后 sizeof=0xC70），health/heal/isAlive/animateHurt/getAttackAnim/setSpeed 已实现，AI/效果/Goal 留在 tail 数组 |
| 玩家核心 | `src/world/entity/player/Player.{h,cpp}` | 继承 Mob；score/name/abilities/foodData/containerMenu/guid/rideID/床/teleport/skin/itemInUse/armor[4]/spawn/睡眠状态；构造/受伤/死亡/重生、物品栏与护甲、吃东西、使用物品、攻击/交互、床与睡眠、NBT、基础 tick；GUI/网络方法为 TODO |
| 玩家属性/食物/皮肤 | `src/world/entity/player/{Abilities,SimpleFoodData,SkinInfo}.{h,cpp}` | invulnerable/flying/mayfly/instabuild、食物等级与进食、皮肤数据包装 |
| 容器/物品栏 | `src/world/{Container,FillingContainer}.{h,cpp}` + `src/world/entity/player/Inventory.{h,cpp}` | 容器接口、FillingContainer 的堆叠/合并/移除/清空、Inventory 的选中槽/攻击力/破坏速度/拾取 |
| 方块实体 | `src/world/level/tile/entity/TileEntity.{h,cpp}` + `TileEntityFactory.{h,cpp}` | 0.11.1 TileEntity 布局（pos/AABB/type/runningId/removed/wobble）、tick/load/save、工厂 type 1..5（箱子/熔炉已实现） |
| 箱子/熔炉 | `src/world/level/tile/entity/{ChestTileEntity,FurnaceTileEntity}.{h,cpp}` | 箱子 27 格 FillingContainer、开合计数/相邻大箱子配对、NBT；熔炉 3 格、燃料/熔炼进度、基础燃料与熔炼表 |
| 容器菜单 | `src/world/inventory/{BaseContainerMenu,ContainerMenu,InventoryMenu}.{h,cpp}` | 菜单窗口 ID/监听器/槽同步、箱子菜单、物品栏菜单（9..36 槽） |
| GUI 框架 | `src/client/gui/{GuiComponent,GuiElement,Button,Screen}.{h,cpp}` + `GuiRenderContext.h` | 控件基类/坐标/点击、按钮、屏幕尺寸/初始化/事件/背景，渲染通过 `GuiRenderContext` 抽象发出 draw 命令 |
| 九宫格 | `src/client/gui/NinePatch.{h,cpp}` | `NinePatchDescription` 对称切分/UV 归一化、`NinePatchLayer` 9 格缓存与排除位、`NinePatchFactory` 按图片尺寸创建；`Button` 支持普通/按下两套九宫格背景，PlayScreen 使用 `spritesheet.png` |
| 容器 GUI | `src/client/gui/{BaseContainerScreen,ChestScreen,FurnaceScreen,SurvivalInventoryScreen}.{h,cpp}` | 箱子 27 槽布局、熔炉 3 槽+燃烧/熔炼进度、生存物品栏 3x9+热键栏+护甲+2x2 合成台；已能用记录型 RenderContext 验证绘制命令 |
| 客户端骨架 | `src/client/{Minecraft,MinecraftClient}.{h,cpp}` | 初始化世界注册表/Level、20 TPS 后台 tick/渲染循环、start/stop、setScreen、暂停/恢复/焦点/低内存钩子 |
| Android 平台/EGL | `src/platform/AppPlatform.h`、`android/app/src/main/cpp/AppPlatform_android.{h,cpp}`（仓库根目录相对路径） | 屏幕尺寸、ANativeWindow、EGLDisplay/Context/Surface、makeCurrent/swapBuffers、`AAssetManager` 资源读取 |
| GL GUI | `src/client/gui/GLGuiRenderContext.{h,cpp}` | GLES2 颜色/纹理/天空盒三套着色器、像素正交投影、矩形/文本/物品绘制、PNG 纹理缓存、6 面 cubemap 全景与 `drawSkybox(yaw,pitch)`、内置 5×7 字模 |
| PNG 解码 | `src/client/renderer/PNG.{h,cpp}` | zlib 解压 IDAT，支持 8-bit 非交错 RGBA/RGB/灰度/灰度+Alpha/调色板 PNG；输出 RGBA |
| 主菜单和本地世界 | `src/client/gui/{StartMenuScreen,PlayScreen,CreateWorldScreen}.{h,cpp}` | 标题主菜单、本地存档列表、新建/编辑/删除，使用原版 GUI 图集 |
| Android 入口 | `android/app/src/main/cpp/AndroidEntry.cpp`、`AndroidRuntime.h`（同目录） | `ANativeActivity_onCreate`、窗口/暂停/焦点/输入队列回调、EGL Surface 接线；独立输入线程消费 `AInputQueue`，触摸转发到 Screen、Back 转发到客户端 |
| JNI 入口 | `android/app/src/main/cpp/JniEntry.cpp` | `JNI_OnLoad`、`nativeRegisterThis`/`nativeStopThis`/`nativeSuspend`/按键/文本/登录/选图、JellyBean 输入设备与 Store 回调桩；Android 构建导出全部 MainActivity native 符号 |
| 实体辅助类型 | `src/world/entity/{EntityUniqueID,EntityPos,EntityDamageSource,SynchedEntityData}.h`, `src/world/phys/Vec2.h` | 64 位实体 ID、位置包、伤害源、同步数据容器、Vec2 |
| 工具物品 | `src/world/item/{DiggerItem,HatchetItem,PickaxeItem,ShovelItem,HoeItem,WeaponItem}.{h,cpp}` | 工具/剑基类与等级耐久、材质破坏速度、耐久消耗 |
| 盔甲/打火石/钟表/指南针 | `src/world/item/{ArmorItem,FlintAndSteelItem,ClockItem,CompassItem}.{h,cpp}` | 盔甲五档材质与槽位耐久/防御、打火石 64 耐久、时钟 64 帧 8x8 贴图、指南针占位 |
| 鞍/挂画/床 | `src/world/item/{SaddleItem,HangingEntityItem,BedItem}.{h,cpp}` | 挂画按墙面可用面积随机选图，支持拆除、支撑检测和本地存档；床支持双格放置与睡眠；鞍交互待补 |
| 方块变体物品 | `src/world/item/{ClothTileItem,LeafTileItem,SaplingTileItem,AuxDataTileItem}.{h,cpp}` | 羊毛/树叶（持久位）/树苗/父方块 aux 变体的按数据堆叠与等级数据映射 |
| 放置类物品 | `src/world/item/{TilePlanterItem,StoneSlabTileItem,WaterLilyTileItem}.{h,cpp}` | 甘蔗/蛋糕放置字段、半砖合并 useOn、睡莲水面放置桩 |
| 桶/船/染料/刷怪蛋物品 | `src/world/item/{BucketItem,BoatItem,DyePowderItem,MonsterPlacerItem}.{h,cpp}` | 桶四态贴图与堆叠规则、染料与刷怪蛋按 aux 选图和堆叠；任意五块木板与木铲可合成橡木船，支持水面放置、单人驾驶和船身存档 |
| 弓/鱼竿/蛋/矿车物品 | `src/world/item/{BowItem,FishingRodItem,EggItem,MinecartItem}.{h,cpp}` | 弓箭和鱼竿可合成；弓用右键或触屏长按蓄力，松开发射。鱼竿用右键或触屏短点抛竿，浮漂下沉并响起水声时再次操作收竿。蛋/雪球可投掷；矿车放置待补 |
| 剪刀/雪球/门/告示牌物品 | `src/world/item/{ShearsItem,SnowballItem,DoorItem,SignItem}.{h,cpp}` | 剪刀对蛛网/树叶/羊毛速度与耐久、雪球投掷、门材质字段+64 耐久、告示牌地面和墙面放置 |
| 食物变种 | `src/world/item/{BowlFoodItem,FishItem,SeedFoodItem,CoalItem}.{h,cpp}` | 碗装食物返还碗、鱼随机中毒/饥饿、种子食物种植字段、煤炭物品 |
| 食物基类 | `src/world/item/FoodItem.{h,cpp}` | 营养/饱和度/可食用/药水效果字段与接口 |
| 方块物品 | `src/world/item/TileItem.{h,cpp}` | `tileId`、图标取自方块贴图；放置逻辑待 Player/TileSource |
| 种子 | `src/world/item/SeedItem.{h,cpp}` | `resultId`/`targetLand` 字节字段；种地逻辑待 Player/TileSource |
| 物品基类 | `src/world/item/Item.{h,cpp}` | 0.11.1 布局（maxStackSize@4、iconFile@8、iconFrame@12、id@18、maxDamage@20、icon@24、category@56、handEquipped@60、stackedByData@61、descriptionId@68）；`Tier` 静态常量、`items[512]`、`random`、`creativeList`、117 个物品静态指针、`initItems()` 全量物品构造、`initCreativeItems()` 创造页、贴图/名称辅助函数 |
| 物品实例 | `src/world/item/ItemInstance.{h,cpp}` | 16 字节布局（count/aux/item/tile/valid）；`_setItem` 的 tile/item 双表逻辑、堆叠/克隆/比较、`useOn` 等 Item 分派、`getMaxStackSize`、NBT `save/load/fromTag` |
| 铁轨 | `src/world/level/tile/{BaseRailTile,RailTile,PoweredRailTile}.cpp` | 按连接数据绘制轨面，支持直轨、坡轨和普通铁轨弯道；动力铁轨不生成弯道，供电位独立于方向位 |
| 红石矿 | `src/world/level/tile/RedStoneOreTile.{h,cpp}` | +140 `lit`、30 tick、红石掉落、点亮/熄灭切换 |
| 火把 | `src/world/level/tile/TorchTile.{h,cpp}` | renderShape=2、按 data 的贴墙形状、连接判定、放置朝向、失去附着移除 |
| 液体子类 | `src/world/level/tile/{LiquidTileStatic,LiquidTileDynamic}.{h,cpp}` | 水按 5 刻更新，向下流、按落差向侧面扩散，撤水源后消退；岩浆流动待补 |
| 火 | `src/world/level/tile/FireTile.{h,cpp}` | 按 0.11.1 的可燃表及计划刻蔓延、燃尽和熄灭；地狱岩上的火不会因老化熄灭。火面和动态图集参照 `tessellateFireInWorld` 与 `FireTexture::tick`；平坦世界使用干燥分支。 |
| 液体基类 | `src/world/level/tile/LiquidTile.{h,cpp}` | 按液深加权绘制水面，水无实体碰撞但可整格选取水源；玩家和掉落物会受水流推动 |
| 双格植物 | `src/world/level/tile/DoublePlantTile.{h,cpp}` | 上下半 data、四组图集、AABB/掉落/放置/存活核心；完整 TessellatedUVs 待补 |
| 可可果 | `src/world/level/tile/CocoaTile.{h,cpp}` | `cocoa` 图集、方向位 + 年龄位、按年龄的挂墙形状、需要丛林原木侧面、生长 tick、失支撑移除 |
| 床 | `src/world/level/tile/BedTile.{h,cpp}` | 六张贴图（床头/床尾 × 方向）、头/尾 data、占用位、第二段坐标、失去配对时移除；睡眠逻辑待 Player |
| 下界反应核 | `src/world/level/tile/NetherReactorTile.{h,cpp}` | EntityTile + 三张 `reactor_core` 贴图、`setPhase`；激活图案/玩家检测待 Level |
| 树叶变种 | `src/world/level/tile/{OldLeafTile,NewLeafTile}.{h,cpp}` | `leaves_opaque` / `leaves_opaque2` 图集、fancy/非 fancy 与携带纹理、aux 偏移 |
| 蘑菇 | `src/world/level/tile/Mushroom.{h,cpp}` | 0.3~0.7×0.4 形状、固体可种植、灰化土/菌丝或低光存活；巨型蘑菇生长待补 |
| 树苗 | `src/world/level/tile/Sapling.{h,cpp}` | 6 种树苗贴图、data&7 变体、0.9 高形状、`isSapling`；树木生成待 TreeFeature |
| 箱子 | `src/world/level/tile/ChestTile.{h,cpp}` | EntityTile + 三张 chest 贴图、朝向 data、部分 GUI/双箱逻辑待 ChestTileEntity |
| 熔炉 | `src/world/level/tile/FurnaceTile.{h,cpp}` | EntityTile + `lit` 标志与四张贴图、朝向 data、`setLit` 切换普通/燃烧熔炉 |
| 动力铁轨 | `src/world/level/tile/PoweredRailTile.{h,cpp}` | 继承 BaseRailTile（usesDataBit），金轨/充能金轨贴图，供电状态更新 |
| 作物茎 | `src/world/level/tile/StemTile.{h,cpp}` | 西瓜/南瓜茎、连接纹理、7 阶段生长、耕地放置、面连接方向 |
| 栅栏门 | `src/world/level/tile/FenceGateTile.{h,cpp}` | `planks` 变体贴图、方向/开启位、开关模型和碰撞；可手动或用红石开关 |
| 工作台 / 切石机 | `src/world/level/tile/{WorkbenchTile,StonecutterTile}.{h,cpp}` | 四张贴图与面选择；短点打开各自的 3×3 配方页 |
| 作物变种 | `src/world/level/tile/{CarrotTile,PotatoTile,BeetrootTile}.{h,cpp}` | 继承 CropTile，各自图集（carrots/potatoes/beetroot）与 4 阶段贴图、种子/果实 ID 虚函数 |
| 刷怪笼 | `src/world/level/tile/MobSpawnerTile.cpp`、`src/world/level/tile/entity/MobSpawnerTileEntity.cpp` | 支持猪、牛、羊、村民、鸡、哞菇、僵尸、鱿鱼，有笼内预览，按玩家距离、生成延迟与同类数量上限运作；本地保存配置，也可读取原版 `MobSpawner` 的基础字段 |
| 银鱼蛋 | `src/world/level/tile/MonsterEggTile.{h,cpp}` | 伪装石/石砖/石砖变种贴图、宿主方块映射、银鱼生成待 Entity |
| 末地传送门框架 | `src/world/level/tile/EndPortalFrameTile.{h,cpp}` | 四张贴图、眼睛 `addAABBs` 第二盒、无掉落 |
| 圆石墙 | `src/world/level/tile/WallTile.{h,cpp}` | 继承基础方块材质/硬度，renderShape=32、tileType=9，四邻连接形状与 1.0/1.5 高选择盒，苔石/石砖贴图 |
| 雪层 | `src/world/level/tile/TopSnowTile.{h,cpp}` | 1/8 形状、`unknown96=0.375`、雪球掉落、光照 >11 融化、失支撑移除 |
| 巨型蘑菇 | `src/world/level/tile/HugeMushroomTile.{h,cpp}` | 四张贴图、`mushroomType`、按面/data 选纹理、红/棕蘑菇掉落 |
| 西瓜 | `src/world/level/tile/MelonTile.{h,cpp}` | 侧面/顶底贴图、3~7 个西瓜片掉落 |
| 南瓜 | `src/world/level/tile/PumpkinTile.{h,cpp}` | 顶/侧/雕刻面贴图、朝向 data、点亮南瓜构造参数 |
| 羊毛地毯 | `src/world/level/tile/WoolCarpetTile.{h,cpp}` | 1/16 薄片、tileType=10、透明度 0.89、贴图委托 `Tile::cloth`、失支撑掉落 |
| 梯子 | `src/world/level/tile/LadderTile.{h,cpp}` | 按方向绘制贴墙单面，保留贴墙碰撞盒；从梯子正面朝支撑面移动或原地跳跃可攀爬，背对梯子后退也有效 |
| 告示牌 | `src/world/level/tile/EntityTile.{h,cpp}` + `SignTile.{h,cpp}` | 实体方块基类；告示牌墙面/地面贴图、AABB、掉落、路径可通行、失去支撑移除 |
| TNT | `src/world/level/tile/TntTile.{h,cpp}` | 三张贴图（侧/顶/底）、资源数量；点火/爆炸生成 PrimedTnt 留 TODO |
| 耕地 | `src/world/level/tile/FarmTile.{h,cpp}` | 干/湿顶面与泥土侧面、近水保持湿润、远离水变干、上方固体回泥土、掉落泥土 |
| 作物基类 | `src/world/level/tile/CropTile.{h,cpp}` | `wheat` 图集、8 个生长阶段、生长速度与随机刻、 farmland 放置、AABB 随阶段增高 |
| 蛋糕 | `src/world/level/tile/CakeTile.{h,cpp}` | 四张贴图（顶/底/内部/侧）、按 data 缩进的 0.5 高形状、仅顶面放置、下方固体存活、无掉落；吃蛋糕逻辑待 Player 食物 API |
| 活板门 | `src/world/level/tile/TrapDoorTile.{h,cpp}` | 3/16 格厚；木门可手动开关并播放音效；扩展放置允许点击任意面或向空处点按悬空放置，拆除支撑不会掉落 |
| 栅栏 | `src/world/level/tile/FenceTile.{h,cpp}` | `planks` 图集、`connectsTo` 连接规则、按四邻生成 0.375/0.625 碰撞盒与 1.0/1.5 高选择盒 |
| 高草 | `src/world/level/tile/TallGrass.{h,cpp}` | 三种草（+140/+204/+268 与携带贴图 +172/+236/+300）、种子掉落、图形模式切换、草颜色委托 |
| 甘蔗 | `src/world/level/tile/ReedTile.{h,cpp}` | 水边沙/土/草可种、三格生长、掉落甘蔗、透明度渲染层切换 |
| 藤蔓 | `src/world/level/tile/VineTile.{h,cpp}` | 方向位 SOUTH/WEST/NORTH/EAST、分面渲染；侧面失去支撑时可由上方藤蔓维持悬挂 |
| 树叶基类 | `src/world/level/tile/LeafTile.{h,cpp}` | +140 fancy、+144 衰减计数、+148 fancy2、12 组纹理；掉落树苗/aux、图形模式、`isDeepLeafTile` 基础版，完整衰减扫描待补 |
| 植物基类 | `src/world/level/tile/BushTile.{h,cpp}` | 0.11.1 花/枯木等基类：十字形状、0.3..0.7 碰撞盒、`mayPlaceOn`、光照/天空存活检查、`checkAlive` 自动移除 |
| 睡莲 | `src/world/level/tile/WaterlilyTile.{h,cpp}` | 仅水面可放置、`renderShape=23`、扁平方块、船（Entity id 90）进入时减速并破坏睡莲 |
| 仙人掌 | `src/world/level/tile/CactusTile.{h,cpp}` | 三张贴图、侧面需空、下方沙/仙人掌、`getAABB` 缩进 1/16、生长 tick、不可存活时自动移除 |
| 花 / 枯木 | `src/world/level/tile/{FlowerTile,DeadBush}.{h,cpp}` | 花两种 `flower1/flower2` 图集与 aux 数据；枯木沙/硬化黏土/染色黏土存活，只有剪刀采集才掉落自身 |
| 门 | `src/world/level/tile/DoorTile.{h,cpp}` | 木/铁上下半贴图及朝向、开启、铰链和供电数据；木门可手动开关，两种材料均可由红石控制 |
| 台阶 | `src/world/level/tile/{SlabTile,StoneSlabTile,WoodSlabTile}.{h,cpp}` | 0.11.1 新增 `SlabTile` 基类（+140 `isDoubleSlab`、放置半砖 data bit3、形状 0.5 盒）；石台阶 10 组变体贴图、木台阶 `planks` 图集 |
| 楼梯 | `src/world/level/tile/StairTile.{h,cpp}` | +140 `baseTile`、+144 `baseData`；贴图/资源/刻/音效委托基方块；`addAABBs` 已包含基础盒、阶梯盒与内角盒（`setInnerPieceShape` 完整移植） |
| 细栅栏/玻璃板 | `src/world/level/tile/ThinFenceTile.{h,cpp}` | 玻璃板由居中 2/16 格薄柱和四向连接薄片组成，与碰撞和选取共用几何；普通方块与玻璃板相邻时保留接触面 |
| 草方块 | `src/world/level/tile/GrassTile.{h,cpp}` | 0.11.1 贴图布局：泥土底、草顶、16 个侧面变体、手持侧面；已恢复 `v85[0..63]` 的 64 个 float（16 个 `Color`，RGB+alpha=0），`getGrassSide()` 使用精确位模式匹配 |
| 方块子类（第四批） | `QuartzBlockTile`, `LogTile`, `OldLogTile`, `NewLogTile`, `PodzolTile`, `MyceliumTile`, `GrassPathTile` | 石英 7 组 UV、原木/新原木多贴图与 `log/log2` 掉落、灰化土/菌丝/草径顶底侧贴图（菌丝含雪覆盖侧面） |
| 方块子类（第三批） | `ClayTile`, `ObsidianTile`, `LightGemTile`, `SandStoneTile`, `RotatedPillarTile`, `HayBlockTile` | 黏土/黑曜石/萤石掉落、砂岩多面贴图、旋转柱（轴位 data）与干草块 |
| 方块子类（第二批） | `OreTile`, `SnowTile`, `IceTile`, `WebTile`, `BookshelfTile` | 矿石掉落表、雪/冰融化 tick、蛛网 AABB/掉落、书架贴图与书本掉落 |
| 方块子类（第一批） | `src/world/level/tile/{HalfTransparent,Transparent,Glass,Dirt,Metal,Invisible,Stone,Cloth,Wood,MultiTexture,Colored}Tile.{h,cpp}` | 0.11.1 的简单方块类：透明/半透明判定、玻璃无掉落、石头变种贴图、羊毛/木板多贴图、金属/隐形方块；构造函数签名按 `initTiles()` 内联调用点还原 |
| 方块基类 | `src/world/level/tile/Tile.{h,cpp}` | 0.11.1 布局（id@68、renderLayer@76、renderShape@84、tileType@88、tileEntityType@92、gravity@104、material@108、friction@112、destroyTime@116、explosionResistance@120、category@124、fancyGraphics@128、faceRandomizeMask@132、descriptionId@136）；三种构造、`initTiles`（全部具名方块 + 方块物品）、`teardownTiles`、静态 `tiles/solid/shouldTick/lightBlock/translucency/lightEmission`、139 个方块静态指针、全部基础虚函数与 10 个 `SOUND_*` |

## 待办 / 已知缺口

- [ ] 铁匠铺（暂缓）：取得 PE 0.11.1 原版无限世界中未改动的铁匠铺箱子存档，优先用种子 281、1909、599 对照 v26。用 `--inspect-villages` 逐槽核对战利品和前置农田随机数消耗；采样方法见下文 `--find-smithies`。当前只有重建版回归样本，尚未完成原版验证。

### 生存玩法与原版 0.11.1 对照

- 铁砧（145）支持同类装备耐久合并、使用对应材料修复、附魔书应用和相同附魔等级合并，消耗经验。支持自定义名称持久化、分段模型和使用磨损；碰撞与原版细节仍需对照。原生 LAN 生存客机可提交铁砧操作（`0xd5`），主机核对距离、方块与背包，按本地预览共用的规则结算经验、材料和磨损。客机可用改名后的命名牌给生物挂牌，重连后重新接收可见名字。附魔台根据周围书架及玩家经验状态计算三档可重复验证的选项，增加耐久附魔和与原有附魔的组合；本地和原生 LAN 主机使用同一规则。
- 原生 LAN 增加附魔请求、经验和背包附魔同步，以及酿造台槽位／进度快照与主机校验的物品转移。原版 0.11.1 协议没有新增玩法的对应消息；未扩展其协议格式。新玩法仍需完整联机实机验收。
- 药水支持普通／浓稠基底、红石延长、萤石增强和喷溅；完整效果列表及部分效果渲染尚未完成。

- 本地经验在采集可掉落经验的矿石、近战击杀和附魔瓶（384）撞击时直接记入玩家，HUD 显示等级和进度。从附魔台左侧背包选择装备和青金石，在右侧消耗 1–3 级经验及对应材料；界面参照 0.15.10 `EnchantingScreen::setupPositions`。输入槽引用玩家背包而不临时移出物品。支持锋利、效率、保护 I–III 的九种附魔书（403），可在附魔台使用相容附魔书，物品名下方用紫色文字显示附魔类型；经验、附魔及书的变体随存档保存。暂未实现完整随机附魔列表。
- 本地酿造台参照 0.15.10 `BrewingStandScreen::setupPositions` 使用上方材料位和下方三个瓶位，保存槽位与酿造进度，并过滤不相容物品。玻璃瓶可从水中取水；水瓶加地狱疣得到粗制药水，再用闪烁的西瓜、恶魂之泪、糖或岩浆膏分别酿造治疗、再生、迅捷或抗火药水。饮用返还玻璃瓶，持续效果剩余时间随玩家存档保存。

世界难度可在游戏内的「设置 → 游戏」切换：和平、简单、普通、困难。和平模式阻止敌对生物生成、移除已有敌怪，并每秒恢复 1 点生命；摔落等环境伤害仍有效。敌怪攻击与爆炸伤害参考 Java 1.12.2 随难度缩放。难度随世界保存，由局域网主机同步给客机。

**创造模式背包。** 参考 0.15.10，左侧为背包、合成和盔甲，右侧为四个创造物品分类。「设置 → 控制 → 启用物品挪动」默认开启：先点已有物品，再点快捷栏或背包目标槽，可跨栏交换或移入空槽；从目录选取的物品按自身堆叠上限取整组，替换目标槽。关闭后，点击目录物品直接写入当前快捷栏槽。远程创造客机的背包和装备同步尚未接入。

开启物品挪动时，本地背包、箱子和熔炉可点击同类堆叠合并，超出上限的数量留在来源槽；选中一组后，按住拖入目标槽即移出当前数量的一半（奇数向上取整），同一次拖拽不会对同一槽重复拆分。目标槽容量不足时只移入能放下的数量。熔炉原料、燃料和产出槽仍各自遵循原有的存取限制。在创造背包选中已有物品后点任意目录物品，会丢弃选中的整组。

- [x] **树叶枯萎与掉落**：周围区块齐全时，移除原木或树叶会标记附近树叶。玩家附近已经加载的区块每游戏刻随机抽查 20 个位置；抽中带标记的自然树叶时，检查四步内能否经树叶连到原木。手放树叶不会枯萎。自然枯萎和普通采集可掉落树苗及对应树种的苹果，剪刀掉落树叶。
- [x] **矿石与同类方块的采集掉落**：煤、青金石、钻石、绿宝石矿接回各自的掉落；金铁矿仍掉矿块。同步修复黏土块掉落黏土球。
- [x] **双格植物与剪刀**：按 PE 0.11.1 `DoublePlantTile::getResource @ 0x2fddf4`、`popGrassResources @ 0x2fe08c`，双格高草丛和大型蕨徒手无掉落，剪刀给两株对应单格植物；双格花只掉一件原变种。上下半均可采集，生成的上半只存 8，旧档兼容保留低位的上半。单格草按 `TallGrass::getResource @ 0x2b8250` 取随机数低三位，1/8 掉小麦种子；剪刀保留草或蕨变种。藤蔓仅剪刀掉一件，去除附着方向。
- [x] **作物和蘑菇掉落**：按 `CropTile @ 0x19e960`、`BeetrootTile @ 0x19eab8` 和 `StemTile @ 0x21ac08` 逐次判定并生成单件掉落物。南瓜和西瓜茎各判定三次，单次概率为（生长阶段 + 1）/ 15。`CocoaTile @ 0x1f02f8` 未成熟掉 1 颗可可豆、成熟掉 3 颗，失去支撑也会掉落。巨型蘑菇按 `0x25c0e6` 的 `max(0, random % 10 - 7)` 计算，0、1、2 个的概率约为 80%、10%、10%。
- [ ] **挖掘粒子**：已按方块命中面生成小碎屑并接入新版联机客机；粒子大小、寿命与实际画面待原版真机对照。
- [ ] **破坏粒子与着色**：已调整为从方块中心向外喷射，碎屑使用地形着色器的颜色与光照，树叶取树种颜色或来源群系色；实际画面待原版真机对照。
- [ ] **掉落物运动**：已修正落地后垂直速度并插值本地掉落物的位置、调整浮动；水流及联机客机的运动观感待原版真机对照。
- [x] **掉落物持久化**：保存未拾取且未过期的物品堆、位置、速度、存活时间和拾取延迟；回归验证拾取后不会重现。
- [ ] **摔落伤害**：共用三格阈值和向上取整，本地玩家和生物的落地截断步不计入累计高度；联机主机仍以收到的位置和地面碰撞结算。原版真机和药水效果待查验。

- `HitResult::HitResult(Entity*)` 与 `HitResult::distanceTo(Entity*)`
  需要完整 `Entity` 定义，目前只有声明。
- `ChunkPos::distanceToSqr(const Entity*)` 同上。
- `AABB::flooredCopy` / `flooredCeiledCopy`、部分 0.11.1 新增内联函数
  尚未从调用点确认签名，等使用它们的类重建时再补。
- `Tag`/`CompoundTag` 的 `std::map` / `std::vector` 内部实现细节
  （比较器、分配器）按 libstdc++ 默认推断，不与反编译字节级布局冲突。
- NBT 序列化（`Tag::writeNamedTag` / `readNamedTag` / `ListTag` 等）尚未
  接入真实 `IDataInput/IDataOutput`，当前为行为等价的简化实现。
- `Material::blocksLight()` 在 0.11.1 中被删除（`Material` 没有对应字段，
  光照阻挡改由 `Tile::lightBlock[]` 承担），因此未重建该接口。
- `Material` 的 `Type` 枚举名（`TYPE_NORMAL` / `TYPE_GAS` / `TYPE_LIQUID` /
  `TYPE_DECORATION` / `TYPE_PORTAL`）是根据 0.6.1 的子类与构造参数推断的，
  数值 0..4 已由 `initMaterials()` 的实参确认。
- `LevelConstants.h` 的常量为编译期内联，反汇编中没有符号，数值沿用
  0.6.1；`LEVEL_HEIGHT=128` 已由 LightUpdate 的 y 上限 127 佐证。
- ~~`Tile::initTiles()` 为空~~：已回填 0.11.1 反汇编中的全部具名方块
  （id 1..255 中实际出现的构造），并按原顺序设置硬度/爆炸抗性/光照/音效/
  分类/描述 ID；函数尾部同时创建带 aux 变体的专用方块物品，并为剩余方块
  生成 `TileItem`。未出现的 id（如 23/25/28/29/...）在 0.11.1 中本就没有
  构造语句。
- ~~`Tile::spawnResources/popResource/playerDestroy/destroyEffect` 仍为 TODO~~：
  已按 0.11.1 回填。`spawnResources` 在非客户端用 `Level::random` 依次
  `getResourceCount`/`getResource`，按 `0.7f` 公式生成 `ItemEntity` 并写入
  `pickupDelay=10`（ItemEntity+344），再 `Level::addEntity`；`popResource`
  额外先检查 `LevelData::getGameType() == GameType::Creative` 直接返回；
  `playerDestroy` 以 `Player+48`（`Entity::region`）与 odds=1.0f 转调；
  `destroyEffect` 转调 `Level::destroyEffect(getLevel(), &source, pos, vec)`。
- `LevelData` 的 0.11.1 字段顺序已保留（levelName@0、storageVersion@4、
  currentTick@8、seed@16、spawn@20..28、limitedOrigin@32..40、time@44、
  lastPlayed@48、playerTag@52、dimension@84、gameType@88、spawnMobs@92、
  stopTime@96、generator@100、worldStartCount@104）；但 libc++ 的
  `std::string`/`CompoundTag` 比 0.11.1 的 4 字节 COW 串与 32 字节
  CompoundTag 大，后续绝对偏移会漂移，访问一律用命名成员。
  `v1_read(RakNet::BitStream&, StorageVersion)` 因项目无 RakNet 暂未实现。
- `Level` 嵌入 `LevelData` 并暴露 `getLevelData()`（0.11.1 为 Level+2760）；
  简化构造无 LevelSettings，默认使用 Survival + spawnMobs + spawn(128,64,128)。
- `Tile` 的 `std::string descriptionId`（+136）在 0.11.1 中是旧的 4 字节
  COW 字符串，宿主/NDK 的 libc++ 字符串更大，因此子类在 `descriptionId`
  之后的绝对偏移会变化；字段顺序已保留，比较时以 32 位 ARM 目标的
  vptr=4 布局为准。
- 0.11.1 `Tile` 的完整 vtable 顺序无法从截断的 DATA 中全部恢复；当前按
  功能可读顺序声明虚函数，子类重建时应改用命名调用而非裸 vtable 偏移。
- `Player` 的核心已重建（继承 Mob、物品栏、护甲、食物、受伤/死亡/重生、
  使用物品、床/睡眠、NBT、基础 tick）。仍缺 GUI/容器子类、网络包、
  `LocalPlayer`/`ServerPlayer`/`RemotePlayer` 与渲染层。
- 方块子类尚未全部重建。`ThinFenceTile` 依赖邻居连接逻辑；草方块/
  菌丝/灰化土等依赖 `Level`/tick；下半砖/楼梯/门等依赖各自的附加状态。
- `TileTickingQueue::load` 尚未解析 NBT tickList；`HeavyTile::animateTick`
  粒子与 `Level::addEntity` 已接入；`Level` 已具备区块源、实体表与基础 tick。
- `FallingTile` 的放置路径使用 `TileSource::setTile` 简化，原版还调用
  `TileSource::mayPlace(FullTile,...)` 与 `ItemInstance` 掉落。
- `WoodSlabTile::Item`（双层合并放置物品）尚未实现。
- `BushTile` 的 `mayPlaceOn` 已覆盖草/泥土/耕地/灰化土；`FlowerTile` 的
  `getTessellatedUVs`、`_randomWalk`、`onFertilized` 仍未实现。
- `CactusTile::entityInside` 的接触伤害仍为 TODO；`WaterlilyTile` 的船
  （Entity id 90）减速/破坏逻辑已实现。
- `CakeTile::use` 的吃蛋糕/回血、`TrapDoorTile::use/setOpen` 的开关与
  Level 事件仍待补。
- 告示牌放置时打开四行编辑器，每行最多 15 个 Unicode 码点。文字从原版 `Sign` 的 `Text1`–`Text4` 字段导入，本地修改使用重建版区块存档；朝向仍由方块附加数据保存。
- 床用三块羊毛和三块木板合成，放置需要两格有支撑的空位。夜间且附近没有敌对生物时可以睡觉；睡满 100 刻后推进到早晨，并将床记为重生点。床或安全落脚点失效时回退到世界出生点。
- `VineTile` 的 `getColor` 与 `getTessellatedUVs` 待补。
- `DoorTile::setOpen/neighborChanged/use/playerWillDestroy` 仍需
  `Level::broadcastLevelEvent`、`TileSource::updateNeighborsAt`、Player level
  字段；`getTexture(LevelSource,...)` 暂用材质基础贴图。
- `Rail::connectTo` 已加入连接坐标，但尚未像原版一样立即重算并写回轨道 data；
  `place()` 的强力连接优先/弯道择优逻辑是标准 Minecraft 规则近似，后续可
  对照 0x2a7c34 的完整布尔组合微调。
- `TileSource::setTile/setTileAndData/hasNeighborSignal` 已实现：写入
  LevelChunk、通知六邻块、按 `shouldTick` 调度 tick；`Level` 的
  `ChunkSource` 支持本地地形保存及原版地形读取；随机生成器仍待补。
- 0.11.1 反汇编中未发现活塞类（`class_Piston*` 不存在），该分支可能属于后续版本。

- `GrassTile` 的 `tick/onFertilized/_randomWalk` 尚未实现（64 个 float 的
  侧面颜色表已用精确 IEEE-754 位模式恢复；反编译中的 64 色实际是 16 个
  `Color`，每项 4 个 float）。
- `GrassTile::getColor(LevelSource,...)` 的生物群系染色和 `getTexture`
  的环境分支仍待 Level/Biome 完成后补齐。
- `GrassPathTile::neighborChanged` 的支撑检查仍为 TODO。
- ~~`Item::initItems()` / `Item::initCreativeItems()` 目前为空~~：已按
  0.11.1 反汇编顺序重建全部 116 个物品构造（工具/武器/盔甲/食物/种子/
  桶/门/告示牌/矿车/船/钟表/指南针等），包含图标、堆叠、耐久、分类与
  描述 ID；`initCreativeItems()` 填充创造模式物品页。刷怪蛋按原版的 19 个
  实体 ID 已注册，刷怪蛋按 aux 选图和堆叠。支持鸡、牛、猪、羊、村民、哞菇、鱿鱼、僵尸和骷髅的本地召唤与刷怪笼预览。村民生成时按原版随机选择五种职业外观。存活的本地生物保存至 `reconstructed-animals.dat`，读回位置、朝向、生命值和各类型已有的专用状态。完整 AI、交易及虫蚀方块的生成路径仍待接入。
- 骷髅（实体 ID 33）支持刷怪蛋与刷怪笼、持弓外观、日晒燃烧、伤害音效和箭／骨头掉落，复用本地生物存档。远程攻击参考 `ArrowAttackGoal`：10 格内有视线才开火，射击间隔 60 刻；箭矢不可拾取。接近目标目前使用直线移动和方块碰撞，尚未接入原版寻路与自然生成。
  `IceTile::playerDestroy`、`WebTile::entityInside` 仍需 Mob/Entity/Level
  的字段与虚函数，已标 TODO。方块物品已由 `Tile::initTiles()` 尾部创建，
  `Item` 的注册表按完整物品 id（`items[256 + arg]`，方块物品为
  `items[tileId]`）填充。
- 方块点击走 `TileItem::useOn` 与其子类，含石半砖合并及睡莲水源放置；染料按 aux 选图，已接入骨粉催熟作物、瓜茎和可可、草地长草开花，以及丛林原木侧面播种可可豆。狼项圈染色、树苗催熟及其他方块专用几何仍待补。
- 玻璃方块使用单面透明裁切并省略相邻玻璃的共用面。原木按轴向区分年轮与树皮，树叶为世界、手持、掉落及物品栏共用着色。
- 原版活动实体目前不导入。原版旧存档 `entities.dat` 的方块实体与原版 LevelDB 的区块方块实体仍走现有只读导入路径。后续导入活动实体时，应先按存档格式确认字段，仅迁移受支持的类型，并记录迁移结果以免每次进入重复生成或复活已死亡的实体。
- 动力铁轨无邻轨时按玩家朝向摆放，有邻轨时优先连接。红石块或相邻有电红石粉供电后，可再沿轨道传递至多八格，包括坡道单向连接；移除供电后重新计算电源可达性。矿车加速待接入。
- 红石粉可在有支撑的方块顶面放置，支持平面和实心台阶连接（包括红石灯）。游戏刻合并拓扑变化，按实际电源重算线网（首格 15，每格减 1），写回强度后刷新接收器。直线红石粉不会给侧旁的灯供电；强信号可经一格实心方块转发。区域读入时排队重算，存档前处理待更新网络。
- 动力铁轨可接收同层相邻红石粉的信号，包括转角和分支。台阶侧面的红石粉单独绘制并使用深度偏移，避免与方块侧面争用深度。
- 参考 0.15.10 的 `TransporterComponent::cacheValues`、`RedStoneWireBlock::onRedstoneUpdate`、`PoweredRailBlock::onRedstoneUpdate` 和 `RedstoneLampBlock::onRedstoneUpdate`。放置、实心台阶及装置延时对照 Java 1.12.2；按刻合并是本重建版的选择，未确认 0.15.10 的确切调用顺序。
- 拉杆、石按钮、木按钮、红石灯和红石火把可合成，也可在创造栏获取。拉杆和按钮的几何与贴图裁切参考 Java 1.12.2 模型。石按钮 20 刻后弹起，木按钮 30 刻后复查。PE 0.15.10 `ButtonBlock::entityInside @ 0xcd5c48`、`_checkPressed @ 0xcd5a3c` 检查箭实体（80）与按钮实际形状；木按钮被射中时立即通电，复查时仍有箭则继续 30 刻。红石灯断电 4 刻后熄灭；红石火把对附着方块的输入做反相，切换延迟 2 刻。拉杆状态随区块保存，重载时已按下的按钮重新计时。
- 红石火把反馈保护：参考 PE 0.15.10 `RedstoneTorchCapacitor::FindStrongestStrength @ 0xdac174`，熄灭前从附着方块沿红石粉强度递增方向回溯，检查直接供电和实体方块转接。最强信号来自火把自身才累计反馈；同强或更强的独立输入会中断计数。`cacheValues @ 0xdabfd4` 在反馈计数达到 16 后停止翻转，超过 320 时重置。这里用间隔最多 4 游戏刻的连续 8 次反馈熄灭近似，冷却 610 刻再检查输入。移除火把清除记录；未还原完整电路图和多火把依赖，冷却记录暂不跨重启保存。
- 普通活塞、黏性活塞、活塞头和投掷器使用 0.15.10 的方块 ID `33`、`29`、`34`、`125`。活塞可朝六个方向摆放，最多推 12 个可移动方块，黏性活塞缩回时可拉回一格；活塞头和移动的方块使用约 100 毫秒的视觉插值，碰撞和存档立即采用最终位置。黏液块联动待接入。投掷器有 9 格容器，每次通电后延迟 4 刻送出一件物品，前方容器满时保留原物品。库存和待执行的投掷随存档保存。投掷器与铁活板门使用 Java 1.12.2 的补充图集纹理。
- 石质压力板由生物触发，木质压力板也能由掉落物触发。参照 0.15.10 `BasePressurePlateBlock`，接触即压下，按下后每 20 游戏刻复检。木门、铁门、木／铁活板门和栅栏门支持红石控制；铁门和铁活板门只能由红石开关。
- `Entity` 的物理（`move`）、tick、光照、骑乘、网络同步与 `SynchedEntityData`
  数据项仍是 TODO；`Mob` 只实现了基础 health 层，AI/GoalSelector/
  Navigation/Sensing/MobEffect 都在 tail 中占位，待对应类重建。
- `Level`/`TileSource`/`LevelChunk`/`ChunkSource` 的核心已实现：方块
  读写、数据 nibble、天空/方块光照 nibble、高度图、区块查找、六邻块通知、
  基础实体表和 tick。`FlatLevelSource` 已能生成可用的平坦世界。仍缺
  随机地形生成器、网络同步、完整 `TileEntity` 实现与渲染监听器。
- `LightUpdate` 按单元在已加载区块内更新两层光照；更新高度图不会覆盖已经传播的天光值。天空光高度图仍按区块重算。
- 容器/菜单逻辑已实现：`Container`、`FillingContainer`、`Inventory`、
  `BaseContainerMenu`/`ContainerMenu`/`InventoryMenu`、`TileEntity` 基类、
  `ChestTileEntity`（27 格/配对/NBT）与 `FurnaceTileEntity`（燃料/熔炼）。
- 字体已接入资源图集：`font/default8.png`（ASCII/CP437）、
  `font/glyph_XX.png`（Unicode 16×16 页）与 `font/glyph_sizes.bin`；
  `Language` 读取 `lang/zh_CN-pocket.lang` + `lang/pc-base/zh_CN.lang`
  + 英文回退，中文界面文本已可用。
- 本地菜单流程见上方对照表。世界元数据通过 `LevelStorageSource`
  写入 `games/com.mojang/minecraftWorlds`。
- 按当前范围，以下部分明确保留为 TODO：世界/实体 OpenGL 渲染、
  原版 `LocalPlayer` 的完整行为、完整 Mob AI / MobEffect、网络包与
  `ServerPlayer`/`RemotePlayer`、SignTileEntity/
  NetherReactorTileEntity/MobSpawnerTileEntity。
- GUI 已加入自动缩放：按显示尺寸计算 `guiScale`，屏幕坐标按逻辑尺寸布局，
  GL 视口仍使用物理像素；按钮普通/按下使用 `spritesheet.png` 的两组九宫格。
- 主菜单/世界列表/创建世界使用 6 面 panorama cubemap 和渐变；
  标题栏使用 `touchgui.png` 中 `Touch::THeader::renderBg` 的四块区域。
- Android 渲染恢复：Java `onStop` 不再停止原生循环，生命周期由
  `ANativeActivity` 管理。暂停时停止出帧并清除触控；EGL 的释放与重建在渲染线程执行。
  恢复、窗口更换或 EGL 绑定/交换失败后，会在下一次可用帧重建 Surface/Context，
  丢弃旧的 GL 句柄并重新上传资源。需要真机验证熄屏解锁和切后台两条路径。
- `Entity` 的精确大小：最后写入字节为 +323，因 `EntityUniqueID` 8 字节
  对齐，对象大小为 328；`Mob` 的真实字段只到 +0xC69，对象大小对齐为
  `0xC70`（`Player` 的第一个字段 score 从该处开始）。旧的 0x1C70 占位
  已修正。


## 游戏内 UI TODO（对照 0.11.1）

`InGameScreen` 对照 `Gui::onConfigChanged`（`0x17ead4`）、`Gui::renderToolBar`
（`0x191ba8`）和 `TouchInputMove::onConfigChanged/rebuild`（`0x1a1164` / `0x1a176c`）：
触屏快捷栏随可用宽度使用 6–8 格，最后一格是背包入口；方向键、聊天按钮的绘制和触摸共用布局。右上角气泡打开聊天，游戏中按系统返回键打开暂停菜单。
窄屏方向键与快捷栏相交时会上移。游戏内菜单继续使用独立的绘制层。
创造和生存物品栏参照各自的 `setupPositions`，使用侧边图标、九宫格面板与底部快捷栏；
创造选物会留在物品栏，可连续更换不同快捷槽。生存物品页显示全部物品槽和当前选中槽：点按快捷栏已显示的物品可直接切换，点按其余物品则与当前快捷槽互换；护甲页支持装备、替换和卸下，已装备护甲随玩家存档保存。按 `SurvivalInventoryScreen::setupPositions`（`0x250640`）和 `renderCraftingScreen`（`0x234e9c`）实现左右分栏：左侧选配方，右侧看材料排列和产物，再点「合成」。背包手工合成用 2×2 预览，工作台短点打开 3×3 页。

- [x] `PauseScreen`：返回键打开暂停菜单，继续时保留游戏会话
- [x] `ChatScreen`、本地聊天消息：参照 `ChatScreen::drawChatMessages`（`0x1a52f0`）、`Gui::addMessage`（`0x186af8`）和 `Gui::renderChatMessages`（`0x17f6dc`），保留本次世界会话的最近 30 条消息，支持换行和滚动；关闭聊天后 HUD 最多显示 10 行近期消息，在 200 tick 内淡出。点输入区唤起键盘，回车或发送按钮发送；返回先收起键盘，再关闭聊天。当前消息仅本地显示。
- [x] 骑乘提示：按 `Gui::showTipMessage @ 0x17e40c` 和 `Gui::render @ 0x192178` 居中显示 40 刻，后 20 刻淡出。按当前操作方式显示 Shift 或触屏 X，离开载具时清除。
- [x] 创造物品栏：点击快捷栏 `…` 打开，分类滑动列表，点击物品写入当前快捷槽
- [x] 生存物品栏入口与物品/护甲显示
- [x] 生存背包与快捷栏互换、护甲操作、基础手工合成，以及箱子和熔炉入口
- [x] 工作台入口与基础配方：按 `WorkbenchTile::use`、`LocalPlayer::startCrafting` 和 `ToolRecipes` 接入五种材质的镐、锹、斧、锄、剑，以及箱子和熔炉，材料不足或产物放不下不扣材料。
- [x] 切石机：按 `StonecutterTile::use`（`0x1c19f4`）、`LocalPlayer::startStonecutting`（`0x1ee8dc`）和 `CraftingFilters::isStonecutterItem`（`0x2f7e64`）接入独立的石材配方页。手工合成用 4 块圆石制作切石机；首批配方包含圆石墙、苔石墙、圆石楼梯、石砖和石砖楼梯。
- [x] 手工合成、工作台和切石机共用 `world/inventory/CraftingRecipes`。按原版 `Recipes` 补充六种木材的楼梯、半砖、栅栏和木门配方，以及切石机的六种石质半砖。木质配方要求对应材质，六种木材的门配方产出同一种木门。木门可双格放置、点按开关，并保存朝向和开关状态。
- [ ] 完整配方表和原版护甲人物预览
- [x] 快捷栏触摸选中、滑动选格；物品栏与快捷栏使用 `terrain.meta` / `items.meta` 图标
- [x] 快捷栏数量、耐久、选中名称淡出及槽位闪光
- [x] 普通方块的立体旋转掉落物与形状感知缩略图：参照 `ItemRenderer::render`（`0x2ed804`）、`renderGuiItemNew`（`0x302a3c`）与 `TileTessellator::canRender`（`0x2227a4`）选择模型或平面图标。半砖和楼梯按各自的几何绘制；特殊模型仍待补齐。
- [x] 第一人称手持：按 `ItemInHandRenderer::render`（`0x27b8e8`）和 `tick`（`0x26c070`）接入持物位置、挥动与抬起动画。空手按 `PlayerRenderer::renderHand` 的 Steve 右臂模型和原版空手矩阵链绘制；方块复用立体几何，工具和普通物品参照 `TextureTessellator`，沿图标的不透明像素轮廓加上一像素厚的侧面。支持左手镜像、切换快捷槽、持续挖掘和成功放置的动作。
- [ ] 第一人称特殊模型与进食、拉弓等专用动作
- [x] 参照 `Gui::renderHearts/renderBubbles` 绘制护甲和氧气泡
- [x] 血量闪烁、低血量抖动、基于亮度的暗角和创造长按反馈环
- [x] 第一人称着火画面：按 `ItemInHandRenderer::renderFire @ 0x26345c` 投影两片相向倾斜的火焰，使用地形图集的动态火焰纹理。
- [ ] 核对并补齐其他 HUD、全屏受伤与水下/岩浆覆盖
- [x] 创造模式的选中描边、触点射线命中、短点放置和长按破坏；普通方块不消耗堆叠
- [ ] 完整特殊方块放置规则（生存破坏进度裂纹已接入）
- [x] 多指触控：Android 按事件批量提交触点，客户端在逻辑更新或绘制前处理；按 pointer ID 独立分配移动、视角或 GUI，视角保留亚像素精度。
- [x] 左手模式、方向键大小及分离控制：沿用 `crosshair_aim` 设置，开启后按准心选取、交互和挖掘，创造长按反馈圈也跟随准心。关闭后按触点瞄准。
- [ ] 触屏按钮透明度设置
- [x] 双击中央键切换飞行；飞行时直接按上下仍前进/后退，同一根手指按住中央键滑向上下才升降
- [x] 触屏潜行：点按方向键外侧下角切换，左手布局镜像。飞行、骑乘及取消输入时退出潜行。按 `Entity::move @ 0x2d03fc` 在地面沿 X、Z 和对角线逐次缩减 0.05 格，防止走出支撑边缘；持物潜行时优先使用物品。按钮布局为重建版设计。
- [ ] 控制器按钮提示
- [ ] 调试信息 / FPS / 版本号 HUD
- [x] 隐藏 GUI（hideGui）
- 图形设置的视角与 GUI 缩放使用三档滑块，参照 `Slider::updateStepPercentage` 在松手时应用选中的档位。F5 在第一人称、背后视角和正面视角间循环；外部镜头会避开方块，交互仍以玩家眼睛为起点。船转向时，玩家视角跟随相同的水平转角。
- 侦测器使用 0.15.10 `ObserverBlock` 的 ID 251，正面方块 ID 或附加数据变化后，延迟 2 游戏刻从背面输出 2 游戏刻的 15 级脉冲。配方与贴图参考 1.12.2；脉冲由本项目的红石与方块刻队列处理。
- [ ] 中文 HUD 文本本地化（部分文字仍为英文或硬编码）
- [x] CJK 文本阴影按 `Font::drawShadow` / `drawCached` 先偏移一像素绘制四分之一亮度，再绘制正文。

**真机验收**：在创造世界点 `…`，从左侧切换分类，在底部选槽并连续更换两样物品；
再次点 `…` 返回，试短点放置和长按破坏。双击中央键切换飞行后，分别测试直接按上键和从中央键向上滑；
在生存世界验证血量、背包切换，以及暂停后返回同一世界。

- 设置参照 `OptionsScreen::setupPositions` / `createCategoryButtons` 与 `Slider::render`：
  游戏、皮肤、控制、图形四个分页；控制页包含视角灵敏度、方向键大小和左手模式，图形页可隐藏 GUI。
  开关使用 `OptionsGroup::createToggle` 中 `touchgui.png` 的两张 38×20 图块。皮肤页的选择功能尚未接入。
  灵敏度、方向键大小、左手模式、隐藏 GUI 和语言会保存到 `options.txt`。
- 本地玩家碰撞按「静止方块裁剪移动玩家」处理。出生点与移动后的位置统一从碰撞盒底部换算，
  镜头、射线和水下 HUD 使用距盒底 1.62 格的眼部高度。地形图集加载失败时，方块面仍以纯色绘制。

### 世界几何与移动

- 步行参照 `Player::getBaseSpeed`（`0x1c1440`）、`Entity::moveRelative`（`0x2b1850`）与 `Mob::travel`（`0x2616d0`）：地面基础加速度为 0.1，按脚下方块摩擦修正，并保留移动惯性。视角灵敏度按 `Options::updateGameSensitivity`、`GameRenderer::render` 与 `Entity::turn` 的增益链，使用物理像素滑动距离。
- 双击前进疾跑是重建版新增：轻点前进，松手后 250 ms 内再次按住，地面和飞行时的水平移动均为 1.3 倍。松手或使用飞行升降手势时结束疾跑。

- `LocalPlayer` 对照 `Entity::move`（`0x2d03fc`）调用方块各自的 `addAABBs`，
  按 Y/X/Z 裁剪，并在横移受阻时尝试半格踏步。起跳首帧先移动，再按
  `Mob::travel` 的顺序施加重力与垂直阻力；两帧之间的短点也会保留起跳请求。
- `WorldRenderer` 把相机空间顶点提交给 GLES2，使用深度测试、近裁剪平面和透视正确的 UV 插值。
  火把按 `TileTessellator::tessellateTorchInWorld`（`0x222cc8`）读取朝向；半砖按上/下半形状裁切 UV，
  楼梯按 `tessellateStairsInWorld`（`0x227290`）的底座、台阶、转角分件绘制，并和碰撞、命中共用分件。
  地形按 16×16×16 分段缓存局部坐标网格；借鉴 0.6.1 的脏区块机制，并保留 0.11.1 的方块几何。
  每帧做视锥裁剪，优先构建最近的可见分段，至多构建两个；首个分段之后还受 4 ms 预算限制。
  方块 ID 或附加数据变化会使本段失效，边界两格内的修改也会刷新相关邻段的遮挡和楼梯转角。
  GLES2 复用静态 VBO，仅更新相机变换；EGL 上下文重建后从 CPU 网格重新上传。透明层目前按分段排序。
  游戏逻辑保持 20 TPS，渲染按 EGL 出帧，镜头位置在两个逻辑状态之间插值。
- **渲染验收**：原地转动视角或沿区块边界来回走；在边界两侧放置、移除方块，检查相邻面和楼梯转角是否及时刷新；
  切后台再返回，确认地形网格恢复。初次进入世界时地形会分批出现。
- **真机验收**：挖一个一格深、横向一格宽的坑，落地后边跳边向前；走上半砖和楼梯；
  在地面及朝四个方向的墙面放火把；低视角贴近草地转动，检查纹理对角线是否还会变形。

### 本地区块存档

- **原版导入**：退出原版游戏后，把完整世界目录复制到 `minecraftWorlds/`（保留 `level.dat` 和整个 `db/`，或旧式 `chunks.dat` 与 `entities.dat`）。世界列表读取小端 NBT，主文件不可读时尝试 `level.dat_old`。区块按本项目本地覆盖、原版 LevelDB、未迁移的旧区块、平坦生成的顺序读取。
- 原版读取参照 `DBChunkStorage::loadChunk`、`LevelChunk::deserializeTerrain`、`LevelChunk::deserializeTileEntities`、`LegacyChunkStorage` 和 `RegionFile::readChunk`。LevelDB 读取 128 高主世界地形键 `0x30` 及方块实体键 `0x31`，支持无压缩及 Mojang zlib 数据块；旧区块从 `entities.dat` 的 `TileEntities` 列表取容器数据。箱子和熔炉使用带 `Slot` 的 `Items` 列表。原版实体、原版玩家数据、群系与待执行刻尚未导入。
- Android 使用 `NativeActivity.externalDataPath`（应用专属外部文件目录）。默认包名的根目录为 `/sdcard/Android/data/com.mojang.minecraftpe/files/`，其中 `options.txt` 保存游戏设置，`games/com.mojang/minecraftWorlds/` 保存世界和区块。外部目录不可用时不回退到内部目录；旧存档不迁移。
- Android 4.4（API 19）及以上无需存储运行时权限。旧系统保留 `WRITE_EXTERNAL_STORAGE` 的安装时声明；登录凭据不属于此选项文件。
- 参照 `LevelChunk::deserializeTerrain`（`0x1d5964`）的连续数组顺序保存方块 ID、4 位附加数据、天光和方块光。
  本项目用独立的 `reconstructed-chunks/<x>.<z>.bin`，格式含版本标识、坐标与 CRC；不是原版 LevelDB 或 `chunks.dat`，不会修改原版区块文件。
- 先读已存地形，缺失时才生成区块。重建版世界首次生成的区块即使没有被编辑，也会在下一次保存时写入完整快照。每 400 tick、退回标题、应用挂起及停止时保存，临时文件写完后原子替换。
  读坏的区块使用只读生成地形回退，保留原文件；写入失败时退回标题会留在暂停页供重试。
- 内部支持 `0–4095` 的方块编号，附加值仍为 4 位。新增方块的物品编号从 `0x4000` 起。本地覆盖只支持 `MCR5`：16 位小端方块编号、附加值、光照与容器数据一起用 zlib 压缩，读回后校验解压长度与 CRC。只取放物品也会触发区块保存。旧 `MCR1–MCR4` 覆盖不读取、不迁移。本地方块 `126` 是激活铁轨；只读导入原版 0.11.1 地形时，原版的 `126` 按旧蛋糕读为 `92`。
- `reconstructed-inventory.dat` 保存本地玩家的物品栏、选中槽、位置、视角和飞行状态。旧文件没有位置时从出生点进入；存档位置无效、所在区块无法读取或玩家在死亡状态退出时，也从出生点进入。熔炉保存原料、燃料、产物、剩余燃烧时间和熔炼进度。
- 世界列表显示存档目录内普通文件的总字节数，包含原版地形、重建版区块和玩家数据；不跟随符号链接。
- **验收**：跨越一个区块边界放置楼梯、上半砖和墙上火把，再挖一格坑；分别用「退回标题」和切后台触发保存，重进检查方块与附加数据。

### 生成器版本选择

- 新建世界的「高级」和已有世界的编辑页中，「下界生成器」位于「地形生成器」下方。两项分别打开可滚动的版本列表，支持触摸拖动和鼠标滚轮，打开时定位到当前版本。点选后返回，直接返回不更改版本。新建时保留名称、种子、模式和两项选择；编辑只影响对应维度的新区块，已有区块不重建。无限世界出生点按地形版本计算，平坦世界沿用 `flat-v1`，下界版本可单独选择。已有旧型世界仍可打开。
- 「Re: MCPE」分组包含 `flat-v1` 和 `terrain-v2` 至 `terrain-v7`。新建无限世界默认使用 `MCPE 0.11.1 (experimental)`（版本 10），仍可选择 `MCPE 0.11.1 (v9)` 或 `Java 1.12.2 like`（版本 8）。也可从世界列表进入编辑页，为未导入原版地形的无限世界切换版本；只影响之后新生成的区块，新旧地形之间可能出现接缝。
- 版本 9 恢复了原版单精度密度采样、深度噪声、三维地表 Simplex 和洞穴。版本 10 修正 `ZoomLayer::zoom` 批量缩放的盐值，并恢复沿正 X 方向寻找合适出生群系的流程。平原双层草和森林花丛在矿脉前生成，避免跳过这些步骤导致后续随机序列错位。原版完整后处理顺序、结构及特殊植被尚未复现。
- `linux/build/test_lan_survival --compare-terrain '/path/to/world'` 可只读比较出生点周围的原版区块。在 `mimi`（3351608）和 `666` 各 80 个样本区块中，群系 ID 均完全匹配，方块 ID 分别匹配 95.09% 和 96.47%；两份存档的出生点 X/Z 坐标也都匹配。
- 可选生成器 `MCPE 0.11.1 (mineshafts)`（版本 11）基于版本 10 增加废弃矿井。按原版随机序列构建起始房间、走廊、交叉口和楼梯，再按目标区块裁剪写入。支架、铁轨、蛛网和液体避让仍有近似，战利品和刷怪笼未接入。`linux/build/test_lan_survival --inspect-mineshafts '/path/to/world'` 可只读列出候选房间、最终高度和原档线索；`--compare-terrain` 同时输出版本 10 和 11 的方块一致率。
- 可选版本 12 `MCPE 0.11.1 (mineshafts v2)` 细化走廊支架、火把朝向、蛛网散布、铁轨承托和液体边界检查。天空光用区块内的直接光照估计代替原版传播结果，装饰仍使用按构件确定的随机序列。`--compare-terrain` 另外报告版本 11/12 在 Y<63 的栅栏、铁轨、蛛网和火把，格式为同坐标同 ID 命中数 / 原档数量 / 生成数量。
- 可选版本 13 `MCPE 0.11.1 (mineshafts v3)` 按后处理区块播种，让相交的矿井构件共享随机序列。支架、蛛网和铁轨按各自的承托或光照检查决定是否消耗随机数。天空光仍是近似；多个矿井重叠时按起点坐标依次处理，刷怪笼只回放候选随机数，暂不放置刷怪笼或战利品。`--compare-terrain` 也报告版本 13 的结果。
- 可选版本 14 `MCPE 0.11.1 (mineshafts v4)` 在蛛网走廊的合格候选位置生成洞穴蜘蛛刷怪笼，并持久化笼子的实体类型。跨区块的刷怪笼选择仍按区块回放，尚未恢复原版的整条走廊去重；洞穴蜘蛛沿用现有近战 AI。0.11.1 的走廊后处理在战利品位置只抽取两次随机数，没有生成箱子或运输矿车的调用，因此保留抽取但不添加战利品容器。
- 运输矿车（342）参照 0.15.10 的 `MinecartChest`：矿车与箱子可合成，在铁轨上放置，提供 27 格可保存的库存，支持探测铁轨的比较器读取和按装载量减速。本地可右键或轻触打开库存；联机容器交互尚未接入。
- 可选版本 15 `MCPE 0.11.1 (mineshafts v5)` 采用 0.15.10 矿井每段两次 1% 的战利品抽取和 3–6 次加权选物，在有承托和净空的位置放置铁轨及运输矿车。采用独立的战利品随机序列；物品表暂不包含命名牌和附魔书。矿车在新生成区块发布时创建，随后走普通实体存档。`--inspect-mineshafts` 输出 v15 的候选位置。
- 可选版本 16 `MCPE 0.11.1 (village core)` 在版本 15 基础上生成村庄水井与四条初始道路。`linux/build/test_lan_survival --inspect-villages '/path/to/world'` 只读对照出生点周围 ±24 区块。在 `mimi` 的 `(86,2)`，四条主路的 315 列均命中原版草径，其中 311 列高度也一致；井内 44 个静水方块全部同坐标匹配。`666` 的本次扫描范围没有命中候选村庄。支路、房屋、农田、村民和原版的完整村庄有效性判定尚未接入。
- 可选版本 17 `MCPE 0.11.1 (village layout)` 回放道路队列和建筑选址，按建筑权重、数量上限和碰撞检查推导支路。`mimi` 的三条支路共 273 列全部命中原版草径，其中 272 列高度一致。对照工具同时列出建筑与农田的候选范围，构件方块和村民尚未生成。
- 可选版本 18 `MCPE 0.11.1 (village buildings)` 接入大小农田、小屋与平顶小房。原版会缓存构件首次相交的后处理区块的地面均高；重建版固定采样构件的西北区块，以保证区块乱序生成时结果一致。`mimi` 的四处农田共 140 格，112 格同坐标命中，剩余 28 格在同一 X/Z 列但低一格。作物成熟度、部分房屋细节和地面平整仍为近似。
- 可选主世界版本 24 `MCPE 0.11.1 (village ground)`：对照 `Farmland::postProcess @ 0x173f50`、`VillagePiece::getAverageGroundHeight @ 0x1701c8` 和 `StructureFeature::postProcess`，每件只采样一个相交的 16×16 区块，列高至少 64，取整除均值。原版首次处理顺序未写入区块；本版以距水井最近的相交区块近似，独立于生成顺序。`mimi`（种子 3351608）跨 X=1376 的小田由 Y=67 修正为 68，四处农田 140/140 格同坐标匹配，井水 44/44。旧锁 v18–v23 仍采西北角；主世界默认仍是 v10。
- 可选主世界版本 25 `MCPE 0.11.1 (library and temple)`：按 `BookHouse::postProcess @ 0x171868` 还原双侧出檐、窗格、单排书架、楼梯座椅和两张地毯桌；按 `SmallTemple::postProcess @ 0x170d0c` 还原石塔、侧窗、后厅台阶、火把及穿过两层楼板的梯子。0.11.1 该构件没有酿造台。两者用覆盖面积最大的相交区块估算首次地面采样，并列时取靠井一侧。`mimi` 图书房 Y=67–75 加两排外檐 504/504，石塔 Y=68–79 540/540，包含空气格。
- 可选主世界版本 26 `MCPE 0.11.1 (smithy and foundations)`：按 `Smithy::postProcess @ 0x189508` 检查门外 (6–8,0,-1) 的空气和下方支撑，修正铁匠位置、箱子朝向、地毯和沙漠材料。按 `StructurePiece::generateAirColumnUp`、`fillColumnDown` 清理屋顶连续遮挡、向下填充空气与液体并把接触的草方块改为泥土。`test_lan_survival --inspect-villages <原版世界目录>` 用 v26 分别对照图书房、石塔和铁匠铺的主体、门前候选格和整个占地下两层的 ID 与附加值。`mimi` 前两栋主体仍分别匹配 504/504、540/540，入口 2/2，地下两层 198/198；此样本无铁匠铺。
- v26 按 `RandomLevelSource::postProcess @ 0x2510d4` 重设区块随机数，村庄先于矿井使用该序列。`Farmland`、`DoubleFarmland` 每次与区块相交分别消耗 28、56 次生长阶段抽取，之后的铁匠铺在生成箱子时依次抽取次数、物品、可变数量和槽位，发布区块时按顺序写入。`mimi` 耕地 140/140，作物生长阶段 111/140 匹配；尚未验证原版同种子箱内各格，构件顺序、其他随机消耗与存档中作物后续生长仍可能造成差异。v23–25 继续使用各自原来的坐标随机流，默认主世界仍是 v10。
- 铁匠铺逐槽对照：关闭世界后运行 `linux/build/test_lan_survival --inspect-villages <原版世界目录> [方块X 方块Z]`，默认以出生点为中心，读取半径 24 区块的原版地形及容器。根据 `Smithy::postProcess` 的局部 (5,1,5) 定位箱子，按 `WeighedTreasureItem::addChestItems` 顺序覆盖重复槽位。输出 `slot`（从 0 开始）、`generated` 和 `saved`（物品 ID:附加值*数量）。`match/union` 只统计至少一侧有物品的格子；`loot_compared` 仅计同坐标非空箱，`loot_exact` 表示其中完全匹配的箱数。缺区块、无箱和空箱分别报告，不计入对照。请使用未经玩家改动的原版样本；工具无法判断箱子是否被翻动过，退出码表示读取状态，不代表战利品匹配。
- 铁匠铺原版采样：`linux/build/test_lan_survival --find-smithies 1 4096` 从正整数种子 1 开始检查 4096 个种子（单次上限 4096），仅列出 v26 实际生成且距预计出生点 X、Z 各不超过 96 格的箱子。`farm_draws` 是同村先于箱子处理、与箱子区块相交的农田消耗次数，`writes` 按抽取顺序显示 `槽位:物品ID*数量`，同槽后写覆盖先写。这些是重建版预测，并非原版实测。建议用 PE 0.11.1 无限世界分别新建种子 281（箱 329,65,61，0 次）、1909（45,65,78，28 次，槽 24 覆盖一次）、599（958,65,75，56 次），走到村庄使其生成，不取放物品，退出后复制世界目录。再用 `--inspect-villages` 加对应箱子的 X Z 做只读核对。
- 可选版本 19 `MCPE 0.11.1 (extended villages)` 扩展余下建筑候选的基础布局，包含图书馆、教堂、铁匠铺等简化构件及路灯，并在新块发布时播种村民。v18 及更早版本不受影响。建筑细节与村民职业暂未逐项还原原版。
- 可选版本 20 `MCPE 0.11.1 (village smithies)` 根据 `Smithy::postProcess @ 0x189508` 的局部坐标还原铁匠铺主体、熔岩、熔炉、窗户及桌椅。地面入口仍待校准。
- 可选版本 23 `MCPE 0.11.1 (smithy loot)`：按 `StructurePiece::getOrientationData @ 0x2c5950` 旋转铁匠铺及图书馆楼梯、屋门下半部。铁匠铺箱子放在局部 (5,1,5)，参照 `Smithy::postProcess @ 0x189508` 的 15 项权重表抽取 3–8 次；按 `WeighedTreasureItem::addChestItems @ 0x17c2d4` 允许后抽物品覆盖同格。暂以种子和箱子坐标确定随机流，不保证物品与原存档逐格相同。仅新生成的所属区块填充，开箱取空后重载不会补货。版本 22 及更早不追加箱子，默认生成器仍为 v10。建筑高度仍按西北区块近似原版首次处理顺序。
- `level.dat` 的 `ReconstructedGeneratorVersion` 保存固定版本号；Java 1.12.2 为 `8`。已有的 `0`（原「跟随最新版」）在无限世界中继续解析为 `terrain-v7`，没有字段的旧世界仍使用 `flat-v1`。
- `terrain-v3` 把海陆、气候和地形起伏分开采样，以绝对坐标生成海洋、海岸、河流、平原、森林、沙漠、针叶林和山地，按区域铺设地表及植被。森林有橡树和白桦，冷针叶林有云杉和积雪，沙漠有砂岩、枯灌木和仙人掌。保留洞穴、矿脉和跨区块树冠，并优先选择开阔陆地出生。群系目前只用于生成，尚未接入群系着色、天气或自然刷怪；地形也不是原版同种子复刻。
- `terrain-v4` 参照 `RandomLevelSource::getHeights @ 0x21fcd0` 的邻近群系加权，以及 `prepareHeights @ 0x24e8d0` 的 `5×17×5` 密度网格和 `4×8×4` 单元插值。相邻区块共享边界采样，水填至原版的 Y=62。群系分布、噪声和地表参数仍是近似实现，不能复现原版种子。
- `terrain-v5` 参照 `ImprovedNoise::init @ 0x2f71a8` 建立种子驱动的置换表，按 `RandomLevelSource` 的构造顺序初始化噪声。密度使用两组 16 层梯度噪声、一组 8 层选择噪声和一组 16 层深度噪声，采用 `getHeights` 的采样尺度、混合与垂直衰减。群系分布仍由重建版气候规则决定，群系高度参数和噪声采样细节仍需与原版区块对照。
- `terrain-v6` 按 `Layer::getDefaultLayers` 重建无限世界的岛屿、气候、群系分配、山丘、河流、海岸及 Voronoi 层。`BiomeSource::fillRawBiomeData @ 0x2f4528` 对应的粗网格为密度混合提供原版群系 ID，`fillBiomeData @ 0x2f44ac` 对应的方块网格用于地表与植被。`RiverInit` 的随机上限、温度边界分类及部分群系高度参数仍有推定；群系专用地表、植被和洞穴也未完整移植。固定种子回归覆盖采样范围拆分、负坐标、河流与深海，尚无同种子的原版区块基准可做逐点对照。
- `terrain-v7` 参照 `RandomLevelSource::loadChunk @ 0x24eccc` 和 `Biome::buildSurfaceAtDefault @ 0x2323b8`，将密度填充与从顶部向下的地表铺设分开。按区块坐标初始化地表随机数，生成 2–5 层基岩、深水砂砾和砂下砂岩，并接入山地与大型针叶林的部分专用地表规则。地表 Simplex 内核对照 `SimplexNoise::add`，多层叠加仍为推定；恶地条带、沼泽等专用规则和同种子逐块对照仍待完成。
- Java 1.12.2 参考 `ChunkGeneratorOverworld` 与 `Biome::generateBiomeTerrain`：使用 Java 的 48 位随机数、5×5 群系权重、密度参数和地表噪声。密度列沿用 `NoiseGeneratorImproved` 的 Y 格梯度复用及八度水平坐标折返；群系层单独采用 Java 的温带分配、边缘和山丘判定。种子仍为 32 位、世界仍高 128 格，洞穴、植被、矿脉采用本项目实现；未移植 Java 结构，不保证同种子逐块一致。
- Java 档使用浮点密度插值，并参照 `BiomeSwamp::genTerrainBlocks` 生成海平面附近的沼泽浅水和睡莲。
- 分层生成器（v6、v7 和 Java 档）在新区块存档中记录每列的群系 ID。草方块、部分草本植物和树叶用群系配色，跨群系边缘按邻近 3×3 列混色。没有群系数据的旧区块仍使用默认色。Java 档另外按山地、巨型针叶林和变种热带草原的规则选用砂砾、灰化土或砂土；群系天气和刷怪规则尚未接入。
- 草方块上方有雪层或雪块时，渲染使用积雪侧面贴图；移除积雪后自动恢复，无需存档或方块附加数据。
- 原版对照线索（用户观察，尚未逐块验证）：文本种子 `mimi` 的存储数值为 `3351608`，原版出生处有村庄，周围是大陆和森林。验证时应分别比较群系、村庄布局和出生坐标。世界编辑页的禁用种子框显示存档中的数值。
- 导入世界优先读取原版区块；缺失区块暂时沿用原来的 `flat-v1` 回退，未经编辑的回退区块不会自动落盘。锁定只影响重建版生成器，不重写原版地形。
- **验收**：走过一个未修改的区块后退出，确认它已写入 `reconstructed-chunks`；在世界编辑页切换到不同的固定版本，返回列表检查标签，重新进入后确认原区块仍在，再走进未生成区域检查新区块。

### 箱子与熔炉触控

- 拆除箱子或熔炉时，按 `ChestTile::onRemove @ 0x19f2d8` 和 `FurnaceTile::onRemove @ 0x29c2f0` 在主机按槽散落整组物品，保留名称和附魔。双箱只掉落被拆的一半；熔炉点亮和熄灭保留同一容器。散落位置和速度使用世界随机源。

- 箱子参照 `ChestScreen::setupPane`（`0x2d5614`）还原全屏九宫格底板、左右标题及两个 26 单位网格。短点一格转移 1 件；长按显示批量转移进度，松手时转移当前数量，按满自动转移整组。拖动滚动不转移物品。分配物品时先合并堆叠，放不下的留在原位。
- 熔炉参照 `FurnaceScreen::setupPositions`（`0x31a0b8`）和 `render`（`0x30ef60`）还原选中框、产物预览、火焰与进度箭头。先点原料或燃料槽，左侧只显示对应物品；再点选中的炉槽取出物品。右上角或系统返回关闭界面。双箱合并尚未接通。
- 标题按 `Touch::THeader::render/renderBg`（`0x15e8ac` / `0x1914e4`）使用 26 单位高的 `touchgui.png` 标题栏、原始字号、居中灰白字及阴影。熔炉标签也用原始字号；物品数量按 `Gui::renderSlotText`（`0x17ec44`）以灰字定位到格子左上角 `(+3,+3)`。
- 关闭按钮按 `ImageButton::render`（`0x2b33d8`）用贴图的实际宽高换算 UV：`spritesheet.png` 的普通帧起点为 `(60,0)`，按下帧为 `(78,0)`，均为 18×18 像素。箱子及熔炉内的实际物品堆叠在创造、生存模式下均显示数量；单件不显示 `1`。
- **真机验收**：在原版副本中核对单箱的槽位、数量及变种，取一件、放一件，再退出重进。熔炉默认选中原料槽，从左栏加入沙子；切到燃料槽加入煤。熔炼到一半退出重进，检查火焰、箭头与熔炼进度，并选中产物槽后再点一次取出玻璃。

### 生存挖掘与拾取

- `SurvivalMode::startDestroyBlock` / `continueDestroyBlock`：触屏长按后逐 tick 累加方块破坏进度，渲染阶段裂纹。长按已开始挖掘后拖动视角，只要仍命中同一方块就保留进度；换目标、丢失目标、松手或切换工具会重置。挖掉后有 5 tick 的连挖间隔，生存模式不能破坏基岩。
- 可采集的方块生成掉落物；生存挖掉箱子或熔炉时也会掉出内容。掉落物会受重力和方块碰撞，靠近后可拾取，放不下的留在地上。未拾取的掉落物随本地实体存档保存，重进后恢复物品堆、位置、速度、存活时间和拾取延迟。
- **验收**：长按泥土看到裂纹后提前松手，再按时进度应从头开始；挖掉后走近拾取，存进箱子，退出重进核对数量。用手和木镐分别挖石头，核对只有镐能采集，且会消耗耐久。

### 基岩与世界下界

- 下界 v21：从 `NBStartPiece` 虚表确认起点继承 `NBBridgeCrossing::addChildren @ 0xd4112c`。十字桥按前、左、右扩展，后方保留开放桥面。按 `NetherBridgeStart @ 0xd3ebbc` 从已接入的构件中随机选择下一件，同一父件的出口顺序处理。直桥和大型十字桥碰撞框改为桥面下 5 格到上 4 格。旧 v1–v20 锁保留；96 件上限、部分构件碰撞框、权重和随机消耗仍待逐项校准。
- 下界 v20：`NetherBridgeStart @ 0xd3eb5a` 传入区块原点 +2 的最小角，`NBStartPiece @ 0xd41a90` 先抽取旋转，初始包围盒 19×10×19、高 64–73。布局后按 `StructureStart::moveInsideHeights @ 0xd5deac` 统一平移，参数 48、70；余量不足 2 不消耗随机数。其余构件的碰撞框和候选队列仍待校准，原有 v1–v19 锁不变。

- 下界 v19：`NetherBridgePiece::fillWeighedTreasureList` 中的金、铁、钻石马铠以 ID 418、417、419 及对应权重 8、5、3 参与抽取。三者为不能穿在玩家身上的单件物品。保留 v6–v18 原来缺少马铠的抽取池；箱子坐标种子和分槽过程仍待与 PE 对照。

- 下界 v18：按 PE 0.15.10 `NetherBridgePiece::generatePiece @ 0xd3fdb8`，深度 30 仍能抽取，只有无限构件剩余时不再延伸，工厂碰撞失败继续扫描后续候选，重复限制则重新抽取。`generateAndAddPiece @ 0xd401b2` 按起始框最小 X/Z 判断 112 格范围。仍保留本项目的 96 件上限与简化碰撞框；尚不能保证完整布局及随机流逐块一致。v1–v17 继续原有规则。

- 下界 v17 依据 PE 0.15.10 `OreFeature::place` 的 `0xd356d6`、`0xd35734` 和 `0xd35976`，将两个端点高度改为 `y + nextInt(3) - 2`，每条石英脉采 14 个半径而非 15 个；后续封闭熔岩泉也随随机流改变。v1–v16 继续旧锁。`HellSpringFeature::place @ 0xd31f12–0xd31f6a` 确认 v15 的全封闭判定；尚未对照熔岩后续更新和完整地形样本。

- 下界 v16：石英矿脉内部按 0.11.1 `OreFeature::place @ 0x19e518` 的 +8 水平偏移和 65536 项正弦索引定位，保持原有抽取次数。旧 v1–v15 不改变。此处使用同系列 PE 算法作补充，0.15.10 具体实现仍待对照。

- 下界 v15：参考 Java 1.12.2 `WorldGenHellLava`，第一轮熔岩泉允许四面及下方均为地狱岩，也允许其中一面为空气；第二轮仍仅接受封闭位置。旧锁保留原判定。PE 0.15.10 `HellSpringFeature::place` 仍待汇编核对，同刻流动和随机消耗未完全还原。

- 下界 v14 新增城堡入口、地狱疣房与双侧阳台。入口和疣房共用 13×13 外壳及十字承台；疣房独立记录上下层出口，八级楼梯只在上层子构件接通时开门。阳台按 9×9 占地检查交叉。参考 `NBCastleEntrance`、`NBCastleStalkRoom` 后处理及 Java 1.12.2 的对应布局；熔岩井放置源方块，尚未对照原版同刻流动。保留旧生成器锁。

- 下界 v13：7×7 路口使用四面砖柱和栅栏门楣，桥楼梯改为侧向高六格出口，室内梯道下降六格。断桥按 `NBBridgeEndFiller::postProcess @ 0xd43aa4` 用独立种子回放 27 次随机长度，跨区块裁剪不改变抽取次数。参考 Java 1.12.2 对应构件的局部坐标，尚未逐块确认 PE 的旋转和构件选择。生成器锁 v1–v12 保留。

- 下界 v12 增加 5×5 直走廊、十字路口和左右转角的双层地板、四格净空、顶板及支柱。依据 PE 0.15.10 `NBCastleSmallCorridor*::postProcess` 的材料与出口、Java 1.12.2 对应构件坐标。转角箱子位于转向对侧、朝向入口。只打通已连接的出口。新下界默认 v12，已锁定的 v1–v11 保留。

- 下界 v11 参考 Java 1.12.2 Throne 还原烈焰人平台的阶梯、栏杆和刷怪笼位置，并保留 v1–v10 的生成器锁。新世界默认 v11；PE 0.15.10 的 `NBMonsterThrone::postProcess @ 0xd44eb8` 尚未逐方块对照。

- 下界 v10 按 `NBBridgeCrossing::postProcess @ 0xd41184` 并参考 Java Crossing3 恢复大型十字桥的交叉桥面、四臂护墙及下延支柱，保留未连接端口的封口。小型走廊交叉仍待还原。

- 下界 v9 按 `NBBridgeStraight::postProcess @ 0xd4349c` 并参考 Java Straight 构件恢复直桥双层桥面、护墙、端部加厚、六排下延支柱及栅栏；未连接端口仍封闭。

- 下界 v8 恢复 `postProcess @ 0xd742ba–0xd742f0` 的世界种子 MT 两次抽取、右移一位、置奇数、区块坐标乘加再异或世界种子的随机入口。原版要塞后处理会先消耗该随机流，当前仍未精确接入构件随机消耗；新默认 v8。

- 下界 v7 按 `buildSurfaces @ 0xd73b50` 的原始区块步长恢复 Z 外循环、X 内循环，保留同一列内跨空气层的表层／填充材料，并区分非正厚度分支。v1–v6 已有锁不自动升级；新默认 v7，仍需逐块对照原版噪声和后处理。

- 下界 v6 增加主要／次要权重池、随机出口队列、构件数量限制及相交检查；采用 Java 1.12.2 对应权重表作为 0.15.10 未反编译工厂函数的参考。桥梁、交叉房、楼梯、走廊、转角、刷怪笼房和地狱疣房按接受的连接开口，未接受的分支保留封闭墙。v1–v5 保留原有算法；v6 新生成器尚未完成原版全部构件方块及 RNG 逐项对照。

- 下界 v5 使用私有 5×5 区块地形窗口回放相邻 3×3 来源区块的后处理，恢复 +8 装饰起点及两次蘑菇抽取，不修改已加载的邻块。默认新下界为 v5，世界编辑页面可独立选择 v1–v5。现有标记保持锁定；跨区块随机消耗仍未达到原版逐块一致。

- 下界 v3 在 v2 密度和表面基础上，按 `LargeHellCaveFeature::addFeature @ 0xd76ae8` 的三层随机入口、1/5 候选概率、全高度起点、加宽及半高隧道重建洞穴；后处理按 `HellRandomLevelSource::postProcess @ 0xd74174` 顺序接入熔岩泉、火焰、荧石、蘑菇和石英矿脉。后处理当前裁剪于本区块，完整跨区块特征与随机消耗仍待核对。`DIM-1/nether-generator` 可在退出世界后设为 1、2 或 3，仅影响新生成区块；默认新下界采用 v3，旧锁继续生效。
- 僵尸猪人（36）已加入刷怪蛋、下界自然生成和主世界传送门随机生成，使用既有原版纹理，具有中立、受攻击后群体激怒、抗火和腐肉／金粒掉落行为，激怒时间随实体保存。其专有声音、武器显示及精细 AI 仍待完善。
- 下界 v4 初步接入要塞候选（16×16 区域、1/3 概率）、桥梁、交叉点、房间、烈焰人刷怪笼、地狱疣和战利品箱；构件连接目前为固定简化布局，尚未恢复原版工厂队列。世界编辑页面可切换下界生成器 v1–v4。增加恶魂、烈焰人、岩浆怪及凋灵骷髅的基础模型、掉落和 AI，恶魂与烈焰人使用碰撞检测的火球；完整原版攻击节奏、分裂、状态效果和声音仍待实现。

- 下界生成器 v2：参照 0.15.10 `HellRandomLevelSource::getHeights @ 0xd736c0` 的 16/16/8 octave 密度、5×17×5 粗网格、4×8×4 插值、垂直余弦与边界衰减；表面依据 `buildSurfaces @ 0xd73b50` 重建顶底基岩及 60–65 高度带的砂砾和灵魂沙。`DIM-1/nether-generator` 锁定版本：已有无标记区块的下界继续使用 v1，新的使用 v2。当前表面采样与后处理仍是近似，未声称与原版逐块一致。没有客机连接的 LAN 主机允许进入下界并在切换时关闭会话；有客机时仍禁止跨维度。传送门两侧使用相反朝向的透明面，仅提交面向相机的一侧，避免两个透明面叠加。

- 本地多维度第一阶段：主世界与下界分别使用独立 `Level` 和区块／实体存档，下界位于世界目录 `DIM-1`。同一玩家及背包跨维度保留，当前维度随玩家存档保存。传送门参照 0.15.10 `PortalShape`（宽 2–21、高 3–21，角可省略）、`FireBlock::onPlace @ 0xcf356c`、`PortalBlock::getVisualShape @ 0xcff3e4`，任意火的放置可激活合法框架，方向数据为 1/2，传送门使用专用 ID 90、1/4 格厚的透明面及 APK 中 32 帧原版纹理。支持框架损坏失效、生存等待／创造即时传送、8:1 坐标缩放、附近传送门重用和安全到达区域；死亡回主世界重生。下界使用确定性三维噪声生成洞穴、基岩顶底、熔岩、下界岩、灵魂沙、石英和荧石。天空光禁用，水桶会蒸发。原版下界地形算法、下界要塞、专属生物、传送门刷僵尸猪人及跨维度 LAN 待实现；开启 LAN 时不切换维度。

- 创造模式按 `CreativeMode::startDestroyBlock`（`0x269290`）与 `GameMode::destroyBlock`（`0x265778`）移除方块，不查生存硬度；基岩的生存硬度仍为 `-1`。
- 按 `Entity::move`（`0x2d03fc`）保留碰撞解算后的 AABB，避免低层落地时用玩家 Y 重建箱体产生的浮点穿透。虚空碰撞面来自 `TileSource::getCubes`（`0x1f481c`），位于 `Y=-40`。`Entity::baseTick` 在玩家坐标 `posY < 0` 时调用 `LocalPlayer::outOfWorld`，尝试造成 4 点虚空伤害，受伤冷却与创造无敌照常生效。
- **真机验收**：分别降落并站在 `Y=2、1、0` 的方块上；创造模式拆掉最后一层后应穿过 `Y=0`、在虚空中降到 `Y=-40`，并能重新飞起。生存模式走进预先挖空的底层，确认受到虚空伤害后可从死亡界面重生。

### 音频接入准备

- 已从本地 0.11.0 提取素材选取 Ogg 音效，按 0.11.1 事件分组放入 `public_source/assets/sounds/random/` 和 `step/`。已接入菜单点击、脚步、挖掘/破坏、方块放置、拾取、物品遇熔岩、木门/箱子开关、玩家受伤、装备耐久耗尽及入水。Android 使用 `SoundPool` 预加载短音效；世界音效按玩家距离衰减并做左右声道定位。
- 新增音效优先使用 MCPE 0.11.1 的采样。流水环境音在本地 0.11.1 音频符号中未找到对应采样，使用 Java 1.12.2 的 `liquid/water.ogg`，存放于 `public_source/assets/sounds/liquid/water.ogg`。触发条件仍参考 MCPE 0.11.1，只在流水深度为 1–7 的方块上抽样播放。
- 合成列表选配方和生存背包选物品使用 `random.pop2`，世界列表点选使用 `random.click`。草方块继续用 `step.grass`，挖掘按原版的音量公式和四刻节奏播放，速度与原版 Android 后端一样使用素材原速。
- 生物受伤音效按 0.11.1 的 `getHurtSound` 和 `SoundEngine` 事件名接入。鸡、牛（包括哞菇）、猪、羊、村民、僵尸和苦力怕的素材从 0.11.1 原版库的内嵌 PCM 转为 Ogg；骷髅沿用已有素材，鱿鱼受伤无声。
- [ ] 真机复测入水溅水声、游泳声、落地声和活塞伸缩声。落地声来自 0.11.0 音效，活塞与游泳声来自 Java 1.12.2 音效。
- 水按 0.11.1 `LiquidTileDynamic::tick @ 0x262d0c`、`LiquidTileStatic::_setDynamic @ 0x1a09bc` 和 `LiquidTile::getFlow @ 0x2c2f24` 重建。实体合力参考 `Level::checkAndHandleWater @ 0x264a5c`，游泳阻力和溺水分别参考 `Mob::travel @ 0x2616d0` 和 `Mob::baseTick @ 0x265e20`。水面高度参考 `TileTessellator::getWaterHeight @ 0x222a84`；水下视角 60°、雾距 10 格，平坦世界使用默认生物群系雾色。碰水探测箱采用当前重建版的实体包围盒，渲染仍未移植原版的生物群系逐顶点颜色和光照、气泡／溅水粒子。
- 静态与流动水贴图按 `WaterTexture::tick @ 0x2f361c` 和 `WaterSideTexture::tick @ 0x254638` 更新。水面的混合采用原版 `NEAR_WATER` 的基础透明度规则；触屏前进按 `TouchInputMove::tick @ 0x1bf9a8` 在水中同时上浮。
- 落地音效参考 `Mob::causeFallDamage @ 0x262600`：落地伤害为 1–4 点时播放 `damage.fallsmall`，超过 4 点时播放 `damage.fallbig`。受伤视角采用 `GameRenderer::bobHurt @ 0x231578` 的方向和四次方振幅曲线。
- 播种和耕地湿度规则分别参考 `SeedItem::useOn @ 0x2552e8`、`SeedFoodItem::useOn @ 0x255368` 与 `FarmTile::tick @ 0x2cdb88`。重建版以周期性计划刻替代原版随机刻调度。大箱子按同朝向、横向相接规则配对，每半仍各自保存 27 格。
- 昼夜使用 `Level::getTimeOfDay @ 0x2679f4` 的 19200 刻周期及插值。天空使用原版天空扇面和雾色过渡、日出日落色、日月混合和星空；云层参考 `LevelRenderer::renderClouds @ 0x1b3cd4` 的高度和昼夜颜色。图形设置可调 2–16 区块，地形边缘采用圆形距离淡入雾色。
- 天空光与方块光分别传播，区块接壤时补算，移除光源和放置遮挡时更新受影响的网格。地形、生物和掉落物按位置采光；GLES 按 `LightTexture::refresh` 的普通维度分支近似混合天空光与暖色方块光。「平滑光照」默认开启，按 `AmbientOcclusionCalculator` 的四点采样规则分别混合光照与角落阴影，被两侧遮挡的对角不参与直采；关闭后恢复每面统一采样。
- 新增鸡、哞菇、僵尸和鱿鱼的刷怪和存档。鸡有下蛋与缓降；僵尸有基础追击、近战与日晒燃烧；哞菇用牛模型和专用皮肤，支持用碗取汤、剪下蘑菇后变牛；鱿鱼能在水里游动、受水流推动，在陆地缺氧。

- 下界生物（PE 0.15.10）：恶魂按 `Ghast::newServerAiStep @ 0xbfd158、0xbfd684` 独立选取飞行目标、沿途检查身体碰撞，蓄力计数为 10 时预警、递增到 20 时发射。烈焰人按 `Blaze::checkHurtTarget @ 0xbf8ec4` 在 2 格内且身体高度重叠时近战，30 格内蓄力 60 刻，连射三发（相隔 6 刻），结束后恢复 100 刻。小火球按 `0xbf902e` 增加水平高斯散布；`Blaze::aiStep @ 0xbf8a34` 每 100 刻更新升空阈值，下降时衰减速度。飞行阻力、寻路、眼高和共享世界随机源仍为近似；不保证随机序列与 PE 一致。

- 下界自然生成：按 PE 0.15.10 `HellBiome @ 0xcabd5c` 和 `NetherBridgeFeature @ 0xd3e7e2` 分别抽取种类与群体大小。`HellRandomLevelSource::getMobsAt @ 0xd748b0` 在构件内或要塞总包围盒内的下界砖上使用要塞表；v6 起按世界种子和已锁版本重建区块范围，不回写玩家改动。要塞骷髅逐只按 `Skeleton::finalizeMobSpawn @ 0xc0148c` 做 4/5 凋灵变体判定。普通下界的末影人权重 6/83，每组一只，按普通怪物亮度阈值检查。群体选点、亮度、密度上限及掉落仍待校准。v1–v5 缺少构件范围，使用普通下界表。
- 末影人（38）：PE 0.11.1 `EnderMan` 的生命值为 40，碰撞体为 0.6×2.9。连续凝视 5 刻、近距离闪避及远距离追踪参照 `EndermanLookForPlayerGoal`；目标按本维度在线玩家 ID 查找，不持久化临时仇恨。传送仅使用已加载地形，检查落脚、液体及碰撞。候选重试次数、仇恨时长、近战和受伤传送为近似。PE 0.11.1 `getDeathLoot @ 0x20e080` 和 0.15.10 `getDeathLoot @ 0xbfb580` 都返回 0；后者的 `dropDeathLoot @ 0xbfb500` 另处理手持方块，不默认掉末影珍珠。声音已映射 Java 1.12 事件，未打包新音频。
- 末影人粒子：参照 PE 0.11.1 `EnderMan::teleport @ 0x235f80`，成功时沿路径生成 128 个紫色粒子并在两端播放声音；平时每刻以 1/5 概率生成两个。`PortalParticle` 的贴图、40–49 刻寿命、轨迹与缩放分别参照 `init @ 0x1668d0`、`normalTick @ 0x15cc20` 和 `render @ 0x15f070`。使用独立视觉随机数和全局 2048 粒子上限。原生客机按传送事件与实体快照生成粒子；独立发光眼层仍待接入。
- 搬方块参考 PE 0.11.1 `EndermanTakeBlockGoal` 与 `EndermanLeaveBlockGoal`：空手按 1/20 抽取 4×3×4 内的目标，持有时按 1/2000 尝试在 2×2×2 内放回。服务端只修改已加载、可写的区块；额外检查方块实体、生物碰撞和放置条件。`carried`、`carriedData` 使用 Short 存档；原生联机复用类型 38 的状态位 2–7，不改变实体记录长度。手持显示近似为立方体，死亡只掉所持方块。

- 下界 v22：对照 PE 0.15.10 `NBBridgeStraight::createPiece @ 0xd3f5cc` 至 `NBCastleStalkRoom @ 0xd3fd20` 及 `NBBridgeEndFiller @ 0xd400f4`，用包围盒最低点 ≥ 11 过滤候选，按含两端的实际高度计算房间、楼梯、走廊、平台和封口的垂直碰撞范围。`NBStartPiece @ 0xd41b78–0xd426aa` 的权重和件数与现有表相符。
- 下界 v23：PE 0.15.10 `generateChildLeft/Right @ 0xd4042c/0xd40498` 按横轴的世界最小、最大侧连接。对照 `StructurePiece::getWorldX/Z @ 0xd5be00/0xd5be3c`，向 +X、−Z 的构件反转局部横轴，统一楼梯上层、转角、箱子和侧门方向。疣房先接低门再接高门；平台按 `0xd4928c` 先抽左侧构件池并生成，再抽右侧。v1–v22 保留原布局和随机顺序。仍有 96 件限制、局部碰撞范围及种子随机流差异，未逐块验证。
- 酿造配方对照 PE 0.15.10 `PotionBrewing::initPotionBrewing @ 0xc3003c`：水瓶加红石得到延长平凡药水；发酵蛛眼可把平凡、浓稠、粗制、力量药水转为虚弱，延长平凡及延长力量转为延长虚弱。强效迅捷、强效跳跃不接受腐化。0.11.1 用生鱼附加值 3 表示河豚，酿造台、背包和联机服务端均核对品种。补金胡萝卜与发酵蛛眼合成。按 `MobEffectInstance` 静态构造调用 `0x681aea`、`0x681d5a`，剧毒 II 和再生 II 均为 450 刻（22.5 秒）。
- 兔子是参考 PE 0.15.10 的扩展生物，内部类型 18。支持刷怪蛋、胡萝卜/金胡萝卜/蒲公英繁殖、存档和原生 LAN。按 `Rabbit::dropDeathLoot @ 0xbc9e3c`，成年兔子独立抽取兔皮、兔肉（着火时为熟肉）和兔子脚（414，1/10），兔子脚与粗制药水可酿造跳跃药水。跳跃采用 `mJumpInfo @ 0x67c330` 的常规和奔逃参数，寻路仍共用陆地生物逻辑。
- `Rabbit::getRandomRabbitType @ 0xbc9318`：雪地白色/白斑 80:20，沙漠金色，其余棕色/盐胡椒色/黑色 50:40:10，按本项目群系 ID 近似原版雪地判定。自然生成 1/4 为幼兔；后代按 `postProcessOffspring @ 0xbca058` 有 1/20 依当前群系重新抽色，否则继承亲本之一。六种自然毛色及 Toast 使用本地 Java 1.12.2 `textures/entity/rabbit/`、`textures/items/rabbit_*.png` 和刷怪蛋图层补图。外观和幼龄在原生 LAN 快照中分别使用第 2–4 位和第 7 位。
- `NameTagItem::interactEnemy @ 0xc9cf58`：命名牌（421）可在创造栏取得。在铁砧上为单个命名牌改名后对生物使用；生存消耗一个，创造保留。名字存入 `CustomName`，命名后不再按自然距离消失。`RabbitRenderer::render @ 0x9dfe50` 精确匹配 `Toast`，仅将兔子皮肤切到第 6 号，改名后恢复自然毛色，不改变繁殖遗传。`RaidGardenGoal::tick @ 0xbca314..0xbca3e0` 进食成功后用独立粒子随机数生成 40 个胡萝卜碎屑，位置和粒子图层为近似。
- 生物头顶名字参考 `EntityRenderer::renderText @ 0x9c5f86..0x9c5fb0` 的普通 64 格距离，使用面向镜头的白色字形和场景深度测试。隐身或隐藏界面时不绘制。重建版原生 LAN 用独立 `0xd6` 快照，按实体 ID 同步可见生物的名称和高度；空快照移除上一次的名字。保留固定长度的 `Hostiles` 包及 Toast 皮肤位，旧版 PE 不接收该扩展。名称限制为单行有效 UTF-8，至多 128 字节。
- 可选主世界版本 27 `MCPE 0.11.1 (mineshaft name tags)`：按 PE 0.15.10 `MineshaftCorridor @ 0xd3bfec` 在已支持的矿井运输矿车战利品中增加命名牌（权重 14，每次一个）。仅新生成区块抽取；v26 及更早保留原权重和抽取顺序，默认主世界仍是 v10。与 PE 0.11.1 原版的物品和怪物表并不完全一致。
- `RaidGardenGoal @ 0xbca45c/0xbca2a0`：服务端空闲兔在已加载区块内搜索附近耕地，接近后重新确认胡萝卜、马铃薯或甜菜，降低一阶且不掉物品，不动小麦和零阶段幼苗。按 `eatCarrot @ 0xbca168` 和 `newServerAiStep @ 0xbc97a2`，普通进食冷却 40，每刻随机扣 0–2。原版第六口后重复写 2000；此处仅在触发时写入一次以免永久锁定。按原名保存 `RabbitType`、`MoreCarrotTicks`、`CarrotsEaten`。搜索范围、寻路及咀嚼特效未完全对齐。
- 下界 v24（新默认）：`NetherBridgeFeature::isFeatureChunk @ 0xd3e97c` 重置随机流，成功选址后 `createStructureStart @ 0xd3eab8` 将同一随机流传给 `NBStartPiece @ 0xd41ad6` 抽取朝向。按 `NetherBridgeStart @ 0xd3ebbe–0xd3ec0a` 处理至队列为空，取消 96 件截断；保留原版入口距离、深度、最低高度与碰撞检查。v1–v23 沿用旧布局。构件内部装饰和战利品随机消耗仍有近似。
- 下界自然生成光照：PE 0.15.10 `Monster::isDarkEnoughToSpawn @ 0xbfecf8` 的原始亮度比较用于要塞普通骷髅和凋灵骷髅。下界天光为 0，使用方块光与 0–7 随机阈值比较，光照 8 以上拒绝。`Blaze @ 0xbf9448` 直接允许，僵尸猪人、恶魂、岩浆怪有独立生成判定。该规则仅用于自然生成，不限制刷怪笼和刷怪蛋；未复现原版天空光预检的随机消耗。

## 下一步（按依赖顺序）

已注册物品和方块的行为缺口见 [功能盘点](ITEM-TILE-AUDIT.md)。

- 中继器支持四档延迟（2、4、6、8 游戏刻）和侧向锁定；比较器支持比较、减法及容器满度输出。两者都可合成、在创造栏获取，并按朝向输出。比较器的输出强度从周围状态重新计算，不额外写入存档。
- 静态水和岩浆被邻居唤醒时按 `LiquidTileStatic::_setDynamic @ 0x1a09bc` 无通知切换，避免在递归通知中反复触发光照和区块读取。
- 异步区块网格默认开启，默认 2 个工作线程；上限为系统报告的逻辑 CPU 数减 1，最低 1。工作线程读取区段和两格邻域快照，渲染线程校验版本后上传网格。渲染器每帧最多主动请求一个缺失区块，读盘、生成、初始光照仍同步。已保存的异步开关优先于默认值。

1. ~~`nbt/*`~~：已完成（0.11.1 API 重写完毕，`NbtIo::read/write` 已编译验证）。
2. ~~`util/StringUtils`、`IntHashMap`~~：已完成。
3. ~~`world/level/Material`、`Brightness`、`LightLayer`、`LevelConstants`~~：
   已完成（`Tile` 的前置依赖）。
4. ~~`world/level/Tile` 基类~~：已完成（布局、静态表、构造/析构、基础虚函数、
   `SoundType`、`TextureUVCoordinateSet`、`FullTile`、`TileSource` 接口）。
   接着重建 100+ 方块子类并补 `initTiles()`，依赖 `Material`（已就绪）。
   `initTiles()` 已回填，`Tile::tiles[]` 与方块物品在启动时可完整建立。
5. ~~`world/item/Item` 基类、`ItemInstance`~~：已完成（`initItems()` 与
   `initCreativeItems()` 已回填）。
6. ~~`world/entity/Entity`、`Mob` 基础层~~：已完成布局与核心方法；
   物理/AI/效果/网络留待后续。`Player` 核心（物品栏/护甲/食物/伤害/
   重生/睡眠/NBT）已完成；GUI/网络与三个 Player 子类待补。
7. ~~`TileTickingQueue`、`Tick`、`FallingTile`、`HeavyTile`/`SandTile`/
   `GravelTile`~~：已完成（调度/下落链路打通）。
   方块子类与 `Tile::initTiles()` 已完成；`Item::initItems()` /
   `initCreativeItems()` 也已完成。
7. 渲染/GUI/网络层：GUI 框架、容器屏幕、GLES2 GUI 渲染、主菜单与
   Android/EGL 入口已完成骨架；世界/实体 Tessellator、PNG/字体解码、
   音频已接入基础短音效；音乐与网络仍待补。
8. 世界模拟（`Level`、`ChunkSource`、`TileSource`）核心已完成；
   `FlatLevelSource` 管理地形快照与生成；无限世界支持 Re: MCPE 和 Java 1.12.2 风格生成器，光照由 `LightUpdate` 处理。

## 检查方式

```bash
cd public_source/native
tools/check_reconstruction.sh
```

从仓库根目录运行宿主机 GUI 流程测试（使用临时世界和记录型渲染器）：

```bash
git ls-files -z --cached --others --exclude-standard 'public_source/native/src/*.cpp' |
  xargs -0 sh -c 'g++ -std=c++17 -Ipublic_source/native/src public_source/native/tools/test_gui_flow.cpp "$@" -pthread -lz -o /tmp/mcpe-test-gui' sh
/tmp/mcpe-test-gui
```
