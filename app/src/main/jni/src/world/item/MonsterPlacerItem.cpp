#include "MonsterPlacerItem.h"

// _ZN17MonsterPlacerItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x2cfdd0
int MonsterPlacerItem::useOn(ItemInstance*, Player*, int, int, int, int,
                             float, float, float)
{
	// TODO(reconstruction): spawn the selected mob from ItemInstance aux data.
	return 0;
}

// _ZN17MonsterPlacerItem10spawnMobAtER10TileSourceifff @ 0x2cfbd0
void MonsterPlacerItem::spawnMobAt(TileSource&, int, float, float, float)
{
	// TODO(reconstruction): MobFactory spawn + addEntity.
}
