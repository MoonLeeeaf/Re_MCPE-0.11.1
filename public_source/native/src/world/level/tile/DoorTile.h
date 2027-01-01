#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__DOORTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__DOORTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_DoorTile_part1.c (0.11.1). Core layer:
//   +140..+268 TextureUVCoordinateSet door[4] (order: door[1], door[0],
//                                              door[3], door[2])
// data bits: 0..1 direction, bit2 open, bit3 upper half, bit4 hinge side.
//
// Redstone and audio integration are deferred.

#include <string>

#include "Tile.h"
#include "../../item/Item.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class DoorTile : public Tile
{
public:
	DoorTile(int id, const Material* material);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	TextureUVCoordinateSet* getTexture(TileSource* level, int x, int y, int z, int face) override;
	int getResource(int data, Random* random) override;
	void playerWillDestroy(Player* player, int x, int y, int z, int data) override;
	bool mayPlace(TileSource* level, int x, int y, int z) override;
	bool isCubeShaped() override { return false; }
	bool use(Player* player, int x, int y, int z) override;
	bool setOpen(TileSource& source,const TilePos& pos,bool open);
	void neighborChanged(TileSource* level, int x, int y, int z, int tileId, int, int) override;
	AABB* getShape(TileSource* level, int x, int y, int z, AABB& out, bool unknown) override;
	int getSecondPart(TileSource& level, const TilePos& pos, TilePos& out) override;

	static bool isUpper(int data) { return ((data >> 3) & 1) != 0; }
	static bool isOpen(int data) { return ((data >> 2) & 1) != 0; }

	int getCompositeData(TileSource* level, const TilePos& pos) const;
	static bool reversesTextureU(int compositeData, int face);

	TextureUVCoordinateSet doorTex[4];
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__DOORTILE_H__*/
