#include "BushTile.h"
#include "../Level.h"
#include "../TileSource.h"
#include "../../phys/Vec3.h"
#include <algorithm>

// BushTile::growCrops @ 0x22fc64.
bool BushTile::growCrops(TileSource* source, int x, int y, int z)
{
	auto* level = source ? source->getLevel() : nullptr;
	if (!level) return false;
	const int data = source->getData(x, y, z);
	if (data >= 7) return false;
	const int age = std::min(7, data + 2 + level->getRandom().nextInt(3));
	return source->setTileAndData(x, y, z, static_cast<TileID>(id), age, 2);
}

// _ZN8BushTileC2EiRKSsPK8Material @ 0x22fa60
BushTile::BushTile(int id, const std::string& name, const Material* material)
	: Tile(id, name, material)
{
	Tile::shouldTick[id] = true;
	setShape(0.3f, 0.0f, 0.3f, 0.7f, 0.6f, 0.7f);
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	renderLayer = 4;
	renderShape = SHAPE_CROSS_TEXTURE;
}

// _ZN8BushTile10mayPlaceOnEi @ 0x2109b4
bool BushTile::mayPlaceOn(int tileId)
{
	return (Tile::grass && Tile::grass->id == tileId) ||
	       (Tile::dirt && Tile::dirt->id == tileId) ||
	       (Tile::farmland && Tile::farmland->id == tileId) ||
	       (Tile::podzol && Tile::podzol->id == tileId);
}

// _ZN8BushTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x210618
AABB* BushTile::getAABB(TileSource*, int x, int y, int z, AABB& out,
                        int, bool unknown2, int)
{
	if (!unknown2) {
		return const_cast<AABB*>(&AABB::EMPTY);
	}
	out.set(Vec3::ZERO, Vec3::ONE);
	out.move((float)x, (float)y, (float)z);
	return &out;
}

// _ZN8BushTile10canSurviveEP10TileSourceiii @ 0x20f1c4
bool BushTile::canSurvive(TileSource* level, int x, int y, int z)
{
	int light = level->getRawBrightness(x, y, z, true);
	if (light <= 7 && !level->canSeeSky(x, y, z)) {
		return false;
	}
	return mayPlaceOn(level->getTile(x, y - 1, z));
}

// _ZN8BushTile8mayPlaceEP10TileSourceiiia @ 0x20eec4
bool BushTile::mayPlace(TileSource* level, int x, int y, int z, uint8_t)
{
	if (!Tile::mayPlace(level, x, y, z)) return false;
	return mayPlaceOn(level->getTile(x, y - 1, z));
}

// _ZN8BushTile8mayPlaceEP10TileSourceiii @ 0x20ef04
bool BushTile::mayPlace(TileSource* level, int x, int y, int z)
{
	return mayPlace(level, x, y, z, 0);
}

// _ZN8BushTile10checkAliveEP10TileSourceiii @ 0x20fdf4
void BushTile::checkAlive(TileSource* level, int x, int y, int z)
{
	if (canSurvive(level, x, y, z)) return;
	int data = level->getData(x, y, z);
	spawnResources(level, x, y, z, data, 1.0f);
	level->setTile(x, y, z, TileID::AIR, 3);
}

// _ZN8BushTile4tickEP10TileSourceiiiP6Random @ 0x20dd00
void BushTile::tick(TileSource* level, int x, int y, int z, Random*)
{
	checkAlive(level, x, y, z);
}

// _ZN8BushTile15neighborChangedEP10TileSourceiiiiii @ 0x20dcec
void BushTile::neighborChanged(TileSource* level, int x, int y, int z,
                               int, int, int)
{
	checkAlive(level, x, y, z);
}
