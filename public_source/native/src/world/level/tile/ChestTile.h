#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__CHESTTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__CHESTTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_ChestTile_part1.c (0.11.1). EntityTile with chest
// textures; the ChestTileEntity is reconstructed separately.

#include "EntityTile.h"

class ChestTile : public EntityTile
{
public:
	ChestTile(int id);
	bool isCubeShaped() override { return false; }
	AABB* getShape(TileSource*, int, int, int, AABB&, bool) override;

	TextureUVCoordinateSet* getTexture(int face) override;
	TextureUVCoordinateSet* getTexture(TileSource* level, int x, int y, int z, int face) override;
	int getPlacementDataValue(Mob* by, int x, int y, int z, int face,
	                          float clickX, float clickY, float clickZ,
	                          int itemValue) override;
	void onRemove(TileSource* level, int x, int y, int z) override;
	bool use(Player* player, int x, int y, int z) override;
	int getSecondPart(TileSource& level, const TilePos& pos, TilePos& out) override;

	TextureUVCoordinateSet texA;
	TextureUVCoordinateSet texB;
	TextureUVCoordinateSet texC;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__CHESTTILE_H__*/
