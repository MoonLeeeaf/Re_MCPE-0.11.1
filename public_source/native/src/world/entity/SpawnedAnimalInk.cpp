#include "SpawnedAnimal.h"
#include "../level/Level.h"
#include "../level/TileSource.h"
#include <cmath>

void SpawnedAnimal::sprayInk()
{
	auto* level=region ? region->getLevel() : nullptr;
	if (!level || level->isClientSide) return;
	level->addSquidInkParticles(Vec3(posX,posY,posZ),yRot);
	level->notifySquidInk(*this);
}

void Level::addSquidInkParticles(const Vec3& origin,float yawDegrees)
{
	auto& rng=getParticleRandom();
	const float yaw=std::remainder(yawDegrees,360.f)*.017453293f;
	const auto size=SpawnedAnimal::adultSize(17);
	const Vec3 rear(-.25f*std::sin(yaw),0.f,-.25f*std::cos(yaw));
	const auto direction=[&] {
		const float x=rng.nextFloat()*2.f-1.f;
		const float y=rng.nextFloat()*2.f-1.f;
		const float z=rng.nextFloat()*2.f-1.f;
		return rear+Vec3(x*size.first,y*size.second,z*size.first);
	};
	// Squid::spawnInkParticles emits an ink cloud followed by bubbles.
	for (int i=0;i<15;++i) addParticle(ParticleKind::Ink,origin,direction()*.1f);
	for (int i=0;i<5;++i) addParticle(ParticleKind::Bubble,origin,direction());
}
