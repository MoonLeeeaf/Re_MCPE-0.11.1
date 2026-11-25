#include "TileEntityFactory.h"

#include "TileEntity.h"
#include "ChestTileEntity.h"
#include "FurnaceTileEntity.h"
#include "../../TilePos.h"

// _ZN17TileEntityFactory16createTileEntityE14TileEntityTypeRK7TilePos @ 0x17bf10
TileEntity* TileEntityFactory::createTileEntity(int type, const TilePos& pos)
{
	switch (type) {
	case TILE_ENTITY_FURNACE:
		return new FurnaceTileEntity(pos);
	case TILE_ENTITY_CHEST:
		return new ChestTileEntity(pos);
	case TILE_ENTITY_NETHER_REACTOR:
	case TILE_ENTITY_SIGN:
	case TILE_ENTITY_MOB_SPAWNER:
	default:
		// TODO: NetherReactorTileEntity / SignTileEntity / MobSpawnerTileEntity.
		return 0;
	}
}
