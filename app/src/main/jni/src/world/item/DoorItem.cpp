#include "DoorItem.h"

// _ZN8DoorItemC2EiPK8Material @ 0x1a9ba0
DoorItem::DoorItem(int id, const Material* material_)
	: Item(id),
	  material(material_)
{
	maxStackSize = 1;
	maxDamage = 64;
}

// _ZN8DoorItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x1a9dcc
int DoorItem::useOn(ItemInstance*, Player*, int, int, int, int,
                    float, float, float)
{
	// TODO(reconstruction): place the two-block door.
	return 0;
}
