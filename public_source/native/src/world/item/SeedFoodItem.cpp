#include "SeedFoodItem.h"
#include "SeedItem.h"

// _ZN12SeedFoodItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x255368
int SeedFoodItem::useOn(ItemInstance* stack, Player* player, int x,int y,int z,int face,
                        float, float, float)
{
	return SeedItem::plant(stack,player,x,y,z,face,resultId,targetLand);
}
