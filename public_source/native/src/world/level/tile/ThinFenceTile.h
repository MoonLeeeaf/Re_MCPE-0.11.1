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
// Glass panes use a central strip and connection arms for rendering and collision.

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
	HitResult clip(TileSource* level, int x, int y, int z, const Vec3& from, const Vec3& to,
	               bool unknown, int extra) override;
	void addAABBs(TileSource* level, int x, int y, int z,
	              const AABB* clip, std::vector<AABB>& boxes) override;

	TextureUVCoordinateSet topTex; // +140
	bool isIronBars;               // +172

	bool isCubeShaped() override { return false; }
	bool connectsTo(TileSource* level, int x, int y, int z) const;
	void appendModelBoxes(TileSource* level, int x, int y, int z, std::vector<AABB>& boxes) const;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__THINFENCETILE_H__*/
