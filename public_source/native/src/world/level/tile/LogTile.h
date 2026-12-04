#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__LOGTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__LOGTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_LogTile_part1.c (0.11.1).
// +140 side vector, +152 dir vector (std::vector<TextureUVCoordinateSet>).
// getDirTexture(face, data): face > 1 -> side[data & 3], else dir[data & 3].

#include <vector>

#include "RotatedPillarTile.h"

class LogTile : public RotatedPillarTile
{
public:
	LogTile(int id);

	TextureUVCoordinateSet* getDirTexture(int face, int data) override;
	int getResourceCount(Random* random) override;
	int getSpawnResourcesAuxValue(int data) override;
	void onRemove(TileSource* level, int x, int y, int z) override;

protected:
	std::vector<TextureUVCoordinateSet> sideTextures;
	std::vector<TextureUVCoordinateSet> dirTextures;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__LOGTILE_H__*/
