#include "DyePowderItem.h"

// _ZN13DyePowderItemC2Ei @ 0x1f22a4
DyePowderItem::DyePowderItem(int id)
	: Item(id),
	  textures(getTextureItem("dye_powder"))
{
	setStackedByData(true);
	setMaxDamage(0);
}

// _ZN13DyePowderItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x204904
int DyePowderItem::useOn(ItemInstance*, Player*, int, int, int, int,
                         float, float, float)
{
	// TODO(reconstruction): dye wool/sheep.
	return 0;
}

// _ZN13DyePowderItem13interactEnemyEP12ItemInstanceP3MobP6Player @ 0x1d75cc
void DyePowderItem::interactEnemy(ItemInstance*, Mob*, Player*)
{
	// TODO(reconstruction): dye sheep.
}
