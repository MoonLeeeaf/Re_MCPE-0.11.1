#include "ShovelItem.h"

// _ZN10ShovelItemC2EiRKN4Item4TierE @ 0x2424c8
ShovelItem::ShovelItem(int id, const Tier& tier)
	: DiggerItem(id, 1, tier, std::vector<Tile*>())
{
}

// _ZN10ShovelItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x20ef18
int ShovelItem::useOn(ItemInstance*, Player*, int, int, int, int,
                      float, float, float)
{
	// TODO(reconstruction): turn grass/dirt into grass path, or extinguish fire.
	return 0;
}
