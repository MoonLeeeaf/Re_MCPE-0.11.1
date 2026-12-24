#ifndef NET_MINECRAFT_WORLD_LEVEL__CHUNKSOURCE_H__
#define NET_MINECRAFT_WORLD_LEVEL__CHUNKSOURCE_H__

//package net.minecraft.world.level;
//
// Reconstructed from class_ChunkSource_part1.c (0.11.1). The original base
// class keeps a level pointer, an optional parent and the owned source
// (0x0C bytes). This reconstruction keeps the same simple shape and adds a
// concrete in-memory implementation used by the host world.

#include <map>
#include <chrono>

#include "ChunkPos.h"

class Level;
class LevelChunk;

class ChunkSource
{
public:
	enum LoadMode {
		LOAD_MODE_NONE = 0,
		LOAD_MODE_GENERATED = 1,
		LOAD_MODE_FULL = 2,
		LOAD_MODE_VIEW = 3 // Local prefetch; allow deferred lighting.
	};

	ChunkSource();
	explicit ChunkSource(Level* level);
	virtual ~ChunkSource();

	// Pure virtual storage hooks. Concrete sources implement these.
	virtual LevelChunk* getExistingChunk(const ChunkPos& pos) = 0;
	virtual LevelChunk* requestChunk(const ChunkPos& pos, LoadMode mode) = 0;
	virtual void releaseChunk(LevelChunk* chunk) { (void)chunk; }
	virtual void loadChunk(LevelChunk* chunk) { (void)chunk; }
	virtual void saveLiveChunk(LevelChunk* chunk) { (void)chunk; }
	virtual bool saveDirtyChunks() { return true; }
	virtual bool canOpenTerrain() const { return true; }
	virtual bool hasOriginalTerrain() const { return false; }
	// Conservative: a portal lookup must still inspect unloaded persisted chunks.
	virtual bool mayHaveSavedChunk(const ChunkPos&) const { return true; }
	virtual void discard(LevelChunk* chunk);
	virtual void compact() {}
	virtual void postProcessMobsAt(class TileSource* source, int x, int z,
	                               class Random& random) {
		(void)source; (void)x; (void)z; (void)random;
	}
	virtual void tickChunks(class TileSource& source) { (void)source; }
	virtual bool advanceViewLighting(std::chrono::steady_clock::time_point) { return true; }
	virtual bool canPrefetchViewChunk() const { return true; }
	virtual void prefetchViewChunk(const ChunkPos& pos) { requestChunk(pos, LOAD_MODE_VIEW); }
	virtual void publishViewChunk() {}

	// _ZN11ChunkSource17getAvailableChunkERK8ChunkPos @ 0x17bcc8
	LevelChunk* getAvailableChunk(const ChunkPos& pos);
	// _ZN11ChunkSource17getGeneratedChunkERK8ChunkPos @ 0x17bce8
	LevelChunk* getGeneratedChunk(const ChunkPos& pos);
	// _ZN11ChunkSource19getAvailableChunkAtERK7TilePos @ 0x17bd08
	LevelChunk* getAvailableChunkAt(const class TilePos& pos);
	// _ZN11ChunkSource14getOrLoadChunkERK8ChunkPosNS_8LoadModeE @ 0x18c190
	LevelChunk* getOrLoadChunk(const ChunkPos& pos, LoadMode mode);

	Level* level;
	ChunkSource* parent;
	ChunkSource* owned;
};

// A simple heap-backed source used until the generator/storage layer is
// reconstructed. Every requested chunk is created empty (all air).
class MemoryChunkSource : public ChunkSource
{
public:
	explicit MemoryChunkSource(Level* level, bool receivedOnly=false);
	virtual ~MemoryChunkSource();

	LevelChunk* getExistingChunk(const ChunkPos& pos) override;
	LevelChunk* requestChunk(const ChunkPos& pos, LoadMode mode) override;

	std::map<ChunkPos, LevelChunk*> chunks;
private:
	bool receivedOnly;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL__CHUNKSOURCE_H__*/
