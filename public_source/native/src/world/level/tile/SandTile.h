#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__SANDTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__SANDTILE_H__

//package net.minecraft.world.level.tile;
//
// _ZN8SandTileC2Ei @ 0x1d3e70 calls
//     HeavyTile(id, "sand", Material::sand)
// and then stores two TextureUVCoordinateSets ("sand" indices 0/1) at +140
// and +172 in the original binary. getTexture(face, data) selects the second
// one when data != 0.

#include "HeavyTile.h"

class SandTile : public HeavyTile
{
public:
	SandTile(int id);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	int getSpawnResourcesAuxValue(int data) override;

	TextureUVCoordinateSet texA;
	TextureUVCoordinateSet texB;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__SANDTILE_H__*/
