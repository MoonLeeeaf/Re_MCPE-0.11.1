#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__SIGNTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__SIGNTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_SignTile_part1.c (0.11.1). Extends EntityTile.
// +140 bool standing; base texture is "planks"[0].

#include "EntityTile.h"
#include "../../item/Item.h"

class SignTile : public EntityTile
{
public:
	SignTile(int id, bool standing);

	int getResource(int data, Random* random) override;
	bool isPathfindable(TileSource* level, int x, int y, int z) override;
	AABB* getShape(uint8_t data, AABB& out, bool) override;
	AABB* getAABB(TileSource* level, int x, int y, int z, AABB& out,
	              int unknown1, bool unknown2, int unknown3) override;
	void neighborChanged(TileSource* level, int x, int y, int z,
	                     int tileId, int unknown1, int unknown2) override;

	bool standing; // +140
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__SIGNTILE_H__*/
