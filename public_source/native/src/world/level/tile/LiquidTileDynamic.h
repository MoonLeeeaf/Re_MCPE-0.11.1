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
	void neighborChanged(TileSource*, int, int, int, int, int, int) override;
	static void scheduleWater(TileSource&, const TilePos&);
	void tick(TileSource* level, int x, int y, int z, Random* random) override;

};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__LIQUIDTILEDYNAMIC_H__*/
