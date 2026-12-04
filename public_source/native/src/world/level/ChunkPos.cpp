#include "ChunkPos.h"
#include "TilePos.h"
#include "../phys/Vec3.h"

#include <climits>
#include <cmath>

// Sentinel value; 0.11.1 exposes _ZN8ChunkPos7INVALIDE. The exact value is not
// recoverable from the dump (the storage lands in .bss), so use an impossible
// chunk coordinate that cannot collide with a real world position.
const ChunkPos ChunkPos::INVALID(INT_MAX >> 4, INT_MAX >> 4);

// _ZN8ChunkPosC1ERK7TilePos @ 0x1e5e60
ChunkPos::ChunkPos(const TilePos& pos)
	: x(pos.x >> 4),
	  z(pos.z >> 4)
{
}

// _ZN8ChunkPosC1ERK4Vec3 @ 0x1e5e74
ChunkPos::ChunkPos(const Vec3& pos)
	: x(((int)floorf(pos.x)) >> 4),
	  z(((int)floorf(pos.z)) >> 4)
{
}

// _ZN8ChunkPosC2Efff @ 0x1e5e90
ChunkPos::ChunkPos(float x_, float y_, float z_)
	: x(((int)floorf(x_)) >> 4),
	  z(((int)floorf(z_)) >> 4)
{
	(void)y_;
}

// _ZN8ChunkPosC2Eiii @ 0x1e5ea8
ChunkPos::ChunkPos(int x_, int y_, int z_)
	: x((x_ >> 4)),
	  z((z_ >> 4))
{
	(void)y_;
}
