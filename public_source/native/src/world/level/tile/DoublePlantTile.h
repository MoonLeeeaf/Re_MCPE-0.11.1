#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__DOUBLEPLANTTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__DOUBLEPLANTTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_DoublePlantTile_part1.c (0.11.1). Two-block plant:
// data & 7 type, bit3 top half; four texture items.

#include "BushTile.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"
#include "../material/Material.h"

class DoublePlantTile : public BushTile
{
public:
	DoublePlantTile(int id);

	TextureUVCoordinateSet* getTexture(int face, int data) override;
	TextureUVCoordinateSet* getTexture(TileSource* level, int x, int y, int z, int face) override;
	TextureUVCoordinateSet* getCarriedTexture(int face, int data) override;
	int getSecondPart(TileSource& level, const TilePos& pos, TilePos& out) override;
	int getResource(int data, Random* random) override;
	void playerWillDestroy(Player* player, int x, int y, int z, int data) override;
	void playerDestroy(Player* player, int x, int y, int z, int data) override;
	int getSpawnResourcesAuxValue(int data) override;
	bool mayPlace(TileSource* level, int x, int y, int z) override;
	bool mayPlace(TileSource* level, int x, int y, int z, uint8_t face) override;
	void onPlace(TileSource* level, int x, int y, int z) override;
	bool canSurvive(TileSource* level, int x, int y, int z) override;
	void checkAlive(TileSource* level, int x, int y, int z) override;
	void onGraphicsModeChanged(bool fancy, bool unknown) override;

	static int getType(int data) { return data & 7; }
	static int getOrientation(int data) { return data & 3; }
	static bool isTop(int data) { return ((data >> 3) & 1) != 0; }

	TextureAtlasTextureItem additionalTex;
	TextureAtlasTextureItem bottomTex;
	TextureAtlasTextureItem topTex;
	TextureAtlasTextureItem extraTex;

private:
	bool popGrassResources(TileSource& level, const TilePos& pos, int data, Player& player);
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__DOUBLEPLANTTILE_H__*/
