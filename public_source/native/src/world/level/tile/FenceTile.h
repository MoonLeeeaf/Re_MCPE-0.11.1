#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__FENCETILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__FENCETILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_FenceTile_part1.c (0.11.1).
// +140 TextureAtlasTextureItem ("planks"), renderShape = 11.

#include <string>

#include "Tile.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "../material/Material.h"

class FenceTile : public Tile
{
public:
	FenceTile(int id, const std::string& name, const Material* material);

	int getSpawnResourcesAuxValue(int data) override;
	TextureUVCoordinateSet* getTexture(int face, int data) override;
	AABB* getShape(TileSource* level, int x, int y, int z, AABB& out, bool unknown) override;
	AABB* getAABB(TileSource* level, int x, int y, int z, AABB& out,
	              int unknown1, bool unknown2, int unknown3) override;
	bool connectsTo(TileSource* level, const TilePos& self, const TilePos& other);

	TextureAtlasTextureItem textures; // +140
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__FENCETILE_H__*/
