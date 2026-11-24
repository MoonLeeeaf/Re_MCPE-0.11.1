#ifndef NET_MINECRAFT_WORLD_LEVEL__CHUNKPOS_H__
#define NET_MINECRAFT_WORLD_LEVEL__CHUNKPOS_H__

//package net.minecraft.world.level;
//
// Reconstructed from class_ChunkPos_part1.c (0.11.1); 0.6.1 source is used as
// reference. 0.11.1 adds the TilePos/Vec3/float/int-triple constructors and
// the INVALID constant.

class Entity;
class TilePos;
class Vec3;

class ChunkPos {
public:
	const int x, z;

	ChunkPos()
		: x(0),
		  z(0)
	{
	}

	ChunkPos(int x_, int z_)
		: x(x_),
		  z(z_)
	{
	}

	// _ZN8ChunkPosC1ERK7TilePos @ 0x1e5e60
	ChunkPos(const TilePos& pos);

	// _ZN8ChunkPosC1ERK4Vec3 @ 0x1e5e74
	ChunkPos(const Vec3& pos);

	// _ZN8ChunkPosC2Efff @ 0x1e5e90
	ChunkPos(float x_, float y_, float z_);

	// _ZN8ChunkPosC2Eiii @ 0x1e5ea8
	ChunkPos(int x_, int y_, int z_);

	static int hashCode(int x, int z) {
		return (x < 0 ? 0x80000000 : 0) | ((x & 0x7fff) << 16) |
		       (z < 0 ? 0x00008000 : 0) | (z & 0x7fff);
	}

	int hashCode() const {
		return hashCode(x, z);
	}

	bool operator==(const ChunkPos& rhs) const {
		return x == rhs.x && z == rhs.z;
	}

	bool operator!=(const ChunkPos& rhs) const {
		return !(*this == rhs);
	}

	bool operator<(const ChunkPos& rhs) const {
		return hashCode() < rhs.hashCode();
	}

	// Defined in ChunkPos.cpp (needs the full Entity definition).
	float distanceToSqr(const Entity* e) const;

	// 0.11.1 addition (DATA _ZN8ChunkPos7INVALIDE).
	static const ChunkPos INVALID;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL__CHUNKPOS_H__*/
