#ifndef NET_MINECRAFT_WORLD_ITEM__WEAPONITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__WEAPONITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_WeaponItem_part1.c (0.11.1).
// +72 int damage; swords are hand-equipped and have tier durability.

#include "Item.h"

class Tile;
class ItemInstance;

class WeaponItem : public Item
{
public:
	WeaponItem(int id, const Tier& tier);

	float getDestroySpeed(ItemInstance* instance, Tile* tile) override;
	int getAttackDamage(Entity* entity) override;
	int use(ItemInstance& instance, Player& player) override;
	void hurtEnemy(ItemInstance* instance, Mob* mob, Mob* attacker) override;
	int mineBlock(ItemInstance* instance, int tile, int x, int y, int z,
	              Mob* miner) override;
	bool isHandEquipped() const override { return true; }

	int damage;
};

#endif /*NET_MINECRAFT_WORLD_ITEM__WEAPONITEM_H__*/
