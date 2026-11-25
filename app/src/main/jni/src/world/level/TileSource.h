#ifndef NET_MINECRAFT_WORLD_LEVEL__TILESOURCE_H__
#define NET_MINECRAFT_WORLD_LEVEL__TILESOURCE_H__

//package net.minecraft.world.level;
//
// 0.11.1 renamed/reshaped 0.6.1's LevelSource into TileSource. Reconstructed
// from class_TileSource_part1.c. Layout from
// _ZN10TileSourceC1ER5LevelR11ChunkSourcebb @ 0x1f3bb4:
//      0   vptr
//      4   unsigned int threadId (pthread_t on 32-bit Android)
//      8   bool flag8
//      9   bool flag9
//      12  Level* level
//      16  ChunkSource* chunkSource
//      20  std::vector<TileSourceListener*> listeners
//
// Only the operations needed by the already-reconstructed classes are
// declared here. The implementations will be added together with Level,
// ChunkSource and TileEntity.

#include <vector>

#include "Brightness.h"
#include "TileID.h"

class Level;
class ChunkSource;
class Material;
class Tile;
class TileEntity;
class TilePos;
class TileTickingQueue;
class AABB;
class Vec3;
class HitResult;
class Entity;
class Mob;
class Biome;
class FullTile;
class LightLayer;
class Brightness;

class TileSource
{
public:
	TileSource(Level& level, ChunkSource& chunkSource, bool flag8, bool flag9);
	virtual ~TileSource();

	Level* getLevel() const { return level; }
	const Level* getLevelConst() const { return level; }

	virtual int getTile(const TilePos& pos) const;
	virtual int getTile(int x, int y, int z) const;

	virtual Tile* getTilePtr(const TilePos& pos) const;
	virtual Tile* getTilePtr(int x, int y, int z) const;

	virtual int getData(const TilePos& pos) const;
	virtual int getData(int x, int y, int z) const;

	virtual const Material* getMaterial(const TilePos& pos) const;
	virtual const Material* getMaterial(int x, int y, int z) const;

	virtual bool isSolidRenderTile(int x, int y, int z) const;
	virtual bool isSolidRenderTile(const TilePos& pos) const;

	virtual bool isSolidBlockingTile(int x, int y, int z) const;
	virtual bool isSolidBlockingTile(const TilePos& pos) const;

	// _ZN10TileSource18isTopSolidBlockingEiii
	virtual bool isTopSolidBlocking(int x, int y, int z) const;

	virtual bool isEmptyTile(int x, int y, int z) const;
	virtual bool isEmptyTile(const TilePos& pos) const;

	virtual float getBrightness(int x, int y, int z) const;
	virtual float getBrightness(const TilePos& pos) const;

	// _ZN10TileSource13getBrightnessERK10LightLayeriii
	virtual Brightness getBrightness(const LightLayer& layer, int x, int y, int z) const;

	virtual int getRawBrightness(const TilePos& pos, bool unknown) const;
	virtual int getRawBrightness(int x, int y, int z, bool unknown) const;

	virtual bool canSeeSky(int x, int y, int z) const;
	virtual bool canSeeSky(const TilePos& pos) const;

	virtual TileEntity* getTileEntity(int x, int y, int z) const;
	virtual TileEntity* getTileEntity(const TilePos& pos) const;

	virtual int getHeightmap(int x, int z) const;
	virtual int getHeightmap(const TilePos& pos) const;

	virtual bool hasTile(int x, int y, int z) const;
	virtual bool hasTile(const TilePos& pos) const;

	virtual bool tileEvent(int x, int y, int z, int a, int b);
	virtual bool tileEvent(const TilePos& pos, int a, int b);

	virtual TileTickingQueue* getTickQueue(const TilePos& pos);

	// _ZN10TileSource7setTileEiii6TileIDi @ 0x203d48
	virtual bool setTile(int x, int y, int z, TileID id, int update);

	// _ZN10TileSource14setTileAndDataEiii8FullTilei @ 0x2048dc
	virtual bool setTileAndData(int x, int y, int z, TileID id, int data, int update);

	// _ZN10TileSource17hasNeighborSignalEiii @ 0x1e8ae0
	virtual bool hasNeighborSignal(int x, int y, int z) const;

protected:
	unsigned int threadId;          // 4
	bool flag8;                     // 8
	bool flag9;                     // 9
	Level* level;                   // 12
	ChunkSource* chunkSource;       // 16
	std::vector<void*> listeners;   // 20
};

#endif /*NET_MINECRAFT_WORLD_LEVEL__TILESOURCE_H__*/
