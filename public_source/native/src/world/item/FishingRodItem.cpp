#include "FishingRodItem.h"

// _ZN14FishingRodItemC2Ei @ 0x16ea80
FishingRodItem::FishingRodItem(int id)
	: Item(id),
	  texA(getTextureUVCoordinateSet("fishing_rod", 0)),
	  texB(getTextureUVCoordinateSet("fishing_rod", 1))
{
	maxStackSize = 1;
	setMaxDamage(384);
}

// _ZN14FishingRodItem3useER12ItemInstanceR6Player @ 0x165d38
int FishingRodItem::use(ItemInstance&, Player&)
{
	// TODO(reconstruction): cast/retrieve the FishingHook entity.
	return 0;
}
