#include "DoublePlantTile.h"

#include "../TileSource.h"
#include "../TilePos.h"
#include "../../Direction.h"

// _ZN15DoublePlantTileC1Ei @ 0x309c30
DoublePlantTile::DoublePlantTile(int id)
	: BushTile(id, "stone", Material::replaceable_plant),
	  additionalTex(getTextureItem("sunflower_additional")),
	  bottomTex(getTextureItem("double_plant_bottom")),
	  topTex(getTextureItem("double_plant_top")),
	  extraTex(getTextureItem("double_plant_carried"))
{
	Tile::shouldTick[id] = true;
	renderShape = 40; // double plant cross
}

TextureUVCoordinateSet* DoublePlantTile::getTexture(TileSource* level, int x, int y, int z, int face)
{
	const int data = level->getData(x, y, z);
	if (!isTop(data)) return getTexture(face, data);
	if (level->getTile(x, y - 1, z) != id) return &topTex[0];
	const int type = getType(level->getData(x, y - 1, z));
	return &topTex[type < topTex.uvCount() ? type : 0];
}

// _ZN15DoublePlantTile10getTextureEai @ 0x2fdd48
TextureUVCoordinateSet* DoublePlantTile::getTexture(int, int data)
{
	if (isTop(data) || data >= bottomTex.uvCount()) {
		return &bottomTex[0];
	}
	return &bottomTex[data & 7];
}

// _ZN15DoublePlantTile17getCarriedTextureEai @ 0x2fdbcc
TextureUVCoordinateSet* DoublePlantTile::getCarriedTexture(int, int data)
{
	int type = getType(data);
	if (data == 2) return &extraTex[0];
	if (data == 3) return &extraTex[1];
	if (data != 0) return &topTex[type];
	return &additionalTex[0];
}

// _ZN15DoublePlantTile13getSecondPartER10TileSourceRK7TilePosRS2_ @ 0x2fdd7c
int DoublePlantTile::getSecondPart(TileSource& level, const TilePos& pos, TilePos& out)
{
	int data = level.getData(pos);
	out.x = pos.x;
	out.y = isTop(data) ? pos.y - 1 : pos.y + 1;
	out.z = pos.z;
	return 1;
}

// _ZN15DoublePlantTile25getSpawnResourcesAuxValueEi @ 0x2fdd18
int DoublePlantTile::getSpawnResourcesAuxValue(int data)
{
	return isTop(data) ? 0 : (data & 7);
}

// _ZN15DoublePlantTile8mayPlaceEP10TileSourceiii @ 0x2df8c0
bool DoublePlantTile::mayPlace(TileSource* level, int x, int y, int z)
{
	return y < 127 && level->isEmptyTile(x, y + 1, z) && BushTile::mayPlace(level, x, y, z, 0);
}

// _ZN15DoublePlantTile8mayPlaceEP10TileSourceiiia @ 0x2df8ec
bool DoublePlantTile::mayPlace(TileSource* level, int x, int y, int z, uint8_t)
{
	return mayPlace(level, x, y, z);
}

// _ZN15DoublePlantTile7onPlaceEP10TileSourceiii @ 0x2fdda8
void DoublePlantTile::onPlace(TileSource* level, int x, int y, int z)
{
	int data = level->getData(x, y, z);
	if (!isTop(data)) {
		if (level->getTile(x, y + 1, z) == 0) {
			level->setTileAndData(x, y + 1, z, (TileID)id, data | 8, 2);
		}
	}
}

// _ZN15DoublePlantTile10canSurviveEP10TileSourceiii @ 0x2fdf8c
bool DoublePlantTile::canSurvive(TileSource* level, int x, int y, int z)
{
	int data = level->getData(x, y, z);
	if (isTop(data)) {
		return level->getTile(x, y - 1, z) == id && !isTop(level->getData(x, y - 1, z));
	}
	return level->getTile(x, y + 1, z) == id && isTop(level->getData(x, y + 1, z)) &&
	       BushTile::canSurvive(level, x, y, z);
}

// _ZN15DoublePlantTile10checkAliveEP10TileSourceiii @ 0x2fde1c
void DoublePlantTile::checkAlive(TileSource* level, int x, int y, int z)
{
	if (canSurvive(level, x, y, z)) return;
	level->setTile(x, y, z, TileID::AIR, 3);
}

// _ZN15DoublePlantTile21onGraphicsModeChangedEbb @ 0x2dba54
void DoublePlantTile::onGraphicsModeChanged(bool fancy, bool unknown)
{
	BushTile::onGraphicsModeChanged(fancy, unknown);
}
