#ifndef NET_MINECRAFT_WORLD_ITEM__HANGINGENTITYITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__HANGINGENTITYITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_HangingEntityItem_part1.c (0.11.1).
// _ZN17HangingEntityItemC1Eii @ 0x297400: +72 int entityType.

#include "Item.h"

class Level;
class HangingEntity;

class HangingEntityItem : public Item
{
public:
	HangingEntityItem(int id, int type);

	HangingEntity* createEntity(Level* level, int x, int y, int z, int dir);
	int useOn(ItemInstance* instance, Player* player, int x, int y, int z,
	          int face, float clickX, float clickY, float clickZ) override;

	int entityType; // +72
};

#endif /*NET_MINECRAFT_WORLD_ITEM__HANGINGENTITYITEM_H__*/
