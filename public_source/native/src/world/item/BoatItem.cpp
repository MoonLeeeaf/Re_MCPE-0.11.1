#include "BoatItem.h"
#include "ItemInstance.h"
#include "../Facing.h"
#include "../entity/item/Boat.h"
#include "../entity/player/Player.h"
#include "../level/Level.h"
#include "../level/TileSource.h"
#include "../level/tile/LiquidTile.h"
#include "../level/material/Material.h"

// _ZN8BoatItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x238a10
int BoatItem::useOn(ItemInstance* stack, Player* player, int x, int y, int z, int face,
                    float, float, float)
{
	if (!stack || stack->isNull() || !player || !player->region || !player->getLevel() ||
	    !player->getLevel()->mayInteract(player,x,y,z)) return 0;
	auto& source=*player->region;
	const bool water=source.getMaterial(x,y,z)==Material::water;
	if (!water && face!=Facing::UP) return 0;
	const float bottom=water ? y+LiquidTile::surfaceHeight(source,x,y,z)-.08f : y+1.f;
	// const int wood=stack->getAuxValue(); // Requires variant item icons.
	if (!Boat::place(source,Vec3(x+.5f,bottom,z+.5f),player->yRot,0)) return 0;
	if (!player->abilities.instabuild) stack->remove(1);
	return 1;
}
