#pragma once

#include "Mob.h"
#include <memory>

class CompoundTag;

class SpawnedAnimal final : public Mob
{
public:
	static constexpr int SkeletonType=33;
	static bool supportsType(int type) { return (type >= 10 && type <= 13) || (type >= 15 && type <= 17) || type == 32 || type == SkeletonType; }
	static bool spawn(TileSource& source, int type, float x, float y, float z);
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
	SpawnedAnimal(TileSource& source, int type);
	void moveToward(TileSource&, float dx, float dz, float speed, float stopDistance);
	int type;
	int woolColor = 0;
	int profession = 0;
	int eggTimer = 0, attackCooldown = 0;
	int visibleTargetTicks = 0;
	EntityUniqueID rangedTarget{0};
	int growthTicks = 0;
	int swimTimer = 0;
	Vec3 swimDirection;
};
