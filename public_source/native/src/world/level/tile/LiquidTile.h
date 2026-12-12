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
	void animateTick(TileSource*, int x, int y, int z, Random*) override;
	bool isPathfindable(TileSource* level, int x, int y, int z) override;
	int getResourceCount(Random* random) override;
	int getResource(int data, Random* random) override;
	TextureUVCoordinateSet* getTexture(int face) override;
	TextureUVCoordinateSet* getTextureNum(int index) override;
	float getHeightFromData(int data);
	static float surfaceHeight(const TileSource& source, int x, int y, int z);
	static bool isWaterAt(const TileSource& source, float x, float y, float z);
	static float cornerHeight(const TileSource& source, const Material* material, int x, int y, int z);
	Vec3 getFlow(const TileSource& source, int x, int y, int z) const;
	static bool getWaterContact(const TileSource& source, const AABB& box, Vec3* flow = nullptr);
	bool solidifyLava(TileSource& source, int x, int y, int z) const;
	static void emitFizz(TileSource& source, const TilePos& pos);
	AABB* getShape(TileSource*, int, int, int, AABB&, bool) override;
	bool isCubeShaped() override { return false; }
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
