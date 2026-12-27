#ifndef NET_MINECRAFT_WORLD_LEVEL__LEVELCHUNK_H__
#define NET_MINECRAFT_WORLD_LEVEL__LEVELCHUNK_H__
#include "BiomeTint.h"

//package net.minecraft.world.level;
//
// Reconstructed from class_LevelChunk_part1.c (0.11.1). The original stores
// the 16x128x16 blocks in four parallel arrays; absolute offsets are:
//   +0xA38  tileData[0x8000]
//   +0x8A38 dataArray[0x4000]   (nibbles)
//   +0xCA38 skyLight[0x4000]    (nibbles)
//   +0x10A38 blockLight[0x4000] (nibbles)
//   +0x14E38 heightmap[256]     (int16, -999 == recompute)
// The C++ class keeps the same order; absolute offsets will differ on the
// host only because of the Level/TilePos fields before the arrays.

#include <cstdint>
#include <map>
#include <vector>
#include <string>
#include <string_view>

#include "Brightness.h"
#include "ChunkPos.h"
#include "TilePos.h"

class Level;
class TileSource;
class LightLayer;
class TileEntity;
class Entity;

class LevelChunk
{
public:
	static const int WIDTH = 16;
	static const int DEPTH = 16;
	static const int HEIGHT = 128;
	static const int BLOCK_COUNT = WIDTH * DEPTH * HEIGHT;
	static const int NIBBLE_COUNT = BLOCK_COUNT / 2;

	static int index(int x, int y, int z) {
		return ((x & 15) << 11) | ((z & 15) << 7) | (y & 127);
	}

	LevelChunk(Level& level, const ChunkPos& pos, bool isClientSide);
	~LevelChunk();

	bool isAt(int x, int z) const;
	bool hasSectionTiles(int section) const;
	bool contains(int x, int y, int z) const {
		return y >= 0 && y < HEIGHT &&
		       (x >> 4) == chunkX && (z >> 4) == chunkZ;
	}

	int getTile(int x, int y, int z) const;
	static constexpr uint8_t UnknownBiome = 255;
	uint8_t getBiomeId(int x,int z) const { return biomes[(x&15)+16*(z&15)]; }
	void setBiomeId(int x,int z,uint8_t id) { biomes[(x&15)+16*(z&15)]=id; }
	uint32_t getGrassColor(int x,int z) const { return grassColors[(x&15)+16*(z&15)]; }
	void setGrassColor(int x,int z,uint32_t color) { grassColors[(x&15)+16*(z&15)]=color; }
	int getData(int x, int y, int z) const;
	int getTileAndData(int x, int y, int z, int& data) const;

	// _ZN10LevelChunk14setTileAndDataERK12ChunkTilePos8FullTileP10TileSource @ 0x202fc8
	void setTileAndData(int x, int y, int z, int tile, int data,
	                    TileSource* fireSource, int& outTile, int& outData);

	Brightness getBrightness(const LightLayer& layer, int x, int y, int z) const;
	void setBrightness(const LightLayer& layer, int x, int y, int z, Brightness value);
	int getRawBrightness(int x, int y, int z, int skySubtract) const;
	bool isSkyLit(int x, int y, int z) const;

	void recalcHeightmap();
	void initializeLighting();
	void markMeshChanged(int x,int y,int z);
	int getHeightmap(int x, int z) const;
	int getTopSolidBlock(int x, int z, bool unknown);

	TileEntity* getTileEntity(int x, int y, int z) const;
	bool hasTileEntity(int x, int y, int z) const;
	void setTileEntity(int x, int y, int z, TileEntity* entity);

	void setUnsaved() { unsaved = true; }
	void setSaved() { unsaved = false; }

	void tickTileEntities(TileSource& source);
	void restoreTerrainTileEntities();
	bool loadContainerData(std::string_view bytes);
	std::string saveContainerData() const;
	bool needsLocalSave() const;
	void markLocalSaved();

	Level* level;      // 0
	TilePos pos;       // 4
	TilePos maxPos;    // 16
	int chunkX;        // 28
	int chunkZ;        // 32
	bool isClientSide; // 36
	bool unsaved;

	// Block storage.
	uint16_t tileData[BLOCK_COUNT];
	uint8_t biomes[WIDTH * DEPTH];
	uint32_t grassColors[WIDTH * DEPTH];
	mutable bool sectionTilesKnown[HEIGHT/16]{};
	mutable bool sectionTiles[HEIGHT/16]{};
	uint8_t dataArray[NIBBLE_COUNT];
	uint8_t skyLight[NIBBLE_COUNT];
	uint8_t blockLight[NIBBLE_COUNT];

	mutable int16_t heights[WIDTH * DEPTH];
	mutable bool heightsDirty;

	std::map<int, TileEntity*> tileEntities;
	std::vector<Entity*> entities;
	struct GeneratedLootCart { TilePos pos; uint32_t seed; int rolls; };
	std::vector<GeneratedLootCart> generatedLootCarts;
	struct VillageResident { TilePos pos;int profession; };
	std::vector<VillageResident> generatedVillagers;
	std::vector<TilePos> generatedNetherSpawners;
	std::vector<TilePos> generatedNetherChests;
	struct SmithyRoll { int slot,id,count; };
	struct SmithyChest { TilePos pos;std::vector<SmithyRoll> rolls; };
	std::vector<SmithyChest> generatedSmithyChests;
	// Derived from the locked generator on load; never serialized as terrain.
	struct FortressBounds {int x0,y0,z0,x1,y1,z1;bool whole;};
	std::vector<FortressBounds> fortressBounds;
	bool terrainReadFailed = false;
	// One revision per source section and relative mesh destination. A
	// neighbour only depends on the two blocks nearest their shared boundary.
	uint64_t meshRevision[HEIGHT / 16][27]{};
};

#endif /*NET_MINECRAFT_WORLD_LEVEL__LEVELCHUNK_H__*/
