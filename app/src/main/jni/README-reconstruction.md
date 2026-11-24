# 0.11.1 伪代码修复工程

本目录 (`app/src/main/jni`) 包含从 MCPE 0.11.1 反汇编得到的伪代码
(`classes/*.c`)，以及正在重建的可编译 C++ 源码 (`src/`)。

参考源码位于 `/home/leaf/桌面/MCPE-0.6.1-leaked/handheld/src`。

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

## 待办 / 已知缺口

- `HitResult::HitResult(Entity*)` 与 `HitResult::distanceTo(Entity*)`
  需要完整 `Entity` 定义，目前只有声明。
- `ChunkPos::distanceToSqr(const Entity*)` 同上。
- `AABB::flooredCopy` / `flooredCeiledCopy`、部分 0.11.1 新增内联函数
  尚未从调用点确认签名，等使用它们的类重建时再补。
- `Tag`/`CompoundTag` 的 `std::map` / `std::vector` 内部实现细节
  （比较器、分配器）按 libstdc++ 默认推断，不与反编译字节级布局冲突。
- NBT 序列化（`Tag::writeNamedTag` / `readNamedTag` / `ListTag` 等）尚未
  接入真实 `IDataInput/IDataOutput`，当前为行为等价的简化实现。

## 下一步（按依赖顺序）

1. ~~`nbt/*`~~：已完成（0.11.1 API 重写完毕，`NbtIo::read/write` 已编译验证）。
2. ~~`util/StringUtils`、`IntHashMap`~~：已完成。
3. ~~`world/level/Tile`、`world/item/Item`、`world/entity/Entity` 等大类~~：
   尚未开始，依赖面：Entity → AABB/HitResult/Vec3/Random/Mth/TilePos/ChunkPos/
   Item/ItemInstance/MobEffect/Mth/Random/Tile/TilePos/Vec3。
4. 渲染/GUI/网络层（`Packet`、`RakNet::BitStream`、`Tessellator`...）。
5. 服务端世界模拟（`Level`、`ChunkSource`、`TileSource`...）。

## 检查方式

```bash
cd app/src/main/jni
tools/check_reconstruction.sh
```
