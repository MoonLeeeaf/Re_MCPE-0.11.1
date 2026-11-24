#ifndef NET_MINECRAFT_WORLD_PHYS__HITRESULT_H__
#define NET_MINECRAFT_WORLD_PHYS__HITRESULT_H__

//package net.minecraft.world.phys;
//
// Reconstructed from class_HitResult_part1.c (0.11.1). Note that 0.11.1
// reorders the members compared to 0.6.1: `f` now directly follows `type`
// (see the constructor stores at offsets 0 and 4).

#include "Vec3.h"

class Entity;

enum HitResultType {
	TILE,
	ENTITY,
	NO_HIT
};

class HitResult
{
public:
	HitResult();
	HitResult(int x, int y, int z, int f, const Vec3& pos);
	HitResult(Entity* entity);
	HitResult(const HitResult& hr);

	float distanceTo(Entity* entity) const;

	bool isHit() const { return type != NO_HIT; }

	HitResultType type; // 0
	int f;              // 4
	int x, y, z;        // 8, 12, 16
	Vec3 pos;           // 20
	Entity* entity;     // 32
	bool indirectHit;   // 36
};

#endif /*NET_MINECRAFT_WORLD_PHYS__HITRESULT_H__*/
