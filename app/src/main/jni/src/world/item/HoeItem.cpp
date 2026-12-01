#include "HoeItem.h"
#include "ItemInstance.h"
#include "../entity/player/Player.h"
#include "../level/Level.h"
#include "../level/TileSource.h"
#include "../level/tile/Tile.h"

// _ZN7HoeItemC2EiN4Item4TierE @ 0x17de00
HoeItem::HoeItem(int id, Tier tier)
	: Item(id),
	  level(tier.getLevel()),
	  uses(tier.getUses()),
	  speed((int)tier.getSpeed()),
	  damage(tier.getAttackDamageBonus())
{
	maxStackSize = 1;
	setMaxDamage(uses);
}

// _ZN7HoeItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x167458
int HoeItem::useOn(ItemInstance* stack, Player* player, int x, int y, int z, int face,
                   float, float, float)
{
	if (!stack || stack->isNull() || !player || !player->region || face <= 0 || face >= 6 || y >= 127) return 0;
	auto& source = *player->region;
	auto* world = source.getLevel();
	if (!world || world->isClientSide || !world->mayInteract(player, x, y, z) ||
	    !source.isEmptyTile(x, y + 1, z)) return 0;
	auto* target = source.getTilePtr(x, y, z);
	if (target != Tile::grass && target != Tile::dirt && target != Tile::grassPathBlock) return 0;
	auto& farmland = *Tile::farmland;
	if (!source.setTileAndData(x, y, z, static_cast<TileID>(farmland.id), 0, 3)) return 0;
	const auto& sound = *farmland.soundType;
	world->playSound(x + .5f, y + .5f, z + .5f, sound.getStepSound(), (sound.getVolume() + 1.f) * .5f, 1.f);
	stack->hurtAndBreak(1, player);
	if (target == Tile::grass && !player->abilities.instabuild && world->getRandom().nextInt(8) == 0) {
		auto* seeds = world->getRandom().nextInt(15) == 0 ? Item::seeds_beetroot : Item::seeds_wheat;
		farmland.popResource(&source, x, y, z, ItemInstance(seeds));
	}
	return 1;
}
