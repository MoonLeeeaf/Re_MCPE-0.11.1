#include "LevelChunk.h"

#include "Level.h"
#include "LightLayer.h"
#include "TileSource.h"
#include "material/Material.h"
#include "tile/Tile.h"
#include "tile/entity/TileEntity.h"
#include "tile/entity/TileEntityFactory.h"
#include "../Container.h"
#include "../entity/item/ItemEntity.h"
#include "storage/StorageNbt.h"
#include "../../nbt/CompoundTag.h"

#include <algorithm>
#include <cstring>

namespace {
// ChestTile::onRemove @ 0x19f2d8 and FurnaceTile::onRemove @ 0x29c2f0
// scatter one entity per occupied slot. The old entity is still available
// here, unlike in the tile callback after replacement.
void scatterContents(TileSource& source, const TileEntity& entity, Container& slots)
{
	Level& level = *source.getLevel();
	if (level.isClientSide) return;
	auto& random = level.getRandom();
	const auto offset = [&] { return .1f + random.nextFloat() * .8f; };
	for (int i=0; i<slots.getContainerSize(); ++i) {
		const auto* stack = slots.getItem(i);
		if (!stack || stack->isNull()) continue;
		const float x=entity.pos.x+offset(), y=entity.pos.y+offset(), z=entity.pos.z+offset();
		auto drop = std::make_unique<ItemEntity>(&source,x,y,z,*stack);
		drop->motionX = random.nextGaussian() * .05f;
		drop->motionY = random.nextGaussian() * .05f + .2f;
		drop->motionZ = random.nextGaussian() * .05f;
		level.addOwnedEntity(std::move(drop));
	}
}
}

// _ZN10LevelChunkC1ER5LevelRK8ChunkPosb @ 0x1d4f88
LevelChunk::LevelChunk(Level& level_, const ChunkPos& pos_, bool isClientSide_)
	: level(&level_),
	  pos(pos_.x * WIDTH, 0, pos_.z * DEPTH),
	  maxPos(pos.x + WIDTH - 1, 0, pos.z + DEPTH - 1),
	  chunkX(pos_.x),
	  chunkZ(pos_.z),
	  isClientSide(isClientSide_),
	  unsaved(false)
{
	std::memset(tileData, 0, sizeof(tileData));
	std::memset(biomes, UnknownBiome, sizeof(biomes));
	std::fill(std::begin(grassColors),std::end(grassColors),BiomeTint::Unset);
	std::memset(dataArray, 0, sizeof(dataArray));
	std::memset(skyLight, 0, sizeof(skyLight));
	std::memset(blockLight, 0, sizeof(blockLight));
	for (int i = 0; i < WIDTH * DEPTH; ++i) heights[i] = -999;
	heightsDirty = true;
}

LevelChunk::~LevelChunk()
{
	for (std::map<int, TileEntity*>::iterator it = tileEntities.begin();
	     it != tileEntities.end(); ++it) {
		delete it->second;
	}
	tileEntities.clear();
}

// _ZN10LevelChunk4isAtEii @ 0x1d53a8
bool LevelChunk::isAt(int x, int z) const
{
	return (x >> 4) == chunkX && (z >> 4) == chunkZ;
}

int LevelChunk::getTile(int x, int y, int z) const
{
	if (y < 0 || y >= HEIGHT) return 0;
	return tileData[index(x, y, z)];
}

int LevelChunk::getData(int x, int y, int z) const
{
	if (y < 0 || y >= HEIGHT) return 0;
	int idx = index(x, y, z);
	int value = dataArray[idx >> 1];
	return (idx & 1) ? (value >> 4) : (value & 15);
}

int LevelChunk::getTileAndData(int x, int y, int z, int& data) const
{
	if (y < 0 || y >= HEIGHT) {
		data = 0;
		return 0;
	}
	int idx = index(x, y, z);
	int value = dataArray[idx >> 1];
	data = (idx & 1) ? (value >> 4) : (value & 15);
	return tileData[idx];
}

static void setNibble(uint8_t* array, int idx, int value)
{
	uint8_t& byte = array[idx >> 1];
	if (idx & 1) {
		byte = (uint8_t)((byte & 0x0F) | ((value & 0x0F) << 4));
	} else {
		byte = (uint8_t)((byte & 0xF0) | (value & 0x0F));
	}
}

static int getNibble(const uint8_t* array, int idx)
{
	int value = array[idx >> 1];
	return (idx & 1) ? (value >> 4) : (value & 0x0F);
}

// _ZN10LevelChunk14setTileAndDataERK12ChunkTilePos8FullTileP10TileSource @ 0x202fc8
void LevelChunk::setTileAndData(int x, int y, int z, int tile, int data,
                                TileSource* fireSource, int& outTile, int& outData)
{
	if (y < 0 || y >= HEIGHT || tile<0 || tile>=BlockIdCapacity) {
		outTile = 0;
		outData = 0;
		return;
	}

	int idx = index(x, y, z);
	outTile = tileData[idx];
	outData = getNibble(dataArray, idx);

	if (outTile == tile && outData == data) return;
	setNibble(dataArray, idx, data);
	markMeshChanged(x,y,z);
	if (Tile::lightBlock[outTile] != Tile::lightBlock[tile]) heightsDirty = true;

	if (outTile != tile) {
		sectionTilesKnown[y/16] = false;
		Tile* oldTile = outTile > 0 ? Tile::tiles[outTile] : nullptr;
		Tile* newTile = tile > 0 ? Tile::tiles[tile] : nullptr;
		TileEntity* oldEntity = getTileEntity(x, y, z);
		const bool preserve = oldEntity && newTile && oldEntity->type == TILE_ENTITY_FURNACE &&
			newTile->tileEntityType == TILE_ENTITY_FURNACE;
		if (oldEntity && !preserve) {
			if (fireSource && (oldEntity->type == TILE_ENTITY_CHEST || oldEntity->type == TILE_ENTITY_FURNACE)) {
				if (auto* slots = dynamic_cast<Container*>(oldEntity)) scatterContents(*fireSource,*oldEntity,*slots);
			}
			oldEntity->setRemoved();
			delete oldEntity;
			setTileEntity(x, y, z, 0);
		}
		tileData[idx] = uint16_t(tile);
		if (fireSource) {
			const int worldX = pos.x + (x & 15), worldZ = pos.z + (z & 15);
			if (oldTile) oldTile->onRemove(fireSource, worldX, y, worldZ);
			if (newTile) newTile->onPlace(fireSource, worldX, y, worldZ);
		}
		if (!preserve && newTile && newTile->tileEntityType != 0) {
			TileEntity* entity = TileEntityFactory::createTileEntity(
				newTile->tileEntityType,TilePos(pos.x + (x & 15), y, pos.z + (z & 15)));
			setTileEntity(x, y, z, entity);
		}
	}
	setUnsaved();
}

void LevelChunk::markMeshChanged(int x,int y,int z)
{
	const int localX = x & 15, localY = y & 15, localZ = z & 15;
	const auto reaches = [](int local, int offset) {
		return offset == 0 || (offset < 0 ? local < 2 : local >= 14);
	};
	for (int dx = -1; dx <= 1; ++dx) if (reaches(localX, dx))
		for (int dz = -1; dz <= 1; ++dz) if (reaches(localZ, dz))
			for (int dy = -1; dy <= 1; ++dy) if (reaches(localY, dy))
				++meshRevision[y / 16][(dx+1)*9+(dz+1)*3+dy+1];
}

// _ZN10LevelChunk13getBrightnessERK10LightLayerRK12ChunkTilePos @ 0x1d5440
Brightness LevelChunk::getBrightness(const LightLayer& layer, int x, int y, int z) const
{
	if (y < 0 || y >= HEIGHT) return Brightness(Brightness::MIN);
	int idx = index(x, y, z);
	if (&layer == &LightLayer::Sky) {
		return Brightness(getNibble(skyLight, idx));
	}
	if (&layer == &LightLayer::Block) {
		return Brightness(getNibble(blockLight, idx));
	}
	return Brightness(Brightness::MIN);
}

// _ZN10LevelChunk13setBrightnessERK10LightLayerRK12ChunkTilePos10Brightness @ 0x1d54c4
void LevelChunk::setBrightness(const LightLayer& layer, int x, int y, int z,
                               Brightness value)
{
	if (y < 0 || y >= HEIGHT) return;
	if (getBrightness(layer,x,y,z).value == value.value) return;
	int idx = index(x, y, z);
	if (&layer == &LightLayer::Sky) {
		setNibble(skyLight, idx, value.value);
	} else if (&layer == &LightLayer::Block) {
		setNibble(blockLight, idx, value.value);
	}
	markMeshChanged(x,y,z);
}

// _ZN10LevelChunk16getRawBrightnessERK12ChunkTilePos10Brightness @ 0x1d5578
int LevelChunk::getRawBrightness(int x, int y, int z, int skySubtract) const
{
	if (y < 0 || y >= HEIGHT) return 0;
	int idx = index(x, y, z);
	int sky = getNibble(skyLight, idx);
	int skyValue = std::max(0,sky-skySubtract);
	int block = getNibble(blockLight, idx);
	return block < skyValue ? skyValue : block;
}

// _ZN10LevelChunk8isSkyLitERK12ChunkTilePos @ 0x1d56b4
bool LevelChunk::isSkyLit(int x, int y, int z) const
{
	if(level && level->isNether())return false;
	if (heightsDirty) const_cast<LevelChunk*>(this)->recalcHeightmap();
	return y > heights[(x & 15) + (z & 15)*WIDTH];
}

// _ZN10LevelChunk15recalcHeightmapEv @ 0x1d5274
void LevelChunk::recalcHeightmap()
{
	for (int z = 0; z < DEPTH; ++z) {
		for (int x = 0; x < WIDTH; ++x) {
			int height = HEIGHT - 1;
			for (; height >= 0; --height) {
				int tile = getTile(x, height, z);
				if (tile > 0 && tile < BlockIdCapacity && Tile::lightBlock[tile] > 0) {
					break;
				}
			}
			heights[x + z * WIDTH] = (int16_t)height;
		}
	}
	heightsDirty = false;
}

void LevelChunk::initializeLighting()
{
	if (heightsDirty) recalcHeightmap();
	for (int z = 0; z < DEPTH; ++z) {
		for (int x = 0; x < WIDTH; ++x) {
			int height = heights[x + z * WIDTH];
			for (int y = 0; y < HEIGHT; ++y) {
				int idx = index(x, y, z);
				setNibble(skyLight, idx, !level->isNether() && y > height ? Brightness::MAX : Brightness::MIN);
				setNibble(blockLight, idx, 0);
			}
		}
	}
}

int LevelChunk::getHeightmap(int x, int z) const
{
	if (heightsDirty) const_cast<LevelChunk*>(this)->recalcHeightmap();
	int value = heights[(x & 15) + ((z & 15) * WIDTH)];
	return value < 0 ? 0 : value;
}

// _ZN10LevelChunk16getTopSolidBlockERK12ChunkTilePosb @ 0x1d5aa8
int LevelChunk::getTopSolidBlock(int x, int z, bool unknown)
{
	int y = HEIGHT - 1;
	while (y > 0) {
		int tileId = getTile(x, y, z);
		const Material* material = (tileId > 0 && tileId < BlockIdCapacity && Tile::tiles[tileId])
			? Tile::tiles[tileId]->material : Material::air;
		if (material && material != Material::leaves) {
			if (material->blocksMotion() || (unknown && material == Material::water)) {
				break;
			}
		}
		--y;
	}
	return y;
}

TileEntity* LevelChunk::getTileEntity(int x, int y, int z) const
{
	std::map<int, TileEntity*>::const_iterator it = tileEntities.find(index(x, y, z));
	return it == tileEntities.end() ? 0 : it->second;
}

bool LevelChunk::hasTileEntity(int x, int y, int z) const
{
	return tileEntities.find(index(x, y, z)) != tileEntities.end();
}

void LevelChunk::setTileEntity(int x, int y, int z, TileEntity* entity)
{
	int idx = index(x, y, z);
	if (entity) {
		tileEntities[idx] = entity;
	} else {
		tileEntities.erase(idx);
	}
}

void LevelChunk::tickTileEntities(TileSource& source)
{
	for (std::map<int, TileEntity*>::iterator it = tileEntities.begin();
	     it != tileEntities.end(); ++it) {
		TileEntity* entity = it->second;
		if (entity && !entity->removed) entity->tick(source);
	}
}

void LevelChunk::restoreTerrainTileEntities()
{
	for (int x = 0; x < WIDTH; ++x) for (int z = 0; z < DEPTH; ++z) for (int y = 0; y < HEIGHT; ++y) {
		const auto* tile = Tile::tiles[getTile(x, y, z)];
		if (!tile || !tile->tileEntityType || hasTileEntity(x, y, z)) continue;
		if (auto* entity = TileEntityFactory::createTileEntity(tile->tileEntityType, TilePos(pos.x+x, y, pos.z+z)))
			setTileEntity(x, y, z, entity);
	}
}

bool LevelChunk::loadContainerData(std::string_view bytes)
{
	std::vector<std::unique_ptr<CompoundTag>> tags;
	while (!bytes.empty()) {
		auto tag = StorageNbt::read(bytes);
		if (!tag) return false;
		tags.push_back(std::move(tag));
	}
	for (const auto& tag : tags) {
		if (tag->contains("ReconstructedBiomes", Tag::TAG_Byte_Array)) {
			const auto ids = tag->getByteArray("ReconstructedBiomes");
			if (ids.size != sizeof(biomes)) return false;
			std::memcpy(biomes, ids.getData(), sizeof(biomes));
		}
		if (tag->contains("ReconstructedGrassColors",Tag::TAG_Byte_Array)) {
			const auto colors=tag->getByteArray("ReconstructedGrassColors");
			if (colors.size!=sizeof(grassColors)) return false;
			const auto* p=reinterpret_cast<const uint8_t*>(colors.getData());
			for (size_t i=0;i<std::size(grassColors);++i,p+=4)
				grassColors[i]=p[0] ? BiomeTint::Unset : uint32_t(p[1])<<16 | uint32_t(p[2])<<8 | p[3];
		}
		if (!tag->contains("x", Tag::TAG_Int) || !tag->contains("y", Tag::TAG_Int) || !tag->contains("z", Tag::TAG_Int)) continue;
		const int x = tag->getInt("x"), y = tag->getInt("y"), z = tag->getInt("z");
		if (!contains(x, y, z)) continue;
		auto* entity = getTileEntity(x, y, z);
		const auto id = tag->getString("id");
		if (entity && ((entity->type == TILE_ENTITY_CHEST && id == "Chest") ||
		               (entity->type == TILE_ENTITY_FURNACE && id == "Furnace") ||
		               (entity->type == TILE_ENTITY_MOB_SPAWNER && id == "MobSpawner") ||
		               (entity->type == TILE_ENTITY_DROPPER && id == "Dropper") ||
		               (entity->type == TILE_ENTITY_BREWING_STAND && id == "BrewingStand") ||
		               (entity->type == TILE_ENTITY_SIGN && id == "Sign"))) {
			entity->load(*tag);
			entity->storageDirty = false;
		}
	}
	return true;
}

std::string LevelChunk::saveContainerData() const
{
	std::string bytes;
	if (std::any_of(std::begin(grassColors),std::end(grassColors),[](uint32_t color){return color!=BiomeTint::Unset;})) {
		TagMemoryChunk colors(sizeof(grassColors));
		auto* p=reinterpret_cast<uint8_t*>(colors.getData());
		for (uint32_t color:grassColors) {
			*p++=color==BiomeTint::Unset; *p++=color>>16; *p++=color>>8; *p++=color;
		}
		CompoundTag tag; tag.putByteArray("ReconstructedGrassColors",colors);
		bytes=StorageNbt::write(tag);
	}
	if (std::any_of(std::begin(biomes), std::end(biomes), [](uint8_t id) { return id != UnknownBiome; })) {
		TagMemoryChunk ids(sizeof(biomes));
		std::memcpy(ids.getData(), biomes, sizeof(biomes));
		CompoundTag tag;
		tag.putByteArray("ReconstructedBiomes", ids);
		bytes += StorageNbt::write(tag);
	}
	for (const auto& entry : tileEntities) {
		auto* entity = entry.second;
		if (!entity || entity->removed || (entity->type != TILE_ENTITY_CHEST &&
		    entity->type != TILE_ENTITY_FURNACE && entity->type != TILE_ENTITY_MOB_SPAWNER &&
		    entity->type != TILE_ENTITY_DROPPER && entity->type != TILE_ENTITY_SIGN && entity->type != TILE_ENTITY_BREWING_STAND)) continue;
		CompoundTag tag;
		if (entity->save(tag)) bytes += StorageNbt::write(tag);
	}
	return bytes;
}

bool LevelChunk::needsLocalSave() const
{
	if (unsaved) return true;
	for (const auto& entry : tileEntities) {
		const auto* entity = entry.second;
		if (entity && entity->storageDirty && (entity->type == TILE_ENTITY_CHEST ||
		    entity->type == TILE_ENTITY_FURNACE || entity->type == TILE_ENTITY_MOB_SPAWNER ||
		    entity->type == TILE_ENTITY_DROPPER || entity->type == TILE_ENTITY_SIGN || entity->type == TILE_ENTITY_BREWING_STAND)) return true;
	}
	return false;
}

void LevelChunk::markLocalSaved()
{
	setSaved();
	for (const auto& entry : tileEntities) if (entry.second) entry.second->storageDirty = false;
}

bool LevelChunk::hasSectionTiles(int section) const
{
	if (section < 0 || section >= HEIGHT/16) return false;
	if (!sectionTilesKnown[section]) {
		bool occupied = false;
		for (int column=0; column<WIDTH*DEPTH && !occupied; ++column)
			for (int y=0;y<16;++y) if (tileData[column*HEIGHT+section*16+y]) { occupied=true; break; }
		sectionTiles[section] = occupied;
		sectionTilesKnown[section] = true;
	}
	return sectionTiles[section];
}
