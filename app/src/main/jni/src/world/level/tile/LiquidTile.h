#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__LIQUIDTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__LIQUIDTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_LiquidTile_part1.c (0.11.1). Base liquid tile;
// LiquidTileStatic/LiquidTileDynamic subclasses handle flow ticking.
// +140 still texture, +172 flowing texture, +204 TextureAtlasTextureItem.

#include <string>

#include "Tile.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "../../../util/Random.h"
#include "../material/Material.h"

class LiquidTile : public Tile
{
public:
	LiquidTile(int id, const Material* material, const std::string& stillName,
	           const std::string& flowName);

	bool mayPick(int data, bool liquid) override;
	int getTickDelay() override;
	bool isPathfindable(TileSource* level, int x, int y, int z) override;
	int getResourceCount(Random* random) override;
	int getResource(int data, Random* random) override;
	TextureUVCoordinateSet* getTexture(int face) override;
	TextureUVCoordinateSet* getTextureNum(int index) override;
	float getHeightFromData(int data);
	int getDepth(TileSource* level, int x, int y, int z);
	int getRenderedDepth(TileSource* level, int x, int y, int z);
	AABB* getAABB(TileSource* level, int x, int y, int z, AABB& out,
	              int unknown1, bool unknown2, int unknown3) override;
	float getBrightness(TileSource* level, int x, int y, int z) override;

	TextureUVCoordinateSet stillTex;
	TextureUVCoordinateSet flowTex;
	TextureAtlasTextureItem textures; // +204
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__LIQUIDTILE_H__*/
