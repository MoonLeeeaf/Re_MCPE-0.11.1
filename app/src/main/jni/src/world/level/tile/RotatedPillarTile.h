#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__ROTATEDPILLARTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__ROTATEDPILLARTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_RotatedPillarTile_part1.c (0.11.1). Base for logs,
// hay and quartz pillars; the data value's bits 2..3 select the axis.

#include "Tile.h"
#include "../material/Material.h"

class RotatedPillarTile : public Tile
{
public:
	RotatedPillarTile(int id, const Material* material)
		: Tile(id, material)
	{
	}

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	virtual TextureUVCoordinateSet* getDirTexture(int face, int data);
	int getPlacementDataValue(Mob* by, int x, int y, int z, int face,
	                          float clickX, float clickY, float clickZ,
	                          int itemValue) override;

	static int getType(int data) { return (data & 0xC) >> 2; }
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__ROTATEDPILLARTILE_H__*/
