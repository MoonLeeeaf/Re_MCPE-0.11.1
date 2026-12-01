#pragma once

#include "Mob.h"
#include <memory>

class CompoundTag;

class SpawnedAnimal final : public Mob
{
public:
	static bool supportsType(int type) { return (type >= 11 && type <= 13) || type == 15; }
	static bool spawn(TileSource& source, int type, float x, float y, float z);
	int getEntityTypeId() const override { return type; }
	int getMaxHealth() override { return type == 15 ? 20 : type == 13 ? 8 : 10; }
	void tick(TileSource& source) override;
	bool hurt(EntityDamageSource& source, int damage) override;
	int getWoolColor() const { return woolColor; }
	int getProfession() const { return profession; }
	bool dyeWool(int color);
	void saveLocal(CompoundTag& tag) const;
	static std::unique_ptr<SpawnedAnimal> loadLocal(TileSource& source, const CompoundTag& tag);

private:
	SpawnedAnimal(TileSource& source, int type);
	int type;
	int woolColor = 0;
	int profession = 0;
};
