#ifndef NET_MINECRAFT_WORLD_LEVEL__LIGHTUPDATE_H__
#define NET_MINECRAFT_WORLD_LEVEL__LIGHTUPDATE_H__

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
	            const TilePos& min, const TilePos& max);

	LightUpdate& operator=(const LightUpdate& rhs);

	void update();

	bool expandIfCloseEnough(const TilePos& min, const TilePos& max);
	void expandToContain(const TilePos& pos);
	void expandToContain(const TilePos& min, const TilePos& max);

	const LightLayer* lightLayer; // 0
	TileSource* source;           // 4
	int minX, minY, minZ;         // 8
	int maxX, maxY, maxZ;         // 20
};

#endif /*NET_MINECRAFT_WORLD_LEVEL__LIGHTUPDATE_H__*/
