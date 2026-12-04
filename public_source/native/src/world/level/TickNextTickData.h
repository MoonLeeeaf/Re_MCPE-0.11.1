#ifndef NET_MINECRAFT_WORLD_LEVEL__TICKNEXTTICKDATA_H__
#define NET_MINECRAFT_WORLD_LEVEL__TICKNEXTTICKDATA_H__

//package net.minecraft.world.level;
//
// _ZN16TickNextTickDataC2ERK7TilePos6TileIDRK4Tick @ 0x29349c:
//     +0   TilePos pos
//     +12  uint8 tileId
//     +13  padding
//     +16  int64 tick
// sizeof == 24 (the heap element stride in TileTickingQueue is 24).

#include <cstdint>

#include "TilePos.h"
#include "Tick.h"

class TickNextTickData
{
public:
	TickNextTickData()
		: pos(),
		  tileId(0),
		  tick(0)
	{
		for (int i = 0; i < 3; ++i) pad[i] = 0;
	}

	TickNextTickData(const TilePos& pos_, unsigned char tileId_, int64_t tick_)
		: pos(pos_),
		  tileId(tileId_),
		  tick(tick_)
	{
		for (int i = 0; i < 3; ++i) pad[i] = 0;
	}

	TickNextTickData(const TilePos& pos_, unsigned char tileId_, const Tick& tick_)
		: pos(pos_),
		  tileId(tileId_),
		  tick(tick_.value)
	{
		for (int i = 0; i < 3; ++i) pad[i] = 0;
	}

	bool operator<(const TickNextTickData& rhs) const { return tick < rhs.tick; }
	bool operator>(const TickNextTickData& rhs) const { return tick > rhs.tick; }

	TilePos pos;        // 0
	uint8_t tileId;     // 12
	uint8_t pad[3];     // 13..15
	int64_t tick;       // 16
};

#endif /*NET_MINECRAFT_WORLD_LEVEL__TICKNEXTTICKDATA_H__*/
