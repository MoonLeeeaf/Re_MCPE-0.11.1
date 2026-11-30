#pragma once

#include "../../world/level/tile/Tile.h"

namespace BlockItemGeometry {
// ItemRenderer and TileTessellator::canRender classify block models by shape.
inline bool isModel(int shape)
{
	switch (shape) {
	case 0: case 10: case 11: case 13: case 21: case 22: case 26: case 31: case 32: case 67:
		return true;
	default: return false;
	}
}

inline std::vector<AABB> boxes(Tile& tile, int data)
{
	if (tile.getRenderShape() == Tile::SHAPE_STAIRS)
		return {AABB(0,0,0,1,.5f,1), AABB(0,.5f,.5f,1,1,1)};
	AABB shape;
	if (const auto* bounds = tile.getShape(static_cast<uint8_t>(data), shape, false); bounds && !bounds->isEmpty())
		return {*bounds};
	return {AABB(0,0,0,1,1,1)};
}

inline constexpr int corners[6][4] = {{2,3,1,0},{4,5,7,6},{0,1,5,4},{3,2,6,7},{2,0,4,6},{1,3,7,5}};
inline constexpr float light[6] = {.5f,1.f,.8f,.8f,.6f,.6f};
inline Vec3 vertex(const AABB& box, int i)
{
	return {i&1 ? box.x1 : box.x0, i&4 ? box.y1 : box.y0, i&2 ? box.z1 : box.z0};
}

inline float textureU(const Vec3& p, int face) { return face >= 4 ? p.z : p.x; }
inline float textureV(const Vec3& p, int face) { return face <= 1 ? p.z : 1.f - p.y; }
}
