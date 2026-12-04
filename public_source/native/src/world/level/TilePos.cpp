#include "TilePos.h"
#include "ChunkPos.h"
#include "../phys/Vec3.h"

#include <cmath>
#include <climits>

const TilePos TilePos::ZERO(0, 0, 0);
const TilePos TilePos::ONE(1, 1, 1);
const TilePos TilePos::MIN(INT_MIN, INT_MIN, INT_MIN);
const TilePos TilePos::MAX(INT_MAX, INT_MAX, INT_MAX);

// _ZN7TilePosC1ERK8ChunkPosi @ 0x2cac30
TilePos::TilePos(const ChunkPos& pos, int y_)
	: x(pos.x * 16),
	  y(y_),
	  z(pos.z * 16)
{
}

// _ZN7TilePosC1Efff @ 0x2cac44
TilePos::TilePos(float x_, float y_, float z_)
	: x((int)floorf(x_)),
	  y((int)floorf(y_)),
	  z((int)floorf(z_))
{
}

// _ZN7TilePosC1ERK4Vec3 @ 0x2cac88
TilePos::TilePos(const Vec3& pos)
	: x((int)floorf(pos.x)),
	  y((int)floorf(pos.y)),
	  z((int)floorf(pos.z))
{
}
