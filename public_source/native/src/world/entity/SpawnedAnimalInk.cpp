#include "SpawnedAnimal.h"
#include "../level/Level.h"
#include "../level/TileSource.h"
#include <cmath>

void SpawnedAnimal::sprayInk()
{
	auto* level=region ? region->getLevel() : nullptr;
	if (!level || level->isClientSide) return;
	auto& rng=level->getParticleRandom();
	const float yaw=yRot*.017453293f;
	const Vec3 origin(posX,posY,posZ);
	const Vec3 rear(-.25f*std::sin(yaw),0.f,-.25f*std::cos(yaw));
	const auto direction=[&] {
		const float x=rng.nextFloat()*2.f-1.f;
		const float y=rng.nextFloat()*2.f-1.f;
		const float z=rng.nextFloat()*2.f-1.f;
		return rear+Vec3(x*bbWidth,y*bbHeight,z*bbWidth);
	};
	// Squid::spawnInkParticles emits an ink cloud followed by bubbles.
	for (int i=0;i<15;++i) level->addParticle(Level::ParticleKind::Ink,origin,direction()*.1f);
	for (int i=0;i<5;++i) level->addParticle(Level::ParticleKind::Bubble,origin,direction());
	level->notifySquidInk(*this);
}
