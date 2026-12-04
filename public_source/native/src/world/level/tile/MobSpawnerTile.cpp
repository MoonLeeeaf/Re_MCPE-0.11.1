#include "MobSpawnerTile.h"

MobSpawnerTile::MobSpawnerTile(int id)
	: EntityTile(id, "mob_spawner", Material::stone)
{
	tileEntityType = 5;
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	renderLayer = 4;
}

// _ZN14MobSpawnerTile16getResourceCountEP6Random @ 0x1c1acc
int MobSpawnerTile::getResourceCount(Random*)
{
	return 0;
}
