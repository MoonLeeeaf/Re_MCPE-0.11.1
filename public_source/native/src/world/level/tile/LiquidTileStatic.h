#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__LIQUIDTILESTATIC_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__LIQUIDTILESTATIC_H__

//package net.minecraft.world.level.tile;

#include "LiquidTile.h"
#include "../TileID.h"

class LiquidTileStatic : public LiquidTile
{
public:
	LiquidTileStatic(int id, TileID dynamicId, const Material* material,
	                 const std::string& stillName, const std::string& flowName);

	void tick(TileSource* level, int x, int y, int z, Random* random) override;
	void onPlace(TileSource*, int, int, int) override;
	void neighborChanged(TileSource* level, int x, int y, int z,
	                     int tileId, int unknown1, int unknown2) override;
	bool _isFlammable(TileSource* level, int x, int y, int z);
	void _setDynamic(TileSource* level, int x, int y, int z);

	TileID dynamicId;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__LIQUIDTILESTATIC_H__*/
