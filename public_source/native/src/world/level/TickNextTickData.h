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
		for (auto& byte:pad) byte=0;
	}

	TickNextTickData(const TilePos& pos_, uint16_t tileId_, int64_t tick_)
		: pos(pos_),
		  tileId(tileId_),
		  tick(tick_)
	{
		for (auto& byte:pad) byte=0;
	}

	TickNextTickData(const TilePos& pos_, uint16_t tileId_, const Tick& tick_)
		: pos(pos_),
		  tileId(tileId_),
		  tick(tick_.value)
	{
		for (auto& byte:pad) byte=0;
	}

	bool operator<(const TickNextTickData& rhs) const { return tick!=rhs.tick ? tick<rhs.tick : sequence<rhs.sequence; }
	bool operator>(const TickNextTickData& rhs) const { return rhs<*this; }

	TilePos pos;        // 0
	uint16_t tileId;
	uint8_t pad[2];
	int64_t tick;       // 16
	uint64_t sequence=0; // Stable order for equal deadlines in the reconstructed queue.
};

#endif /*NET_MINECRAFT_WORLD_LEVEL__TICKNEXTTICKDATA_H__*/
