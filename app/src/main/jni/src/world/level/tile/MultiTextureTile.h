#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__MULTITEXTURETILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__MULTITEXTURETILE_H__

//package net.minecraft.world.level.tile;
//
// 0.11.1 replaces the 0.6.1 `const int* textures` / `int textureCount` pair
// with a TextureAtlasTextureItem at +140 and an int count at +160
// (decompiler reads *((_DWORD *)this + 40)).
//
// _ZN16MultiTextureTile10getTextureEai @ 0x1c4158:
//     if (data >= 0 && data < textureCount) return textures[data];
//     return &tex;

#include <string>

#include "Tile.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "../material/Material.h"

class MultiTextureTile : public Tile
{
public:
	MultiTextureTile(int id, const std::string& name, const Material* material);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	int getSpawnResourcesAuxValue(int data) override;

	TextureAtlasTextureItem textures;
	int textureCount;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__MULTITEXTURETILE_H__*/
