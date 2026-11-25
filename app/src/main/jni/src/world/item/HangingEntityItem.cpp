#include "HangingEntityItem.h"

// _ZN17HangingEntityItemC1Eii @ 0x297400
HangingEntityItem::HangingEntityItem(int id, int type)
	: Item(id),
	  entityType(type)
{
}

// _ZN17HangingEntityItem12createEntityER10TileSourceiiii @ 0x297428
HangingEntity* HangingEntityItem::createEntity(Level*, int, int, int, int)
{
	// TODO(reconstruction): build a Painting for entityType 83.
	return 0;
}

// _ZN17HangingEntityItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x297468
int HangingEntityItem::useOn(ItemInstance*, Player*, int, int, int, int,
                             float, float, float)
{
	// TODO(reconstruction): choose the wall face, check the space is free,
	// spawn the painting and consume one item.
	return 0;
}
