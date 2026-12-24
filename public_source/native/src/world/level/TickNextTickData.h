#ifndef NET_MINECRAFT_WORLD_LEVEL__TICKNEXTTICKDATA_H__
#define NET_MINECRAFT_WORLD_LEVEL__TICKNEXTTICKDATA_H__

//package net.minecraft.world.level;
//
// _ZN16TickNextTickDataC2ERK7TilePos6TileIDRK4Tick @ 0x29349c:
//     +0   TilePos pos
//     +12  uint8 tileId
//     +13  padding
//     +16  int64 tick
// The original stride was 24; the reconstructed queue appends a FIFO sequence.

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
	}

	TickNextTickData(const TilePos& pos_, uint16_t tileId_, int64_t tick_)
		: pos(pos_),
		  tileId(tileId_),
		  tick(tick_)
	{
	}

	TickNextTickData(const TilePos& pos_, uint16_t tileId_, const Tick& tick_)
		: pos(pos_),
		  tileId(tileId_),
		  tick(tick_.value)
	{
	}

	bool operator<(const TickNextTickData& rhs) const {
		if(tick!=rhs.tick)return tick<rhs.tick;
		if(priority!=rhs.priority)return priority<rhs.priority;
		return sequence<rhs.sequence;
	}
	bool operator>(const TickNextTickData& rhs) const { return rhs<*this; }

	TilePos pos;        // 0
	uint16_t tileId;
	int8_t priority=0;
	uint8_t pad=0;
	int64_t tick;       // 16
	uint64_t sequence=0; // Stable order for equal deadlines and priorities.
};

#endif /*NET_MINECRAFT_WORLD_LEVEL__TICKNEXTTICKDATA_H__*/
