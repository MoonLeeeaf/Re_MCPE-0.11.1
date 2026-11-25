#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__OLDLOGTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__OLDLOGTILE_H__

//package net.minecraft.world.level.tile;
//
// _ZN10OldLogTileC2Ei @ 0x1f423c fills four (side, dir) texture pairs from
// the "log" atlas item and drops Tile::log.

#include "LogTile.h"

class OldLogTile : public LogTile
{
public:
	OldLogTile(int id);

	int getResource(int data, Random* random) override;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__OLDLOGTILE_H__*/
