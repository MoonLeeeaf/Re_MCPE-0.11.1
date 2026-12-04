#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__BEDTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__BEDTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_BedTile_part1.c (0.11.1). Six textures: foot
// (+140/+172/+204) and head (+236/+268/+300).

#include "DirectionalTile.h"
#include "../../item/Item.h"

class BedTile : public DirectionalTile
{
public:
	static const int HEAD_DIRECTION_OFFSETS[4][2];

	BedTile(int id);
	bool isCubeShaped() override { return false; }
	bool isSolidRender() override { return false; }
	static bool getHead(TileSource&,const TilePos&,TilePos&);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	int getResource(int data, Random* random) override;
	int getSecondPart(TileSource& level, const TilePos& pos, TilePos& out) override;
	void neighborChanged(TileSource* level, int x, int y, int z,
	                     int tileId, int unknown1, int unknown2) override;
	void spawnResources(TileSource* level, int x, int y, int z, int data, float odds) override;
	void playerWillDestroy(Player*,int,int,int,int) override;
	void setOccupied(TileSource& level, int x, int y, int z, bool occupied);
	bool findStandUpPosition(TileSource& level, int x, int y, int z, int dir, TilePos& out);
	bool use(Player* player, int x, int y, int z) override;

	static bool isHeadPiece(int data) { return ((data >> 3) & 1) != 0; }
	static bool isOccupied(int data) { return ((data >> 2) & 1) != 0; }

	TextureUVCoordinateSet footA;
	TextureUVCoordinateSet footB;
	TextureUVCoordinateSet footC;
	TextureUVCoordinateSet headA;
	TextureUVCoordinateSet headB;
	TextureUVCoordinateSet headC;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__BEDTILE_H__*/
