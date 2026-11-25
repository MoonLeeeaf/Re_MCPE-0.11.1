#include "SeedItem.h"

SeedItem::SeedItem(int id, int resultId_, int targetLand_)
	: Item(id),
	  resultId((unsigned char)resultId_),
	  targetLand((unsigned char)targetLand_)
{
}

// _ZN8SeedItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x2552e8
int SeedItem::useOn(ItemInstance*, Player*, int, int, int, int,
                    float, float, float)
{
	// TODO(reconstruction): place resultId above targetLand, needs
	// Player::level TileSource access.
	return 0;
}
