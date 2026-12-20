#include "TileEntityFactory.h"

#include "TileEntity.h"
#include "ChestTileEntity.h"
#include "FurnaceTileEntity.h"
#include "MobSpawnerTileEntity.h"
#include "DropperTileEntity.h"
#include "BrewingStandTileEntity.h"
#include "SignTileEntity.h"
#include "../../TilePos.h"

// _ZN17TileEntityFactory16createTileEntityE14TileEntityTypeRK7TilePos @ 0x17bf10
TileEntity* TileEntityFactory::createTileEntity(int type, const TilePos& pos)
{
	switch (type) {
	case TILE_ENTITY_FURNACE:
		return new FurnaceTileEntity(pos);
	case TILE_ENTITY_CHEST:
		return new ChestTileEntity(pos);
	case TILE_ENTITY_MOB_SPAWNER:
		return new MobSpawnerTileEntity(pos);
	case TILE_ENTITY_DROPPER:
		return new DropperTileEntity(pos);
	case TILE_ENTITY_BREWING_STAND:
		return new BrewingStandTileEntity(pos);
	case TILE_ENTITY_SIGN:
		return new SignTileEntity(pos);
	default:
		// TODO: NetherReactorTileEntity.
		return 0;
	}
}
