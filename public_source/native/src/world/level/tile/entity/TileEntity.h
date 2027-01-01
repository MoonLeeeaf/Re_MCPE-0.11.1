#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE_ENTITY__TILEENTITY_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE_ENTITY__TILEENTITY_H__

//package net.minecraft.world.level.tile.entity;
//
// Reconstructed from class_TileEntity_part1.c (0.11.1). Layout (32-bit ARM):
//   +0 vptr, +4 pos.x/y/z, +16 AABB, +44 f_2C, +48 type, +52 runningId,
//   +56 flag, +60 cachedTile, +64 cachedTile2, +68 removed, +72..88 wobble,
//   +92 changed. sizeof == 0x60.

#include <string>

#include "../../TilePos.h"
#include "../../../phys/AABB.h"

class TileSource;
class CompoundTag;
class Vec3;

enum TileEntityType {
	TILE_ENTITY_NONE = 0,
	TILE_ENTITY_FURNACE = 1,
	TILE_ENTITY_CHEST = 2,
	TILE_ENTITY_NETHER_REACTOR = 3,
	TILE_ENTITY_SIGN = 4,
	TILE_ENTITY_MOB_SPAWNER = 5,
	TILE_ENTITY_DROPPER = 6,
	TILE_ENTITY_BREWING_STAND = 7
};

// These containers already spill their slots during LevelChunk replacement.
inline bool scattersContentsOnRemoval(int type)
{
	return type==TILE_ENTITY_CHEST || type==TILE_ENTITY_FURNACE;
}

class TileEntity
{
public:
	TileEntity(TileEntityType type, const TilePos& pos,
	           const std::string& name = "");
	virtual ~TileEntity();

	virtual bool isType(TileEntityType type) const;
	static bool isType(TileEntity* entity, TileEntityType type);

	virtual void tick(TileSource& source);
	virtual void load(CompoundTag& tag);
	virtual bool save(CompoundTag& tag);
	virtual void onUpdatePacket(CompoundTag& tag);
	virtual CompoundTag* getUpdatePacket();
	virtual void onNeighborChanged(TileSource& source, int x, int y, int z);
	virtual void triggerEvent(int a, int b);
	virtual void clearCache();
	virtual bool isFinished();

	void setChanged();
	virtual void setRemoved();
	virtual void clearRemoved();
	float distanceToSqr(const Vec3& pos);
	void _resetAABB();
	void _destructionWobble(float& x, float& y, float& z);

	static void initTileEntities();

	TilePos pos;      // 4
	AABB bb;          // 16
	int field2C;      // 44
	int type;         // 48
	int runningId;    // 52
	bool field38;     // 56
	int cachedTile;   // 60
	int cachedTile2;  // 64
	bool removed;     // 68
	float wobbleTimer; // 72
	float wobbleX, wobbleY, wobbleZ, wobbleAmp; // 76..
	bool changed;     // 92
	bool storageDirty = false;

	static int _runningId;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE_ENTITY__TILEENTITY_H__*/
