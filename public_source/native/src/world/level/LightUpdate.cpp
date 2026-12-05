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
#include <deque>
#include <unordered_set>
#include <cstdint>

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
                         const TilePos& min, const TilePos& max)
	: lightLayer(&layer),
	  source(&source_),
	  minX(min.x), minY(clampY(min.y)), minZ(min.z),
	  maxX(max.x), maxY(clampY(max.y)), maxZ(max.z)
{
}

// _ZN11LightUpdateaSEPKS_ @ 0x16da50
LightUpdate& LightUpdate::operator=(const LightUpdate& rhs)
{
	lightLayer = rhs.lightLayer;
	source = rhs.source;
	minX = rhs.minX;
	minY = rhs.minY;
	minZ = rhs.minZ;
	maxX = rhs.maxX;
	maxY = rhs.maxY;
	maxZ = rhs.maxZ;
	return *this;
}

// _ZN11LightUpdate6updateEv @ 0x16da78
void LightUpdate::update()
{
	if (!source || !lightLayer) return;

	if (minX > maxX) std::swap(minX, maxX);
	if (minY > maxY) std::swap(minY, maxY);
	if (minZ > maxZ) std::swap(minZ, maxZ);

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
	std::deque<TilePos> queue;
	std::unordered_set<uint64_t> pending;
	const auto seed = [&](int x,int y,int z) {
		if (y>=0 && y<128 && pending.insert(lightKey(x,y,z)).second) queue.emplace_back(x,y,z);
	};
	// Re-evaluate both increases and decreases; every indirect step loses at
	// least one level, so a removed source cannot sustain a light cycle.
	for (int x=minX;x<=maxX;++x) for (int z=minZ;z<=maxZ;++z) if (auto* chunk=loaded(x,z)) {
		const int ceiling=sky ? chunk->getHeightmap(x&15,z&15) : 127;
		for (int y=minY;y<=maxY;++y) {
			if (sky && y>ceiling && chunk->getBrightness(*lightLayer,x&15,y,z&15).value==15) continue;
			seed(x,y,z);
		}
	}
	while (!queue.empty()) {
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
		for (const auto& d : offsets) if (neighbor(d[0],d[2])) seed(p.x+d[0],p.y+d[1],p.z+d[2]);
	}
}

// _ZN11LightUpdate19expandIfCloseEnoughE7TilePosS0_ @ 0x16de70
bool LightUpdate::expandIfCloseEnough(const TilePos& min, const TilePos& max)
{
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
