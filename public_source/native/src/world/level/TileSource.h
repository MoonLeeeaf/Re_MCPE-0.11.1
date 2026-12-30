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
#include <chrono>
#include <map>
#include <set>
#include <tuple>

#include "Brightness.h"
#include "ChunkPos.h"
#include "FullTile.h"
#include "TileID.h"
#include "TilePos.h"

class Level;
class ChunkSource;
class LevelChunk;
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

	// _ZN10TileSource8getChunkERK8ChunkPos @ 0x1e75e8
	LevelChunk* getChunk(const ChunkPos& pos);
	LevelChunk* getSavedOrLoadedChunk(const ChunkPos& pos);
	// Keeps implicit block queries (camera, picking, liquid surfaces) read-only during drawing.
	class LoadedChunksOnly {
	public:
		explicit LoadedChunksOnly(TileSource& source) : source(source),previous(source.loadedChunksOnly) { source.loadedChunksOnly=true; }
		~LoadedChunksOnly() { source.loadedChunksOnly=previous; }
		LoadedChunksOnly(const LoadedChunksOnly&)=delete;
		LoadedChunksOnly& operator=(const LoadedChunksOnly&)=delete;
	private:
		TileSource& source;
		bool previous;
	};
	LevelChunk* getChunk(int x, int z) { return getChunk(ChunkPos(x, z)); }
	// Coalesce the light work of a small, contiguous edit (e.g. a portal).
	// A nested scope merges into the outer one. Other block callbacks are immediate.
	class LightBatch {
	public:
		explicit LightBatch(TileSource& source);
		~LightBatch();
		LightBatch(const LightBatch&)=delete;
		LightBatch& operator=(const LightBatch&)=delete;
	private:
		friend class TileSource;
		void include(const TilePos& pos,bool opacityChanged);
		TileSource& source;
		LightBatch* previous;
		TilePos lo{},hi{};
		bool block=false,sky=false;
	};
	// _ZN10TileSource16getWritableChunkERK8ChunkPos @ 0x1e7658
	LevelChunk* getWritableChunk(const ChunkPos& pos);
	// _ZN10TileSource10getChunkAtERK7TilePos @ 0x1e93f4
	LevelChunk* getChunkAt(const TilePos& pos);
	LevelChunk* getChunkAt(int x, int z) { return getChunk(ChunkPos(x >> 4, z >> 4)); }

	void setTickingQueue(TileTickingQueue* queue) { tickingQueue = queue; }
	void setCachedChunk(LevelChunk* chunk) { cachedChunk = chunk; }
	LevelChunk* getCachedChunk() const { return cachedChunk; }

	virtual int getTile(const TilePos& pos) const;
	virtual int getTile(int x, int y, int z) const;
	// Returns 255 when no biome data is available; never loads a chunk.
	uint8_t getBiomeId(int x,int z) const;

	virtual Tile* getTilePtr(const TilePos& pos) const;
	virtual Tile* getTilePtr(int x, int y, int z) const;

	virtual int getData(const TilePos& pos) const;
	virtual int getData(int x, int y, int z) const;

	// _ZN10TileSource14getTileAndDataERK7TilePos @ 0x1e7d0c
	FullTile getTileAndData(const TilePos& pos) const;
	virtual FullTile getTileAndData(int x, int y, int z) const;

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

	// _ZN10TileSource13setBrightnessERK10LightLayerRK7TilePos10Brightness @ 0x1e913c
	void setBrightness(const LightLayer& layer, const TilePos& pos, Brightness value);
	void setBrightness(const LightLayer& layer, int x, int y, int z, Brightness value);
	// _ZN10TileSource22updateLightIfOtherThanERK10LightLayerRK7TilePos10Brightness
	void updateLightIfOtherThan(const LightLayer& layer, const TilePos& pos,
	                            Brightness value);
	// _ZN10TileSource15runLightUpdatesERK10LightLayerRK7TilePosS5_ @ 0x1e8b74
	void runLightUpdates(const LightLayer& layer, const TilePos& min,
	                     const TilePos& max);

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
	// _ZN10TileSource15setTileNoUpdateEiii6TileID @ 0x20441c
	virtual bool setTileNoUpdate(int x, int y, int z, TileID id);
	// _ZN10TileSource22setTileAndDataNoUpdateEiii8FullTile @ 0x204444
	virtual bool setTileAndDataNoUpdate(int x, int y, int z, TileID id, int data);
	// _ZN10TileSource10removeTileEiii @ 0x204864
	virtual bool removeTile(int x, int y, int z);

	// _ZN10TileSource17hasNeighborSignalEiii @ 0x1e8ae0
	virtual bool hasNeighborSignal(int x, int y, int z) const;
	bool hasNeighborSignal(const TilePos& pos, bool includeWire, int ignoreFace = -1) const;
	int getRedstoneInput(const TilePos&,int face,bool includeWire,bool readDust = false,bool relay = true,
	                     const TilePos* excludedSource = nullptr) const;
	virtual int getComparatorOutput(const TilePos&) const;
	void setComparatorOutput(const TilePos&,int);
	bool canWritePistonCell(const TilePos& pos);
	void notifyPistonChange(const TilePos& pos);
	struct PistonMotion {
		TilePos to, from;
		TileID tile;
		int data;
		bool replacesCell;
		std::chrono::steady_clock::time_point start;
	};
	void addPistonMotion(const TilePos& to, const TilePos& from, TileID tile, int data, bool replacesCell);
	const std::vector<PistonMotion>& getPistonMotions() const { return pistonMotions; }
	static constexpr auto pistonMotionDuration = std::chrono::milliseconds(100);
	bool hasStrongNeighborSignal(const TilePos& pos, bool includeWire = true) const;
	void queueRedstoneUpdate(const TilePos& pos);
	void tickRedstone();
	bool trackRedstoneOpen(const TilePos& pos, bool power);
	void recordTorchFeedback(const TilePos& pos, bool feedback);
	bool torchCoolingDown(const TilePos& pos) const;

protected:
	TileSource(); // Read-only render snapshots supply their own cell accessors.
	unsigned int threadId;          // 4
	bool flag8;                     // 8
	bool flag9;                     // 9
	Level* level;                   // 12
	ChunkSource* chunkSource;       // 16
	std::vector<void*> listeners;   // 20
	LevelChunk* cachedChunk;        // 32
	TileTickingQueue* tickingQueue; // 36
	std::vector<Entity*> entities;  // 40
	std::vector<AABB*> cubes;       // 52
	std::vector<TilePos> redstoneChanges;
	std::vector<PistonMotion> pistonMotions;
	std::set<std::tuple<int,int,int>> poweredOpenables;
	std::map<std::tuple<int,int,int>,int> comparatorOutputs;
	struct TorchFeedback { int64_t last=0; unsigned offEdges=0; };
	std::map<std::tuple<int,int,int>,TorchFeedback> torchFeedback;
	bool loadedChunksOnly=false;
	LightBatch* lightBatch=nullptr;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL__TILESOURCE_H__*/
