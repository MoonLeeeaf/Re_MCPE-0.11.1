#pragma once

#include "TilePos.h"
#include "TerrainNoise.h"
#include <cstdint>
#include <optional>

class LevelChunk;

class RandomTerrain {
public:
	enum class Version { Legacy, Biomes, Density, Perlin };
	explicit RandomTerrain(uint32_t seed, Version version=Version::Legacy);
	void generate(LevelChunk&) const;
	TilePos findSpawn() const;
private:
	enum class Biome { Ocean, Beach, River, Plains, Forest, Desert, Taiga, Hills };
	struct Column { int height; Biome biome; bool cold; };
	struct DensityColumn { int samples[17]; };
	static constexpr int SeaLevel=63;
	uint32_t hash(int x,int y,int z,uint32_t salt) const;
	int noise(int x,int y,int z,int scale,uint32_t salt,bool volume=false) const;
	int height(int x,int z) const;
	Column region(int x,int z) const;
	Column column(int x,int z) const;
	DensityColumn densityNode(int x,int z) const;
	DensityColumn perlinNode(int x,int z) const;
	bool usesDensity() const { return version==Version::Density || version==Version::Perlin; }
	static DensityColumn interpolate(const DensityColumn&,const DensityColumn&,const DensityColumn&,const DensityColumn&,int x,int z);
	static int densityAt(const DensityColumn&,int y);
	static int surfaceHeight(const DensityColumn&);
	int treeHeight(int x,int z) const;
	uint32_t seed;
	Version version;
	std::optional<TerrainNoise> perlin;
};
