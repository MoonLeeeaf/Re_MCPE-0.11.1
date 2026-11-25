#include "BowItem.h"

// _ZN7BowItemC2Ei @ 0x233ee8
BowItem::BowItem(int id)
	: Item(id)
{
	maxStackSize = 1;
	setMaxDamage(384);
	for (int i = 0; i < 3; ++i) {
		pullTex[i] = getTextureUVCoordinateSet("bow_pulling", i);
	}
}

// _ZN7BowItem3useER12ItemInstanceR6Player @ 0x210680
int BowItem::use(ItemInstance&, Player&)
{
	// TODO(reconstruction): start using the bow if the player has arrows.
	return 0;
}

// _ZN7BowItem12releaseUsingEP12ItemInstanceP6Playeri @ 0x234058
void BowItem::releaseUsing(ItemInstance*, Player*, int)
{
	// TODO(reconstruction): spawn arrow entity with charge-based velocity.
}
