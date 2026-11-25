#include "EntityTile.h"

#include "../TileSource.h"
#include "../TilePos.h"
#include "entity/TileEntity.h"
#include "entity/TileEntityFactory.h"

// _ZN10EntityTileC2EiPK8Material @ 0x1d88e8
EntityTile::EntityTile(int id, const Material* material)
	: Tile(id, material)
{
}

// _ZN10EntityTileC2EiRKSsPK8Material @ 0x1d890c
EntityTile::EntityTile(int id, const std::string& name, const Material* material)
	: Tile(id, name, material)
{
}

// _ZN10EntityTile13newTileEntityERK7TilePos @ 0x1c49e4
TileEntity* EntityTile::newTileEntity(const TilePos& pos)
{
	return TileEntityFactory::createTileEntity(tileEntityType, pos);
}

// _ZN10EntityTile12triggerEventEP10TileSourceiiii @
void EntityTile::triggerEvent(TileSource* level, int x, int y, int z, int a, int b)
{
	if (level) {
		TileEntity* entity = level->getTileEntity(x, y, z);
		if (entity) entity->triggerEvent(a, b);
	}
}

void EntityTile::neighborChanged(TileSource* level, int x, int y, int z,
                                 int a, int b, int c)
{
	if (level) {
		TileEntity* entity = level->getTileEntity(x, y, z);
		if (entity) entity->onNeighborChanged(*level, a, b, c);
	}
}
