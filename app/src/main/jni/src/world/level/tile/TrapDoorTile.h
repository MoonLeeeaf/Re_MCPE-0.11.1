#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__TRAPDOORTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__TRAPDOORTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_TrapDoorTile_part1.c (0.11.1). One texture at
// +140, data: bits 0..1 direction, bit2 open. renderLayer=4.

#include "Tile.h"
#include "../material/Material.h"

class TrapDoorTile : public Tile
{
public:
	TrapDoorTile(int id, const Material* material);

	AABB* getShape(uint8_t data, AABB& out, bool unknown) override;
	bool mayPlace(TileSource* level, int x, int y, int z, uint8_t face) override;
	int getPlacementDataValue(Mob* by, int x, int y, int z, int face,
	                          float clickX, float clickY, float clickZ,
	                          int itemValue) override;
	void neighborChanged(TileSource* level, int x, int y, int z,
	                     int tileId, int unknown1, int unknown2) override;
	bool use(Player* player, int x, int y, int z) override;
	void attack(Player* player, int x, int y, int z) override;

	static int getDir(int data);
	static bool isOpen(int data);
	static bool attachesTo(int tileId);

	TextureUVCoordinateSet doorTex; // +140
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__TRAPDOORTILE_H__*/
