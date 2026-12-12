#include "Entity.h"

#include "EntityDamageSource.h"
#include "EntityPos.h"
#include "../level/TileSource.h"
#include "../level/Level.h"
#include "../level/material/Material.h"
#include "../../util/Mth.h"
#include "../phys/Vec2.h"
#include "../../nbt/CompoundTag.h"

#include <cmath>
#include <cstddef>

#if defined(__arm__) && !defined(__aarch64__)
static_assert(offsetof(Entity, posX) == 24, "Entity::posX");
static_assert(offsetof(Entity, chunkX) == 36, "Entity::chunkX");
static_assert(offsetof(Entity, region) == 48, "Entity::region");
static_assert(offsetof(Entity, prevPosX) == 60, "Entity::prevPosX");
static_assert(offsetof(Entity, motionX) == 72, "Entity::motionX");
static_assert(offsetof(Entity, yaw) == 84, "Entity::yaw");
static_assert(offsetof(Entity, bb) == 140, "Entity::bb");
static_assert(offsetof(Entity, yOffset) == 168, "Entity::yOffset");
static_assert(offsetof(Entity, bbWidth) == 172, "Entity::bbWidth");
static_assert(offsetof(Entity, bbHeight) == 176, "Entity::bbHeight");
static_assert(offsetof(Entity, air) == 220, "Entity::air");
static_assert(offsetof(Entity, riders) == 236, "Entity::riders");
static_assert(offsetof(Entity, uniqueID) == 280, "Entity::uniqueID");
static_assert(offsetof(Entity, isInWater) == 304, "Entity::isInWater");
static_assert(offsetof(Entity, airCapacity) == 308, "Entity::airCapacity");
static_assert(offsetof(Entity, stuckInWeb) == 320, "Entity::stuckInWeb");
// The last written byte is +323. EntityUniqueID is 8-byte aligned, so the
// object size is 328 while Mob's first field still occupies the 4-byte tail
// padding at +324 (Itanium tail-padding reuse for non-POD bases).
static_assert(sizeof(Entity) == 328, "Entity size");
#endif

// SynchedEntityData stubs ---------------------------------------------------
SynchedEntityData::~SynchedEntityData()
{
	// The owning Entity keeps `data` empty in this reconstruction; the real
	// implementation frees an array of DataItem pointers.
}

void* SynchedEntityData::_find(int)
{
	return 0;
}

void SynchedEntityData::_resizeToContain(int)
{
}

// ---------------------------------------------------------------------------
// Construction
// ---------------------------------------------------------------------------

// _ZN6EntityC2ER10TileSourceb @ 0x2cb270
Entity::Entity(TileSource* region_, bool isClientSide)
	: pad04(false),
	  data(),
	  posX(0.0f),
	  posY(0.0f),
	  posZ(0.0f),
	  chunkX(0),
	  chunkZ(0),
	  viewScale(1.0f),
	  region(region_),
	  addedToChunk(false),
	  pad38(0),
	  prevPosX(0.0f),
	  prevPosY(0.0f),
	  prevPosZ(0.0f),
	  motionX(0.0f),
	  motionY(0.0f),
	  motionZ(0.0f),
	  yaw(0.0f),
	  pitch(0.0f),
	  prevYaw(0.0f),
	  prevPitch(0.0f),
	  yawInterp(0.0f),
	  pitchInterp(0.0f),
	  xRotO(0.0f),
	  yRotO(0.0f),
	  xRot(0.0f),
	  yRot(0.0f),
	  f_07C(0.0f),
	  f_080(0.0f),
	  f_084(0.0f),
	  f_088(0.0f),
	  bb(),
	  yOffset(0.0f),
	  bbWidth(0.6f),
	  bbHeight(1.8f),
	  f_0B4(0.0f),
	  walkDist(0.0f),
	  f_0BC(0.0f),
	  f_0C0(0.0f),
	  f_0C4(0.0f),
	  stepHeight(0.0f),
	  f_0CC(0.0f),
	  pushThrough(0.0f),
	  f_0D4(0),
	  hurtTime(0),
	  air(TOTAL_AIR_SUPPLY),
	  fire(0),
	  f_0E4(0),
	  f_0E8(0),
	  riders(),
	  linksChanged(false),
	  riding(0),
	  riddenBy(0),
	  f_104(0),
	  fallDistance(0.0f),
	  f_10C(false),
	  onGround(false),
	  horizontalCollision(false),
	  verticalCollision(false),
	  collision(false),
	  hurtMarked(false),
	  wasInWater(false),
	  removed(false),
	  uniqueID(-1),
	  moveEntityPacketData(0),
	  f_124(0.0f),
	  f_128(0.0f),
	  f_12C(0.0f),
	  isInWater(false),
	  airCapacity(TOTAL_AIR_SUPPLY),
	  f_138(true),
	  f_139(false),
	  f_13A(true),
	  f_13B(false),
	  f_140(0),
	  stuckInWeb(false),
	  isRemoved(false),
	  noAi(isClientSide),
	  synchedDataInited(false)
{
	_init();
	setPos(0.0f, 0.0f, 0.0f);
}

// _ZN6EntityC2ER5Levelb @ 0x2be2a8
Entity::Entity(Level* level, bool isClientSide)
	: Entity(level ? level->getLevelSource() : (TileSource*)0, isClientSide)
{
}

Entity::~Entity()
{
	operator delete(moveEntityPacketData);
	moveEntityPacketData = 0;
}

// _ZN6Entity5_initEv @ 0x2bdafc
void Entity::_init()
{
	prevPosX = posX;
	prevPosY = posY;
	prevPosZ = posZ;
	xRotO = xRot;
	yRotO = yRot;
	walkDist = 0.0f;
	fallDistance = 0.0f;
}

void Entity::reset()
{
	_init();
}

// ---------------------------------------------------------------------------
// Position / size
// ---------------------------------------------------------------------------

// _ZN6Entity6setPosEfff @ 0x2cb1e8
void Entity::setPos(float x, float y, float z)
{
	posX = x;
	posY = y;
	posZ = z;

	float half = bbWidth * 0.5f;
	float bottom = stepHeight + y - yOffset;
	bb.set(x - half, bottom, z - half,
	       x + half, bottom + bbHeight, z + half);

	if (addedToChunk) {
		_updateOwnerChunk();
	}
}

void Entity::setPos(const Vec3& pos)
{
	setPos(pos.x, pos.y, pos.z);
}

void Entity::_updateOwnerChunk()
{
}

// _ZN6Entity7setSizeEff @ 0x2b2bb4
void Entity::setSize(float width, float height)
{
	if (bbWidth != width || bbHeight != height) {
		bbWidth = width;
		bbHeight = height;
		setPos(posX, posY, posZ);
	}
}

void Entity::setRot(float yRot_, float xRot_)
{
	yRot = yRot_;
	xRot = xRot_;
}

void Entity::setRot(const Vec2& rot)
{
	setRot(rot.x, rot.y);
}

// _ZN6Entity6moveToERK4Vec3RK4Vec2 @ 0x2be6d0
void Entity::moveTo(const Vec3& pos, const Vec2& rot)
{
	setPos(pos);
	setRot(rot);
}

// _ZN6Entity6moveToEfffff @ 0x2af9b0
void Entity::moveTo(float x, float y, float z, float yRot_, float xRot_)
{
	setPos(x, y, z);
	setRot(yRot_, xRot_);
}

Vec3 Entity::getCenter(float) const
{
	return Vec3((bb.x0 + bb.x1) * 0.5f,
	            (bb.y0 + bb.y1) * 0.5f - yOffset,
	            (bb.z0 + bb.z1) * 0.5f);
}

Vec3 Entity::getInterpolatedPosition(float) const
{
	return Vec3(posX, posY, posZ);
}

// _ZN6Entity4turnEff @ 0x2af810
void Entity::turn(float xo, float yo)
{
	yRot += xo * 0.15f;
	xRot -= yo * 0.15f;
	if (xRot < -90.0f) xRot = -90.0f;
	if (xRot > 90.0f) xRot = 90.0f;
}

// _ZN6Entity15interpolateTurnEff @ 0x2af89c
void Entity::interpolateTurn(float xo, float yo)
{
	yRot += xo * 0.15f;
	xRot -= yo * 0.15f;
}

// ---------------------------------------------------------------------------
// Distances
// ---------------------------------------------------------------------------

float Entity::distanceTo(Entity* e)
{
	return distanceTo(e->posX, e->posY, e->posZ);
}

float Entity::distanceTo(float x2, float y2, float z2)
{
	return std::sqrt(distanceToSqr(x2, y2, z2));
}

float Entity::distanceToSqr(float x2, float y2, float z2)
{
	float dx = posX - x2;
	float dy = posY - y2;
	float dz = posZ - z2;
	return dx * dx + dy * dy + dz * dz;
}

float Entity::distanceToSqr(Entity* e)
{
	return distanceToSqr(e->posX, e->posY, e->posZ);
}

int Entity::hashCode() const
{
	return (int)uniqueID;
}

bool Entity::operator==(Entity& rhs)
{
	return this == &rhs;
}

// ---------------------------------------------------------------------------
// State queries
// ---------------------------------------------------------------------------

// _ZN6Entity7isAliveEv @ 0x2afaa4
bool Entity::isAlive()
{
	return !isRemoved;
}

// _ZN6Entity12shouldRenderEv @ 0x2be98c
bool Entity::shouldRender()
{
	return !removed;
}

bool Entity::isInvisible()
{
	return !f_138;
}

bool Entity::isSneaking() { return false; }
bool Entity::isPlayer() const { return false; }
bool Entity::isPickable() { return true; }
bool Entity::isPushable() { return true; }
bool Entity::isShootable() { return true; }
bool Entity::isCreativeModeAllowed() { return false; }
bool Entity::isItemEntity() { return false; }
bool Entity::isHangingEntity() { return false; }
bool Entity::isImmobile() { return false; }
bool Entity::isSilent() { return false; }
bool Entity::canShowNameTag() { return true; }
bool Entity::interactPreventDefault() { return false; }
bool Entity::canInteractWith(Player*) { return false; }
bool Entity::isInWall() { return false; }
bool Entity::isInLava()
{
	if (!region) return false;
	// Entity::isInLava @ 0x2b1520 checks material within a contracted box.
	const auto box=bb.grow(-.1f,-.4f,-.1f);
	if (box.x0>=box.x1 || box.y0>=box.y1 || box.z0>=box.z1) return false;
	for (int x=Mth::floor(box.x0);x<=Mth::floor(box.x1);++x)
		for (int y=Mth::floor(box.y0);y<=Mth::floor(box.y1);++y)
			for (int z=Mth::floor(box.z0);z<=Mth::floor(box.z1);++z)
				if (region->getMaterial(x,y,z)==Material::lava) return true;
	return false;
}

// _ZN6Entity19getShadowHeightOffsEv @ 0x2afa90
float Entity::getShadowHeightOffs()
{
	return bbHeight * 0.5f;
}

float Entity::getHeadHeight()
{
	return 0.0f;
}

float Entity::getPickRadius()
{
	return 0.1f;
}

// _ZN6Entity13getBrightnessEf @ 0x2cac9c
float Entity::getBrightness(float)
{
	if (!region) return 0.0f;
	return region->getBrightness((int)std::floor(posX), (int)std::floor(posY + bbHeight * 0.5f),
	                             (int)std::floor(posZ));
}

const std::string& Entity::getNameTag() const
{
	static const std::string empty;
	return empty;
}

EntityUniqueID Entity::getOwnerID()
{
	return -1;
}

int Entity::getAuxData() { return 0; }
int Entity::getEntityTypeId() const { return 0; }
int Entity::getCreatureBaseType() const { return 0; }
int Entity::queryEntityRenderer() { return 0; }

std::string Entity::getInteractText(Player*)
{
	return std::string();
}

SynchedEntityData* Entity::getEntityData() { return &data; }
const SynchedEntityData* Entity::getEntityData() const { return &data; }

// ---------------------------------------------------------------------------
// Lifecycle / stubs (complex physics and networking deferred)
// ---------------------------------------------------------------------------

void Entity::remove() { removed = true; }
void Entity::move(float, float, float) {}
void Entity::moveRelative(float, float, float) {}
void Entity::lerpTo(const Vec3& pos, const Vec2& rot, int) { setPos(pos); setRot(rot); }
void Entity::lerpMotion(float xd, float yd, float zd) { motionX = xd; motionY = yd; motionZ = zd; }
void Entity::tick(TileSource&) {}
void Entity::baseTick() {}
void Entity::normalTick() {}
void Entity::rideTick() {}
bool Entity::intersects(float x0, float y0, float z0, float x1, float y1, float z1)
{
	return posX > x0 && posY > y0 && posZ > z0 &&
	       posX < x1 && posY < y1 && posZ < z1;
}
bool Entity::isFree(float, float, float, float) { return true; }
bool Entity::isFree(float, float, float) { return true; }
void Entity::makeStuckInWeb() { stuckInWeb = true; fallDistance=0.f; }

void Entity::applyWebDrag(float& dx,float& dy,float& dz)
{
	if (!stuckInWeb) return;
	stuckInWeb=false;
	dx*=.25f; dy*=.05f; dz*=.25f;
	motionX=motionY=motionZ=0.f;
}
void Entity::playerTouch(Player*) {}
void Entity::push(Entity*) {}
void Entity::push(float, float, float) {}
bool Entity::shouldRenderAtSqrDistance(float) { return true; }
bool Entity::hurt(EntityDamageSource&, int) { return false; }
void Entity::animateHurt() {}
void Entity::handleEntityEvent(char) {}
ItemEntity* Entity::spawnAtLocation(int, int) { return 0; }
ItemEntity* Entity::spawnAtLocation(int, int, float) { return 0; }
ItemEntity* Entity::spawnAtLocation(ItemInstance*, float) { return 0; }
void Entity::awardKillScore(Entity*, int) {}
void Entity::setEquippedSlot(int, int, int) {}
void Entity::setLevel(Level*) {}
void Entity::setRegion(TileSource& region_) { region = &region_; }
void Entity::playStepSound(int, int, int, int) {}
void Entity::playSound(const std::string& name, float volume, float pitch)
{
	if (region && region->getLevel()) region->getLevel()->playSound(this, name, volume, pitch);
}
void Entity::outOfWorld() {}
void Entity::checkFallDamage(float, bool) {}
void Entity::causeFallDamage(float) {}
void Entity::markHurt() { hurtMarked = true; }
void Entity::burn(int) {}
void Entity::lavaHurt() {}
void Entity::setOnFire(int seconds) { if (seconds > fire) fire = seconds; }
void Entity::doFireHurt(int) {}
void Entity::resetPos(bool) {}
void Entity::addRider(Entity& rider) { riders.push_back(&rider); }
void Entity::removeRider(Entity& rider)
{
	for (size_t i = 0; i < riders.size(); ++i) {
		if (riders[i] == &rider) { riders.erase(riders.begin() + i); break; }
	}
}
void Entity::removeAllRiders() { riders.clear(); }
void Entity::startRiding(Entity& vehicle) { riding = &vehicle; vehicle.riddenBy = this; }
void Entity::stopRiding(bool) { if (riding) riding->riddenBy = 0; riding = 0; }
void Entity::exitRide(const Entity&, float) {}
void Entity::_manageRiders(TileSource&) {}
void Entity::enableAutoSendPosRot(bool) {}
void Entity::sendMotionPacketIfNeeded() {}
void Entity::sendMotionToServer() {}

// _ZN6Entity6setPosEP9EntityPos @ 0x2af6f0
void Entity::setPos(EntityPos* pos)
{
	if (!pos) return;
	if (pos->flag21) {
		setPos(pos->x, pos->y, pos->z);
	} else {
		setPos(posX, posY, posZ);
	}
	if (pos->flag20) {
		setRot(pos->yRot, pos->xRot);
	}
}

// ---------------------------------------------------------------------------
// NBT
// ---------------------------------------------------------------------------

bool Entity::save(CompoundTag& tag)
{
	saveWithoutId(tag);
	tag.putInt64("UniqueID", uniqueID);
	return true;
}

void Entity::saveWithoutId(CompoundTag& tag) const
{
	tag.putFloat("PosX", posX);
	tag.putFloat("PosY", posY);
	tag.putFloat("PosZ", posZ);
	tag.putFloat("MotionX", motionX);
	tag.putFloat("MotionY", motionY);
	tag.putFloat("MotionZ", motionZ);
	tag.putFloat("RotationYaw", yRot);
	tag.putFloat("RotationPitch", xRot);
	tag.putFloat("FallDistance", fallDistance);
	tag.putShort("Fire", (short)fire);
	tag.putShort("Air", (short)air);
	tag.putBoolean("OnGround", onGround);
}

void Entity::readAdditionalSaveData(const CompoundTag&)
{
}

void Entity::addAdditionalSaveData(CompoundTag&) const
{
}

bool Entity::load(const CompoundTag& tag)
{
	posX = tag.getFloat("PosX");
	posY = tag.getFloat("PosY");
	posZ = tag.getFloat("PosZ");
	motionX = tag.getFloat("MotionX");
	motionY = tag.getFloat("MotionY");
	motionZ = tag.getFloat("MotionZ");
	yRot = tag.getFloat("RotationYaw");
	xRot = tag.getFloat("RotationPitch");
	fallDistance = tag.getFloat("FallDistance");
	fire = tag.getShort("Fire");
	air = tag.getShort("Air");
	onGround = tag.getBoolean("OnGround");
	uniqueID = tag.getInt64("UniqueID");
	return true;
}
