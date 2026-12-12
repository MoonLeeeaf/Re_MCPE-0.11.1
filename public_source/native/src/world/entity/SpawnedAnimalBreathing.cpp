#include "SpawnedAnimal.h"
#include "EntityDamageSource.h"
#include "../level/Level.h"
#include "../level/TileSource.h"
#include "../level/tile/LiquidTile.h"

void SpawnedAnimal::tickLandBreathing(TileSource& source)
{
	// Use the current collision height so juveniles breathe closer to the waterline.
	const float head=bb.y0+.85f*bbHeight;
	if (!LiquidTile::isWaterAt(source,posX,head,posZ)) {
		air=airCapacity;
		return;
	}
	// Mob::baseTick resets air and applies two damage every 20 ticks after depletion.
	if (--air<=-20) {
		air=0;
		source.getLevel()->addDrowningBubbles(*this);
		auto cause=EntityDamageSource::ofCause(9);
		hurt(cause,2);
	}
}
