#include "ReedTile.h"

#include "../TileSource.h"
#include "../../phys/Vec3.h"

ReedTile::ReedTile(int id)
	: Tile(id, "reeds", Material::plant)
{
	setShape(0.125f, 0.0f, 0.125f, 0.875f, 1.0f, 0.875f);
	Tile::shouldTick[id] = true;
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	renderShape = SHAPE_CROSS_TEXTURE;
}

// _ZN8ReedTile10canSurviveEP10TileSourceiii @ 0x1c191c
bool ReedTile::canSurvive(TileSource* level, int x, int y, int z)
{
	return mayPlace(level, x, y, z);
}

// _ZN8ReedTile11getResourceEiP6Random @ 0x1c1930
int ReedTile::getResource(int, Random*)
{
	return Item::reeds ? Item::reeds->id : 0;
}

// _ZN8ReedTile21onGraphicsModeChangedEbb @ 0x1c1948
void ReedTile::onGraphicsModeChanged(bool fancy, bool)
{
	fancyGraphics = fancy;
	renderLayer = fancy ? 3 : 4;
}

// _ZN8ReedTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x1c65a0
AABB* ReedTile::getAABB(TileSource*, int x, int y, int z, AABB& out,
                        int, bool unknown2, int)
{
	if (!unknown2) return const_cast<AABB*>(&AABB::EMPTY);
	out.set(Vec3::ZERO, Vec3::ONE);
	out.move((float)x, (float)y, (float)z);
	return &out;
}

// _ZN8ReedTile8mayPlaceEP10TileSourceiii @ 0x1ecaec
bool ReedTile::mayPlace(TileSource* level, int x, int y, int z)
{
	int below = level->getTile(x, y - 1, z);
	if (below == (int)id) return true;

	if (!((Tile::grass && below == Tile::grass->id) ||
	      (Tile::dirt && below == Tile::dirt->id) ||
	      (Tile::sand && below == Tile::sand->id))) {
		return false;
	}

	return (level->getMaterial(x - 1, y - 1, z) == Material::water) ||
	       (level->getMaterial(x + 1, y - 1, z) == Material::water) ||
	       (level->getMaterial(x, y - 1, z - 1) == Material::water) ||
	       (level->getMaterial(x, y - 1, z + 1) == Material::water);
}

// _ZN8ReedTile4tickEP10TileSourceiiiP6Random @ 0x204fc8
void ReedTile::tick(TileSource* level, int x, int y, int z, Random*)
{
	if (!level->isEmptyTile(x, y + 1, z)) return;

	int height = 1;
	while (height < 3 && level->getTile(x, y - height, z) == (int)id) {
		++height;
	}
	if (height > 2) return;

	int data = level->getData(x, y, z);
	if (data == 15) {
		level->setTile(x, y + 1, z, (TileID)id, 3);
		level->setTileAndData(x, y, z, (TileID)id, 0, 4);
	} else {
		level->setTileAndData(x, y, z, (TileID)id, data + 1, 4);
	}
}

// _ZN8ReedTile15neighborChangedEP10TileSourceiiiiii @ 0x203f40
void ReedTile::neighborChanged(TileSource* level, int x, int y, int z,
                               int, int, int)
{
	if (canSurvive(level, x, y, z)) return;

	spawnResources(level, x, y, z, level->getData(x, y, z), 1.0f);
	level->setTile(x, y, z, TileID::AIR, 3);
}

// _ZN8ReedTile8getColorEP10TileSourceiii @ 0x1e9b24
int ReedTile::getColor(TileSource*, int, int, int)
{
	return Tile::grass ? Tile::grass->getColor(0) : -1;
}
