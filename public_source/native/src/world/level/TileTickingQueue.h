#ifndef NET_MINECRAFT_WORLD_LEVEL__TILETICKINGQUEUE_H__
#define NET_MINECRAFT_WORLD_LEVEL__TILETICKINGQUEUE_H__

//package net.minecraft.world.level;
//
// Reconstructed from class_TileTickingQueue_part1.c (0.11.1).
//
// Layout (32-bit ARM):
//     0   Tick currentTick          (8 bytes)
//     8   std::vector<TickNextTickData> ticks (12 bytes)
//     20  bool ticking
//     21..23 padding
//
// _ZN10TileSource12getTickQueueERK7TilePos returns this object. TileTickingQueue
// is a min-heap ordered by tick.

#include <vector>
#include <unordered_map>

#include "Tick.h"
#include "TickNextTickData.h"
#include "TileID.h"

class TileSource;
class TilePos;
class CompoundTag;

class TileTickingQueue
{
public:
	TileTickingQueue()
		: currentTick(),
		  ticks(),
		  ticking(false)
	{
	}

	// _ZN16TileTickingQueue3addEP10TileSourceRK7TilePos6TileIDi @ 0x310d10
	bool add(TileSource& source, const TilePos& pos, TileID tileId, int delay,int priority=0);
	bool contains(const TilePos& pos, TileID tileId) const;
	void remove(const TilePos& pos, TileID tileId);

	// _ZN16TileTickingQueue4loadERK11CompoundTag @ 0x310f84
	bool load(const CompoundTag& tag);
	void save(CompoundTag& tag) const;

	// _ZN16TileTickingQueue16tickPendingTicksER10TileSourceRK4Tickib @ 0x316ec8
	int tickPendingTicks(TileSource& source, const Tick& upTo, int maxTicks,
	                     bool unknown);

	// _ZN16TileTickingQueue19tickAllPendingTicksER10TileSource @ 0x3170d8
	int tickAllPendingTicks(TileSource& source);

	void _setTicking(bool value) { ticking = value; }

	Tick currentTick;                    // 0
	std::vector<TickNextTickData> ticks; // 8
	bool ticking;                        // 20
	uint64_t nextSequence=0;

private:
	// Keep duplicates (including distinct priorities) in the deadline heap.
	// A count lets contains() and the common no-op remove() avoid scanning it.
	struct Key {
		int x,y,z;uint16_t id;
		bool operator==(const Key& b) const {return x==b.x && y==b.y && z==b.z && id==b.id;}
	};
	struct Hash {
		std::size_t operator()(const Key& k) const {
			return uint32_t(k.x)*73856093u ^ uint32_t(k.y)*19349663u ^ uint32_t(k.z)*83492791u ^ uint32_t(k.id)*2654435761u;
		}
	};
	std::unordered_map<Key,unsigned,Hash> counts;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL__TILETICKINGQUEUE_H__*/
