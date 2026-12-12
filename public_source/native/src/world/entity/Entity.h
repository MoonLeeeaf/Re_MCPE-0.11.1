#ifndef NET_MINECRAFT_WORLD_ENTITY__ENTITY_H__
#define NET_MINECRAFT_WORLD_ENTITY__ENTITY_H__

//package net.minecraft.world.entity;
//
// Reconstructed from class_Entity_part1.c (0.11.1) with 0.6.1 Entity.h as a
// naming reference. The layout below follows the constructor @ 0x2be2a8 and
// the 0.11.1 struct dump (32-bit ARM, 4-byte pointers):
//
//   0    vptr
//   4    bool pad04
//   8    SynchedEntityData data        (16 bytes)
//   24   float posX, posY, posZ
//   36   int chunkX, chunkZ
//   44   float viewScale               (1.0)
//   48   TileSource* region
//   52   bool addedToChunk
//   56   int pad
//   60   float prevPosX/Y/Z
//   72   float motionX/Y/Z
//   84   float yaw, pitch, prevYaw, prevPitch
//   100  float yawInterp, pitchInterp, xRotO, yRotO, xRot, yRot
//   124  float f_07C..f_088
//   140  AABB bb                       (28 bytes)
//   168  float yOffset, bbWidth (0.6), bbHeight (1.8)
//   180  float f_0B4, walkDist, f_0BC, f_0C0, f_0C4, stepHeight, f_0CC
//   208  float pushThrough
//   212  int f_0D4
//   216  int hurtTime, air (300), fire
//   228  int f_0E4, f_0E8
//   236  std::vector<Entity*> riders
//   248  bool linksChanged
//   252  Entity* riding, riddenBy
//   260  int f_104
//   264  float fallDistance
//   268  bool f_10C, onGround, horizontalCollision, verticalCollision
//   272  bool collision, hurtMarked, wasInWater, removed
//   280  EntityUniqueID uniqueID
//   288  void* moveEntityPacketData
//   292  float f_124, f_128, f_12C
//   304  bool isInWater
//   308  int airCapacity (300)
//   312  bool f_138 (1), f_139, f_13A (1), f_13B
//   316  int f_140
//   320  bool stuckInWeb, isRemoved, noAi, synchedDataInited
//   324  sizeof
//
// ABI note: std::vector is 12 bytes on 32-bit ARM in both libstdc++ and
// libc++, so the rider vector keeps the original layout there. On the host
// (64-bit pointers) the offsets after +236 naturally differ.

#include <string>
#include <vector>

#include "../phys/AABB.h"
#include "../phys/Vec2.h"
#include "../phys/Vec3.h"
#include "EntityDamageSource.h"
#include "EntityUniqueID.h"
#include "SynchedEntityData.h"

class Level;
class TileSource;
class Player;
class Mob;
class ItemEntity;
class ItemInstance;
class CompoundTag;
class Material;
class EntityPos;

class Entity
{
public:
	static const int TOTAL_AIR_SUPPLY = 300;

	Entity(Level* level, bool isClientSide);
	Entity(TileSource* region, bool isClientSide);
	virtual ~Entity();

	void _init();
	virtual void reset();

	virtual void remove();

	virtual void setPos(float x, float y, float z);
	virtual void setPos(const Vec3& pos);
	virtual void setPos(EntityPos* pos);

	virtual void move(float xa, float ya, float za);
	virtual void moveTo(float x, float y, float z, float yRot, float xRot);
	virtual void moveTo(const Vec3& pos, const Vec2& rot);
	virtual void moveRelative(float xa, float za, float speed);

	virtual void lerpTo(const Vec3& pos, const Vec2& rot, int steps);
	virtual void lerpMotion(float xd, float yd, float zd);

	virtual void turn(float xo, float yo);
	virtual void interpolateTurn(float xo, float yo);

	virtual void tick(TileSource& region);
	virtual void baseTick();
	virtual void normalTick();
	virtual void rideTick();

	virtual bool intersects(float x0, float y0, float z0, float x1, float y1, float z1);
	virtual bool isFree(float xa, float ya, float za, float grow);
	virtual bool isFree(float xa, float ya, float za);
	virtual bool isInWall();
	virtual bool isInLava();

	virtual void makeStuckInWeb();
	void checkWebContact(TileSource&);
	void applyWebDrag(float& dx,float& dy,float& dz);

	virtual float getHeadHeight();
	virtual float getShadowHeightOffs();
	virtual float getBrightness(float partialTick);

	float distanceTo(Entity* e);
	float distanceTo(float x2, float y2, float z2);
	float distanceToSqr(float x2, float y2, float z2);
	float distanceToSqr(Entity* e);

	virtual bool interactPreventDefault();
	virtual void playerTouch(Player* player);

	virtual void push(Entity* e);
	virtual void push(float xa, float ya, float za);

	virtual bool isPickable();
	virtual bool isPushable();
	virtual bool isShootable();
	virtual bool isSneaking();

	virtual bool isAlive();
	virtual bool isPlayer() const;
	virtual bool isCreativeModeAllowed();

	virtual bool shouldRender();
	virtual bool shouldRenderAtSqrDistance(float distance);

	virtual bool hurt(EntityDamageSource& source, int damage);
	virtual void animateHurt();
	virtual void handleEntityEvent(char eventId);

	virtual float getPickRadius();

	virtual ItemEntity* spawnAtLocation(int resource, int count);
	virtual ItemEntity* spawnAtLocation(int resource, int count, float yOffs);
	virtual ItemEntity* spawnAtLocation(ItemInstance* itemInstance, float yOffs);

	virtual void awardKillScore(Entity* victim, int score);
	virtual void setEquippedSlot(int slot, int item, int auxValue);

	virtual bool save(CompoundTag& tag);
	virtual void saveWithoutId(CompoundTag& tag) const;
	virtual bool load(const CompoundTag& tag);
	virtual void readAdditionalSaveData(const CompoundTag& tag);
	virtual void addAdditionalSaveData(CompoundTag& tag) const;

	virtual SynchedEntityData* getEntityData();
	virtual const SynchedEntityData* getEntityData() const;

	virtual int getEntityTypeId() const;
	virtual int getCreatureBaseType() const;
	virtual int queryEntityRenderer();
	virtual bool isMob() const { return false; }
	virtual bool isItemEntity();
	virtual bool isHangingEntity();
	virtual int getAuxData();

	virtual bool isInvisible();
	virtual bool isImmobile();
	virtual bool isSilent();
	virtual bool canShowNameTag();
	virtual const std::string& getNameTag() const;
	virtual EntityUniqueID getOwnerID();
	virtual bool canInteractWith(Player* player);
	virtual std::string getInteractText(Player* player);

	virtual void setLevel(Level* level);
	virtual void setRegion(TileSource& region);
	virtual void playStepSound(int xt, int yt, int zt, int tile);
	virtual void playSound(const std::string& name, float volume, float pitch);

	virtual void outOfWorld();
	virtual void checkFallDamage(float ya, bool onGround);
	virtual void causeFallDamage(float fallDistance);
	virtual void markHurt();
	virtual void burn(int damage);
	virtual void lavaHurt();
	virtual void setOnFire(int seconds);
	virtual void doFireHurt(int damage);
	virtual void setRot(float yRot, float xRot);
	virtual void setRot(const Vec2& rot);
	virtual void setSize(float width, float height);
	virtual void resetPos(bool clearMore);

	virtual void addRider(Entity& rider);
	virtual void removeRider(Entity& rider);
	virtual void removeAllRiders();
	virtual void startRiding(Entity& vehicle);
	virtual void stopRiding(bool suppressEvent);
	virtual void exitRide(const Entity& vehicle, float unknown);
	virtual void _manageRiders(TileSource& region);
	virtual void _updateOwnerChunk();

	virtual void enableAutoSendPosRot(bool enable);
	virtual void sendMotionPacketIfNeeded();
	virtual void sendMotionToServer();

	Vec3 getCenter(float partialTick) const;
	Vec3 getInterpolatedPosition(float partialTick) const;
	int hashCode() const;
	bool operator==(Entity& rhs);

	// ---- data --------------------------------------------------------------
	bool pad04;                          // 4
	SynchedEntityData data;              // 8  (16 bytes on ARM)
	float posX, posY, posZ;              // 24
	int chunkX, chunkZ;                  // 36
	float viewScale;                     // 44
	TileSource* region;                  // 48
	bool addedToChunk;                   // 52
	int pad38;                           // 56
	float prevPosX, prevPosY, prevPosZ;  // 60
	float motionX, motionY, motionZ;     // 72
	float yaw, pitch, prevYaw, prevPitch; // 84
	float yawInterp, pitchInterp;        // 100
	float xRotO, yRotO, xRot, yRot;      // 108
	float f_07C, f_080, f_084, f_088;    // 124
	AABB bb;                             // 140
	float yOffset;                       // 168
	float bbWidth;                       // 172
	float bbHeight;                      // 176
	float f_0B4;                         // 180
	float walkDist;                      // 184
	float f_0BC;                         // 188
	float f_0C0;                         // 192
	float f_0C4;                         // 196
	float stepHeight;                    // 200
	float f_0CC;                         // 204
	float pushThrough;                   // 208
	int f_0D4;                           // 212
	int hurtTime;                        // 216
	int air;                             // 220
	int fire;                            // 224
	int f_0E4;                           // 228
	int f_0E8;                           // 232
	std::vector<Entity*> riders;         // 236
	bool linksChanged;                   // 248
	Entity* riding;                      // 252
	Entity* riddenBy;                    // 256
	int f_104;                           // 260
	float fallDistance;                  // 264
	bool f_10C;                          // 268
	bool onGround;                       // 269
	bool horizontalCollision;            // 270
	bool verticalCollision;              // 271
	bool collision;                      // 272
	bool hurtMarked;                     // 273
	bool wasInWater;                     // 274
	bool removed;                        // 275
	EntityUniqueID uniqueID;             // 280
	void* moveEntityPacketData;          // 288
	float f_124, f_128, f_12C;           // 292
	bool isInWater;                      // 304
	int airCapacity;                     // 308
	bool f_138;                          // 312 (1)
	bool f_139;                          // 313
	bool f_13A;                          // 314 (1)
	bool f_13B;                          // 315
	int f_140;                           // 316
	bool stuckInWeb;                     // 320
	bool isRemoved;                      // 321
	bool noAi;                           // 322
	bool synchedDataInited;              // 323
};

#endif /*NET_MINECRAFT_WORLD_ENTITY__ENTITY_H__*/
