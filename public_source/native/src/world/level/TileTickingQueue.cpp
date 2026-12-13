#include "TileTickingQueue.h"

#include "TileSource.h"
#include "Level.h"
#include "TilePos.h"
#include "tile/Tile.h"
#include "Tick.h"
#include "../../nbt/CompoundTag.h"

#include <algorithm>

const Tick Tick::MAX(0x7FFFFFFFFFFFFFFFLL);

// _ZN16TileTickingQueue3addEP10TileSourceRK7TilePos6TileIDi @ 0x310d10
bool TileTickingQueue::add(TileSource& source, const TilePos& pos, TileID tileId, int delay)
{
	if (tileId>=BlockIdCapacity) return false;
	if (delay < 0) {
		// The delay<0 form is used by HeavyTile to re-check a still-matching
		// tile; it schedules relative to the current tick as well.
		delay = 0;
	}

	TickNextTickData data(pos, tileId, currentTick.value + delay);
	ticks.push_back(data);
	std::push_heap(ticks.begin(), ticks.end(), std::greater<TickNextTickData>());
	(void)source;
	return true;
}

bool TileTickingQueue::contains(const TilePos& pos, TileID tileId) const
{
	return std::any_of(ticks.begin(), ticks.end(), [&](const auto& entry) { return entry.pos == pos && entry.tileId == tileId; });
}

void TileTickingQueue::remove(const TilePos& pos, TileID tileId)
{
	const auto end = std::remove_if(ticks.begin(), ticks.end(), [&](const auto& entry) { return entry.pos == pos && entry.tileId == tileId; });
	if (end == ticks.end()) return;
	ticks.erase(end, ticks.end());
	std::make_heap(ticks.begin(), ticks.end(), std::greater<TickNextTickData>());
}

// _ZN16TileTickingQueue4loadERK11CompoundTag @ 0x310f84
bool TileTickingQueue::load(const CompoundTag& tag)
{
	// TODO(reconstruction): parse the "tickList" list of {x,y,z,tileID,time}
	// CompoundTags. The element layout is TickNextTickData (24 bytes); the
	// NBT path is fully visible in class_TileTickingQueue_part1.c.
	(void)tag;
	return true;
}

// _ZN16TileTickingQueue16tickPendingTicksER10TileSourceRK4Tickib @ 0x316ec8
int TileTickingQueue::tickPendingTicks(TileSource& source, const Tick& upTo,
                                       int maxTicks, bool unknown)
{
	int processed = 0;
	ticking = unknown;
	if (upTo.value != Tick::MAX.value) currentTick = upTo;
	auto* level = source.getLevel();

	while (!ticks.empty() && processed < maxTicks) {
		if (ticks.front().tick > upTo.value) {
			break;
		}

		std::pop_heap(ticks.begin(), ticks.end(), std::greater<TickNextTickData>());
		TickNextTickData data = ticks.back();
		ticks.pop_back();

		Tile* tile = Tile::tiles[(int)data.tileId];
		if (tile && source.getTile(data.pos) == (int)data.tileId) {
			if (level) tile->tick(&source, data.pos.x, data.pos.y, data.pos.z, &level->getRandom());
			if ((tile == Tile::farmland || tile == Tile::crops || tile == Tile::carrots || tile == Tile::potatoes ||
			     tile == Tile::beetroot || tile == Tile::pumpkinStem || tile == Tile::melonStem) &&
			    source.getTile(data.pos) == data.tileId && !contains(data.pos,static_cast<TileID>(data.tileId)))
				add(source,data.pos,static_cast<TileID>(data.tileId),tile == Tile::farmland ? tile->getTickDelay() : 20);
		}
		++processed;
	}

	ticking = false;
	return processed;
}

// _ZN16TileTickingQueue19tickAllPendingTicksER10TileSource @ 0x3170d8
int TileTickingQueue::tickAllPendingTicks(TileSource& source)
{
	int total = 0;
	while (!ticks.empty()) {
		total += tickPendingTicks(source, Tick::MAX, 0x7FFFFFFF, true);
	}
	return total;
}
