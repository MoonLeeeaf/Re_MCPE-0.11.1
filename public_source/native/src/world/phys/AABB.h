#ifndef NET_MINECRAFT_WORLD_PHYS__AABB_H__
#define NET_MINECRAFT_WORLD_PHYS__AABB_H__

//package net.minecraft.world.phys;
//
// Reconstructed from class_AABB_part1.c (0.11.1) with world/phys/AABB.h from
// the 0.6.1 source as reference.
//
// 0.11.1 layout (sizeof == 28, confirmed by Entity's `v21 += 28` stride):
//     bool isZero;  // offset 0
//     float x0, y0, z0, x1, y1, z1;  // offsets 4..24
//
// `isZero` is set by the constructors/set() when the box is the degenerate
// zero box at the origin; isEmpty() returns it.

#include "Vec3.h"
#include "HitResult.h"

class AABB
{
public:
	AABB();
	AABB(float x0, float y0, float z0, float x1, float y1, float z1);
	AABB(const Vec3& p0, const Vec3& p1);
	AABB(const Vec3& p, float size);

	AABB& set(float x0, float y0, float z0, float x1, float y1, float z1);
	AABB& set(const Vec3& p0, const Vec3& p1);
	AABB& set(const AABB& b);

	// Expand this box so that it contains `v`; returns *this.
	AABB& expand(const Vec3& v);

	// Returns a copy expanded by the given amount on every axis.
	AABB expanded(float xa, float ya, float za) const;

	// Returns a copy expanded by a per-axis amount.
	AABB grow(float xa, float ya, float za) const;
	AABB grow(const Vec3& v) const;

	AABB& move(float xa, float ya, float za);

	AABB shrink(const Vec3& v) const;

	AABB cloneMove(float xa, float ya, float za) const;

	AABB translated(float xa, float ya, float za) const;
	AABB translated(const Vec3& v) const;

	// Returns a copy that also contains `p`.
	AABB merge(const Vec3& p) const;

	// Move the box so that its centre is at `c`.
	AABB& centerAt(const Vec3& c);

	Vec3 getBounds() const {
		return Vec3(x1 - x0, y1 - y0, z1 - z0);
	}

	float getSize() const {
		return ((x1 - x0) + (y1 - y0) + (z1 - z0)) / 3.0f;
	}

	bool isEmpty() const {
		return isZero;
	}

	bool intersects(const AABB& c) const {
		if (c.x1 <= x0 || c.x0 >= x1) return false;
		if (c.y1 <= y0 || c.y0 >= y1) return false;
		if (c.z1 <= z0 || c.z0 >= z1) return false;
		return true;
	}

	bool intersectsInner(const AABB& c) const {
		if (c.x1 < x0 || c.x0 > x1) return false;
		if (c.y1 < y0 || c.y0 > y1) return false;
		if (c.z1 < z0 || c.z0 > z1) return false;
		return true;
	}

	bool intersects(float x02, float y02, float z02, float x12, float y12, float z12) const {
		if (x12 <= x0 || x02 >= x1) return false;
		if (y12 <= y0 || y02 >= y1) return false;
		if (z12 <= z0 || z02 >= z1) return false;
		return true;
	}

	bool contains(const Vec3& p) const {
		if (p.x <= x0 || p.x >= x1) return false;
		if (p.y <= y0 || p.y >= y1) return false;
		if (p.z <= z0 || p.z >= z1) return false;
		return true;
	}

	float clipXCollide(const AABB& c, float xa) const {
		if (c.y1 <= y0 || c.y0 >= y1) return xa;
		if (c.z1 <= z0 || c.z0 >= z1) return xa;

		if (xa > 0 && c.x1 <= x0) {
			float max = x0 - c.x1;
			if (max < xa) xa = max;
		}
		if (xa < 0 && c.x0 >= x1) {
			float max = x1 - c.x0;
			if (max > xa) xa = max;
		}
		return xa;
	}

	float clipYCollide(const AABB& c, float ya) const {
		if (c.x1 <= x0 || c.x0 >= x1) return ya;
		if (c.z1 <= z0 || c.z0 >= z1) return ya;

		if (ya > 0 && c.y1 <= y0) {
			float max = y0 - c.y1;
			if (max < ya) ya = max;
		}
		if (ya < 0 && c.y0 >= y1) {
			float max = y1 - c.y0;
			if (max > ya) ya = max;
		}
		return ya;
	}

	float clipZCollide(const AABB& c, float za) const {
		if (c.x1 <= x0 || c.x0 >= x1) return za;
		if (c.y1 <= y0 || c.y0 >= y1) return za;

		if (za > 0 && c.z1 <= z0) {
			float max = z0 - c.z1;
			if (max < za) za = max;
		}
		if (za < 0 && c.z0 >= z1) {
			float max = z1 - c.z0;
			if (max > za) za = max;
		}
		return za;
	}

	HitResult clip(const Vec3& a, const Vec3& b) const;

	bool containsX(const Vec3& v) const {
		return v.y >= y0 && v.y <= y1 && v.z >= z0 && v.z <= z1;
	}
	bool containsY(const Vec3& v) const {
		return v.x >= x0 && v.x <= x1 && v.z >= z0 && v.z <= z1;
	}
	bool containsZ(const Vec3& v) const {
		return v.x >= x0 && v.x <= x1 && v.y >= y0 && v.y <= y1;
	}

	// 0.11.1 additions (DATA _ZN4AABB5EMPTYE, _ZN4AABB3MINE).
	static const AABB EMPTY;
	static const AABB MIN;

	bool isZero;
	float x0, y0, z0;
	float x1, y1, z1;
};

#endif /*NET_MINECRAFT_WORLD_PHYS__AABB_H__*/
