#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__POTATOTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__POTATOTILE_H__

//package net.minecraft.world.level.tile;

#include "CropTile.h"

class PotatoTile : public CropTile
{
public:
	PotatoTile(int id);

	int getBaseSeed() override;
	int getBasePlantId() override;
	TextureUVCoordinateSet* getTexture(int face, int data) override;

	TextureAtlasTextureItem cropTextures; // +160
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__POTATOTILE_H__*/
