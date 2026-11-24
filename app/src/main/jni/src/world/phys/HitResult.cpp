#include "HitResult.h"

// _ZN9HitResultC2Ev @ 0x16c48c
HitResult::HitResult()
	: type(NO_HIT),
	  f(0),
	  x(0),
	  y(0),
	  z(0),
	  entity(NULL),
	  indirectHit(false)
{
	// The disassembly leaves `f` untouched here; zeroed for determinism.
}

// _ZN9HitResultC2EiiiiRK4Vec3 @ 0x16c4a8
HitResult::HitResult(int x, int y, int z, int f, const Vec3& pos)
	: type(TILE),
	  f(f),
	  x(x),
	  y(y),
	  z(z),
	  pos(pos),
	  entity(NULL),
	  indirectHit(false)
{
}

// _ZN9HitResultC2ERKS_ @ 0x16cc24
HitResult::HitResult(const HitResult& hr)
	: type(hr.type),
	  f(hr.f),
	  x(hr.x),
	  y(hr.y),
	  z(hr.z),
	  pos(hr.pos),
	  entity(hr.entity),
	  indirectHit(hr.indirectHit)
{
}

// HitResult(Entity*) @ 0x16cc00 and distanceTo(Entity*) depend on the complete
// Entity definition and are implemented in Entity.cpp once that class is
// reconstructed (see README-reconstruction.md).
