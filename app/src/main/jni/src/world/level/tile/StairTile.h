#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE__STAIRTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE__STAIRTILE_H__

//package net.minecraft.world.level.tile;
//
// Reconstructed from class_StairTile_part1.c (0.11.1) with the 0.6.1
// geometry reference. Layout:
//   +140 Tile* baseTile
//   +144 int   baseData
//
// addAABBs() adds the base slab, the step shape and (when present) the inner
// corner piece, following the 0.6.1 implementation that matches the 0.11.1
// helper symbols. setInnerPieceShape() currently returns false (inner corner
// collision shapes are deferred).

#include "Tile.h"

class StairTile : public Tile
{
public:
	static const int UPSIDEDOWN_BIT = 4;
	static const int DIR_EAST = 0;
	static const int DIR_WEST = 1;
	static const int DIR_SOUTH = 2;
	static const int DIR_NORTH = 3;

	StairTile(int id, Tile* baseTile, int baseData);

	// Texture/resource delegation
	TextureUVCoordinateSet* getTexture(int face) override;
	TextureUVCoordinateSet* getTexture(int face, int data) override;
	TextureUVCoordinateSet* getTexture(TileSource* level, int x, int y, int z, int face) override;
	int getResourceCount(Random* random) override;
	int getTickDelay() override;
	bool mayPick() override;
	bool mayPick(int data, bool liquid) override;
	bool mayPlace(TileSource* level, int x, int y, int z, uint8_t face) override;
	float getExplosionResistance(Entity* source) override;

	// Delegated behaviour
	void animateTick(TileSource* level, int x, int y, int z, Random* random) override;
	void attack(Player* player, int x, int y, int z) override;
	void destroy(TileSource* level, int x, int y, int z, int data) override;
	void prepareRender(TileSource* level, int x, int y, int z) override;
	void stepOn(Entity* entity, int x, int y, int z) override;
	void tick(TileSource* level, int x, int y, int z, Random* random) override;
	bool use(Player* player, int x, int y, int z) override;
	void wasExploded(TileSource* level, int x, int y, int z) override;
	void handleEntityInside(TileSource* level, int x, int y, int z, Entity* entity, Vec3& current) override;

	// Geometry
	int getRenderShape() override;
	bool isSolidRender() override;
	bool isCubeShaped() override;
	void addAABBs(TileSource* level, int x, int y, int z,
	              const AABB* clip, std::vector<AABB>& boxes) override;
	HitResult clip(TileSource* level, int x, int y, int z, const Vec3& from,
	               const Vec3& to, bool unknown, int flags) override;
	int getPlacementDataValue(Mob* by, int x, int y, int z, int face,
	                          float clickX, float clickY, float clickZ,
	                          int itemValue) override;

	static bool isStairs(int tileId);
	static bool isLockAttached(TileSource* level, int x, int y, int z, int data);

	void setBaseShape(TileSource* level, int x, int y, int z, AABB& box);
	bool setStepShape(TileSource* level, int x, int y, int z, AABB& box);
	bool setInnerPieceShape(TileSource* level, int x, int y, int z, AABB& box);

	Tile* baseTile; // +140
	int baseData;   // +144
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE__STAIRTILE_H__*/
