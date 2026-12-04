#ifndef NET_MINECRAFT_WORLD_ITEM__COMPASSITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__COMPASSITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_CompassItem_part1.c (0.11.1).
// The constructor (inlined in initItems) allocates 32 animation frames from
// "compass.png" at +72..+1095.

#include "Item.h"

class CompassItem : public Item
{
public:
	CompassItem(int id);

	TextureUVCoordinateSet tex[32]; // +72
};

#endif /*NET_MINECRAFT_WORLD_ITEM__COMPASSITEM_H__*/
