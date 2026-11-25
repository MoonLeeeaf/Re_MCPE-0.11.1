#ifndef NET_MINECRAFT_WORLD_ITEM__CLOCKITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__CLOCKITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_ClockItem_part1.c (0.11.1).
// _ZN9ClockItemC2Ei @ 0x2641f4 fills 64 animation frames (8x8) from
// "watch-atlas.png"; +72 .. +2120 are the frame coordinates.

#include "Item.h"

class ClockItem : public Item
{
public:
	ClockItem(int id);

	TextureUVCoordinateSet tex[64]; // +72
};

#endif /*NET_MINECRAFT_WORLD_ITEM__CLOCKITEM_H__*/
