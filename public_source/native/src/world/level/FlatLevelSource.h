#ifndef NET_MINECRAFT_WORLD_LEVEL__FLATLEVELSOURCE_H__
#define NET_MINECRAFT_WORLD_LEVEL__FLATLEVELSOURCE_H__

//package net.minecraft.world.level;
//
// Reconstructed from class_FlatLevelSource_part1.c (0.11.1). The original
// parses the layer list from level storage/JSON; this reconstruction exposes
// the same layer array and uses the standard flat-world defaults.

#include <map>
#include <cstdint>
#include <future>
#include <memory>
#include <optional>
#include <string>

#include "ChunkSource.h"
#include "NetherGenerator.h"
#include "NetherDecoration.h"
#include "LightUpdate.h"
#include "storage/LocalChunkStorage.h"
#include "storage/OriginalChunkStorage.h"

class Level;
class LevelChunk;
class RandomTerrain;

class FlatLevelSource : public ChunkSource
{
public:
	static const int LEVEL_HEIGHT = 128;

	explicit FlatLevelSource(Level* level, const std::string& worldPath = "");
	virtual ~FlatLevelSource();

	LevelChunk* getExistingChunk(const ChunkPos& pos) override;
	LevelChunk* requestChunk(const ChunkPos& pos, LoadMode mode) override;
	bool advanceViewLighting(std::chrono::steady_clock::time_point deadline) override;
	bool canPrefetchViewChunk() const override { return pendingViewChunks<2 && !viewJob.valid(); }
	void prefetchViewChunk(const ChunkPos& pos) override;
	void publishViewChunk() override;
	void loadChunk(LevelChunk* chunk) override;
	void tickChunks(TileSource& source) override;
	bool saveDirtyChunks() override;
	bool canOpenTerrain() const override { return generatorSupported && original.usable(); }
	bool hasOriginalTerrain() const override { return original.hasOriginalTerrain(); }
	bool mayHaveSavedChunk(const ChunkPos& pos) const override {
		return original.hasOriginalTerrain() || storage.mayExist(pos.x,pos.z);
	}

	void setLayers(const unsigned char* layers, int count);
	const unsigned char* getLayers() const { return layers; }

	std::map<ChunkPos, LevelChunk*> chunks;
	unsigned char layers[LEVEL_HEIGHT];

private:
	enum class TerrainResult { Loaded, Generated, Fallback };
	TerrainResult prepareTerrain(LevelChunk& chunk, RandomTerrain* generator);
	void scheduleRestoredTiles(LevelChunk& chunk);
	LevelChunk* publishChunk(std::unique_ptr<LevelChunk>, TerrainResult, LoadMode);
	struct PreparedChunk {
		std::unique_ptr<LevelChunk> chunk;
		TerrainResult result;
	};
	std::future<PreparedChunk> viewJob;
	std::optional<ChunkPos> viewJobPos;
	std::unique_ptr<RandomTerrain> viewTerrain;
	void populateAnimals(LevelChunk& chunk);
	void tickRandomSamples(TileSource& source);
	// Empty entries delimit the lighting for a prefetched chunk.
	std::deque<std::optional<LightUpdate>> viewLighting;
	unsigned pendingViewChunks=0;
	// First terrain snapshots are normally drained during play. Explicit
	// saves still flush all dirty chunks, including failed writes and edits.
	struct InitialSave { ChunkPos pos; uint64_t afterLighting; };
	uint64_t completedViewChunks=0;
	std::deque<InitialSave> initialSaves;
	uint32_t randomTickState=0;
	LocalChunkStorage storage;
	OriginalChunkStorage original;
	bool generatorSupported = false;
	int netherVersion=NetherGenerator::Latest;
	std::unique_ptr<NetherTerrainCache> netherCache;
	std::unique_ptr<RandomTerrain> terrain;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL__FLATLEVELSOURCE_H__*/
