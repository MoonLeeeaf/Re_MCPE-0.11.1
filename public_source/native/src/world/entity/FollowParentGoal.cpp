#include "FollowParentGoal.h"
#include "MobNavigation.h"
#include "SpawnedAnimal.h"
#include "../level/Level.h"
#include "../level/TileSource.h"

bool FollowParentGoal::tick(TileSource& source,SpawnedAnimal& baby,MobNavigation& navigation)
{
	if (!baby.isBaby()) { stop(); return false; }
	auto& level=*source.getLevel();
	const Vec3 feet(baby.posX,baby.bb.y0,baby.posZ);
	const auto distance=[&](const SpawnedAnimal& other) {
		return feet.distanceToSqr(Vec3(other.posX,other.bb.y0,other.posZ));
	};
	const auto adult=[&](Entity* entity) -> SpawnedAnimal* {
		auto* candidate=dynamic_cast<SpawnedAnimal*>(entity);
		return candidate && candidate->getEntityTypeId()==baby.getEntityTypeId() && !candidate->isBaby() &&
		       candidate->isAlive() && !candidate->removed && !candidate->isRemoved ? candidate : nullptr;
	};
	// FollowParentGoal searches a local 8×4×8 expansion, then keeps the
	// chosen adult while the separation stays between three and 16 blocks.
	auto* target=parent ? adult(level.getEntity(parent,false)) : nullptr;
	if (!target || distance(*target)<9.f || distance(*target)>256.f) {
		if (parent) { navigation.stop(); stop(); }
		target=nullptr;
		float best=256.f;
		const auto search=baby.bb.grow(8.f,4.f,8.f);
		for (auto* entity:level.getEntities()) {
			auto* candidate=adult(entity);
			if (!candidate || !candidate->bb.intersects(search)) continue;
			const float range=distance(*candidate);
			if (range<best) { best=range; target=candidate; }
		}
		if (!target || best<9.f) return false;
		parent=target->uniqueID;
		navigation.stop();
	}
	if (refresh==0) {
		destination=MobMovement::feetCell(*target);
		refresh=10;
	}
	--refresh;
	navigation.moveTo(source,baby,destination,.07f,false,false);
	return true;
}
