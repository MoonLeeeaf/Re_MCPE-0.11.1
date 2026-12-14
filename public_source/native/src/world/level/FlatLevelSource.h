#ifndef NET_MINECRAFT_WORLD_LEVEL__FLATLEVELSOURCE_H__
#define NET_MINECRAFT_WORLD_LEVEL__FLATLEVELSOURCE_H__

//package net.minecraft.world.level;
//
// Reconstructed from class_FlatLevelSource_part1.c (0.11.1). The original
// parses the layer list from level storage/JSON; this reconstruction exposes
// the same layer array and uses the standard flat-world defaults.

#include <map>
#include <cstdint>
#include <memory>
#include <string>

#include "ChunkSource.h"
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
	void loadChunk(LevelChunk* chunk) override;
	void tickChunks(TileSource& source) override;
	bool saveDirtyChunks() override;
	bool canOpenTerrain() const override { return generatorSupported && original.usable(); }
	bool hasOriginalTerrain() const override { return original.hasOriginalTerrain(); }

	void setLayers(const unsigned char* layers, int count);
	const unsigned char* getLayers() const { return layers; }

	std::map<ChunkPos, LevelChunk*> chunks;
	unsigned char layers[LEVEL_HEIGHT];

private:
	bool loadOrGenerateChunk(LevelChunk& chunk);
	void populateAnimals(LevelChunk& chunk);
	void tickLeafSamples(TileSource& source);
	std::deque<LightUpdate> viewLighting;
	uint32_t randomTickState=0;
	LocalChunkStorage storage;
	OriginalChunkStorage original;
	bool generatorSupported = false;
	std::unique_ptr<RandomTerrain> terrain;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL__FLATLEVELSOURCE_H__*/
