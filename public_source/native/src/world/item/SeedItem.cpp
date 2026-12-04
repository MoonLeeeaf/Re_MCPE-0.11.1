#include "SeedItem.h"
#include "ItemInstance.h"
#include "../entity/player/Player.h"
#include "../level/TileSource.h"
#include "../level/Level.h"
#include "../Facing.h"

SeedItem::SeedItem(int id, int resultId_, int targetLand_)
	: Item(id),
	  resultId((unsigned char)resultId_),
	  targetLand((unsigned char)targetLand_)
{
}

// _ZN8SeedItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x2552e8
int SeedItem::useOn(ItemInstance* stack, Player* player, int x, int y, int z, int face,
                    float, float, float)
{
	return plant(stack,player,x,y,z,face,resultId,targetLand);
}

int SeedItem::plant(ItemInstance* stack,Player* player,int x,int y,int z,int face,int crop,int soil)
{
	if (face != Facing::UP || !stack || stack->isNull() || !player || !player->region) return 0;
	auto& source = *player->region;
	if (source.getTile(x,y,z) != soil || !source.isEmptyTile(x,y+1,z) ||
	    !source.getLevel()->mayInteract(player,x,y+1,z) || !source.setTile(x,y+1,z,static_cast<TileID>(crop),3)) return 0;
	if (!player->abilities.instabuild) stack->remove(1);
	return 1;
}
