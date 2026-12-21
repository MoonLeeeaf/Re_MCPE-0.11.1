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
	if(&tile==Tile::anvil) {
		std::vector<AABB> result{AABB(.125f,0,.125f,.875f,.25f,.875f),AABB(.25f,.25f,.3125f,.75f,.375f,.6875f),AABB(.375f,.375f,.25f,.625f,.625f,.75f),AABB(.0f,.625f,.125f,1.f,1.f,.875f)};
		if(data&1) for(auto& b:result) {std::swap(b.x0,b.z0);std::swap(b.x1,b.z1);}
		return result;
	}
	if (tile.getRenderShape() == Tile::SHAPE_STAIRS)
		return {AABB(0,0,0,1,.5f,1), AABB(0,.5f,.5f,1,1,1)};
	if (tile.getRenderShape() == Tile::SHAPE_FENCE)
		return {AABB(.375f,0,.375f,.625f,1,.625f),
		        AABB(0,.375f,.4375f,1,.5625f,.5625f), AABB(0,.75f,.4375f,1,.9375f,.5625f)};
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

inline void orientLogUV(const Tile* tile, int data, int face, float& u, float& v)
{
	if (tile != Tile::log && tile != Tile::log2) return;
	const int axis = data & 12;
	// When the log axis runs across a face, turn the bark grain with it.
	if ((axis == 4 && face < 4) || (axis == 8 && face >= 4)) {
		const float oldU = u;
		u = 1.f - v;
		v = oldU;
	}
}

inline unsigned tint(const Tile* tile, int data, int face)
{
	if (tile == Tile::leaves && (data & 3) == 1) return 0x619961u;
	if (tile == Tile::leaves && (data & 3) == 2) return 0x80a755u;
	if (tile == Tile::leaves || tile == Tile::leaves2 || (tile == Tile::grass && face == 1)) return 0x80bc52u;
	return 0xffffffu;
}
}
