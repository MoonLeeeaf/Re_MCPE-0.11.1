#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__QUARTZBLOCKTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__QUARTZBLOCKTILE_H__

//package net.minecraft.world.level.tile;
//
// _ZN15QuartzBlockTileC2Ei @ 0x1d46ac:
//     Tile(id, Material::stone)
//     seven TextureUVCoordinateSets at +140..+332 from "quartz_block" 0..6.
// _ZN15QuartzBlockTile10getTextureEai @ 0x1c63b4 selects them by face/data.

#include "Tile.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "../material/Material.h"

class QuartzBlockTile : public Tile
{
public:
	QuartzBlockTile(int id);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	int getSpawnResourcesAuxValue(int data) override;

	TextureUVCoordinateSet texUV[7];
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__QUARTZBLOCKTILE_H__*/
