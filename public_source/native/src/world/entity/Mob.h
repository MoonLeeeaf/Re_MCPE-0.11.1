#ifndef NET_MINECRAFT_WORLD_ENTITY__MOB_H__
#define NET_MINECRAFT_WORLD_ENTITY__MOB_H__

//package net.minecraft.world.entity;
//
// Basic layer of Mob (0.11.1). Offsets below are taken from
// _ZN3MobC2ER10TileSource @ 0x26f5a8, _ZN3Mob5_initEv @ 0x261620 and the
// 0.11.1 struct dump. The AI controls, goal selectors, effects and navigation
// live in the tail; they are deferred until those classes are reconstructed.
//
// Known offsets (32-bit ARM, Entity base is 324 bytes):
//   324  int   field_144 (20)
//   332  int   field_14C
//   336  int   field_150
//   340  int   field_154
//   344  int   field_158
//   348  int   field_15C
//   352  int   field_160
//   356  float attackAnim
//   360  float attackAnimO
//   364  int   health
//   368  int   field_170 (20)
//   372  int   hurtTimeSave2 / deathTime related
//   376  int   field_178
//   380  int   field_17C
//   ...
//   440  uint  constructorTime
//   ...
//   0x1C6C total size

#include <cstdint>

#include "Entity.h"

class TileSource;
class Level;
class MobEffect;
class MobEffectInstance;
class MovementInterpolator;
class GoalSelector;

class Mob : public Entity
{
public:
	Mob(TileSource* region);
	Mob(Level* level);
	virtual ~Mob();

	void _ctor();
	void _init();

	virtual int getMaxHealth();
	void heal(int amount);
	bool isAlive() override;
	bool isPickable() override;
	bool isPushable() override;
	bool isShootable() override;
	bool isMob() const override { return true; }
	bool isSleeping();
	int getArmorValue();
	void setSize(float width, float height) override;
	void animateHurt() override;
	void knockbackFrom(const Entity* attacker);
	float getAttackAnim(float partialTick);
	void updateAttackAnim();
	void swing();
	void setSpeed(float speed);
	float getSpeed();
	bool canSee(Entity* other);
	bool canBeAffected(const MobEffectInstance& effect);
	bool hasEffect(MobEffect* effect);
	void setTarget(Entity* target);
	Entity* getTarget();

	// ---- data --------------------------------------------------------------
	int field_144;                       // 324
	int field_148;                       // 328
	int field_14C;                       // 332
	int field_150;                       // 336
	int field_154;                       // 340
	int field_158;                       // 344
	int field_15C;                       // 348
	int field_160;                       // 352
	float attackAnim;                    // 356
	float attackAnimO;                   // 360
	int health;                          // 364
	int field_170;                       // 368
	int field_174;                       // 372
	int field_178;                       // 376
	int field_17C;                       // 380
	int field_180;                       // 384
	int field_184;                       // 388
	int field_188;                       // 392
	int field_18C;                       // 396
	int field_190;                       // 400
	int field_194;                       // 404
	int field_198;                       // 408
	int field_19C;                       // 412
	int field_1A0;                       // 416
	int field_1A4;                       // 420
	int field_1A8;                       // 424
	int field_1AC;                       // 428
	int field_1B0;                       // 432
	int field_1B4;                       // 436
	uint32_t constructorTime;            // 440
	uint32_t constructorTime2;           // 444

	// Deferred remainder: random state, movement interpolator, controls,
	// goal selectors, effects, navigation, sensing, ...
	uint8_t tail[0xC6C - 448];
};

#endif /*NET_MINECRAFT_WORLD_ENTITY__MOB_H__*/
