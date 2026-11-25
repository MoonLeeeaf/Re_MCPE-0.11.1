#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__LIQUIDTILEDYNAMIC_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__LIQUIDTILEDYNAMIC_H__

//package net.minecraft.world.level.tile;

#include "LiquidTile.h"

class LiquidTileDynamic : public LiquidTile
{
public:
	LiquidTileDynamic(int id, const Material* material,
	                  const std::string& stillName, const std::string& flowName);

	void onPlace(TileSource* level, int x, int y, int z) override;
	void tick(TileSource* level, int x, int y, int z, Random* random) override;

	void _setStatic(TileSource* level, const TilePos& pos);
	int _getHighest(TileSource* level, const TilePos& pos, int unknown);
	bool _isWaterBlocking(TileSource* level, const TilePos& pos);
	int _getSlopeDistance(TileSource* level, int x, int y, int z, int a, int b);
	int _getSpread(TileSource* level, const TilePos& pos);

private:
	void _spread(TileSource* level, const TilePos& pos, int depth);
	bool _canSpreadTo(TileSource* level, const TilePos& pos);
	bool _trySpreadTo(TileSource* level, const TilePos& pos, int depth);
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__LIQUIDTILEDYNAMIC_H__*/
