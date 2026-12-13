#include "WaterlilyTile.h"

#include "../TileSource.h"
#include "../../entity/Entity.h"

// _ZN13WaterlilyTileC1Ei @ 0x2f2b3c
WaterlilyTile::WaterlilyTile(int id)
	: BushTile(id, "waterlily", Material::plant),
	  carriedTex()
{
	carriedTex = getTextureUVCoordinateSet("waterlily", 1);
	setShape(0.0f, 0.0f, 0.0f, 1.0f, 0.015625f, 1.0f);
	renderShape = 23;
}

// _ZN13WaterlilyTile10mayPlaceOnEi @ 0x2db334
bool WaterlilyTile::mayPlaceOn(int tileId)
{
	return Tile::water && Tile::water->id == tileId;
}

// _ZN13WaterlilyTile17getCarriedTextureEai @ 0x2db354
TextureUVCoordinateSet* WaterlilyTile::getCarriedTexture(int, int)
{
	return &carriedTex;
}

int WaterlilyTile::getColor(TileSource*,int,int,int)
{
	return 0x208030; // WaterlilyTile::getColor @ 0x2db328; the carried icon is already colored.
}

// _ZN13WaterlilyTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x2dc190
AABB* WaterlilyTile::getAABB(TileSource* level, int x, int y, int z, AABB& out,
                             int a, bool b, int c)
{
	return Tile::getAABB(level, x, y, z, out, a, b, c);
}

// _ZN13WaterlilyTile10canSurviveEP10TileSourceiii @ 0x2dfd8c
bool WaterlilyTile::canSurvive(TileSource* level, int x, int y, int z)
{
	if (y > 127) return false;
	if (y - 1 < 0) return false;
	int belowId = level->getTile(x, y - 1, z);
	if (!belowId || !Tile::tiles[belowId]) return false;
	if (Tile::tiles[belowId]->material != Material::water) return false;
	return level->getData(x, y - 1, z) == 0;
}

// _ZN13WaterlilyTile12entityInsideEP10TileSourceiiiP6Entity @ 0x2dfc10
void WaterlilyTile::entityInside(TileSource* level, int x, int y, int z, Entity* entity)
{
	// Entity id 90 is the boat; boats break the lily pad and lose half speed.
	if (!entity || entity->getEntityTypeId() != 90) return;

	entity->motionX *= 0.5f;
	entity->motionY *= 0.5f;
	entity->motionZ *= 0.5f;

	spawnResources(level, x, y, z, 0, 1.0f);
	level->setTile(x, y, z, TileID::AIR, 3);
}
