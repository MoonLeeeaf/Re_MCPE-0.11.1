#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__NETHERREACTORTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__NETHERREACTORTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_NetherReactorTile_part1.c (0.11.1). EntityTile
// with three reactor_core textures (+140/+172/+204).

#include <string>

#include "EntityTile.h"

class NetherReactorTile : public EntityTile
{
public:
	NetherReactorTile(int id, const std::string& name, const Material* material);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	void setPhase(TileSource& level, const TilePos& pos, int phase);
	bool allPlayersCloseToReactor(Level* level, int x, int y, int z);
	bool canSpawnStartNetherReactor(Player* player, int x, int y, int z);
	bool use(Player* player, int x, int y, int z) override;

	TextureUVCoordinateSet texA;
	TextureUVCoordinateSet texB;
	TextureUVCoordinateSet texC;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__NETHERREACTORTILE_H__*/
