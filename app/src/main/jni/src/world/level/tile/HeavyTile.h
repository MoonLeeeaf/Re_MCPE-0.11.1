#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__HEAVYTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__HEAVYTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_HeavyTile_part1.c (0.11.1). HeavyTile is the base
// for sand/gravel: it schedules a check whenever placed or when a neighbour
// changes, and turns into a FallingTile when the column below becomes free.
//
// 0.11.1 adds the `isHeavy` flag (Tile::isHeavy at +100) and routes all timing
// through TileTickingQueue.

#include <string>

#include "Tile.h"
#include "../material/Material.h"

class TileSource;
class TilePos;
class Random;

class HeavyTile : public Tile
{
public:
	// _ZN9HeavyTileC2EiRKSsPK8Material @ 0x220c08
	HeavyTile(int id, const std::string& name, const Material* material);

	int getTickDelay() override;
	void onPlace(TileSource* level, int x, int y, int z) override;
	void neighborChanged(TileSource* level, int x, int y, int z,
	                     int tileId, int unknown1, int unknown2) override;
	void tick(TileSource* level, int x, int y, int z, Random* random) override;

private:
	Tile* _scheduleCheck(TileSource* level, const TilePos& pos, Tile* tile, int delay);
	Tile* _scheduleCheckIfSliding(TileSource* level, const TilePos& pos, Tile* tile);
	TilePos _findBottomSlidingTile(TileSource* level, const TilePos& pos);
	Tile* _tickTilesAround2D(TileSource* level, const TilePos& pos, Tile* tile);
	void _startFalling(TileSource* level, const TilePos& pos, Tile* tile);
	bool _isFree(TileSource* level, const TilePos& pos);
	void _checkSlide(TileSource* level, int x, int y, int z);
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__HEAVYTILE_H__*/
