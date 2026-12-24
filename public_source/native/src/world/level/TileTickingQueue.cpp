#include "TileTickingQueue.h"

#include "TileSource.h"
#include "ChunkSource.h"
#include "Level.h"
#include "TilePos.h"
#include "tile/Tile.h"
#include "Tick.h"
#include "../../nbt/CompoundTag.h"
#include "../../nbt/ListTag.h"

#include <algorithm>

const Tick Tick::MAX(0x7FFFFFFFFFFFFFFFLL);

// _ZN16TileTickingQueue3addEP10TileSourceRK7TilePos6TileIDi @ 0x310d10
bool TileTickingQueue::add(TileSource& source, const TilePos& pos, TileID tileId, int delay,int priority)
{
	if (tileId>=BlockIdCapacity) return false;
	if (delay < 0) {
		// The delay<0 form is used by HeavyTile to re-check a still-matching
		// tile; it schedules relative to the current tick as well.
		delay = 0;
	}

	TickNextTickData data(pos, tileId, currentTick.value + delay);
	data.sequence=nextSequence++;
	data.priority=int8_t(std::clamp(priority,-3,0));
	ticks.push_back(data);
	++counts[{pos.x,pos.y,pos.z,data.tileId}];
	std::push_heap(ticks.begin(), ticks.end(), std::greater<TickNextTickData>());
	(void)source;
	return true;
}

bool TileTickingQueue::contains(const TilePos& pos, TileID tileId) const
{
	return counts.count({pos.x,pos.y,pos.z,uint16_t(tileId)})!=0;
}

void TileTickingQueue::remove(const TilePos& pos, TileID tileId)
{
	if(!counts.erase({pos.x,pos.y,pos.z,uint16_t(tileId)}))return;
	const auto end = std::remove_if(ticks.begin(), ticks.end(), [&](const auto& entry) { return entry.pos == pos && entry.tileId == tileId; });
	if (end == ticks.end()) return;
	ticks.erase(end, ticks.end());
	std::make_heap(ticks.begin(), ticks.end(), std::greater<TickNextTickData>());
}

// _ZN16TileTickingQueue4loadERK11CompoundTag @ 0x310f84
bool TileTickingQueue::load(const CompoundTag& tag)
{
	const auto* list=tag.getList("tickList");
	if(!list || list->size()>1000000)return false;
	std::vector<TickNextTickData> restored;
	const auto clock=tag.getInt64("currentTick");
	if(clock<0 || clock>Tick::MAX.value-1000000000)return false;
	for(int i=0;i<list->size();++i) {
		const auto* entry=dynamic_cast<const CompoundTag*>(list->get(i));if(!entry)return false;
		for(const char* key:{"x","y","z"})if(!entry->contains(key,Tag::TAG_Int))return false;
		const TilePos pos(entry->getInt("x"),entry->getInt("y"),entry->getInt("z"));
		const int id=entry->contains("tileID",Tag::TAG_Byte)?uint8_t(entry->getByte("tileID")):entry->getInt("tileID");
		const auto time=entry->getInt64("time");
		if(pos.x<-30000000 || pos.x>30000000 || pos.z<-30000000 || pos.z>30000000 || pos.y<0 || pos.y>=128 || id<=0 || id>=BlockIdCapacity || !Tile::tiles[id] || !entry->contains("time",Tag::TAG_Long) || time<0 || time>Tick::MAX.value-1000000000)return false;
		restored.emplace_back(pos,uint16_t(id),int64_t(time));restored.back().sequence=uint64_t(i);
		if(entry->contains("RePriority",Tag::TAG_Int))restored.back().priority=int8_t(std::clamp(entry->getInt("RePriority"),-3,0));
	}
	ticks=std::move(restored);currentTick=Tick(clock);nextSequence=ticks.size();
	counts.clear();
	for(const auto& data:ticks)++counts[{data.pos.x,data.pos.y,data.pos.z,data.tileId}];
	std::make_heap(ticks.begin(),ticks.end(),std::greater<TickNextTickData>());
	return true;
}

void TileTickingQueue::save(CompoundTag& tag) const
{
	tag.putInt64("currentTick",currentTick.value);
	auto list=std::make_unique<ListTag>();
	auto ordered=ticks;std::sort(ordered.begin(),ordered.end());
	for(const auto& tick:ordered) {
		auto entry=std::make_unique<CompoundTag>();
		entry->putInt("x",tick.pos.x);entry->putInt("y",tick.pos.y);entry->putInt("z",tick.pos.z);
		if(tick.tileId<256)entry->putByte("tileID",char(tick.tileId));else entry->putInt("tileID",tick.tileId);
		if(tick.priority)entry->putInt("RePriority",tick.priority);
		entry->putInt64("time",tick.tick);list->add(std::move(entry));
	}
	tag.putList("tickList",std::move(list));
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
		// A callback can schedule itself, so retire the old entry first.
		const auto found=counts.find({data.pos.x,data.pos.y,data.pos.z,data.tileId});
		if(found!=counts.end() && !--found->second)counts.erase(found);

		Tile* tile = Tile::tiles[(int)data.tileId];
		// Generated Nether fire and springs are scheduled even on the edge
		// of the view. Their neighbor scans must not synchronously publish
		// more terrain, whose own fire and springs would repeat the cycle.
		if(level && level->isNether() && tile && (tile==Tile::fire || tile==Tile::lava)) {
			TileSource::LoadedChunksOnly loaded(source);
			if(source.getTile(data.pos)==int(data.tileId)) {
				const int x=data.pos.x,z=data.pos.z;
				const auto available=[&](int bx,int bz){return source.getChunk(ChunkPos(bx>>4,bz>>4))!=nullptr;};
				// Do not let a flow settle against a missing neighbor as if it
				// were a wall. Retry after streaming, without forcing a load.
				if(tile==Tile::lava && (!available(x-1,z) || !available(x+1,z) || !available(x,z-1) || !available(x,z+1))) {
					if(upTo.value!=Tick::MAX.value)add(source,data.pos,static_cast<TileID>(data.tileId),std::max(1,tile->getTickDelay()));
				} else tile->tick(&source,x,data.pos.y,z,&level->getRandom());
			}
			++processed;
			continue;
		}
		if (tile && source.getTile(data.pos) == (int)data.tileId) {
			if (level) tile->tick(&source, data.pos.x, data.pos.y, data.pos.z, &level->getRandom());
			if (tile == Tile::farmland &&
			    source.getTile(data.pos) == data.tileId && !contains(data.pos,static_cast<TileID>(data.tileId)))
				add(source,data.pos,static_cast<TileID>(data.tileId),tile->getTickDelay());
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
