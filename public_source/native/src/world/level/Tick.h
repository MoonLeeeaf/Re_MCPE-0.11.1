#ifndef NET_MINECRAFT_WORLD_LEVEL__TICK_H__
#define NET_MINECRAFT_WORLD_LEVEL__TICK_H__

//package net.minecraft.world.level;
//
// 0.11.1's Tick is an 8-byte tick counter (DATA _ZN4Tick3MAXE @ 0xf9bde0).
// Used by TileTickingQueue and TickNextTickData.

#include <cstdint>

class Tick
{
public:
	Tick()
		: value(0)
	{
	}

	explicit Tick(int64_t value_)
		: value(value_)
	{
	}

	bool operator<(const Tick& rhs) const { return value < rhs.value; }
	bool operator<=(const Tick& rhs) const { return value <= rhs.value; }
	bool operator>(const Tick& rhs) const { return value > rhs.value; }
	bool operator>=(const Tick& rhs) const { return value >= rhs.value; }
	bool operator==(const Tick& rhs) const { return value == rhs.value; }

	static const Tick MAX;

	int64_t value;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL__TICK_H__*/
