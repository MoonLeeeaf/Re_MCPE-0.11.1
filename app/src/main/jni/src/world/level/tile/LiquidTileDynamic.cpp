#include "LiquidTileDynamic.h"

#include "../TileSource.h"
#include "../TilePos.h"

// _ZN17LiquidTileDynamicC1EiPK8MaterialRKSsS4_ @ 0x2627f0
LiquidTileDynamic::LiquidTileDynamic(int id, const Material* material,
                                     const std::string& stillName, const std::string& flowName)
	: LiquidTile(id, material, stillName, flowName)
{
}

// _ZN17LiquidTileDynamic7onPlaceEP10TileSourceiii @ 0x254124
void LiquidTileDynamic::onPlace(TileSource* level, int x, int y, int z)
{
	// TODO(reconstruction): evaluate flow and possibly turn static.
	(void)level; (void)x; (void)y; (void)z;
}

// _ZN17LiquidTileDynamic4tickEP10TileSourceiiiP6Random @ 0x262d0c
void LiquidTileDynamic::tick(TileSource*, int, int, int, Random*)
{
	// TODO(reconstruction): spread/settle liquid.
}

void LiquidTileDynamic::_setStatic(TileSource* level, const TilePos& pos)
{
	if (Tile::calmWater && material == Material::water) {
		level->setTile(pos.x, pos.y, pos.z, (TileID)Tile::calmWater->id, 2);
	} else if (Tile::calmLava && material == Material::lava) {
		level->setTile(pos.x, pos.y, pos.z, (TileID)Tile::calmLava->id, 2);
	}
}

int LiquidTileDynamic::_getHighest(TileSource*, const TilePos&, int)
{
	return 0;
}

bool LiquidTileDynamic::_isWaterBlocking(TileSource* level, const TilePos& pos)
{
	int tileId = level->getTile(pos);
	Tile* tile = (tileId > 0 && tileId < 256) ? Tile::tiles[tileId] : 0;
	if (!tile) return false;
	if (tile->material == Material::water) return false;
	return tile->material && tile->material->isSolidBlocking();
}

int LiquidTileDynamic::_getSlopeDistance(TileSource*, int, int, int, int, int)
{
	return 0;
}

int LiquidTileDynamic::_getSpread(TileSource*, const TilePos&)
{
	return 1;
}

void LiquidTileDynamic::_spread(TileSource*, const TilePos&, int)
{
}

bool LiquidTileDynamic::_canSpreadTo(TileSource* level, const TilePos& pos)
{
	return level->getTile(pos) == 0;
}

bool LiquidTileDynamic::_trySpreadTo(TileSource*, const TilePos&, int)
{
	return false;
}
