#include "WeaponItem.h"

#include "ItemInstance.h"
#include "../level/tile/Tile.h"

WeaponItem::WeaponItem(int id, const Tier& tier)
	: Item(id),
	  damage(4 + tier.getAttackDamageBonus())
{
	maxStackSize = 1;
	setMaxDamage(tier.getUses());
}

// _ZN10WeaponItem15getDestroySpeedEP12ItemInstanceP4Tile @ 0x2520a0
float WeaponItem::getDestroySpeed(ItemInstance*, Tile* tile)
{
	if (tile && Tile::web && tile->id == Tile::web->id) return 15.0f;
	return 1.5f;
}

// _ZN10WeaponItem15getAttackDamageEP6Entity @ 0x2520d0
int WeaponItem::getAttackDamage(Entity*)
{
	return damage;
}

// _ZN10WeaponItem3useER12ItemInstanceR6Player @ 0x2520e4
int WeaponItem::use(ItemInstance&, Player&)
{
	return 0;
}

// _ZN10WeaponItem9hurtEnemyEP12ItemInstanceP3MobS3_ @ 0x26cf18
void WeaponItem::hurtEnemy(ItemInstance* instance, Mob*, Mob* attacker)
{
	instance->hurtAndBreak(1, attacker);
}

// _ZN10WeaponItem9mineBlockEP12ItemInstanceiiiiP3Mob @ 0x26cf24
int WeaponItem::mineBlock(ItemInstance* instance, int, int, int, int, Mob* miner)
{
	instance->hurtAndBreak(2, miner);
	return 1;
}
