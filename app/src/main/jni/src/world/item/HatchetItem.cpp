#include "HatchetItem.h"

#include "../level/tile/Tile.h"
#include "../level/material/Material.h"

// _ZN11HatchetItemC2EiRKN4Item4TierE @ 0x185548
HatchetItem::HatchetItem(int id, const Tier& tier)
	: DiggerItem(id, 2, tier, std::vector<Tile*>())
{
}

// _ZN11HatchetItem15getDestroySpeedEP12ItemInstanceP4Tile @ 0x15d140
float HatchetItem::getDestroySpeed(ItemInstance*, Tile* tile)
{
	if (tile && (tile->material == Material::wood || hasTile(tile))) {
		return speed;
	}
	return 1.0f;
}
