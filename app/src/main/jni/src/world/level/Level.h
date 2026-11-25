#ifndef NET_MINECRAFT_WORLD_LEVEL__LEVEL_H__
#define NET_MINECRAFT_WORLD_LEVEL__LEVEL_H__

// Partial Level declaration sufficient for the Entity/HeavyTile base layer.
// The full Level (chunks, light, entities, tile ticks, networking) is
// reconstructed separately. Only the members used by already-reconstructed
// code are named here.

class Entity;
class Player;

class Level
{
public:
	Level();

	// Level::isClient is at +12 in the 0.11.1 layout. Field is kept unnamed
	// regarding offset here because no reconstructed code relies on its
	// absolute position yet.
	bool isClientSide;

	void addEntity(Entity* entity);
	void destroyEffect(class TileSource* source, int x, int y, int z,
	                   const class Vec3& pos);
};

#endif /*NET_MINECRAFT_WORLD_LEVEL__LEVEL_H__*/
