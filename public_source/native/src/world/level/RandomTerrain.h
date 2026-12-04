#pragma once

#include "TilePos.h"
#include <cstdint>

class LevelChunk;

// terrain-v2. Keep this algorithm frozen once worlds use it.
class RandomTerrain {
public:
	explicit RandomTerrain(uint32_t seed) : seed(seed) {}
	void generate(LevelChunk&) const;
	TilePos findSpawn() const;
private:
	static constexpr int SeaLevel=63;
	uint32_t hash(int x,int y,int z,uint32_t salt) const;
	int noise(int x,int y,int z,int scale,uint32_t salt,bool volume=false) const;
	int height(int x,int z) const;
	int treeHeight(int x,int z) const;
	uint32_t seed;
};
