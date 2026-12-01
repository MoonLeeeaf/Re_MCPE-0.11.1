#include "WaterLilyTileItem.h"
#include "ItemInstance.h"
#include "../entity/player/Player.h"
#include "../level/Level.h"
#include "../level/TileSource.h"
#include "../level/material/Material.h"
#include "../level/tile/Tile.h"

WaterLilyTileItem::WaterLilyTileItem(int id)
	: TileItem(id)
{
}

// _ZN17WaterLilyTileItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x2032bc
int WaterLilyTileItem::useOn(ItemInstance* stack, Player* player, int x, int y, int z, int,
                             float, float, float)
{
	if (!stack || stack->isNull() || !player || !player->region) return 0;
	auto& source = *player->region;
	auto* level = source.getLevel();
	if (y >= 127 || !level || !level->mayInteract(player, x, y, z) ||
	    source.getMaterial(x, y, z) != Material::water || source.getData(x, y, z) != 0 ||
	    !source.isEmptyTile(x, y + 1, z)) return 0;
	if (!source.setTileAndData(x, y + 1, z, static_cast<TileID>(tileId), 0, 3)) return 0;
	if (!player->abilities.instabuild) stack->remove(1);
	return 1;
}
