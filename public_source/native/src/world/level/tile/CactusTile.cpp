#include "CactusTile.h"

#include "../TileSource.h"
#include "../Level.h"
#include "../../entity/Entity.h"
#include "../../entity/EntityDamageSource.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"

// _ZN10CactusTileC1Ei @ 0x2f86d4
CactusTile::CactusTile(int id)
	: Tile(id, Material::cactus),
	  topTex(),
	  bottomTex(),
	  sideTex()
{
	TextureAtlasTextureItem item = getTextureItem("cactus");
	topTex = item[0];
	bottomTex = item[1];
	sideTex = item[2];

	setShape(0.0625f, 0.0f, 0.0625f, 0.9375f, 1.0f, 0.9375f);
	Tile::shouldTick[id] = true;
	tex = sideTex;
}

// _ZN10CactusTile10getTextureEa @ 0x2db63c
TextureUVCoordinateSet* CactusTile::getTexture(int face)
{
	if (face == 1) return &topTex;
	if (face != 0) return &bottomTex;
	return &sideTex;
}

// _ZN10CactusTile21onGraphicsModeChangedEbb @ 0x2db650
void CactusTile::onGraphicsModeChanged(bool fancy, bool)
{
	fancyGraphics = fancy;
	renderLayer = fancy ? 3 : 4;
}

// _ZN10CactusTile8mayPlaceEP10TileSourceiii @ 0x2de52c
bool CactusTile::mayPlace(TileSource* level, int x, int y, int z)
{
	return Tile::mayPlace(level, x, y, z) && canSurvive(level, x, y, z);
}

// _ZN10CactusTile10canSurviveEP10TileSourceiii @ 0x2dfde0
bool CactusTile::canSurvive(TileSource* level, int x, int y, int z)
{
	const Material* west = level->getMaterial(x - 1, y, z);
	if (west && west->isSolid()) return false;

	const Material* east = level->getMaterial(x + 1, y, z);
	if (east && east->isSolid()) return false;

	const Material* north = level->getMaterial(x, y, z - 1);
	const Material* south = level->getMaterial(x, y, z + 1);
	if ((north && north->isSolid()) || (south && south->isSolid())) {
		return false;
	}

	int below = level->getTile(x, y - 1, z);
	if (Tile::cactus && below == Tile::cactus->id) return true;
	return Tile::sand && below == Tile::sand->id;
}

// _ZN10CactusTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x2dd9a4
AABB* CactusTile::getAABB(TileSource*, int x, int y, int z, AABB& out,
                          int, bool, int)
{
	out.set((float)x + 0.0625f, (float)y, (float)z + 0.0625f,
	        (float)(x + 1) - 0.0625f, (float)(y + 1) - 0.0625f,
	        (float)(z + 1) - 0.0625f);
	return &out;
}

// _ZN10CactusTile4tickEP10TileSourceiiiP6Random @ 0x2dd8bc
void CactusTile::tick(TileSource* level, int x, int y, int z, Random*)
{
	if (!level->isEmptyTile(x, y + 1, z)) return;

	int height = 1;
	while (height < 3 && level->getTile(x, y - height, z) == (int)id) {
		++height;
	}
	if (height > 2) return;

	int data = level->getData(x, y, z);
	if (data > 9) {
		level->setTile(x, y + 1, z, (TileID)id, 3);
		level->setTileAndData(x, y, z, (TileID)id, 0, 4);
	} else {
		level->setTileAndData(x, y, z, (TileID)id, data + 1, 4);
	}
}

// _ZN10CactusTile15neighborChangedEP10TileSourceiiiiii @ 0x2dfd18
void CactusTile::neighborChanged(TileSource* level, int x, int y, int z,
                                 int, int, int)
{
	if (canSurvive(level, x, y, z)) return;
	spawnResources(level, x, y, z, level->getData(x, y, z), 1.0f);
	level->setTile(x, y, z, TileID::AIR, 3);
}

// _ZN10CactusTile12entityInsideEP10TileSourceiiiP6Entity @ 0x2dd37c
void CactusTile::entityInside(TileSource* source, int, int, int, Entity* entity)
{
	if (source->getLevel()->isClientSide || entity->removed || entity->isRemoved ||
	    (entity->isMob() && entity->hurtTime>0)) return;
	auto cause=EntityDamageSource::ofCause(1);
	entity->hurt(cause,1);
}
