#include "WoolCarpetTile.h"

#include "../TileSource.h"
#include "../../phys/Vec3.h"

// _ZN14WoolCarpetTileC1Ei @ 0x264998
WoolCarpetTile::WoolCarpetTile(int id)
	: Tile(id, Material::cloth)
{
	setShape(0.0f, 0.0f, 0.0f, 1.0f, 0.0625f, 1.0f);
	Tile::shouldTick[id] = true;
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	Tile::translucency[id] = 0.89f;
	unknown96 = 0.2f;
	tileType = 10;
}

// _ZN14WoolCarpetTile10getTextureEai @ 0x2522a8
TextureUVCoordinateSet* WoolCarpetTile::getTexture(int face, int data)
{
	return Tile::cloth ? Tile::cloth->getTexture(face, data) : &tex;
}

// _ZN14WoolCarpetTile15neighborChangedEP10TileSourceiiiiii
void WoolCarpetTile::neighborChanged(TileSource* level, int x, int y, int z,
                                     int, int, int)
{
	canSurvive(level, x, y, z);
}

// _ZN14WoolCarpetTile25getSpawnResourcesAuxValueEi @ 0x2522d8
int WoolCarpetTile::getSpawnResourcesAuxValue(int data)
{
	return data;
}

// _ZN14WoolCarpetTile8getShapeEhR4AABBb @ 0x254260
AABB* WoolCarpetTile::getShape(uint8_t, AABB& out, bool)
{
	out.set(Vec3::ZERO, Vec3(1.0f, 0.0625f, 1.0f));
	return &out;
}

// _ZN14WoolCarpetTile8mayPlaceEP10TileSourceiii @ 0x254910
bool WoolCarpetTile::mayPlace(TileSource* level, int x, int y, int z)
{
	return Tile::mayPlace(level, x, y, z) && canSurvive(level, x, y, z);
}

// _ZN14WoolCarpetTile10canSurviveEP10TileSourceiii @ 0x254ac0
bool WoolCarpetTile::canSurvive(TileSource* level, int x, int y, int z)
{
	if (!level->isEmptyTile(x, y - 1, z)) return true;

	spawnResources(level, x, y, z, level->getData(x, y, z), 1.0f);
	level->setTile(x, y, z, TileID::AIR, 3);
	return false;
}
