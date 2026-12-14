#include "Mob.h"

#include "../level/TileSource.h"
#include "../../platform/time.h"

#include <cstring>
#include <cstddef>
#include <algorithm>
#include <cmath>

#if defined(__arm__) && !defined(__aarch64__)
static_assert(offsetof(Mob, field_144) == 324, "Mob uses Entity tail padding");
static_assert(sizeof(Entity) == 328, "Entity size for Mob layout");
static_assert(offsetof(Mob, attackAnim) == 356, "Mob::attackAnim");
static_assert(offsetof(Mob, health) == 364, "Mob::health");
static_assert(offsetof(Mob, field_174) == 372, "Mob::field_174");
static_assert(offsetof(Mob, constructorTime) == 440, "Mob::constructorTime");
// Entity has 8-byte alignment, so Mob's size rounds up to 0xC70 (the struct
// dump's 0xC6C excludes the final alignment padding).
static_assert(sizeof(Mob) == 0xC70, "Mob size");
#endif

static float* mobTailFloat(Mob* mob, int offset)
{
	return reinterpret_cast<float*>(mob->tail + (offset - 448));
}

Mob::Mob(TileSource* region)
	: Entity(region, false),
	  field_144(20),
	  field_148(0),
	  field_14C(0),
	  field_150(0),
	  field_154(0),
	  field_158(0),
	  field_15C(0),
	  field_160(0),
	  attackAnim(0.0f),
	  attackAnimO(0.0f),
	  health(0),
	  field_170(0),
	  field_174(0),
	  field_178(0),
	  field_17C(0),
	  field_180(0),
	  field_184(0),
	  field_188(0),
	  field_18C(0),
	  field_190(0),
	  field_194(0),
	  field_198(0),
	  field_19C(0),
	  field_1A0(0),
	  field_1A4(0),
	  field_1A8(0),
	  field_1AC(0),
	  field_1B0(0),
	  field_1B4(0),
	  constructorTime(0),
	  constructorTime2(0)
{
	std::memset(tail, 0, sizeof(tail));
	constructorTime = (uint32_t)getTimeMs();
	constructorTime2 = constructorTime;
	_ctor();
}

Mob::Mob(Level* level)
	: Entity(level, false),
	  field_144(20),
	  field_148(0),
	  field_14C(0),
	  field_150(0),
	  field_154(0),
	  field_158(0),
	  field_15C(0),
	  field_160(0),
	  attackAnim(0.0f),
	  attackAnimO(0.0f),
	  health(0),
	  field_170(0),
	  field_174(0),
	  field_178(0),
	  field_17C(0),
	  field_180(0),
	  field_184(0),
	  field_188(0),
	  field_18C(0),
	  field_190(0),
	  field_194(0),
	  field_198(0),
	  field_19C(0),
	  field_1A0(0),
	  field_1A4(0),
	  field_1A8(0),
	  field_1AC(0),
	  field_1B0(0),
	  field_1B4(0),
	  constructorTime(0),
	  constructorTime2(0)
{
	std::memset(tail, 0, sizeof(tail));
	constructorTime = (uint32_t)getTimeMs();
	constructorTime2 = constructorTime;
	_ctor();
}

Mob::~Mob()
{
}

void Mob::_ctor()
{
	enableAutoSendPosRot(true);
	_init();
	health = getMaxHealth();
}

// _ZN3Mob5_initEv @ 0x261620
void Mob::_init()
{
	Entity::_init();
	field_154 = 0;
	field_158 = 0;
	field_188 = 0;
	field_194 = 0;
	field_18C = 0;
	field_190 = 0;
	field_17C = 0;
	field_184 = 0;
	field_180 = 0;
	field_174 = 0;
	field_178 = 0;
	field_198 = 0;
	field_19C = 0;
	field_1A0 = 0;
	attackAnim = 0.0f;
	attackAnimO = 0.0f;
	health = 10;
	field_170 = 20;
}

// _ZN3Mob12getMaxHealthEv @ 0x2625d0
int Mob::getMaxHealth()
{
	// TODO(effects): health boost effect. Base value matches 0.11.1.
	return 10;
}

// _ZN3Mob4healEi @ 0x251d68
void Mob::heal(int amount)
{
	if (health <= 0) return;
	health += amount;
	if (health > getMaxHealth()) {
		health = getMaxHealth();
	}
	hurtTime = field_144 / 2;
}

// _ZN3Mob7isAliveEv @ 0x251edc
bool Mob::isAlive()
{
	return !isRemoved && health > 0;
}

// _ZN3Mob10isPickableEv @ 0x251d3c
bool Mob::isPickable()
{
	return !isRemoved;
}

bool Mob::isPushable()
{
	return Entity::isPushable();
}

bool Mob::isShootable()
{
	return true;
}

bool Mob::isSleeping()
{
	return false;
}

int Mob::getArmorValue()
{
	return 0;
}

void Mob::setSize(float width, float height)
{
	Entity::setSize(width, height);
}

// _ZN3Mob11animateHurtEv @ 0x251ec8
void Mob::animateHurt()
{
	hurtTime = 10;
	field_174 = 10;
	field_178 = 10;
	field_17C = 0;
}

// Mob::hurt @ 0x268ed8 and Mob::knockback @ 0x251e10.
void Mob::knockbackFrom(const Entity* attacker)
{
	if (!attacker || attacker==this) return;
	float dx=attacker->posX-posX,dz=attacker->posZ-posZ;
	if (dx*dx+dz*dz<.0001f) {
		const float angle=yRot*.0174532925f;
		dx=-std::sin(angle); dz=std::cos(angle);
	}
	const float scale=.4f/std::hypot(dx,dz);
	motionX=.5f*motionX-dx*scale;
	motionY=std::min(.4f,.5f*motionY+.4f);
	motionZ=.5f*motionZ-dz*scale;
	markHurt();
}

// _ZN3Mob13getAttackAnimEf @ 0x251f6c
float Mob::getAttackAnim(float partialTick)
{
	float delta = attackAnimO - attackAnim;
	if (delta < 0.0f) delta += 1.0f;
	return attackAnim + delta * partialTick;
}

void Mob::updateAttackAnim()
{
	// TODO(reconstruction): needs getCurrentSwingDuration/swing state.
}

// _ZN3Mob5swingEv @ 0x26252c
void Mob::swing()
{
	// swing flag at +2972, timer at +2976 in the original layout.
	tail[2972 - 448] = 1;
	*reinterpret_cast<int*>(tail + (2976 - 448)) = -1;
}

// _ZN3Mob8setSpeedEf @ 0x261aa8
void Mob::setSpeed(float speed)
{
	*mobTailFloat(this, 2960) = speed;
	*mobTailFloat(this, 3156) = speed;
}

// _ZN3Mob8getSpeedEv @ 0x2616a8
float Mob::getSpeed()
{
	return *mobTailFloat(this, 2960);
}

bool Mob::canSee(Entity*)
{
	return false;
}

bool Mob::canBeAffected(const MobEffectInstance&)
{
	return true;
}

bool Mob::hasEffect(MobEffect*)
{
	return false;
}

void Mob::setTarget(Entity*)
{
}

Entity* Mob::getTarget()
{
	return 0;
}
