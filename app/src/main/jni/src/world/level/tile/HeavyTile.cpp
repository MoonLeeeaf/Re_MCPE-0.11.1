#include "HeavyTile.h"

#include "../TileSource.h"
#include "../TilePos.h"
#include "../TileTickingQueue.h"
#include "../Level.h"
#include "../FullTile.h"
#include "../../entity/FallingTile.h"
#include "../../../util/Random.h"

// _ZN9HeavyTileC2EiRKSsPK8Material @ 0x220c08
HeavyTile::HeavyTile(int id, const std::string& name, const Material* material)
	: Tile(id, name, material)
{
	isHeavy = true;
}

// _ZN9HeavyTile12getTickDelayEv @ 0x20d97c
int HeavyTile::getTickDelay()
{
	return 2;
}

// _ZN9HeavyTile14_scheduleCheckER10TileSourceRK7TilePosP4Tilei @ 0x220c30
Tile* HeavyTile::_scheduleCheck(TileSource* level, const TilePos& pos, Tile* tile, int delay)
{
	if (delay < 0) {
		delay = getTickDelay()+level->getLevel()->getRandom().nextInt(6);
	}
	TileTickingQueue* queue = level->getTickQueue(pos);
	if (queue && !queue->contains(pos,static_cast<TileID>(tile->id))) {
		queue->add(*level, pos, (TileID)tile->id, delay);
	}
	return tile;
}

// _ZN9HeavyTile7onPlaceEP10TileSourceiii @ 0x220c98
void HeavyTile::onPlace(TileSource* level, int x, int y, int z)
{
	_scheduleCheck(level, TilePos(x, y, z), this, -1);
}

// _ZN9HeavyTile15neighborChangedEP10TileSourceiiiiii @ 0x220cb8
void HeavyTile::neighborChanged(TileSource* level, int x, int y, int z,
                                int, int, int)
{
	_scheduleCheck(level, TilePos(x, y, z), this, -1);
}

// _ZN9HeavyTile23_scheduleCheckIfSlidingER10TileSourceRK7TilePosP4Tile @ 0x220cfc
Tile* HeavyTile::_scheduleCheckIfSliding(TileSource* level, const TilePos& pos, Tile* tile)
{
	Tile* found = level->getTilePtr(pos);
	if (found && found->isHeavy) {
		return _scheduleCheck(level, pos, found, -1);
	}
	(void)tile;
	return found;
}

// _ZN9HeavyTile22_findBottomSlidingTileER10TileSourceRK7TilePos @ 0x220d2c
TilePos HeavyTile::_findBottomSlidingTile(TileSource* level, const TilePos& pos)
{
	int y = pos.y;
	while (y > 0) {
		Tile* tile = level->getTilePtr(TilePos(pos.x, y, pos.z));
		if (!tile || !tile->isHeavy) {
			break;
		}
		--y;
	}
	return TilePos(pos.x, y + 1, pos.z);
}

// _ZN9HeavyTile18_tickTilesAround2DER10TileSourceRK7TilePosP4Tile @ 0x220d84
Tile* HeavyTile::_tickTilesAround2D(TileSource* level, const TilePos& pos, Tile* tile)
{
	_scheduleCheckIfSliding(level, TilePos(pos.x - 1, pos.y, pos.z), tile);
	_scheduleCheckIfSliding(level, TilePos(pos.x + 1, pos.y, pos.z), tile);
	_scheduleCheckIfSliding(level, TilePos(pos.x, pos.y, pos.z - 1), tile);
	return _scheduleCheckIfSliding(level, TilePos(pos.x, pos.y, pos.z + 1), tile);
}

// _ZN9HeavyTile7_isFreeEP10TileSourceRK7TilePos @ 0x220efc
bool HeavyTile::_isFree(TileSource* level, const TilePos& pos)
{
	int id = level->getTile(pos);
	Tile* tile = (id >= 0 && id < NUM_BLOCK_TYPES) ? Tile::tiles[id] : 0;
	if (!tile) return true;
	if (tile == Tile::fire) return true;

	const Material* material = tile->material;
	return material == Material::air || material == Material::water ||
	       material == Material::lava;
}

// _ZN9HeavyTile13_startFallingER10TileSourceRK7TilePosP4Tile @ 0x220e10
void HeavyTile::_startFalling(TileSource* level, const TilePos& pos, Tile* tile)
{
	if (!tile) return;

	int data = level->getData(pos);
	FullTile fullTile((unsigned char)tile->id, (unsigned char)data);

	if (!level->removeTile(pos.x,pos.y,pos.z)) return;
	auto entity = std::make_unique<FallingTile>(level, (float)pos.x + 0.5f,
	                                     (float)pos.y + 0.5f,
	                                     (float)pos.z + 0.5f, fullTile);

	_tickTilesAround2D(level, TilePos(pos.x, pos.y + 1, pos.z), tile);
	_tickTilesAround2D(level, TilePos(pos.x, pos.y - 1, pos.z), tile);

	Level* world = level->getLevel();
	if (world) {
		world->addOwnedEntity(std::move(entity));
	}
}

// _ZN9HeavyTile11_checkSlideEP10TileSourceiii @ 0x2210b8
void HeavyTile::_checkSlide(TileSource* level, int x, int y, int z)
{
	TilePos bottom = _findBottomSlidingTile(level, TilePos(x, y, z));
	if (bottom.y > 0) {
		TilePos below(bottom.x, bottom.y - 1, bottom.z);
		if (_isFree(level, below)) {
			Tile* tile = level->getTilePtr(bottom);
			_startFalling(level, bottom, tile);
		}
	}
}

// _ZN9HeavyTile4tickEP10TileSourceiiiP6Random @ 0x221118
void HeavyTile::tick(TileSource* level, int x, int y, int z, Random*)
{
	Level* world = level->getLevel();
	if (!world || !world->isClientSide) {
		_checkSlide(level, x, y, z);
	}
}
