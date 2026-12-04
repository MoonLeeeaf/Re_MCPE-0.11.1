#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__HAYBLOCKTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__HAYBLOCKTILE_H__

//package net.minecraft.world.level.tile;
//
// _ZN12HayBlockTileC2Ei @ 0x1d3fc8:
//     RotatedPillarTile(id, Material::dirt)
//     +140 / +172 = TextureUVCoordinateSet("hayblock", 0 / 1)

#include "RotatedPillarTile.h"

class HayBlockTile : public RotatedPillarTile
{
public:
	HayBlockTile(int id);

	TextureUVCoordinateSet* getDirTexture(int face, int data) override;

	TextureUVCoordinateSet endTex;
	TextureUVCoordinateSet sideTex;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__HAYBLOCKTILE_H__*/
