#include "StemTile.h"

#include "../TileSource.h"
#include "../Level.h"
#include "../../item/Item.h"
#include "../../item/ItemInstance.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"

#include <cmath>

// _ZN8StemTileC1EiP4Tile @ 0x22faf0
StemTile::StemTile(int id, Tile* fruitTile_)
	: BushTile(id, "melon_stem", Material::plant),
	  fruitTile(fruitTile_),
	  connectedTex(),
	  stemTex()
{
	const char* name = (fruitTile_ == Tile::melon) ? "melon_stem" : "pumpkin_stem";
	TextureAtlasTextureItem item = getTextureItem(name);
	connectedTex = item[1];
	stemTex = item[0];
	tex = stemTex;
	setShape(0.375f, 0.0f, 0.375f, 0.625f, 0.25f, 0.625f);
	Tile::shouldTick[id] = true;
	renderShape = 19;
}

// _ZN8StemTile10mayPlaceOnEi @ 0x20d938
bool StemTile::mayPlaceOn(int tileId)
{
	return Tile::farmland && Tile::farmland->id == tileId;
}

// _ZN8StemTile10getTextureEai @ 0x20d96c
TextureUVCoordinateSet* StemTile::getTexture(int, int)
{
	return &stemTex;
}

// _ZN8StemTile19getConnectedTextureEv @ 0x21ec38
TextureUVCoordinateSet* StemTile::getConnectedTexture()
{
	return &connectedTex;
}

// _ZN8StemTile11getResourceEiP6Random @ 0x20d970
int StemTile::getResource(int, Random*)
{
	return -1;
}

// _ZN8StemTile16getResourceCountEP6Random @ 0x20d978
int StemTile::getResourceCount(Random*)
{
	return 1;
}

// StemTile::spawnResources @ 0x21ac08. Each success creates a separate
// drop before the next roll, consuming the position draws in between.
void StemTile::spawnResources(TileSource* source, int x, int y, int z, int data, float odds)
{
	auto* level=source ? source->getLevel() : nullptr;
	if (!level || level->isClientSide || level->getLevelData()->getGameType()==GameType::Creative) return;
	Tile::spawnResources(source,x,y,z,data,odds);
	auto* seed=fruitTile==Tile::melon ? Item::seeds_melon : Item::seeds_pumpkin;
	auto& random=level->getRandom();
	for (int i=0; i<3; ++i)
		if (random.nextInt(15)<=data) popResource(source,x,y,z,ItemInstance(seed));
}

// _ZN8StemTile8getShapeEhR4AABBb @ 0x20f18c
AABB* StemTile::getShape(uint8_t data, AABB& out, bool)
{
	float height = (float)(2 * ((int)data + 1)) / 16.0f;
	out.set(0.375f, 0.0f, 0.375f, 0.625f, height, 0.625f);
	return &out;
}

// _ZN8StemTile13getConnectDirEP10TileSourceiii @ 0x21eb74
int StemTile::getConnectDir(TileSource* level, int x, int y, int z)
{
	if (level->getData(x, y, z) <= 6) return -1;
	int fruitId = fruitTile ? fruitTile->id : -1;
	if (fruitId < 0) return -1;
	if (level->getTile(x - 1, y, z) == fruitId) return 0;
	if (level->getTile(x + 1, y, z) == fruitId) return 1;
	if (level->getTile(x, y, z - 1) == fruitId) return 2;
	if (level->getTile(x, y, z + 1) == fruitId) return 3;
	return -1;
}

// _ZN8StemTile14getGrowthSpeedEP10TileSourceiii @ 0x21e73c
float StemTile::getGrowthSpeed(TileSource* level, int x, int y, int z)
{
	float speed = 1.0f;
	for (int dx = -1; dx <= 1; ++dx) {
		for (int dz = -1; dz <= 1; ++dz) {
			if (level->getTile(x + dx, y - 1, z + dz) == (Tile::farmland ? Tile::farmland->id : -1)) {
				speed += 0.5f;
			}
		}
	}
	return speed;
}

// _ZN8StemTile4tickEP10TileSourceiiiP6Random @ 0x21e948
void StemTile::tick(TileSource* level, int x, int y, int z, Random* random)
{
	BushTile::tick(level, x, y, z, random);

	int data = level->getData(x, y, z);
	if (data >= 7) return;

	float speed = getGrowthSpeed(level, x, y, z);
	int chance = speed <= 0.0f ? 0 : (int)(25.0f / speed);
	if (chance <= 0 || random->nextInt(chance) == 0) {
		level->setTileAndData(x, y, z, (TileID)id, data + 1, 2);
	}
}

// _ZN8StemTile12onFertilizedEP10TileSourceiii @ 0x22fcdc
int StemTile::onFertilized(TileSource* level, int x, int y, int z)
{
	return growCrops(level, x, y, z);
}

// _ZN8StemTile8getColorEP10TileSourceiii @ 0x20f16c
int StemTile::getColor(TileSource*, int, int, int)
{
	return Tile::grass ? Tile::grass->getColor(0) : -1;
}
