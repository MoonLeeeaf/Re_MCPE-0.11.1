#ifndef NET_MINECRAFT_WORLD_LEVEL__LIGHTUPDATE_H__
#define NET_MINECRAFT_WORLD_LEVEL__LIGHTUPDATE_H__

#include "TilePos.h"
#include <cstdint>
#include <deque>
#include <unordered_set>

//package net.minecraft.world.level;
//
// Reconstructed from class_LightUpdate_part1.c (0.11.1).
// Layout: LightLayer* @0, TileSource* @4, then minX/minY/minZ/maxX/maxY/maxZ.
//
// The original update() is a fixed-point relaxation over the box using
// TileSource::getBrightness/setBrightness/updateLightIfOtherThan. This
// reconstruction uses the equivalent bounded BFS: sources are (re)computed in
// the core box, existing border light is seeded, then light is propagated
// outward while respecting Tile::lightBlock[].

class LightLayer;
class TileSource;
class TilePos;

class LightUpdate
{
public:
	LightUpdate(TileSource& source, const LightLayer& layer,
	            const TilePos& min, const TilePos& max, bool emittersOnly=false);

	void update();
	bool advance(unsigned& work);

	bool expandIfCloseEnough(const TilePos& min, const TilePos& max);
	void expandToContain(const TilePos& pos);
	void expandToContain(const TilePos& min, const TilePos& max);

	const LightLayer* lightLayer; // 0
	TileSource* source;           // 4
	int minX, minY, minZ;         // 8
	int maxX, maxY, maxZ;         // 20

private:
	bool emittersOnly=false, started=false, seeded=false;
	int seedX=0,seedY=0,seedZ=0;
	std::deque<TilePos> queue;
	std::unordered_set<uint64_t> pending;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL__LIGHTUPDATE_H__*/
