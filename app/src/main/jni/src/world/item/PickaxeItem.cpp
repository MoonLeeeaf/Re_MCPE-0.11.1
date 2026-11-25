#include "PickaxeItem.h"

#include "../level/tile/Tile.h"
#include "../level/material/Material.h"

// _ZN11PickaxeItemC1EiRKN4Item4TierE @ 0x2a691c
PickaxeItem::PickaxeItem(int id, const Tier& tier)
	: DiggerItem(id, 2, tier, std::vector<Tile*>())
{
}

// _ZN11PickaxeItem15getDestroySpeedEP12ItemInstanceP4Tile @ 0x2871e4
float PickaxeItem::getDestroySpeed(ItemInstance*, Tile* tile)
{
	if (tile && (tile->material == Material::metal ||
	             tile->material == Material::stone || hasTile(tile))) {
		return speed;
	}
	return 1.0f;
}
