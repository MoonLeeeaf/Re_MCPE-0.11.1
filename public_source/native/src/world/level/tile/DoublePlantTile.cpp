#include "DoublePlantTile.h"

#include "../TileSource.h"
#include "../TilePos.h"
#include "../../Direction.h"
#include "../../entity/player/Player.h"
#include "../../item/Item.h"
#include "../../item/ItemInstance.h"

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
	if (type == 2) return &extraTex[0];
	if (type == 3) return &extraTex[1];
	if (type != 0 && type < topTex.uvCount()) return &topTex[type];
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

// DoublePlantTile::getResource @ 0x2fddf4. Only the lower half owns
// the variant. In particular, data 8 is not a second sunflower.
int DoublePlantTile::getResource(int data, Random*)
{
	const int type=getType(data);
	return isTop(data) || type==2 || type==3 ? -1 : id;
}

// DoublePlantTile::popGrassResources @ 0x2fe08c.
bool DoublePlantTile::popGrassResources(TileSource& level, const TilePos& pos, int data, Player& player)
{
	const int type=DoublePlantTile::getType(data);
	if (type!=2 && type!=3) return false;
	const auto* held=player.getCarriedItem();
	if (!held || held->isNull() || !Item::shears || held->item!=Item::shears) return false;
	popResource(&level,pos.x,pos.y,pos.z,ItemInstance(Tile::tallgrass,2,type-1));
	return true;
}

// playerWillDestroy @ 0x2fe170: read the lower data before neighbor
// notifications remove it. Generated tops store only 8.
void DoublePlantTile::playerWillDestroy(Player* player, int x, int y, int z, int data)
{
	if (!player || !player->region || !isTop(data)) return;
	auto& source=*player->region;
	if (source.getTile(x,y-1,z)!=id || isTop(source.getData(x,y-1,z))) return;
	if (player->abilities.instabuild) source.setTileAndDataNoUpdate(x,y-1,z,TileID::AIR,0);
	else popGrassResources(source,TilePos(x,y,z),source.getData(x,y-1,z),*player);
}

// playerDestroy @ 0x2fe0f0. The top never drops on its own.
void DoublePlantTile::playerDestroy(Player* player, int x, int y, int z, int data)
{
	if (!player || !player->region || isTop(data)) return;
	if (!popGrassResources(*player->region,TilePos(x,y,z),data,*player)) Tile::playerDestroy(player,x,y,z,data);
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
			level->setTileAndData(x, y + 1, z, (TileID)id, 8, 3);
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
	if (level->getTile(x,y,z)!=id || canSurvive(level,x,y,z)) return;
	const int data=level->getData(x,y,z);
	if (!isTop(data)) spawnResources(level,x,y,z,data);
	level->removeTile(x,y,z);
}

// _ZN15DoublePlantTile21onGraphicsModeChangedEbb @ 0x2dba54
void DoublePlantTile::onGraphicsModeChanged(bool fancy, bool unknown)
{
	BushTile::onGraphicsModeChanged(fancy, unknown);
}
