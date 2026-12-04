#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__BEETROOTTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__BEETROOTTILE_H__

//package net.minecraft.world.level.tile;

#include "CropTile.h"

class BeetrootTile : public CropTile
{
public:
	BeetrootTile(int id);

	int getBaseSeed() override;
	int getBasePlantId() override;
	TextureUVCoordinateSet* getTexture(int face, int data) override;

	TextureAtlasTextureItem cropTextures; // +160
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__BEETROOTTILE_H__*/
