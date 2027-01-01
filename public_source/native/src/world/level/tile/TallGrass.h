#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__TALLGRASS_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__TALLGRASS_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_TallGrass_part1.c (0.11.1). Six extra textures in
// three (side, carried) pairs: type1 +140/+172, type2 +204/+236,
// type3 +268/+300; type0 uses the base tex (+36).

#include <string>

#include "BushTile.h"
#include "../../item/Item.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "../material/Material.h"

class TallGrass : public BushTile
{
public:
	TallGrass(int id, const std::string& name);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	TextureUVCoordinateSet* getCarriedTexture(int face, int data) override;
	int getResource(int data, Random* random) override;
	void playerDestroy(Player* player, int x, int y, int z, int data) override;
	bool canSurvive(TileSource* level, int x, int y, int z) override;
	void onGraphicsModeChanged(bool fancy, bool unknown) override;
	int getColor(int data) override;

	TextureUVCoordinateSet tex1;
	TextureUVCoordinateSet tex2;
	TextureUVCoordinateSet tex3;
	TextureUVCoordinateSet carried1;
	TextureUVCoordinateSet carried2;
	TextureUVCoordinateSet carried3;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__TALLGRASS_H__*/
