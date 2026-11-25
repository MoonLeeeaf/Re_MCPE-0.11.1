#ifndef NET_MINECRAFT_WORLD_ITEM__AUXDATATILEITEM_H__
#define NET_MINECRAFT_WORLD_ITEM__AUXDATATILEITEM_H__

//package net.minecraft.world.item;
//
// Reconstructed from class_AuxDataTileItem_part1.c (0.11.1).
// _ZN15AuxDataTileItemC1EiP4Tile @ 0x2a1358: TileItem(id) then +76 parentTile,
// setMaxDamage(0) and setStackedByData(true).

#include "TileItem.h"

class Tile;

class AuxDataTileItem : public TileItem
{
public:
	AuxDataTileItem(int id, Tile* parentTile);

	int getLevelDataForAuxValue(int auxValue) override;

	Tile* parentTile; // +76
};

#endif /*NET_MINECRAFT_WORLD_ITEM__AUXDATATILEITEM_H__*/
