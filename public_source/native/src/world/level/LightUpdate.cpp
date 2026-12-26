#include "LightUpdate.h"

#include "LightLayer.h"
#include "TileSource.h"
#include "TilePos.h"
#include "Level.h"
#include "ChunkSource.h"
#include "LevelChunk.h"
#include "tile/Tile.h"

#include <algorithm>
#include <array>
#include <limits>

namespace {
// Pack the supported signed block coordinates and the 7-bit height.
uint64_t lightKey(int x,int y,int z)
{
	constexpr uint64_t mask=(1ULL<<26)-1;
	return ((uint64_t(x)&mask)<<33)|((uint64_t(z)&mask)<<7)|uint64_t(y);
}

int clampY(int y)
{
	if (y < 0) return 0;
	if (y > 127) return 127;
	return y;
}
}

// _ZN11LightUpdateC2ER10TileSourceRK10LightLayerRK7TilePosS7_ @ 0x16da2c
LightUpdate::LightUpdate(TileSource& source_, const LightLayer& layer,
                         const TilePos& min, const TilePos& max, bool emittersOnly_)
	: lightLayer(&layer),
	  source(&source_),
	  minX(min.x), minY(clampY(min.y)), minZ(min.z),
	  maxX(max.x), maxY(clampY(max.y)), maxZ(max.z),
	  emittersOnly(emittersOnly_ && &layer==&LightLayer::Block)
{
}

// _ZN11LightUpdate6updateEv @ 0x16da78
void LightUpdate::update()
{
	while (true) {
		unsigned work=std::numeric_limits<unsigned>::max();
		if (advance(work)) return;
	}
}

bool LightUpdate::advance(unsigned& work)
{
	if (!source || !lightLayer) return true;
	if (lightLayer==&LightLayer::Sky && source->getLevel()->isNether())return true;
	if (!started) {
		if (minX > maxX) std::swap(minX, maxX);
		if (minY > maxY) std::swap(minY, maxY);
		if (minZ > maxZ) std::swap(minZ, maxZ);
		seedX=minX; seedY=minY; seedZ=minZ;
		started=true;
	}

	const bool sky = lightLayer == &LightLayer::Sky;
	auto* chunks = source->getLevel()->getChunkSource();
	// No chunks are loaded or unloaded by this propagation pass.
	struct CachedChunk { int x=0,z=0; bool valid=false; LevelChunk* chunk=nullptr; };
	std::array<CachedChunk,16> cache{};
	const auto loaded = [&](int x,int z) {
		x>>=4; z>>=4;
		auto& entry=cache[(unsigned(x)&3u)*4+(unsigned(z)&3u)];
		if (!entry.valid || entry.x!=x || entry.z!=z) entry={x,z,true,chunks->getExistingChunk(ChunkPos(x,z))};
		return entry.chunk;
	};
	constexpr int offsets[][3]={{1,0,0},{-1,0,0},{0,1,0},{0,-1,0},{0,0,1},{0,0,-1}};
	const auto seed = [&](int x,int y,int z) {
		if (y>=0 && y<128 && pending.insert(lightKey(x,y,z)).second) queue.emplace_back(x,y,z);
	};
	// Re-evaluate both increases and decreases; every indirect step loses at
	// least one level, so a removed source cannot sustain a light cycle.
	while (!seeded && work) {
		--work;
		if (auto* chunk=loaded(seedX,seedZ)) {
			const int x=seedX&15,z=seedZ&15;
			if(emittersOnly) {
				// A newly initialized chunk has no stale block light. Seed every
				// emitter together, not the surrounding dark air or solid rock.
				if(Tile::lightEmission[chunk->getTile(x,seedY,z)])seed(seedX,seedY,seedZ);
			} else {
				const int current=chunk->getBrightness(*lightLayer,x,seedY,z).value;
				const bool openSky=sky && chunk->isSkyLit(x,seedY,z);
				if (!openSky || current!=15) {
					const int tile=chunk->getTile(x,seedY,z);
					// An opaque, already-dark cell cannot transmit light. Only
					// enqueue it if it can emit or currently holds stale light.
					if (current || openSky || Tile::lightBlock[tile]<15 || (!sky && Tile::lightEmission[tile]))
						seed(seedX,seedY,seedZ);
				}
			}
		} else seedY=maxY;
		if (++seedY>maxY) {
			seedY=minY;
			if (++seedZ>maxZ) { seedZ=minZ; seeded=++seedX>maxX; }
		}
	}
	while (seeded && work && !queue.empty()) {
		--work;
		const auto p=queue.front(); queue.pop_front(); pending.erase(lightKey(p.x,p.y,p.z));
		auto* chunk=loaded(p.x,p.z);
		if (!chunk) continue;
		const int x=p.x&15,z=p.z&15;
		const auto neighbor=[&](int dx,int dz) {
			return unsigned(x+dx)<16 && unsigned(z+dz)<16 ? chunk : loaded(p.x+dx,p.z+dz);
		};
		const int tile=chunk->getTile(x,p.y,z), opacity=std::max(1,Tile::lightBlock[tile]);
		int value=sky ? (chunk->isSkyLit(x,p.y,z) ? 15 : 0) : Tile::lightEmission[tile];
		if (value<15 && opacity<15) for (const auto& d : offsets) {
			const int nx=p.x+d[0], ny=p.y+d[1], nz=p.z+d[2];
			if (ny>=128 && sky) value=std::max(value,15-opacity);
			else if (ny>=0 && ny<128) if (const auto* other=neighbor(d[0],d[2]))
				value=std::max(value,int(other->getBrightness(*lightLayer,nx&15,ny,nz&15).value)-opacity);
		}
		if (value==chunk->getBrightness(*lightLayer,x,p.y,z).value) continue;
		chunk->setBrightness(*lightLayer,x,p.y,z,Brightness(value));
		for (const auto& d : offsets) {
			const int ny=p.y+d[1];
			if(unsigned(ny)>=128)continue;
			const auto* other=neighbor(d[0],d[2]);
			if(!other)continue;
			const int nx=p.x+d[0],nz=p.z+d[2];
			if(!sky) {
				// A lava sea is mostly faces between full-strength emitters and
				// opaque rock. Neither can change from a neighbor's light. Still
				// revisit stale values after a block replacement or emitter removal.
				const int id=other->getTile(nx&15,ny,nz&15);
				const int emission=Tile::lightEmission[id];
				if((emission==15 || Tile::lightBlock[id]>=15) &&
				   other->getBrightness(*lightLayer,nx&15,ny,nz&15).value==emission)continue;
			}
			seed(nx,ny,nz);
		}
	}
	return seeded && queue.empty();
}

// _ZN11LightUpdate19expandIfCloseEnoughE7TilePosS0_ @ 0x16de70
bool LightUpdate::expandIfCloseEnough(const TilePos& min, const TilePos& max)
{
	if (started) return false;
	bool close = min.x >= minX - 1 && min.y >= minY - 1 && min.z >= minZ - 1 &&
	             max.x <= maxX + 1 && max.y <= maxY + 1 && max.z <= maxZ + 1;
	bool overlaps = max.x >= minX && max.y >= minY && max.z >= minZ &&
	                min.x <= maxX && min.y <= maxY && min.z <= maxZ;
	if (!close && !overlaps) return false;

	expandToContain(min);
	expandToContain(max);
	return true;
}

// _ZN11LightUpdate15expandToContainERK7TilePos @ 0x16dfbc
void LightUpdate::expandToContain(const TilePos& pos)
{
	if (pos.x < minX) minX = pos.x;
	if (pos.y < minY) minY = clampY(pos.y);
	if (pos.z < minZ) minZ = pos.z;
	if (pos.x > maxX) maxX = pos.x;
	if (pos.y > maxY) maxY = clampY(pos.y);
	if (pos.z > maxZ) maxZ = pos.z;
}

// _ZN11LightUpdate15expandToContainERK7TilePosS2_ @ 0x16e00c
void LightUpdate::expandToContain(const TilePos& min, const TilePos& max)
{
	expandToContain(min);
	expandToContain(max);
}
