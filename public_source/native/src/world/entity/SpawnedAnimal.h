#pragma once

#include "Mob.h"
#include "MobNavigation.h"
#include <memory>

class CompoundTag;

class SpawnedAnimal final : public Mob
{
public:
	static constexpr int SkeletonType=33;
	static bool supportsType(int type) { return (type >= 10 && type <= 13) || (type >= 15 && type <= 17) || type == 32 || type == SkeletonType; }
	static bool spawn(TileSource& source, int type, float x, float y, float z, bool natural=false);
	static void hatchChickens(TileSource&,const Vec3&,int count);
	bool isBabyChicken() const { return type==10 && growthTicks>0; }
	int getEntityTypeId() const override { return type; }
	int getMaxHealth() override { return type == 10 ? 4 : type == 15 || type == 32 || type == SkeletonType ? 20 : type == 13 ? 8 : 10; }
	bool isAimingBow() const { return type==SkeletonType && visibleTargetTicks>0; }
	void tick(TileSource& source) override;
	bool hurt(EntityDamageSource& source, int damage) override;
	int getWoolColor() const { return woolColor; }
	int getProfession() const { return profession; }
	bool dyeWool(int color);
	bool interact(Player& player, ItemInstance& held);
	void saveLocal(CompoundTag& tag) const;
	static std::unique_ptr<SpawnedAnimal> loadLocal(TileSource& source, const CompoundTag& tag);

private:
	void checkNaturalDespawn(Level&);
	SpawnedAnimal(TileSource& source, int type);
	MobNavigation navigation;
	TilePos strollGoal{};
	int strollCooldown=0;
	bool strolling=false;
	int type;
	int woolColor = 0;
	int profession = 0;
	int eggTimer = 0, attackCooldown = 0;
	int visibleTargetTicks = 0;
	EntityUniqueID rangedTarget{0};
	int growthTicks = 0;
	int swimTimer = 0;
	bool naturallySpawned = false;
	int farFromPlayerTicks = 0;
	Vec3 swimDirection;
};
