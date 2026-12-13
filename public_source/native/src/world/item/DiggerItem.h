#ifndef NET_MINECRAFT_WORLD_ITEM__DIGGERITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__DIGGERITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_DiggerItem_part1.c (0.11.1).
// +72 float speed, +80 int attackDamage, +96 bool tiles[256].

#include <vector>

#include "Item.h"
#include "../level/TileID.h"

class Tile;
class ItemInstance;

class DiggerItem : public Item
{
public:
	DiggerItem(int id, int attackDamage, const Tier& tier,
	           const std::vector<Tile*>& tiles);

	float getDestroySpeed(ItemInstance* instance, Tile* tile) override;
	int getAttackDamage(Entity* entity) override;
	void hurtEnemy(ItemInstance* instance, Mob* mob, Mob* attacker) override;
	int mineBlock(ItemInstance* instance, int tile, int x, int y, int z,
	              Mob* miner) override;
	bool isHandEquipped() const override { return true; }

	bool hasTile(Tile* tile) const;

	float speed;
	int attackDamage;
	bool tileSet[BlockIdCapacity];
};

#endif /*NET_MINECRAFT_WORLD_ITEM__DIGGERITEM_H__*/
