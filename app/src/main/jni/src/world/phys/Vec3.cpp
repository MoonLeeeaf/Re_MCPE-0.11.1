#include "Vec3.h"
#include "../level/TilePos.h"

// Static constants are emitted in the 0.11.1 binary (_ZN4Vec34ZEROE etc.).
const Vec3 Vec3::ZERO(0, 0, 0);
const Vec3 Vec3::ONE(1, 1, 1);
const Vec3 Vec3::UNIT_X(1, 0, 0);
const Vec3 Vec3::UNIT_Y(0, 1, 0);
const Vec3 Vec3::UNIT_Z(0, 0, 1);
const Vec3 Vec3::NEG_UNIT_X(-1, 0, 0);
const Vec3 Vec3::NEG_UNIT_Y(0, -1, 0);
const Vec3 Vec3::NEG_UNIT_Z(0, 0, -1);
const Vec3 Vec3::MIN(-FLT_MAX, -FLT_MAX, -FLT_MAX);
const Vec3 Vec3::MAX(FLT_MAX, FLT_MAX, FLT_MAX);

// _ZN4Vec3C2ERK7TilePos @ 0x166140
Vec3::Vec3(const TilePos& pos)
	: x((float)pos.x),
	  y((float)pos.y),
	  z((float)pos.z)
{
}
