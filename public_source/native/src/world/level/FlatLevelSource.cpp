#include "FlatLevelSource.h"
#include "BiomeSpawns.h"

#include "Level.h"
#include "LevelChunk.h"
#include "RandomTerrain.h"
#include "TileSource.h"
#include "TileTickingQueue.h"
#include "LightLayer.h"
#include "tile/Tile.h"
#include "material/Material.h"
#include "../entity/SpawnedAnimal.h"
#include "../entity/player/Player.h"
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <set>

// _ZN15FlatLevelSourceC2EP5LevelRKSs @ 0x188914 (layer part)
FlatLevelSource::FlatLevelSource(Level* level, const std::string& worldPath)
	: ChunkSource(level),
	  chunks(), storage(worldPath), original(worldPath)
{
	for (int i = 0; i < LEVEL_HEIGHT; ++i) layers[i] = 0;

	const int requestedVersion = level ? level->getLevelData()->getEffectiveGeneratorVersion() : LevelData::LegacyGeneratorVersion;
	// Imported terrain always takes precedence. Keep its existing fallback
	// stable until an original-compatible generator can fill missing regions.
	const int version = original.hasOriginalTerrain() ? LevelData::LegacyGeneratorVersion : requestedVersion;
	switch (version) {
	case LevelData::Decorated011TerrainVersion:
	case LevelData::Original011TerrainVersion:
	case LevelData::JavaTerrainVersion:
	case LevelData::SurfaceTerrainVersion:
	case LevelData::LayeredTerrainVersion:
	case LevelData::PerlinTerrainVersion:
	case LevelData::DensityTerrainVersion:
	case LevelData::BiomeTerrainVersion:
	case LevelData::RandomTerrainVersion:
		if (level && level->getLevelData()->getGenerator()==GeneratorType::NORMAL)
			if (const auto mode=RandomTerrain::fromGeneratorVersion(version))
				terrain=std::make_unique<RandomTerrain>(static_cast<uint32_t>(level->getLevelData()->getSeed()),*mode);
		[[fallthrough]];
	case LevelData::LegacyGeneratorVersion: {
		// flat-v1: preserve the exact historical layers as newer generators are added.
		static constexpr unsigned char flatV1[] = {7, 3, 3, 2};
		if (level) setLayers(flatV1, sizeof(flatV1));
		generatorSupported = true;
		break;
	}
	}
}

FlatLevelSource::~FlatLevelSource()
{
	for (std::map<ChunkPos, LevelChunk*>::iterator it = chunks.begin();
	     it != chunks.end(); ++it) {
		delete it->second;
	}
	chunks.clear();
}

// _ZN15FlatLevelSource17getAvailableChunkERK8ChunkPos (base helper)
LevelChunk* FlatLevelSource::getExistingChunk(const ChunkPos& pos)
{
	std::map<ChunkPos, LevelChunk*>::iterator it = chunks.find(pos);
	return it == chunks.end() ? 0 : it->second;
}

// _ZN15FlatLevelSource12requestChunkERK8ChunkPosN11ChunkSource8LoadModeE @ 0x15ee18
LevelChunk* FlatLevelSource::requestChunk(const ChunkPos& pos, LoadMode mode)
{
	LevelChunk* existing = getExistingChunk(pos);
	if (existing) return existing;

	LevelChunk* chunk = new LevelChunk(*level, pos, level ? level->isClientSide : false);
	const bool generated=loadOrGenerateChunk(*chunk);
	chunk->initializeLighting();
	chunks[pos] = chunk;
	auto& source=level->getTileSource();
	const int x=chunk->pos.x,z=chunk->pos.z;
	const TilePos lo(x,0,z), hi(x+15,127,z+15);
	const auto light=[&](const LightLayer& layer,const TilePos& min,const TilePos& max) {
		if (mode==LOAD_MODE_VIEW) viewLighting.emplace_back(std::in_place,source,layer,min,max);
		else source.runLightUpdates(layer,min,max);
	};
	for (const auto* layer : {&LightLayer::Sky,&LightLayer::Block}) {
		if (layer==&LightLayer::Sky) light(*layer,lo,hi);
		else for (int lx=0;lx<16;++lx) for (int lz=0;lz<16;++lz) for (int y=0;y<128;++y) {
			if (!Tile::lightEmission[chunk->getTile(lx,y,lz)]) continue;
			const TilePos emitter(x+lx,y,z+lz);
			light(*layer,emitter,emitter);
		}
		for (int k : {-1,16,0,15}) {
			const int outside=k<=0 ? -1 : 16;
			if (getExistingChunk(ChunkPos((x+outside)>>4,z>>4)))
				light(*layer,TilePos(x+k,0,z),TilePos(x+k,127,z+15));
			if (getExistingChunk(ChunkPos(x>>4,(z+outside)>>4)))
				light(*layer,TilePos(x,0,z+k),TilePos(x+15,127,z+k));
		}
	}
	if (mode==LOAD_MODE_VIEW) {
		viewLighting.emplace_back(std::nullopt);
		++pendingViewChunks;
	}
	if (generated && !level->isClientSide && level->getLevelData()->getSpawnMobs()) populateAnimals(*chunk);
	return chunk;
}

bool FlatLevelSource::advanceViewLighting(std::chrono::steady_clock::time_point deadline)
{
	while (!viewLighting.empty() && std::chrono::steady_clock::now()<deadline) {
		if (!viewLighting.front()) {
			viewLighting.pop_front();
			--pendingViewChunks;
			continue;
		}
		unsigned work=512;
		if (viewLighting.front()->advance(work)) viewLighting.pop_front();
	}
	return viewLighting.empty();
}

// _ZN15FlatLevelSource9loadChunkER10LevelChunk @ 0x166168
void FlatLevelSource::loadChunk(LevelChunk* chunk)
{
	if (chunk) loadOrGenerateChunk(*chunk);
}

bool FlatLevelSource::loadOrGenerateChunk(LevelChunk& value)
{
	auto* chunk=&value;
	auto result = storage.load(*chunk);
	if (result == LocalChunkStorage::LoadResult::Missing) result = original.load(*chunk);
	if (result == LocalChunkStorage::LoadResult::Loaded) {
		if (!level->isClientSide && Tile::redStoneDust) {
			for (int x = 0; x < LevelChunk::WIDTH; ++x)
				for (int z = 0; z < LevelChunk::DEPTH; ++z)
					for (int y = 0; y < LevelChunk::HEIGHT; ++y) {
						auto* tile = Tile::tiles[chunk->getTile(x,y,z)];
						if (!tile) continue;
						auto& source = level->getTileSource();
						const TilePos pos(chunk->pos.x+x,y,chunk->pos.z+z);
						if (tile == Tile::farmland || tile == Tile::crops || tile == Tile::carrots || tile == Tile::potatoes ||
						    tile == Tile::beetroot || tile == Tile::pumpkinStem || tile == Tile::melonStem)
							if (auto* queue = source.getTickQueue(pos)) queue->add(source,pos,static_cast<TileID>(tile->id),20);
						if (tile == Tile::water)
							if (auto* queue = source.getTickQueue(pos)) queue->add(source,pos,static_cast<TileID>(tile->id),5);
						if (tile == Tile::lava)
							if (auto* queue = source.getTickQueue(pos)) queue->add(source,pos,static_cast<TileID>(tile->id),tile->getTickDelay());
						if (tile == Tile::fire)
							if (auto* queue = source.getTickQueue(pos)) queue->add(source,pos,static_cast<TileID>(tile->id),tile->getTickDelay());
						if (tile->isSignalSource() || tile == Tile::activatorRail || tile == Tile::tnt || tile == Tile::redstoneLamp || tile == Tile::litRedstoneLamp ||
						    tile == Tile::piston || tile == Tile::stickyPiston || tile == Tile::dropper ||
						    tile == Tile::door_iron || tile == Tile::door_wood || tile == Tile::trapdoor ||
						    tile == Tile::ironTrapdoor || tile->getRenderShape() == Tile::SHAPE_FENCE_GATE)
							source.queueRedstoneUpdate(pos);
						if ((tile == Tile::stoneButton || tile == Tile::woodButton || tile==Tile::observer || tile==Tile::detectorRail) && (chunk->getData(x,y,z) & 8))
							if (auto* queue = source.getTickQueue(pos)) queue->add(source,pos,static_cast<TileID>(tile->id),tile==Tile::observer ? 2 : tile->getTickDelay());
						if ((tile == Tile::stonePressurePlate || tile == Tile::woodPressurePlate) && chunk->getData(x,y,z))
							if (auto* queue = source.getTickQueue(pos)) queue->add(source,pos,static_cast<TileID>(tile->id),tile->getTickDelay());
					}
		}
		return false;
	}
	if (result == LocalChunkStorage::LoadResult::Error || !generatorSupported) {
		chunk->terrainReadFailed = true;
		std::fprintf(stderr, "Unable to read terrain for chunk (%d, %d); using read-only fallback\n", chunk->chunkX, chunk->chunkZ);
	}

	if (terrain && result==LocalChunkStorage::LoadResult::Missing) {
		terrain->generate(*chunk);
	}
	else for (int x = 0; x < LevelChunk::WIDTH; ++x) {
		for (int z = 0; z < LevelChunk::DEPTH; ++z) {
			for (int y = 0; y < LevelChunk::HEIGHT; ++y) {
				int oldTile = 0;
				int oldData = 0;
				chunk->setTileAndData(x, y, z, layers[y], 0, 0, oldTile, oldData);
			}
		}
	}
	chunk->recalcHeightmap();
	// Generated terrain needs its first snapshot even if nobody edits it.
	// Imported worlds' missing regions were never generated by us; keep their
	// compatibility preview transient unless the player actually edits it.
	if (storage.enabled() && !chunk->terrainReadFailed && !original.hasOriginalTerrain()) chunk->setUnsaved();
	else chunk->setSaved();
	return terrain && !chunk->terrainReadFailed && !original.hasOriginalTerrain();
}

void FlatLevelSource::populateAnimals(LevelChunk& chunk)
{
	// MobFactory::postProcessSpawnMobs: roll the biome's creature probability,
	// pick a weighted group, then try up to four positions per group member.
	const int biome=chunk.getBiomeId(0,0);
	const bool water=BiomeSpawns::squidBiome(biome);
	const int land=BiomeSpawns::landGroup(biome);
	if (!water && !land) return;
	// Separate stream: request order must not change the initial group roll.
	uint32_t seed=level->getLevelData()->getSeed()^0xc2b2ae35u;
	seed^=uint32_t(chunk.chunkX)*0x9e3779b9u;
	seed^=uint32_t(chunk.chunkZ)*0x85ebca6bu;
	Random random(static_cast<int32_t>(seed));
	auto& source=level->getTileSource();
	for (int group=0;group<4 && random.nextFloat()<.08f;++group) {
		const auto [type,count]=water ? BiomeSpawns::Group{17,1+random.nextInt(2)} : BiomeSpawns::landAnimals(land,random);
		const int anchorX=random.nextInt(16), anchorZ=random.nextInt(16);
		int lx=anchorX,lz=anchorZ;
		for (int member=0;member<count;++member) for (int attempt=0;attempt<4;++attempt) {
			const int x=chunk.pos.x+lx,z=chunk.pos.z+lz;
			const int column=chunk.getBiomeId(lx,lz);
			bool spawned=false;
			if (water && BiomeSpawns::squidBiome(column)) {
				const int y=46+random.nextInt(level->getSeaLevel()-46);
				if (source.getMaterial(x,y,z)==Material::water && !source.isSolidBlockingTile(x,y+1,z))
					spawned=SpawnedAnimal::spawn(source,type,x+.5f,float(y),z+.5f,true);
			} else if (!water && BiomeSpawns::landGroup(column)==land) {
				const int y=chunk.getTopSolidBlock(lx,lz,true)+1;
				if (y>0 && y<127 && source.getTilePtr(x,y-1,z)==(land==2 ? Tile::mycelium : Tile::grass) &&
				    source.isEmptyTile(x,y,z) && source.isEmptyTile(x,y+1,z))
					spawned=SpawnedAnimal::spawn(source,type,x+.5f,float(y),z+.5f,true);
			}
			lx+=random.nextInt(5)-random.nextInt(5);
			lz+=random.nextInt(5)-random.nextInt(5);
			if (lx<0 || lx>=16 || lz<0 || lz>=16) { lx=anchorX; lz=anchorZ; }
			if (spawned) break;
		}
	}
}

void FlatLevelSource::setLayers(const unsigned char* source, int count)
{
	for (int i = 0; i < LEVEL_HEIGHT; ++i) layers[i] = 0;
	if (!source) return;
	if (count > LEVEL_HEIGHT) count = LEVEL_HEIGHT;
	for (int i = 0; i < count; ++i) layers[i] = source[i];
}

void FlatLevelSource::tickChunks(TileSource& source)
{
	if (!level->isClientSide) tickLeafSamples(source);
	for (std::map<ChunkPos, LevelChunk*>::iterator it = chunks.begin();
	     it != chunks.end(); ++it) {
		if (it->second) it->second->tickTileEntities(source);
	}
}

void FlatLevelSource::tickLeafSamples(TileSource& source)
{
	// Player::tickWorld visits 57 nearby chunks, at most once per world tick.
	std::set<ChunkPos> active;
	for (auto* player:level->players) {
		if (!player || player->removed || player->isRemoved || !player->isAlive()) continue;
		const int cx=int(std::floor(player->posX/16.f)),cz=int(std::floor(player->posZ/16.f));
		for (int dx=-4;dx<=4;++dx) for (int dz=-4;dz<=4;++dz)
			if (dx*dx+dz*dz<=17) active.emplace(cx+dx,cz+dz);
	}
	for (const auto& pos:active) {
		auto* chunk=getExistingChunk(pos);
		if (!chunk || chunk->terrainReadFailed) continue;
		// LevelChunk::tick @ 0x1e7730: 20 samples over the full 16×128×16 chunk.
		for (int sample=0;sample<20;++sample) {
			randomTickState=randomTickState*3u+1013904223u;
			const int x=(randomTickState>>2)&15,z=(randomTickState>>10)&15,y=(randomTickState>>18)&127;
			auto* tile=Tile::tiles[chunk->getTile(x,y,z)];
			if (tile && (tile==Tile::leaves || tile==Tile::leaves2) && (chunk->getData(x,y,z)&12)==4)
				tile->tick(&source,chunk->pos.x+x,y,chunk->pos.z+z,&level->getRandom());
		}
	}
}

bool FlatLevelSource::saveDirtyChunks()
{
	bool saved = true;
	for (const auto& entry : chunks) {
		auto& chunk = *entry.second;
		if (chunk.needsLocalSave() && (chunk.terrainReadFailed || !storage.save(chunk))) {
			std::fprintf(stderr, "Unable to save terrain for chunk (%d, %d)\n", chunk.chunkX, chunk.chunkZ);
			saved = false;
		}
	}
	return saved;
}
