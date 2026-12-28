#pragma once

#include "Mob.h"
#include "MobNavigation.h"
#include "BreakDoorGoal.h"
#include "SwimToShoreGoal.h"
#include "EatTileGoal.h"
#include "FollowParentGoal.h"
#include "PanicGoal.h"
#include "ChickenFlight.h"
#include "SquidSwimAnimation.h"
#include <memory>
#include <optional>
#include <string>
#include <utility>

class CompoundTag;

class SpawnedAnimal final : public Mob
{
public:
	static constexpr int SkeletonType=33;
	static constexpr int RabbitType=18; // Low byte of PE 0.15.10 type 0x1712.
	static constexpr int CaveSpiderType=40; // Low byte of the original 2856 type.
	void makeStuckInWeb() override { if (type!=CaveSpiderType) Mob::makeStuckInWeb(); }
	static constexpr int CreeperType=41; // Internal ID; original 0.11.1 uses 33.
	static constexpr int PigZombieType=36;
	static constexpr int EndermanType=38;
	static constexpr int GhastType=43,BlazeType=44,MagmaCubeType=42,WitherSkeletonType=48;
	static constexpr bool isNetherMob(int type) {return type==PigZombieType || type==GhastType || type==BlazeType || type==MagmaCubeType || type==WitherSkeletonType;}
	static constexpr bool isHostileType(int type) { return type==32 || type==SkeletonType || type==CreeperType || type==CaveSpiderType || type==EndermanType || isNetherMob(type); }
	static constexpr int fromVanillaType(int type) { return type==33 ? CreeperType : type==34 ? SkeletonType : type; }
	static constexpr int toVanillaType(int type) { return type==CreeperType ? 33 : type==SkeletonType ? 34 : type; }
	static bool supportsType(int type) { return (type >= 10 && type <= 13) || (type >= 15 && type <= RabbitType) || isHostileType(type); }
	static bool spawn(TileSource& source, int type, float x, float y, float z, bool natural=false,int profession=-1);
	static void hatchChickens(TileSource&,const Vec3&,int count);
	bool isBabyChicken() const { return type==10 && growthTicks>0; }
	bool isBaby() const { return growthTicks>0; }
	static bool isBreedingFood(int type,const ItemInstance&);
	static std::pair<float,float> adultSize(int type);
	int getEntityTypeId() const override { return type; }
	int getMaxHealth() override { return type==RabbitType?3:type==EndermanType?40:type==GhastType?10:type==MagmaCubeType?cubeSize*cubeSize:type == CaveSpiderType ? 16 : type == 10 ? 4 : type == 15 || type >=32 ? 20 : type == 13 ? 8 : 10; }
	int getCubeSize() const {return cubeSize;}
	bool isAngryEnderman() const {return type==EndermanType && angerTicks>0;}
	// The native LAN frame has six type-specific bits. Zero means empty.
	// Decode through the same allowlist used for block edits and local NBT.
	static int endermanBlockCode(int id,int data);
	static int endermanBlockId(int code);
	static int endermanBlockData(int code);
	int getCarriedBlockCode() const {return type==EndermanType ? carriedBlock : 0;}
	float renderScale() const {return type==MagmaCubeType?cubeSize*.5f:isBaby()?.5f:1.f;}
	float walkPhase=0.f, walkAmount=0.f;
	float chickenWingAngle(float partialTick) const { return chickenFlight.wingAngle(partialTick); }
	float squidTentacleAngle(float partialTick) const { return squidAnimation.sample(partialTick); }
	bool isAimingBow() const { return type==SkeletonType && visibleTargetTicks>0; }
	bool isChargingFireball() const {return type==GhastType?fireballStep>10:type==BlazeType && fireballStep>0;}
	void tick(TileSource& source) override;
	void applyPotion(int data,float strength);
	float potionMovementScale() const;
	int potionAttackDamage(int base) const;
	float potionJumpBonus() const;
	bool isPotionInvisible() const {return potionInvisible>0;}
	bool hurt(EntityDamageSource& source, int damage) override;
	int getWoolColor() const { return woolColor; }
	int getRabbitVariant() const { return rabbitVariant; }
	const std::string& getNameTag() const override { return nameTag; }
	// RabbitRenderer::render @ 0x9dfe50 compares exactly "Toast". This
	// seventh texture is not a natural coat or an inheritable trait.
	int getRabbitSkin() const { return nameTag=="Toast"?6:rabbitVariant; }
	static int rabbitVariantForBiome(int biome,int roll);
	bool isSheared() const { return sheared; }
	int getGrazingTicks() const { return eatTile.ticksRemaining(); }
	int getProfession() const { return profession; }
	bool dyeWool(int color);
	bool interact(Player& player, ItemInstance& held);
	void saveLocal(CompoundTag& tag) const;
	static std::unique_ptr<SpawnedAnimal> loadLocal(TileSource& source, const CompoundTag& tag);

private:
	bool canBreed();
	void tickAge();
	void updateAgeSize();
	bool feed(Player&,ItemInstance&);
	bool tickBreeding(TileSource&);
	bool tickTemptation(TileSource&);
	static bool spawnBaby(TileSource&,int,const Vec3&,int color=0);
	void dropDeathLoot();
	Player* netherTarget(Level& level);
	Player* endermanTarget(TileSource& source);
	bool blink(TileSource& source,Player* toward=nullptr);
	void tickEndermanBlocks(TileSource&);
	int carriedBlock=0;
	void tickGhastFlight(TileSource& source);
	void tickBlazeFlight(TileSource& source,Player* target);
	void checkNaturalDespawn(Level&);
	void tickLandBreathing(TileSource&);
	void sprayInk();
	SpawnedAnimal(TileSource& source, int type);
	MobNavigation navigation;
	FollowParentGoal followParent;
	PanicGoal panic;
	BreakDoorGoal breakDoor;
	SwimToShoreGoal swimToShore;
	EatTileGoal eatTile;
	ChickenFlight chickenFlight;
	SquidSwimAnimation squidAnimation;
	TilePos strollGoal{};
	int strollCooldown=0;
	int rabbitLandingDelay=0;
	int rabbitVariant=0,moreCarrotTicks=0,carrotsEaten=0;
	int gardenSearchDelay=0;
	std::optional<TilePos> gardenTarget;
	bool tickRabbitGarden(TileSource&);
	int swellTicks=0;
	bool strolling=false;
	int type;
	int angerTicks=0;
	EntityUniqueID angerTarget=0;
	EntityUniqueID watching=0;
	int stareTicks=0,farTicks=0;
	int angerSoundDelay=-1,playerHitTicks=0;
	int potionRegen=0,potionPoison=0,potionFire=0,potionRegenAmplifier=0,potionPoisonAmplifier=0;
	int potionSpeed=0,potionSlow=0,potionStrength=0,potionWeakness=0,potionJump=0,potionBreathing=0,potionInvisible=0,potionNightVision=0;
	int potionSpeedAmplifier=0,potionStrengthAmplifier=0,potionJumpAmplifier=0;
	int woolColor = 0;
	bool sheared = false;
	int profession = 0;
	int eggTimer = 0, attackCooldown = 0;
	int fireballStep=0;
	Vec3 flightGoal;
	int flightDelay=0;
	int blazeHeightDelay=0;
	float blazeHeightOffset=.5f;
	bool hasFlightGoal=false;
	int cubeSize=2,cubeJumpDelay=0;
	int ambientDelay=80;
	int visibleTargetTicks = 0;
	EntityUniqueID rangedTarget{0};
	int growthTicks = 0;
	int breedingCooldown=0, loveTicks=0, courtshipTicks=0;
	EntityUniqueID mateId=0;
	int swimTimer = 0;
	bool naturallySpawned = false;
	std::string nameTag;
	int farFromPlayerTicks = 0;
	Vec3 swimDirection;
};
