#ifndef NET_MINECRAFT_WORLD_ENTITY_PLAYER__PLAYER_H__
#define NET_MINECRAFT_WORLD_ENTITY_PLAYER__PLAYER_H__

//package net.minecraft.world.entity.player;
//
// Core reconstruction of Player (0.11.1). Layout follows the constructor at
// 0x30c0bc: Mob base (rounded to 0xC70), then score/name/abilities/food,
// inventory, item use, armor, spawn and sleep state.
// GUI, container and networking methods are present but TODO.

#include <cstdint>
#include <string>
#include <vector>

#include "../Mob.h"
#include "../../item/ItemInstance.h"
#include "../../level/TilePos.h"
#include "Abilities.h"
#include "Inventory.h"
#include "SimpleFoodData.h"
#include "SkinInfo.h"

class Tile;
class Entity;
class Level;
class ItemEntity;
class CompoundTag;
class EntityDamageSource;
class Vec3;
class Tick;
class PacketSender;
class Packet;
class ChunkSource;
class CheatTileEntity;
class ChestTileEntity;
class FurnaceTileEntity;

class Player : public Mob
{
public:
	explicit Player(Level& level, bool isClientSide = false);
	virtual ~Player();

	// ---- basic state ------------------------------------------------------
	void _init();
	int getScore() const { return score; }
	void setScore(int value) { score = value; }
	int getMaxHealth() override;
	bool isPlayer() const override { return true; }
	bool isHurt();
	bool isInCreativeMode() const { return abilities.instabuild; }
	bool isCreativeModeAllowed() override { return true; }
	bool isPushable() override { return false; }
	bool isShootable() override { return false; }
	bool isLocalPlayer() const { return false; }
	bool useNewAi() const { return false; }
	float getBaseSpeed() const { return 0.1f; }

	void setDefaultHeadHeight();
	void resetPos(bool clearMore) override;
	void respawn();
	void animateRespawn();
	void recheckSpawnPosition();

	// ---- damage / death ---------------------------------------------------
	bool hurt(EntityDamageSource& source, int damage) override;
	void die(EntityDamageSource& source);
	void awardKillScore(Entity* victim, int score) override;
	int getArmorValue() const;
	ItemInstance* getArmor(int slot);
	const ItemInstance* getArmor(int slot) const;
	bool consumeBreathTick();
	bool changeArmor(int sourceSlot);
	void setArmor(int slot, const ItemInstance* item);
	void hurtArmor(int damage);
	int getArmorTypeHash() const;

	// ---- items / inventory ------------------------------------------------
	bool hasResource(int itemId);
	ItemInstance* getCarriedItem();
	void take(Entity* entity, int count);
	void drop(const ItemInstance* item);
	void drop(const ItemInstance* item, bool randomly);
	bool dropOneFromHotbar(int slot);
	void reallyDrop(ItemEntity* entity);
	void startUsingItem(const ItemInstance& item, int duration);
	void tickUsingItem();
	void returnUseContainer(ItemInstance& stack, Item* container);
	void addFoodEffect(int id,int duration,int amplifier);
	void clearFoodEffects();
	bool hasFoodEffect(int id) const;
	void stopUsingItem();
	void releaseUsingItem();
	void completeUsingItem();
	ItemInstance* getItemInUse();
	bool isUsingItem() const;
	int getItemUseDuration() const { return useDuration; }
	int getTicksUsingItem();
	void spawnEatParticles(const ItemInstance* item, int count);

	// ---- interaction / mining --------------------------------------------
	bool canDestroy(const Tile* tile) const;
	float getDestroySpeed(const Tile* tile) const;
	int experiencePoints=0;
	void gainExperience(int points);
	int experienceLevel() const;
	float experienceProgress() const;
	bool spendExperienceLevels(int levels);
	int regenerationTicks=0,speedPotionTicks=0,fireResistanceTicks=0;
	int strengthTicks=0,weaknessTicks=0,slowTicks=0,waterBreathingTicks=0,jumpPotionTicks=0;
	int speedPotionAmplifier=0,regenerationAmplifier=0,strengthAmplifier=0,jumpPotionAmplifier=0;
	void tickPotionEffects();
	void savePotionEffects(CompoundTag&) const;
	void loadPotionEffects(const CompoundTag&);
	void attack(Entity* entity);
	void interact(Entity* entity);
	bool canUseCarriedItemWhileMoving() const { return true; }
	void startDestroying();
	void stopDestroying();
	void moveView();

	// ---- sleep / bed ------------------------------------------------------
	bool isSleeping() const { return sleeping; }
	bool isSleepingLongEnough() const;
	float getSleepRotation() const;
	void setBedOffset(int direction);
	bool startSleepInBed(int x, int y, int z, const char** failure=nullptr);
	bool tickSleep();
	bool findBedRespawn(TilePos& out);
	bool hasBedSpawn=false;
	void stopSleepInBed(bool wakeUp, bool unknown);
	bool checkBed();
	void setAllPlayersSleeping();
	void closeContainer() { containerMenu = 0; }

	// ---- client / network hooks (TODO) ------------------------------------
	void prepareRegion(ChunkSource& source);
	void destroyRegion();
	void stopLoading();
	void sendInventory();
	int getLoadedChunksCount() const { return 0; }
	void addBatchPacket(Packet* packet);
	void tickWorld(const Tick& tick);
	void startCrafting(int containerId);
	void startStonecutting(int x, int y, int z);
	void openFurnace(FurnaceTileEntity* furnace);
	void openContainer(ChestTileEntity* chest);
	void openTextEdit(class TileEntity* entity);
	void tileEntityDestroyed(int entityId);

	// ---- text / skin ------------------------------------------------------
	void displayChatMessage(const std::string& message, const std::string& prefix);
	void displayClientMessage(const std::string& message);
	void displayLocalizableMessage(const std::string& message,
	                               const std::vector<std::string>& args);
	void setSkin(bool slim, const std::string& skin);
	void setName(const std::string& name);
	const std::string& getName() const { return name; }

	// ---- spawn / teleport -------------------------------------------------
	const TilePos& getSpawnPosition() const { return spawnPos; }
	void setRespawnPosition(const TilePos& pos);
	TilePos getStandingPositionOnBlock(const TilePos& pos);
	void updateTeleportDestPos();
	void setTeleportDestination(const Vec3& pos);
	float getRidingHeight() const { return 0.0f; }

	// ---- ticking ----------------------------------------------------------
	void normalTick() override;
	void aiStep();
	void rideTick() override;
	void travel(float xa, float za);
	void touch(Entity* entity);

	// ---- NBT --------------------------------------------------------------
	void addAdditionalSaveData(CompoundTag& tag) const override;
	void readAdditionalSaveData(const CompoundTag& tag) override;

	// ---- data -------------------------------------------------------------
	Level* getLevel() const;
	void dropAllArmor();

	int score;
	bool fieldC74;
	std::string name;
	Abilities abilities;
	SimpleFoodData foodData;
	int containerMenu;
	uint8_t guid[16];
	int64_t rideID;
	int bedPosX, bedPosY, bedPosZ;
	float bedOffsetX, bedOffsetZ;
	float teleportX, teleportY, teleportZ;
	bool fieldCF0, fieldCF1;
	SkinInfo* skin;
	bool fieldCF8, teleportPending, fieldCFA, isDead;
	ItemInstance itemInUse;
	int useDuration;
	int useSlot = -1;
	struct FoodEffect { int id, duration, amplifier; };
	std::vector<FoodEffect> foodEffects;
	int16_t sleepTimer;
	ItemInstance armor[4];
	int fieldD54, fieldD58;
	PacketSender* sender;
	Packet* batchPacket;
	TilePos spawnPos;
	int spawnX, spawnY, spawnZ;
	bool sleeping, sleepTimerValid, destroying;
	Inventory* inventory;
	float hurtCameraDirection = 0.f;
};

#endif /*NET_MINECRAFT_WORLD_ENTITY_PLAYER__PLAYER_H__*/
