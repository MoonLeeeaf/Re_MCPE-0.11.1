#include "TileSource.h"

#include "ChunkSource.h"
#include "Level.h"
#include "LevelChunk.h"
#include "LightLayer.h"
#include "LightUpdate.h"
#include "TileTickingQueue.h"
#include "TilePos.h"
#include "material/Material.h"
#include "tile/Tile.h"
#include "tile/PoweredRailTile.h"
#include "tile/RedStoneWireTile.h"
#include "../../util/Mth.h"

#include <algorithm>

// _ZN10TileSourceC1ER5LevelR11ChunkSourcebb @ 0x1f3bb4
TileSource::TileSource(Level& level_, ChunkSource& chunkSource_, bool flag8_,
                       bool flag9_)
	: threadId(0),
	  flag8(flag8_),
	  flag9(flag9_),
	  level(&level_),
	  chunkSource(&chunkSource_),
	  listeners(),
	  cachedChunk(0),
	  tickingQueue(0),
	  entities(),
	  cubes()
{
}

TileSource::~TileSource()
{
}

// _ZN10TileSource8getChunkERK8ChunkPos @ 0x1e75e8
LevelChunk* TileSource::getChunk(const ChunkPos& pos)
{
	if (cachedChunk && cachedChunk->chunkX == pos.x && cachedChunk->chunkZ == pos.z) {
		return cachedChunk;
	}
	if (!chunkSource) return 0;

	LevelChunk* chunk = chunkSource->getAvailableChunk(pos);
	if (!chunk) chunk = chunkSource->getGeneratedChunk(pos);
	if (chunk) cachedChunk = chunk;
	return chunk;
}

// _ZN10TileSource16getWritableChunkERK8ChunkPos @ 0x1e7658
LevelChunk* TileSource::getWritableChunk(const ChunkPos& pos)
{
	LevelChunk* chunk = getChunk(pos);
	if (!chunk || chunk->isClientSide || chunk->terrainReadFailed) return 0;
	return chunk;
}

// _ZN10TileSource10getChunkAtERK7TilePos @ 0x1e93f4
LevelChunk* TileSource::getChunkAt(const TilePos& pos)
{
	return getChunk(ChunkPos(pos.x >> 4, pos.z >> 4));
}

// _ZN10TileSource7getTileERK7TilePos @ 0x1e7c10
int TileSource::getTile(const TilePos& pos) const
{
	return getTile(pos.x, pos.y, pos.z);
}

// _ZN10TileSource7getTileEiii @ 0x1e9df0
int TileSource::getTile(int x, int y, int z) const
{
	if (y < 0 || y > 127) return 0;
	ChunkPos cp(x >> 4, z >> 4);
	LevelChunk* chunk = const_cast<TileSource*>(this)->getChunk(cp);
	if (!chunk) return 0;
	return chunk->getTile(x & 15, y, z & 15);
}

// _ZN10TileSource10getTilePtrERK7TilePos @ 0x1e7c80
Tile* TileSource::getTilePtr(const TilePos& pos) const
{
	return getTilePtr(pos.x, pos.y, pos.z);
}

Tile* TileSource::getTilePtr(int x, int y, int z) const
{
	int id = getTile(x, y, z);
	return (id > 0 && id < 256) ? Tile::tiles[id] : 0;
}

// _ZN10TileSource7getDataERK7TilePos @ 0x1e7cac
int TileSource::getData(const TilePos& pos) const
{
	return getData(pos.x, pos.y, pos.z);
}

// _ZN10TileSource7getDataEiii @ 0x1eba90
int TileSource::getData(int x, int y, int z) const
{
	if (y < 0 || y > 127) return 0;
	ChunkPos cp(x >> 4, z >> 4);
	LevelChunk* chunk = const_cast<TileSource*>(this)->getChunk(cp);
	if (!chunk) return 0;
	return chunk->getData(x & 15, y, z & 15);
}

FullTile TileSource::getTileAndData(const TilePos& pos) const
{
	return getTileAndData(pos.x, pos.y, pos.z);
}

// _ZN10TileSource14getTileAndDataERK7TilePos @ 0x1e7d0c
FullTile TileSource::getTileAndData(int x, int y, int z) const
{
	if (y < 0 || y > 127) return FullTile(0, 0);
	ChunkPos cp(x >> 4, z >> 4);
	LevelChunk* chunk = const_cast<TileSource*>(this)->getChunk(cp);
	if (!chunk) return FullTile(0, 0);
	int data = 0;
	int tile = chunk->getTileAndData(x & 15, y, z & 15, data);
	return FullTile((unsigned char)tile, (unsigned char)data);
}

// _ZN10TileSource11getMaterialERK7TilePos @ 0x1e8604
const Material* TileSource::getMaterial(const TilePos& pos) const
{
	return getMaterial(pos.x, pos.y, pos.z);
}

const Material* TileSource::getMaterial(int x, int y, int z) const
{
	Tile* tile = getTilePtr(x, y, z);
	return tile ? tile->material : Material::air;
}

// _ZN10TileSource11isEmptyTileERK7TilePos @ 0x1e93bc
bool TileSource::isEmptyTile(const TilePos& pos) const
{
	return isEmptyTile(pos.x, pos.y, pos.z);
}

bool TileSource::isEmptyTile(int x, int y, int z) const
{
	return getTile(x, y, z) == 0;
}

// _ZN10TileSource19isSolidBlockingTileEiii @ 0x1ea10c
bool TileSource::isSolidBlockingTile(int x, int y, int z) const
{
	Tile* tile = getTilePtr(x, y, z);
	if (!tile) return false;
	const Material* material = tile->material;
	if (!material) return false;
	if (!material->isSolidBlocking()) return false;
	return Tile::solid[tile->id];
}

bool TileSource::isSolidBlockingTile(const TilePos& pos) const
{
	return isSolidBlockingTile(pos.x, pos.y, pos.z);
}

// _ZN10TileSource17isSolidRenderTileEiii @ 0x1ead64
bool TileSource::isSolidRenderTile(int x, int y, int z) const
{
	Tile* tile = getTilePtr(x, y, z);
	return tile ? Tile::solid[tile->id] : false;
}

bool TileSource::isSolidRenderTile(const TilePos& pos) const
{
	return isSolidRenderTile(pos.x, pos.y, pos.z);
}

static bool isTopSolidBlockingTile(Tile* tile, int data)
{
	if (!tile) return false;
	const Material* material = tile->material;
	if (material && material->isSolidBlocking() && Tile::solid[tile->id]) {
		return true;
	}
	switch (tile->tileType) {
	case 1: return ((data >> 2) & 1) != 0;
	case 2: return ((data >> 3) & 1) != 0;
	case 3: return true;
	case 4: return (data & 7) == 7;
	default: return false;
	}
}

// _ZN10TileSource18isTopSolidBlockingERK7TilePos @ 0x1e8cf0
bool TileSource::isTopSolidBlocking(int x, int y, int z) const
{
	FullTile full = getTileAndData(x, y, z);
	Tile* tile = (full.id != 0) ? Tile::tiles[full.id] : 0;
	return isTopSolidBlockingTile(tile, full.data);
}

// _ZN10TileSource13getBrightnessERK10LightLayerRK7TilePos @ 0x1e8554
Brightness TileSource::getBrightness(const LightLayer& layer, int x, int y, int z) const
{
	if (y > 127) return Brightness(Brightness::MAX);
	if (y < 0) return Brightness(Brightness::MIN);
	LevelChunk* chunk = const_cast<TileSource*>(this)->getChunk(ChunkPos(x >> 4, z >> 4));
	if (!chunk) return Brightness(Brightness::MIN);
	return chunk->getBrightness(layer, x & 15, y, z & 15);
}

// _ZN10TileSource13setBrightnessERK10LightLayerRK7TilePos10Brightness @ 0x1e913c
void TileSource::setBrightness(const LightLayer& layer, const TilePos& pos,
                               Brightness value)
{
	setBrightness(layer, pos.x, pos.y, pos.z, value);
}

void TileSource::setBrightness(const LightLayer& layer, int x, int y, int z,
                               Brightness value)
{
	if (y < 0 || y > 127) return;
	LevelChunk* chunk = getChunkAt(TilePos(x, y, z));
	if (chunk) chunk->setBrightness(layer, x & 15, y, z & 15, value);
}

// _ZN10TileSource22updateLightIfOtherThanERK10LightLayerRK7TilePos10Brightness @ 0x1e8b98
void TileSource::updateLightIfOtherThan(const LightLayer& layer,
                                        const TilePos& pos, Brightness value)
{
	if (getBrightness(layer, pos.x, pos.y, pos.z).value != value.value) {
		setBrightness(layer, pos, value);
	}
}

// _ZN10TileSource15runLightUpdatesERK10LightLayerRK7TilePosS5_ @ 0x1e8b74
void TileSource::runLightUpdates(const LightLayer& layer, const TilePos& min,
                                 const TilePos& max)
{
	LightUpdate update(*this, layer, min, max);
	update.update();
}

// _ZN10TileSource16getRawBrightnessERK7TilePosb @ 0x1e8748
int TileSource::getRawBrightness(const TilePos& pos, bool unknown) const
{
	return getRawBrightness(pos.x, pos.y, pos.z, unknown);
}

int TileSource::getRawBrightness(int x, int y, int z, bool unknown) const
{
	if (y > 127) return Brightness::MAX;
	if (y < 0) return Brightness::MIN;

	int skySubtract = unknown ? (Brightness::MAX - (level ? level->skyDarken : 0)) : 0;
	LevelChunk* chunk = const_cast<TileSource*>(this)->getChunk(ChunkPos(x >> 4, z >> 4));
	if (!chunk) return Brightness::MAX;
	return chunk->getRawBrightness(x & 15, y, z & 15, skySubtract);
}

// _ZN10TileSource9canSeeSkyERK7TilePos @ 0x1e85c0
bool TileSource::canSeeSky(int x, int y, int z) const
{
	if (y > 127) return true;
	if (y < 0) return false;
	LevelChunk* chunk = const_cast<TileSource*>(this)->getChunk(ChunkPos(x >> 4, z >> 4));
	if (!chunk) return true;
	return chunk->isSkyLit(x & 15, y, z & 15);
}

bool TileSource::canSeeSky(const TilePos& pos) const
{
	return canSeeSky(pos.x, pos.y, pos.z);
}

// _ZN10TileSource13getBrightnessERK7TilePos @ 0x1e8944
float TileSource::getBrightness(int x, int y, int z) const
{
	return getRawBrightness(x, y, z, true) / (float)Brightness::MAX;
}

float TileSource::getBrightness(const TilePos& pos) const
{
	return getBrightness(pos.x, pos.y, pos.z);
}

// _ZN10TileSource12getHeightmapERK7TilePos @ 0x1e941c
int TileSource::getHeightmap(int x, int z) const
{
	if (x < 0 || z < 0) return 0;
	LevelChunk* chunk = const_cast<TileSource*>(this)->getChunk(ChunkPos(x >> 4, z >> 4));
	return chunk ? chunk->getHeightmap(x & 15, z & 15) : 0;
}

int TileSource::getHeightmap(const TilePos& pos) const
{
	return getHeightmap(pos.x, pos.z);
}

// _ZN10TileSource7hasTileEiii @ 0x1e9dd8
bool TileSource::hasTile(int x, int y, int z) const
{
	return getTile(x, y, z) != 0;
}

bool TileSource::hasTile(const TilePos& pos) const
{
	return hasTile(pos.x, pos.y, pos.z);
}

// _ZN10TileSource13getTileEntityERK7TilePos @ 0x1e95c8
TileEntity* TileSource::getTileEntity(const TilePos& pos) const
{
	return getTileEntity(pos.x, pos.y, pos.z);
}

TileEntity* TileSource::getTileEntity(int x, int y, int z) const
{
	if (y < 0 || y > 127) return 0;
	LevelChunk* chunk = const_cast<TileSource*>(this)->getChunk(ChunkPos(x >> 4, z >> 4));
	return chunk ? chunk->getTileEntity(x & 15, y, z & 15) : 0;
}

// _ZN10TileSource12getTickQueueERK7TilePos @ 0x1e7630
TileTickingQueue* TileSource::getTickQueue(const TilePos&)
{
	return tickingQueue;
}

// _ZN10TileSource9tileEventERK7TilePosii @ 0x1eb24c
bool TileSource::tileEvent(const TilePos& pos, int a, int b)
{
	return tileEvent(pos.x, pos.y, pos.z, a, b);
}

bool TileSource::tileEvent(int x, int y, int z, int a, int b)
{
	Tile* tile = getTilePtr(x, y, z);
	if (!tile) return false;
	tile->triggerEvent(this, x, y, z, a, b);
	return true;
}

// _ZN10TileSource17hasNeighborSignalEiii @ 0x1e8ae0
bool TileSource::hasNeighborSignal(int x, int y, int z) const
{
	static const int dx[6] = { 0, 0, 0, 0, -1, 1 };
	static const int dy[6] = { -1, 1, 0, 0, 0, 0 };
	static const int dz[6] = { 0, 0, -1, 1, 0, 0 };
	for (int i = 0; i < 6; ++i) {
		Tile* tile = getTilePtr(x + dx[i], y + dy[i], z + dz[i]);
		if (!tile) continue;
		if (tile->isSignalSource() &&
		    tile->getSignal(const_cast<TileSource*>(this),
		                    x + dx[i], y + dy[i], z + dz[i], i)) {
			return true;
		}
	}
	return false;
}

void TileSource::queueRedstoneUpdate(const TilePos& pos)
{
	if (!level->isClientSide) redstoneChanges.push_back(pos);
}

void TileSource::tickRedstone()
{
	while (!redstoneChanges.empty()) {
		std::vector<TilePos> changes;
		changes.swap(redstoneChanges);
		RedStoneWireTile::evaluate(*this, changes);
	}
}

// _ZN10TileSource7setTileEiii6TileIDi @ 0x203d48
bool TileSource::setTile(int x, int y, int z, TileID id, int update)
{
	return setTileAndData(x, y, z, id, 0, update);
}

// _ZN10TileSource15setTileNoUpdateEiii6TileID @ 0x20441c
bool TileSource::setTileNoUpdate(int x, int y, int z, TileID id)
{
	return setTileAndData(x, y, z, id, 0, 4);
}

// _ZN10TileSource22setTileAndDataNoUpdateEiii8FullTile @ 0x204444
bool TileSource::setTileAndDataNoUpdate(int x, int y, int z, TileID id, int data)
{
	return setTileAndData(x, y, z, id, data, 4);
}

// _ZN10TileSource10removeTileEiii @ 0x204864
bool TileSource::removeTile(int x, int y, int z)
{
	return setTileAndData(x, y, z, TileID::AIR, 0, 3);
}

// _ZN10TileSource14setTileAndDataEiii8FullTilei @ 0x2048dc
bool TileSource::setTileAndData(int x, int y, int z, TileID id, int data, int update)
{
	if (y < 0 || y > 127) return false;

	LevelChunk* chunk = getWritableChunk(ChunkPos(x >> 4, z >> 4));
	if (!chunk) return false;

	int oldTile = 0;
	int oldData = 0;
	bool fire = (update != 4);
	chunk->setTileAndData(x & 15, y, z & 15, (int)id, data,
	                      fire ? this : 0, oldTile, oldData);

	if (oldTile == (int)id && oldData == data) return false;

	if (fire) {
		static const int dx[6] = { 0, 0, 0, 0, -1, 1 };
		static const int dy[6] = { -1, 1, 0, 0, 0, 0 };
		static const int dz[6] = { 0, 0, -1, 1, 0, 0 };
		for (int i = 0; i < 6; ++i) {
			Tile* neighbor = getTilePtr(x + dx[i], y + dy[i], z + dz[i]);
			if (neighbor) {
				neighbor->neighborChanged(this, x + dx[i], y + dy[i], z + dz[i],
				                          (int)id, 0, 0);
			}
		}

		Tile* tile = (id != 0) ? Tile::tiles[id] : 0;
		if (Tile::goldenRail && (id == Tile::goldenRail->id || oldTile == Tile::goldenRail->id ||
		    (Tile::redstoneBlock && (id == Tile::redstoneBlock->id || oldTile == Tile::redstoneBlock->id)) ||
		    BaseRailTile::isRail(id) || BaseRailTile::isRail(oldTile)))
			PoweredRailTile::refreshAround(*this, TilePos(x, y, z));
		if (Tile::redStoneDust && !level->isClientSide) {
			// A change to the ceiling, step, or support can break a diagonal link.
			const int dust = Tile::redStoneDust->id;
			bool affected = id == dust || oldTile == dust;
			for (int ay = -1; ay <= 1 && !affected; ++ay) {
				affected = getTile(x,y+ay,z) == dust;
				for (int face = 2; face < 6 && !affected; ++face)
					affected = getTile(x+dx[face],y+ay,z+dz[face]) == dust;
			}
			if (affected) queueRedstoneUpdate(TilePos(x,y,z));
		}
		if (tile && Tile::shouldTick[id] && tickingQueue) {
			tickingQueue->add(*this, TilePos(x, y, z), id, tile->getTickDelay());
		}

		runLightUpdates(LightLayer::Sky,
		                TilePos(x - 1, 0, z - 1),
		                TilePos(x + 1, 127, z + 1));
		runLightUpdates(LightLayer::Block,
		                TilePos(x - 15, y - 15, z - 15),
		                TilePos(x + 15, y + 15, z + 15));
	}

	return true;
}
