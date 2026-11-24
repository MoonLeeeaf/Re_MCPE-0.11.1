#include "AABB.h"

namespace {

inline float minf(float a, float b) { return a < b ? a : b; }
inline float maxf(float a, float b) { return a > b ? a : b; }

// The flag written by the 0.11.1 constructors/set(): true for the degenerate
// all-zero box at the origin.
inline bool computeIsZero(float x0, float y0, float z0, float x1, float y1, float z1) {
	return x0 == 0.0f && y0 == 0.0f && z0 == 0.0f &&
	       x0 == x1 && y0 == y1 && z0 == z1;
}

} // namespace

const AABB AABB::EMPTY(0, 0, 0, 0, 0, 0);
const AABB AABB::MIN(0, 0, 0, 1, 1, 1);

// _ZN4AABBC2Ev @ 0x16a80c
AABB::AABB()
	: isZero(false),
	  x0(0), y0(0), z0(0),
	  x1(1), y1(1), z1(1)
{
}

// _ZN4AABBC2Effffff @ 0x16a82c
AABB::AABB(float x0, float y0, float z0, float x1, float y1, float z1)
	: isZero(computeIsZero(x0, y0, z0, x1, y1, z1)),
	  x0(x0), y0(y0), z0(z0),
	  x1(x1), y1(y1), z1(z1)
{
}

// _ZN4AABBC2ERK4Vec3S2_ @ 0x16a8cc
AABB::AABB(const Vec3& p0, const Vec3& p1)
	: isZero(computeIsZero(p0.x, p0.y, p0.z, p1.x, p1.y, p1.z)),
	  x0(p0.x), y0(p0.y), z0(p0.z),
	  x1(p1.x), y1(p1.y), z1(p1.z)
{
}

// _ZN4AABBC2ERK4Vec3f @ 0x16a97c
AABB::AABB(const Vec3& p, float size)
	: AABB(p, Vec3(p.x + size, p.y + size, p.z + size))
{
}

// _ZN4AABB3setEffffff @ 0x16b450
AABB& AABB::set(float x0, float y0, float z0, float x1, float y1, float z1) {
	this->x0 = x0;
	this->y0 = y0;
	this->z0 = z0;
	this->x1 = x1;
	this->y1 = y1;
	this->z1 = z1;
	this->isZero = computeIsZero(x0, y0, z0, x1, y1, z1);
	return *this;
}

// _ZN4AABB3setERK4Vec3S2_ @ 0x16a9b8
AABB& AABB::set(const Vec3& p0, const Vec3& p1) {
	return set(p0.x, p0.y, p0.z, p1.x, p1.y, p1.z);
}

// _ZN4AABB3setERKS_ @ 0x16b3dc
AABB& AABB::set(const AABB& b) {
	return set(b.x0, b.y0, b.z0, b.x1, b.y1, b.z1);
}

// _ZN4AABB6expandERK4Vec3 @ 0x16aa68
AABB& AABB::expand(const Vec3& v) {
	x0 = minf(x0, v.x);
	y0 = minf(y0, v.y);
	z0 = minf(z0, v.z);
	x1 = maxf(x1, v.x);
	y1 = maxf(y1, v.y);
	z1 = maxf(z1, v.z);
	return *this;
}

AABB AABB::expanded(float xa, float ya, float za) const {
	return AABB(x0 - xa, y0 - ya, z0 - za,
	            x1 + xa, y1 + ya, z1 + za);
}

AABB AABB::grow(float xa, float ya, float za) const {
	return AABB(x0 - xa, y0 - ya, z0 - za,
	            x1 + xa, y1 + ya, z1 + za);
}

AABB AABB::grow(const Vec3& v) const {
	return AABB(x0 - v.x, y0 - v.y, z0 - v.z,
	            x1 + v.x, y1 + v.y, z1 + v.z);
}

// _ZN4AABB4moveEfff @ 0x16b10c
AABB& AABB::move(float xa, float ya, float za) {
	x0 += xa;
	y0 += ya;
	z0 += za;
	x1 += xa;
	y1 += ya;
	z1 += za;
	return *this;
}

// _ZN4AABB6shrinkERK4Vec3 @ 0x16b374
AABB AABB::shrink(const Vec3& v) const {
	return AABB(x0 + v.x, y0 + v.y, z0 + v.z,
	            x1 - v.x, y1 - v.y, z1 - v.z);
}

AABB AABB::cloneMove(float xa, float ya, float za) const {
	return AABB(x0 + xa, y0 + ya, z0 + za,
	            x1 + xa, y1 + ya, z1 + za);
}

AABB AABB::translated(float xa, float ya, float za) const {
	return cloneMove(xa, ya, za);
}

AABB AABB::translated(const Vec3& v) const {
	return cloneMove(v.x, v.y, v.z);
}

AABB AABB::merge(const Vec3& p) const {
	return AABB(Vec3(minf(x0, p.x), minf(y0, p.y), minf(z0, p.z)),
	            Vec3(maxf(x1, p.x), maxf(y1, p.y), maxf(z1, p.z)));
}

// _ZN4AABB8centerAtERK4Vec3 @ 0x16bb18
AABB& AABB::centerAt(const Vec3& c) {
	Vec3 bounds = getBounds();
	float hx = bounds.x * 0.5f;
	float hy = bounds.y * 0.5f;
	float hz = bounds.z * 0.5f;

	x0 = c.x - hx;
	y0 = c.y - hy;
	z0 = c.z - hz;
	x1 = c.x + hx;
	y1 = c.y + hy;
	z1 = c.z + hz;
	return *this;
}

HitResult AABB::clip(const Vec3& a, const Vec3& b) const {
	Vec3 xh0, xh1, yh0, yh1, zh0, zh1;

	bool bxh0 = a.clipX(b, x0, xh0);
	bool bxh1 = a.clipX(b, x1, xh1);

	bool byh0 = a.clipY(b, y0, yh0);
	bool byh1 = a.clipY(b, y1, yh1);

	bool bzh0 = a.clipZ(b, z0, zh0);
	bool bzh1 = a.clipZ(b, z1, zh1);

	if (!bxh0 || !containsX(xh0)) bxh0 = false;
	if (!bxh1 || !containsX(xh1)) bxh1 = false;
	if (!byh0 || !containsY(yh0)) byh0 = false;
	if (!byh1 || !containsY(yh1)) byh1 = false;
	if (!bzh0 || !containsZ(zh0)) bzh0 = false;
	if (!bzh1 || !containsZ(zh1)) bzh1 = false;

	Vec3* closest = NULL;

	if (bxh0 && (closest == NULL || a.distanceToSqr(xh0) < a.distanceToSqr(*closest))) closest = &xh0;
	if (bxh1 && (closest == NULL || a.distanceToSqr(xh1) < a.distanceToSqr(*closest))) closest = &xh1;
	if (byh0 && (closest == NULL || a.distanceToSqr(yh0) < a.distanceToSqr(*closest))) closest = &yh0;
	if (byh1 && (closest == NULL || a.distanceToSqr(yh1) < a.distanceToSqr(*closest))) closest = &yh1;
	if (bzh0 && (closest == NULL || a.distanceToSqr(zh0) < a.distanceToSqr(*closest))) closest = &zh0;
	if (bzh1 && (closest == NULL || a.distanceToSqr(zh1) < a.distanceToSqr(*closest))) closest = &zh1;

	if (closest == NULL)
		return HitResult();

	int face = -1;

	if (closest == &xh0) face = 4;
	if (closest == &xh1) face = 5;
	if (closest == &yh0) face = 0;
	if (closest == &yh1) face = 1;
	if (closest == &zh0) face = 2;
	if (closest == &zh1) face = 3;

	return HitResult(0, 0, 0, face, *closest);
}
