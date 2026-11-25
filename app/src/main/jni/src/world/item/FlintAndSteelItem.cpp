#include "FlintAndSteelItem.h"

// _ZN17FlintAndSteelItemC1Ei @ 0x2cff2c
FlintAndSteelItem::FlintAndSteelItem(int id)
	: Item(id)
{
	setMaxStackSize(1);
	setMaxDamage(64);
}

// _ZN17FlintAndSteelItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x2b8c18
int FlintAndSteelItem::useOn(ItemInstance*, Player*, int, int, int, int,
                             float, float, float)
{
	// TODO(reconstruction): offset along the face, place fire in an empty
	// block, play "fire.ignite" and damage the item by one.
	return 0;
}
