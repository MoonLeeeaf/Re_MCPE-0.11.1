#ifndef NET_MINECRAFT_WORLD_LEVEL__FULLTILE_H__
#define NET_MINECRAFT_WORLD_LEVEL__FULLTILE_H__

//package net.minecraft.world.level;
//
// 0.11.1 replacement for the 0.6.1 `int tileId` / `int data` pairs.
// Re: MCPE widens the block ID but keeps the data field separate.
//
// The nested TileType is the value stored in Tile::tileType (+88) and used by
// the tessellator to decide which neighbouring tiles may be merged. Only the
// values observed in the decompile are named here; the enum keeps the raw
// numbers so future subclass reconstruction can use them directly.

class FullTile
{
public:
	enum TileType {
		TILE_TYPE_DEFAULT = 0,       // ordinary full cube (most tiles)
		TILE_TYPE_TOP_SNOW = 4,      // topSnow (+88 = 4)
		TILE_TYPE_COBBLE_WALL = 5,   // queried by FenceTile/WallTile/PathFinder
		TILE_TYPE_GLASS = 7,         // glass (+88 = 7)
		TILE_TYPE_THIN_GLASS = 8     // iron fence / glass pane (+88 = 8)
	};

	FullTile()
		: id(0),
		  data(0)
	{
	}

	FullTile(unsigned short id_, unsigned char data_)
		: id(id_),
		  data(data_)
	{
	}

	static const FullTile AIR;

	unsigned short id;
	unsigned char data;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL__FULLTILE_H__*/
