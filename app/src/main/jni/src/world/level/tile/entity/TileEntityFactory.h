#ifndef NET_MINECRAFT_WORLD_LEVEL_TILE_ENTITY__TILEENTITYFACTORY_H__
#define NET_MINECRAFT_WORLD_LEVEL_TILE_ENTITY__TILEENTITYFACTORY_H__

//package net.minecraft.world.level.tile.entity;

class TileEntity;
class TilePos;

class TileEntityFactory
{
public:
	// _ZN17TileEntityFactory16createTileEntityE14TileEntityTypeRK7TilePos @ 0x17bf10
	static TileEntity* createTileEntity(int type, const TilePos& pos);
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_TILE_ENTITY__TILEENTITYFACTORY_H__*/
