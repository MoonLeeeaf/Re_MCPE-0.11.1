#include "Level.h"

#include "../entity/Entity.h"
#include "../phys/Vec3.h"

// Partial Level implementation for the base-layer reconstruction. The full
// Level (chunks, light, entity registry, tile ticks, networking) is a later
// milestone.
Level::Level()
	: isClientSide(false)
{
}

void Level::addEntity(Entity*)
{
	// TODO(reconstruction): insert into the entity hash and assign an id.
}

void Level::destroyEffect(TileSource*, int, int, int, const Vec3&)
{
	// TODO(reconstruction): spawn the tile-break particle and sound.
}
