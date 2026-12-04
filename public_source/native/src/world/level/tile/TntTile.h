#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__TNTTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__TNTTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_TntTile_part1.c (0.11.1).
// +140 side, +172 top, +204 bottom textures.

#include <string>

#include "Tile.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class TntTile : public Tile
{
public:
	TntTile(int id, const std::string& name);

	TextureUVCoordinateSet* getTexture(int face) override;
	int getResourceCount(Random* random) override;
	bool use(Player* player, int x, int y, int z) override;
	bool ignite(TileSource& source,int x,int y,int z);
	void destroy(TileSource* level, int x, int y, int z, int data) override;
	void wasExploded(TileSource* level, int x, int y, int z) override;

	TextureUVCoordinateSet sideTex;
	TextureUVCoordinateSet topTex;
	TextureUVCoordinateSet bottomTex;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__TNTTILE_H__*/
