#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__NEWLOGTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__NEWLOGTILE_H__

//package net.minecraft.world.level.tile;
//
// _ZN10NewLogTileC2Ei @ 0x1f84bc uses two "log2" texture pairs plus the
// extra "log"[7] end texture, and drops Tile::log2.

#include "LogTile.h"

class NewLogTile : public LogTile
{
public:
	NewLogTile(int id);

	int getResource(int data, Random* random) override;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__NEWLOGTILE_H__*/
