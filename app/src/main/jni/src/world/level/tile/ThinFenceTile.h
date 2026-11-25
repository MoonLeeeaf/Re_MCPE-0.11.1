#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__THINFENCETILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__THINFENCETILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_ThinFenceTile_part1.c (0.11.1). Used for iron bars
// (id 101) and glass panes (id 102).
//
// Layout:
//   +140 TextureUVCoordinateSet top texture
//   +172 bool isIronBars (iron bars -> true, glass pane -> false)
//
// getShape() implements the connection-aware collision shape. addAABBs() is
// inherited for now (single box), the original adds up to two boxes.

#include <string>

#include "Tile.h"
#include "../material/Material.h"

class ThinFenceTile : public Tile
{
public:
	ThinFenceTile(int id, const std::string& name, const Material* material,
	              const std::string& topTexture, bool isIronBars);

	int getResource(int data, Random* random) override;
	AABB* getShape(TileSource* level, int x, int y, int z, AABB& out, bool unknown) override;
	void addAABBs(TileSource* level, int x, int y, int z,
	              const AABB* clip, std::vector<AABB>& boxes) override;

	TextureUVCoordinateSet topTex; // +140
	bool isIronBars;               // +172

private:
	bool connectsTo(TileSource* level, int x, int y, int z) const;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__THINFENCETILE_H__*/
