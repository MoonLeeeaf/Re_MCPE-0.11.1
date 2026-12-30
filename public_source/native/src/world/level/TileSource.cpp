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
#include "tile/RedstoneDeviceTile.h"
#include "tile/ObserverTile.h"
#include "tile/DiodeTile.h"
#include "../Facing.h"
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

TileSource::TileSource()
	: threadId(0), flag8(false), flag9(false), level(nullptr), chunkSource(nullptr), cachedChunk(nullptr), tickingQueue(nullptr)
{}

LevelChunk* TileSource::getSavedOrLoadedChunk(const ChunkPos& pos)
{
	if(!chunkSource)return nullptr;
	if(auto* chunk=chunkSource->getExistingChunk(pos))return chunk;
	return !loadedChunksOnly && chunkSource->mayHaveSavedChunk(pos)?getChunk(pos):nullptr;
}

// _ZN10TileSource8getChunkERK8ChunkPos @ 0x1e75e8
LevelChunk* TileSource::getChunk(const ChunkPos& pos)
{
	if (cachedChunk && cachedChunk->chunkX == pos.x && cachedChunk->chunkZ == pos.z) {
		return cachedChunk;
	}
	if (!chunkSource) return 0;

	LevelChunk* chunk = chunkSource->getAvailableChunk(pos);
	if (!chunk && !loadedChunksOnly) chunk = chunkSource->getGeneratedChunk(pos);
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
uint8_t TileSource::getBiomeId(int x,int z) const
{
	const auto* chunk=chunkSource ? chunkSource->getExistingChunk(ChunkPos(x>>4,z>>4)) : nullptr;
	return chunk ? chunk->getBiomeId(x,z) : LevelChunk::UnknownBiome;
}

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
	return (id > 0 && id < BlockIdCapacity) ? Tile::tiles[id] : 0;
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
	return FullTile(tile, data);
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
	if(level && level->isNether() && &layer==&LightLayer::Sky) return Brightness(Brightness::MIN);
	if (y > 127) return Brightness(&layer == &LightLayer::Sky ? Brightness::MAX : Brightness::MIN);
	if (y < 0) return Brightness(Brightness::MIN);
	const auto* chunk = chunkSource->getExistingChunk(ChunkPos(x >> 4, z >> 4));
	if (!chunk) return Brightness(&layer == &LightLayer::Sky ? Brightness::MAX : Brightness::MIN);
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
	if(level && level->isNether() && &layer==&LightLayer::Sky) return;
	if (y < 0 || y > 127) return;
	LevelChunk* chunk = chunkSource->getExistingChunk(ChunkPos(x >> 4, z >> 4));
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

TileSource::LightBatch::LightBatch(TileSource& source) : source(source),previous(source.lightBatch)
{
	source.lightBatch=this;
}

TileSource::LightBatch::~LightBatch()
{
	source.lightBatch=previous;
	if(!block)return;
	if(previous) {
		previous->include(lo,sky);previous->include(hi,sky);
		return;
	}
	if(sky)source.runLightUpdates(LightLayer::Sky,TilePos(lo.x,0,lo.z),TilePos(hi.x,127,hi.z));
	source.runLightUpdates(LightLayer::Block,lo,hi);
}

void TileSource::LightBatch::include(const TilePos& p,bool opacityChanged)
{
	if(!block)lo=hi=p;
	else {
		lo=TilePos(std::min(lo.x,p.x),std::min(lo.y,p.y),std::min(lo.z,p.z));
		hi=TilePos(std::max(hi.x,p.x),std::max(hi.y,p.y),std::max(hi.z,p.z));
	}
	block=true;sky|=opacityChanged;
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
	const int skySubtract = unknown && level ? level->getOldSkyDarken(1.f) : 0;
	if (y > 127) return Brightness::MAX-skySubtract;
	if (y < 0) return Brightness::MIN;

	const auto* chunk = chunkSource->getExistingChunk(ChunkPos(x >> 4, z >> 4));
	if (!chunk) return Brightness::MAX-skySubtract;
	return chunk->getRawBrightness(x & 15, y, z & 15, skySubtract);
}

// _ZN10TileSource9canSeeSkyERK7TilePos @ 0x1e85c0
bool TileSource::canSeeSky(int x, int y, int z) const
{
	if(level && level->isNether()) return false;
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
	return hasNeighborSignal(TilePos(x,y,z),true);
}

bool TileSource::hasStrongNeighborSignal(const TilePos& pos, bool includeWire) const
{
	for (int face = 0; face < 6; ++face) {
		const TilePos from(pos.x+Facing::STEP_X[face],pos.y+Facing::STEP_Y[face],pos.z+Facing::STEP_Z[face]);
		auto* tile = getTilePtr(from);
		if (tile && (includeWire || tile != Tile::redStoneDust) &&
		    tile->getDirectSignal(const_cast<TileSource*>(this),from.x,from.y,from.z,face)) return true;
	}
	return false;
}

bool TileSource::hasNeighborSignal(const TilePos& pos, bool includeWire, int ignoreFace) const
{
	for (int face=0;face<6;++face)
		if (face!=ignoreFace && getRedstoneInput(pos,face,includeWire)>0) return true;
	return false;
}

int TileSource::getComparatorOutput(const TilePos& p) const
{
	const auto it=comparatorOutputs.find({p.x,p.y,p.z});
	return it==comparatorOutputs.end() ? 0 : it->second;
}

void TileSource::setComparatorOutput(const TilePos& p,int value)
{
	if (getComparatorOutput(p)==value) return;
	if (auto* chunk=chunkSource->getExistingChunk(ChunkPos(p.x>>4,p.z>>4)))
		chunk->markMeshChanged(p.x&15,p.y,p.z&15);
	const auto key=std::make_tuple(p.x,p.y,p.z);
	if (value) comparatorOutputs[key]=value;
	else comparatorOutputs.erase(key);
}

int TileSource::getRedstoneInput(const TilePos& pos,int face,bool includeWire,bool readDust,bool relay,
                                 const TilePos* excludedSource) const
{
	auto* region = const_cast<TileSource*>(this);
	const auto offset = [](const TilePos& p, int face) {
		return TilePos(p.x+Facing::STEP_X[face],p.y+Facing::STEP_Y[face],p.z+Facing::STEP_Z[face]);
	};
	const auto next=offset(pos,face);
	const auto strength=[&](const TilePos& p,int dir,bool strong) {
		if (excludedSource && p==*excludedSource) return 0;
		auto* tile=getTilePtr(p);
		if (!tile || (!includeWire && tile==Tile::redStoneDust)) return 0;
		if (auto* diode=dynamic_cast<DiodeTile*>(tile)) return diode->output(*this,p,dir);
		const bool on=strong ? tile->getDirectSignal(region,p.x,p.y,p.z,dir) :
		              tile->isSignalSource() && tile->getSignal(region,p.x,p.y,p.z,dir);
		if (tile==Tile::redStoneDust) return on || (!strong && readDust) ? getData(p) : 0;
		return on ? 15 : 0;
	};
	int result=strength(next,face,false);
	if (relay && result<15 && isSolidBlockingTile(next)) {
		for (int input=0;input<6;++input) {
			const auto producer=offset(next,input);
			if (producer!=pos) result=std::max(result,strength(producer,input,true));
			if (result==15) break;
		}
	}
	return result;
}

void TileSource::queueRedstoneUpdate(const TilePos& pos)
{
	if (!level->isClientSide) redstoneChanges.push_back(pos);
}

bool TileSource::trackRedstoneOpen(const TilePos& pos, bool power)
{
	const auto key = std::make_tuple(pos.x,pos.y,pos.z);
	return power ? poweredOpenables.insert(key).second : poweredOpenables.erase(key) != 0;
}

// PE 0.15.10 RedstoneTorchCapacitor::cacheValues @ 0xdabfd4 counts
// feedback, not arbitrary lever edges. The capacitor stops at 16 and
// resets past 320 circuit evaluations. Count self-powered inversions at
// the device's two-tick cadence, not the time-of-day clock.
namespace {
constexpr int torchDelay=2,torchLimit=16,torchRecovery=(321-torchLimit)*torchDelay;
constexpr unsigned torchOffLimit=torchLimit/2; // Count falling edges only.
}

void TileSource::recordTorchFeedback(const TilePos& pos, bool feedback)
{
	if(!tickingQueue)return;
	if(!feedback) {
		torchFeedback.erase({pos.x,pos.y,pos.z});
		return;
	}
	const auto now=tickingQueue->currentTick.value;
	auto& state=torchFeedback[{pos.x,pos.y,pos.z}];
	if(now-state.last>2*torchDelay)state.offEdges=0;
	state.last=now;
	if(++state.offEdges!=torchOffLimit)return;
	tickingQueue->add(*this,pos,TileID(Tile::unlitRedstoneTorch->id),torchRecovery);
	level->playSound(pos.x+.5f,pos.y+.5f,pos.z+.5f,"random.fizz",.5f,2.6f);
}

bool TileSource::torchCoolingDown(const TilePos& pos) const
{
	const auto it=torchFeedback.find({pos.x,pos.y,pos.z});
	return it!=torchFeedback.end() && it->second.offEdges>=torchOffLimit && tickingQueue &&
	       tickingQueue->currentTick.value-it->second.last<torchRecovery;
}

void TileSource::tickRedstone()
{
	if(tickingQueue)for(auto it=torchFeedback.begin();it!=torchFeedback.end();) {
		const auto age=tickingQueue->currentTick.value-it->second.last;
		if(age>=(it->second.offEdges>=torchOffLimit ? torchRecovery : 2*torchDelay))it=torchFeedback.erase(it);
		else ++it;
	}
	const auto now = std::chrono::steady_clock::now();
	pistonMotions.erase(std::remove_if(pistonMotions.begin(),pistonMotions.end(),[&](const auto& m) {
		return now-m.start >= pistonMotionDuration;
	}),pistonMotions.end());
	for (int pass = 0; pass < 8 && !redstoneChanges.empty(); ++pass) {
		std::vector<TilePos> changes;
		changes.swap(redstoneChanges);
		RedStoneWireTile::evaluate(*this, changes);
	}
	const auto ready = std::chrono::steady_clock::now();
	for (auto& motion : pistonMotions) if (motion.start >= now) motion.start = ready;
}

void TileSource::addPistonMotion(const TilePos& to, const TilePos& from, TileID tile, int data, bool replacesCell)
{
	pistonMotions.erase(std::remove_if(pistonMotions.begin(),pistonMotions.end(),[&](const auto& m) {
		return m.to == to || (!replacesCell && m.to == from && m.tile == tile);
	}),pistonMotions.end());
	pistonMotions.push_back({to,from,tile,data,replacesCell,std::chrono::steady_clock::now()});
}

bool TileSource::canWritePistonCell(const TilePos& pos)
{
	return pos.y >= 0 && pos.y < 128 && getWritableChunk(ChunkPos(pos.x >> 4,pos.z >> 4));
}

void TileSource::notifyPistonChange(const TilePos& pos)
{
	queueRedstoneUpdate(pos);
	const int id = getTile(pos);
	for (int face = 0; face < 6; ++face) {
		const int x = pos.x+Facing::STEP_X[face], y = pos.y+Facing::STEP_Y[face], z = pos.z+Facing::STEP_Z[face];
		if (auto* tile = getTilePtr(x,y,z)) tile->neighborChanged(this,x,y,z,id,0,0);
	}
	if (tickingQueue && id && id!=115 && Tile::tiles[id] && Tile::shouldTick[id] && Tile::tiles[id]->material!=Material::leaves &&
	    Tile::tiles[id]!=Tile::crops && Tile::tiles[id]!=Tile::carrots && Tile::tiles[id]!=Tile::potatoes && Tile::tiles[id]!=Tile::beetroot && Tile::tiles[id]!=Tile::pumpkinStem && Tile::tiles[id]!=Tile::melonStem)
		tickingQueue->add(*this,pos,static_cast<TileID>(id),Tile::tiles[id]->getTickDelay());
	runLightUpdates(LightLayer::Sky,TilePos(pos.x,0,pos.z),TilePos(pos.x,127,pos.z));
	runLightUpdates(LightLayer::Block,pos,pos);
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
	if (y < 0 || y > 127 || id>=BlockIdCapacity || (id && !Tile::tiles[id])) return false;

	LevelChunk* chunk = getWritableChunk(ChunkPos(x >> 4, z >> 4));
	if (!chunk) return false;

	int oldTile = 0;
	int oldData = 0;
	bool fire = (update != 4);
	chunk->setTileAndData(x & 15, y, z & 15, (int)id, data,
	                      fire ? this : 0, oldTile, oldData);

	if (oldTile == (int)id && oldData == data) return false;
	if (Tile::observer && oldTile==Tile::observer->id && oldTile!=id && !fire)
		Tile::observer->onRemove(this,x,y,z);
	ObserverTile::notifyChange(*this,TilePos(x,y,z));
	if (oldTile != id) {
		poweredOpenables.erase({x,y,z});
		if(!torchFeedback.empty() && (Tile::tiles[oldTile]==Tile::unlitRedstoneTorch || Tile::tiles[oldTile]==Tile::redstoneTorch) &&
		   Tile::tiles[id]!=Tile::redstoneTorch && Tile::tiles[id]!=Tile::unlitRedstoneTorch)
			torchFeedback.erase({x,y,z});
		if (Tile::tiles[oldTile] == Tile::comparatorOn || Tile::tiles[oldTile] == Tile::comparatorOff)
			setComparatorOutput(TilePos(x,y,z),0);
	}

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
			const auto isDevice = [](int tileId) {
				auto* block = Tile::tiles[tileId];
				return block && (block == Tile::tnt || block == Tile::redstoneBlock || block == Tile::lever || block == Tile::stoneButton || block == Tile::woodButton ||
			                 block == Tile::redstoneLamp || block == Tile::litRedstoneLamp ||
			                 block == Tile::redstoneTorch || block == Tile::unlitRedstoneTorch ||
				                 block == Tile::piston || block == Tile::stickyPiston || block == Tile::pistonHead || block == Tile::dropper ||
				                 block->isSignalSource() || isRedstoneDoor(block));
			};
			bool affected = id == dust || oldTile == dust || isDevice(id) || isDevice(oldTile) || id == TileID::AIR ||
			                (Tile::activatorRail && id == Tile::activatorRail->id);
			for (int ay = -1; ay <= 1 && !affected; ++ay) {
				affected = getTile(x,y+ay,z) == dust;
				for (int face = 2; face < 6 && !affected; ++face)
					affected = getTile(x+dx[face],y+ay,z+dz[face]) == dust;
			}
			// An ordinary block can open or break a path between an input and a consumer.
			for (int face = 0; face < 6 && !affected; ++face) {
				const int neighbor = getTile(x+dx[face],y+dy[face],z+dz[face]);
				affected = isDevice(neighbor) || BaseRailTile::isRail(neighbor);
			}
			if (affected) queueRedstoneUpdate(TilePos(x,y,z));
		}
		if (tile && id!=115 && Tile::shouldTick[id] && tickingQueue && tile->material!=Material::leaves &&
		    tile!=Tile::crops && tile!=Tile::carrots && tile!=Tile::potatoes && tile!=Tile::beetroot && tile!=Tile::pumpkinStem && tile!=Tile::melonStem) {
			tickingQueue->add(*this, TilePos(x, y, z), id, tile->getTickDelay());
		}

	}
	const int finalTile=chunk->getTile(x&15,y,z&15);
	const bool opacityChanged=Tile::lightBlock[oldTile]!=Tile::lightBlock[finalTile];
	if (opacityChanged || Tile::lightEmission[oldTile]!=Tile::lightEmission[finalTile]) {
		const TilePos at(x,y,z);
		if(lightBatch)lightBatch->include(at,opacityChanged);
		else {
			if (opacityChanged) runLightUpdates(LightLayer::Sky,TilePos(x,0,z),TilePos(x,127,z));
			runLightUpdates(LightLayer::Block,at,at);
		}
	}

	return true;
}
