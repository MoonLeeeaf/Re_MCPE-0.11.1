#include "CropTile.h"

#include "../TileSource.h"
#include "../Level.h"
#include "../../item/ItemInstance.h"
#include "../../phys/Vec3.h"

int CropTile::onFertilized(TileSource* level, int x, int y, int z)
{
	return growCrops(level, x, y, z);
}

// _ZN8CropTileC2EiRKSs @ 0x1ac6e4
CropTile::CropTile(int id, const std::string& name)
	: BushTile(id, name, Material::plant),
	  textures(getTextureItem("wheat"))
{
	setSoundType(SOUND_GRASS);
	Tile::shouldTick[id] = true;
	setShape(0.0f, 0.0f, 0.0f, 1.0f, 0.25f, 1.0f);
	if (textures.uvCount() > 0) {
		tex = textures[0];
	}
	renderShape = 6;
}

// _ZN8CropTile11getResourceEiP6Random @ 0x195d88
int CropTile::getResource(int data, Random*)
{
	if (data >= 7) return getBasePlantId();
	return -1;
}

// _ZN8CropTile16getResourceCountEP6Random @ 0x195da0
int CropTile::getResourceCount(Random*)
{
	return 1;
}

// CropTile::spawnResources @ 0x19e960; beetroot has its own harvest counts.
void CropTile::spawnResources(TileSource* source, int x, int y, int z, int data, float odds)
{
	auto* level = source ? source->getLevel() : nullptr;
	if (!level || level->isClientSide || level->getLevelData()->getGameType() == GameType::Creative) return;
	auto& random = level->getRandom();
	const int seed = getBaseSeed();
	const auto drop = [&](int item, int count) {
		if (item > 0 && count > 0) popResource(source, x, y, z, ItemInstance(item, count, 0));
	};
	if (this == Tile::beetroot) {
		if (data < 7) {
			if (random.nextFloat() < odds) drop(seed, 1);
			return;
		}
		if (random.nextFloat() < odds) drop(getBasePlantId(), 1 + random.nextInt(2));
	} else {
		Tile::spawnResources(source, x, y, z, data, odds);
	}
	int seeds = 0;
	for (int i=0; i<3; ++i)
		if (random.genrand_int32()%15 <= unsigned(data) && (odds >= 1.f || random.nextFloat() < odds)) ++seeds;
	drop(seed, seeds);
}

// _ZN8CropTile10mayPlaceOnEi @ 0x195da4
bool CropTile::mayPlaceOn(int tileId)
{
	return Tile::farmland && Tile::farmland->id == tileId;
}

// _ZN8CropTile10getBaseSeedEv
int CropTile::getBaseSeed()
{
	return Item::seeds_wheat ? Item::seeds_wheat->id : 0;
}

// _ZN8CropTile14getBasePlantIdEv @ 0x195dd8
int CropTile::getBasePlantId()
{
	return Item::wheat ? Item::wheat->id : 0;
}

// _ZN8CropTile10getTextureEai @ 0x196dcc
TextureUVCoordinateSet* CropTile::getTexture(int, int data)
{
	return &textures[data > 6 ? 7 : data];
}

// _ZN8CropTile10getTextureEP10TileSourceiiia @ 0x197110
TextureUVCoordinateSet* CropTile::getTexture(TileSource* level, int x, int y, int z, int face)
{
	// Resolve the growth stage through the crop's own atlas, not wheat's.
	return getTexture(face, level->getData(x, y, z));
}

// _ZN8CropTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x19956c
AABB* CropTile::getAABB(TileSource* level, int x, int y, int z, AABB& out,
                        int, bool unknown2, int)
{
	if (!unknown2) return const_cast<AABB*>(&AABB::EMPTY);

	int data = level->getData(x, y, z);
	float height = (data > 6) ? 1.1429f : (float)(data + 1) * 0.14286f;
	out.set(Vec3::ZERO, Vec3(1.0f, height, 1.0f));
	out.move((float)x, (float)y, (float)z);
	return &out;
}

// _ZN8CropTile14getGrowthSpeedEP10TileSourceiii @ 0x1a0c98
float CropTile::getGrowthSpeed(TileSource* level, int x, int y, int z)
{
	float speed = 1.0f;

	bool diagonal = false, rowX = false, rowZ = false;
	for (int dx = -1; dx <= 1; ++dx) {
		for (int dz = -1; dz <= 1; ++dz) {
			if (level->getTilePtr(x+dx,y-1,z+dz) == Tile::farmland)
				speed += (level->getData(x+dx,y-1,z+dz) ? 3.f : 1.f) * (dx || dz ? .25f : 1.f);
			if (level->getTile(x+dx,y,z+dz) != id) continue;
			if (dx && dz) diagonal = true;
			else if (dx) rowX = true;
			else if (dz) rowZ = true;
		}
	}
	return diagonal || (rowX && rowZ) ? speed*.5f : speed;
}

// _ZN8CropTile4tickEP10TileSourceiiiP6Random @ 0x1a0eb0
void CropTile::tick(TileSource* level, int x, int y, int z, Random* random)
{
	BushTile::tick(level, x, y, z, random);
	if (level->getTile(x,y,z) != id) return;

	int light = level->getRawBrightness(x, y, z, true);
	if (light < Brightness::MAX - 6) return;

	int data = level->getData(x, y, z);
	if (data > 6) return;

	float speed = getGrowthSpeed(level, x, y, z);
	int chance = speed <= 0.0f ? 0 : (int)(25.0f / speed);
	if (chance <= 0 || random->nextInt(chance) == 0) {
		level->setTileAndData(x, y, z, (TileID)id, data + 1, 2);
	}
}
