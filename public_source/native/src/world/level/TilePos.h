#ifndef NET_MINECRAFT_WORLD_LEVEL__TILEPOS_H__
#define NET_MINECRAFT_WORLD_LEVEL__TILEPOS_H__

//package net.minecraft.world.level;
//
// Reconstructed from class_TilePos_part1.c (0.11.1) with the 0.6.1 source as
// reference. 0.11.1 adds the float/Vec3/ChunkPos constructors and the static
// ZERO/ONE/MIN/MAX constants.

class Vec3;
class ChunkPos;

class TilePos
{
public:
	int x, y, z;

	TilePos()
	:	x(0),
		y(0),
		z(0)
	{
	}

	TilePos(int x_, int y_, int z_)
		: x(x_),
		  y(y_),
		  z(z_)
	{
	}

	TilePos(const TilePos& rhs)
		: x(rhs.x),
		  y(rhs.y),
		  z(rhs.z)
	{
	}

	// _ZN7TilePosC1ERK8ChunkPosi @ 0x2cac30
	TilePos(const ChunkPos& pos, int y_);

	// _ZN7TilePosC1Efff @ 0x2cac44
	TilePos(float x_, float y_, float z_);

	// _ZN7TilePosC1ERK4Vec3 @ 0x2cac88
	TilePos(const Vec3& pos);

	bool operator<(const TilePos& rhs) const {
		return hashCode() < rhs.hashCode();
	}

	TilePos& operator=(const TilePos& rhs) {
		x = rhs.x;
		y = rhs.y;
		z = rhs.z;
		return *this;
	}

	bool operator==(const TilePos& rhs) const {
		return x == rhs.x && y == rhs.y && z == rhs.z;
	}

	bool operator!=(const TilePos& rhs) const {
		return !(*this == rhs);
	}

	int hashCode() const {
		return x * 8976890 + y * 981131 + z;
	}

	// 0.11.1 additions (DATA _ZN7TilePos4ZEROE etc.).
	static const TilePos ZERO;
	static const TilePos ONE;
	static const TilePos MIN;
	static const TilePos MAX;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL__TILEPOS_H__*/
