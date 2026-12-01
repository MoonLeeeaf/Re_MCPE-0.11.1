#include "SpawnedAnimal.h"

#include "../level/Level.h"
#include "../level/TileSource.h"
#include "../level/material/Material.h"
#include "../level/tile/Tile.h"
#include "../../nbt/CompoundTag.h"
#include <algorithm>
#include <cmath>
#include <memory>
#include <utility>
#include <vector>

namespace {
std::vector<AABB> solidBoxes(TileSource& source, const AABB& area)
{
	std::vector<AABB> boxes;
	for (int x = int(std::floor(area.x0)); x <= int(std::floor(area.x1)); ++x)
		for (int z = int(std::floor(area.z0)); z <= int(std::floor(area.z1)); ++z)
			for (int y = int(std::floor(area.y0)) - 1; y <= int(std::floor(area.y1)); ++y) {
				auto* tile = source.getTilePtr(x, y, z);
				if (tile && tile->material->blocksMotion()) tile->addAABBs(&source, x, y, z, &area, boxes);
			}
	return boxes;
}
}

SpawnedAnimal::SpawnedAnimal(TileSource& source, int type)
	: Mob(&source), type(type)
{
	setSize(type == 15 ? .6f : .9f, type == 15 ? 1.8f : type == 12 ? .9f : 1.3f);
	yOffset = stepHeight = 0.f;
	health = getMaxHealth();
}

// First supported MobFactory types: cow, pig, sheep and villager.
bool SpawnedAnimal::spawn(TileSource& source, int type, float x, float y, float z)
{
	auto* level = source.getLevel();
	if (!level || level->isClientSide || !supportsType(type) || y < 0.f || y >= 128.f ||
	    !source.getWritableChunk(ChunkPos(int(std::floor(x)) >> 4, int(std::floor(z)) >> 4))) return false;
	auto animal = std::unique_ptr<SpawnedAnimal>(new SpawnedAnimal(source, type));
	animal->setPos(x, y, z);
	if (!solidBoxes(source, animal->bb).empty()) return false;
	for (auto* other : level->getEntities()) {
		if (other && !other->isRemoved && !other->removed && other->isMob() && other->bb.intersects(animal->bb))
			return false;
	}
	animal->setRot(level->getRandom().nextFloat() * 360.f, 0.f);
	// Villager::finalizeMobSpawn @ 0x29e4e0 chooses one of five professions.
	if (type == 15) animal->profession = level->getRandom().nextInt(5);
	level->addOwnedEntity(std::move(animal));
	return true;
}

void SpawnedAnimal::tick(TileSource& source)
{
	if (hurtTime > 0) --hurtTime;
	motionY = std::max(-1.2f, (motionY - .08f) * .98f);
	const auto next = bb.translated(0, motionY, 0);
	const auto area = bb.merge(Vec3(next.x0, next.y0, next.z0));
	float dy = motionY;
	float landingY = bb.y0;
	for (const auto& obstacle : solidBoxes(source, area)) {
		const float clipped = obstacle.clipYCollide(bb, dy);
		if (clipped != dy) landingY = obstacle.y1;
		dy = clipped;
	}
	onGround = dy != motionY;
	setPos(posX, onGround ? landingY : posY + dy, posZ);
	if (onGround) motionY = 0.f;
	if (posY < -40.f) remove();
}

bool SpawnedAnimal::hurt(EntityDamageSource&, int damage)
{
	if (damage <= 0 || removed || !isAlive() || hurtTime > 0) return false;
	health -= damage;
	hurtTime = 10;
	if (health <= 0) remove();
	return true;
}

bool SpawnedAnimal::dyeWool(int color)
{
	if (type != 13 || removed || color < 0 || color >= 16 || woolColor == color) return false;
	woolColor = color;
	return true;
}

void SpawnedAnimal::saveLocal(CompoundTag& tag) const
{
	tag.putInt("Type", type);
	tag.putFloat("X", posX);
	tag.putFloat("Y", posY);
	tag.putFloat("Z", posZ);
	tag.putFloat("Yaw", yRot);
	tag.putFloat("Pitch", xRot);
	tag.putFloat("MotionY", motionY);
	tag.putInt("Health", health);
	if (type == 13) tag.putInt("Color", woolColor);
	if (type == 15) tag.putInt("Profession", profession);
}

std::unique_ptr<SpawnedAnimal> SpawnedAnimal::loadLocal(TileSource& source, const CompoundTag& tag)
{
	const int type = tag.getInt("Type");
	if (!supportsType(type)) return nullptr;
	for (const char* key : {"X", "Y", "Z", "Yaw", "Pitch", "MotionY"}) {
		if (!tag.contains(key, Tag::TAG_Float) || !std::isfinite(tag.getFloat(key))) return nullptr;
	}
	const float x = tag.getFloat("X"), y = tag.getFloat("Y"), z = tag.getFloat("Z");
	// An animal can land at Y=128 on top of the highest terrain block.
	if (std::abs(x) > 30000000.f || std::abs(z) > 30000000.f || y < -40.f || y > 128.f) return nullptr;
	auto animal = std::unique_ptr<SpawnedAnimal>(new SpawnedAnimal(source, type));
	const int health = tag.getInt("Health"), color = tag.getInt("Color"), profession = tag.getInt("Profession");
	if (health <= 0 || health > animal->getMaxHealth() || color < 0 || color >= 16 || profession < 0 || profession >= 5)
		return nullptr;
	animal->setPos(x, y, z);
	animal->setRot(tag.getFloat("Yaw"), std::clamp(tag.getFloat("Pitch"), -90.f, 90.f));
	animal->motionY = std::clamp(tag.getFloat("MotionY"), -1.2f, 1.2f);
	animal->health = health;
	animal->woolColor = color;
	animal->profession = profession;
	return animal;
}
