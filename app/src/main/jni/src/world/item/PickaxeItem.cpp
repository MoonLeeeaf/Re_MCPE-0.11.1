#include "PickaxeItem.h"

#include "../level/tile/Tile.h"
#include "../level/material/Material.h"

// _ZN11PickaxeItemC1EiRKN4Item4TierE @ 0x2a691c
PickaxeItem::PickaxeItem(int id, const Tier& tier)
	: DiggerItem(id, 2, tier, std::vector<Tile*>()), harvestLevel(tier.getLevel())
{
}

bool PickaxeItem::canDestroySpecial(Tile* tile) const
{
	if (!tile) return false;
	if (tile == Tile::obsidian || tile == Tile::glowingObsidian) return harvestLevel >= 3;
	if (tile == Tile::diamondOre || tile == Tile::diamondBlock || tile == Tile::emeraldOre ||
	    tile == Tile::emeraldBlock || tile == Tile::goldOre || tile == Tile::goldBlock ||
	    tile == Tile::redStoneOre || tile == Tile::redStoneOre_lit) return harvestLevel >= 2;
	if (tile == Tile::ironOre || tile == Tile::ironBlock || tile == Tile::lapisOre || tile == Tile::lapisBlock)
		return harvestLevel >= 1;
	return tile->material == Material::stone || tile->material == Material::metal;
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
