#include "DiggerItem.h"

#include "ItemInstance.h"
#include "../level/tile/Tile.h"

DiggerItem::DiggerItem(int id, int attackDamage_, const Tier& tier,
                       const std::vector<Tile*>& tiles)
	: Item(id),
	  speed(tier.getSpeed()),
	  attackDamage(attackDamage_ + tier.getAttackDamageBonus())
{
	for (int i = 0; i < 256; ++i) tileSet[i] = false;
	for (size_t i = 0; i < tiles.size(); ++i) {
		if (tiles[i]) tileSet[tiles[i]->id] = true;
	}

	maxStackSize = 1;
	setMaxDamage(tier.getUses());
}

bool DiggerItem::hasTile(Tile* tile) const
{
	return tile && tileSet[tile->id];
}

// _ZN10DiggerItem15getDestroySpeedEP12ItemInstanceP4Tile @ 0x15d120
float DiggerItem::getDestroySpeed(ItemInstance*, Tile* tile)
{
	return hasTile(tile) ? speed : 1.0f;
}

// _ZN10DiggerItem15getAttackDamageEP6Entity @ 0x15d138
int DiggerItem::getAttackDamage(Entity*)
{
	return attackDamage;
}

// _ZN10DiggerItem9hurtEnemyEP12ItemInstanceP3MobS3_ @ 0x15ee70
void DiggerItem::hurtEnemy(ItemInstance* instance, Mob*, Mob* attacker)
{
	instance->hurtAndBreak(2, attacker);
}

// _ZN10DiggerItem9mineBlockEP12ItemInstanceiiiiP3Mob @ 0x15ee7c
int DiggerItem::mineBlock(ItemInstance* instance, int, int, int, int, Mob* miner)
{
	instance->hurtAndBreak(1, miner);
	return 1;
}
