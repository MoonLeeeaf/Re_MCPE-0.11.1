#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__ENTITYTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__ENTITYTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_EntityTile_part1.c (0.11.1). Base for tiles with a
// TileEntity (sign, chest, furnace, mob spawner...).

#include <string>

#include "Tile.h"
#include "../material/Material.h"

class TileEntity;
class TilePos;

class EntityTile : public Tile
{
public:
	EntityTile(int id, const Material* material);
	EntityTile(int id, const std::string& name, const Material* material);

	TileEntity* newTileEntity(const TilePos& pos);
	void triggerEvent(TileSource* level, int x, int y, int z, int a, int b) override;
	void neighborChanged(TileSource* level, int x, int y, int z,
	                     int tileId, int unknown1, int unknown2) override;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__ENTITYTILE_H__*/
