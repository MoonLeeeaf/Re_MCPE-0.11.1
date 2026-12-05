#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__GRASSTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__GRASSTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_GrassTile_part1.c (0.11.1), base layer.
// Textures:
//   +140 dirt bottom ("dirt"[0])
//   +172 grass top ("grass"[0])
//   +204 std::vector<TextureUVCoordinateSet> side variants ("grass"[3..18])
//   +216 grass side ("grass"[1])
//   +248 carried side ("grass"[2])
// The original also builds a 64-entry Color table at +280 used by
// getGrassSide(); the exact table is deferred (vector kept empty for now).

#include <string>
#include <vector>

#include "Tile.h"
#include "../../../client/renderer/Color.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class GrassTile : public Tile
{
public:
	GrassTile(int id);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	TextureUVCoordinateSet* getTexture(TileSource* source, int x, int y, int z, int face) override;
	TextureUVCoordinateSet* getCarriedTexture(int face, int data) override;
	int getResource(int data, Random* random) override;
	int onFertilized(TileSource* level, int x, int y, int z) override;
	int getGrassSide(int color) const;

	TextureUVCoordinateSet bottomTex;
	TextureUVCoordinateSet topTex;
	std::vector<TextureUVCoordinateSet> sideTextures;
	TextureUVCoordinateSet sideTex;
	TextureUVCoordinateSet snowySideTex;
	TextureUVCoordinateSet carriedTex;
	std::vector<Color> grassColors;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__GRASSTILE_H__*/
