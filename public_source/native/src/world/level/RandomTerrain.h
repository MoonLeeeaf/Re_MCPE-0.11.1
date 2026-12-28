#pragma once

#include "TilePos.h"
#include "TerrainNoise.h"
#include "BiomeLayers.h"
#include "Original011Mineshaft.h"
#include "Original011Village.h"
#include <array>
#include <cstdint>
#include <map>
#include <optional>

class LevelChunk;
class Random;

class RandomTerrain {
public:
	enum class Version { Legacy, Biomes, Density, Perlin, Layered, Surface, Java, Original011, Decorated011, Structures011, RefinedStructures011, ChunkDecoratedStructures011, MineshaftSpawners011, MineshaftLoot011, VillageCore011, VillageLayout011, VillageBuildings011, VillageExtended011, VillageSmithy011, VillageLibrary011, VillageProfessions011, VillageSmithyLoot011, VillageGround011, VillageInteriors011, VillageSmithyDetails011, MineshaftNameTags };
	static std::optional<Version> fromGeneratorVersion(int version);
	explicit RandomTerrain(uint32_t seed, Version version=Version::Legacy);
	void generate(LevelChunk&) const;
	TilePos findSpawn() const;
private:
	enum class Biome { Ocean, Beach, River, Plains, Forest, Desert, Taiga, Hills };
	struct Column { int height; Biome biome; bool cold; };
	struct DensityColumn { double samples[17]; };
	static constexpr int SeaLevel=63;
	uint32_t hash(int x,int y,int z,uint32_t salt) const;
	int noise(int x,int y,int z,int scale,uint32_t salt,bool volume=false) const;
	int height(int x,int z) const;
	Column region(int x,int z) const;
	int biomeId(int x,int z,bool surface) const;
	Column column(int x,int z) const;
	DensityColumn densityNode(int x,int z) const;
	DensityColumn computeDensityNode(int x,int z) const;
	DensityColumn perlinNode(int x,int z) const;
	bool usesDensity() const { return version==Version::Density || perlin.has_value(); }
	bool decoratedTerrain() const { return version>=Version::Decorated011; }
	bool originalTerrain() const { return version==Version::Original011 || decoratedTerrain(); }
	void placeMineshafts(LevelChunk&) const;
	void placeVillageCores(LevelChunk&) const;
	DensityColumn interpolate(const DensityColumn&,const DensityColumn&,const DensityColumn&,const DensityColumn&,int x,int z) const;
	double densityAt(const DensityColumn&,int y) const;
	int surfaceHeight(const DensityColumn&) const;
	void buildSurface(LevelChunk&,int x,int z,int biome,bool cold,Random&) const;
	void buildJavaSurface(LevelChunk&,int x,int z,int biome,bool cold,class JavaTerrainRandom&) const;
	int treeHeight(int x,int z) const;
	uint32_t seed;
	Version version;
	std::optional<TerrainNoise> perlin;
	std::optional<BiomeLayers> biomeLayers;
	std::optional<Original011Mineshaft> mineshafts;
	mutable std::map<std::pair<int,int>,Original011MineshaftLayout> mineshaftCache;
	struct CachedVillage {
		std::optional<Original011VillageStart> start;
		std::optional<Original011VillageLayout> layout;
	};
	mutable std::map<std::pair<int,int>,CachedVillage> villageCache;
	// Each terrain worker owns its generator and these caches.
	mutable std::map<std::pair<int,int>,std::vector<int>> biomeCache[2];
	struct CachedDensity { int x=0,z=0; bool valid=false; DensityColumn density{}; };
	mutable std::array<CachedDensity,256> densityCache{};
};
