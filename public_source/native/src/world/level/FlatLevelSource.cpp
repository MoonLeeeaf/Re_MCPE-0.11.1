#include "FlatLevelSource.h"

#include "Level.h"
#include "LevelChunk.h"
#include "RandomTerrain.h"
#include "TileSource.h"
#include "TileTickingQueue.h"
#include "LightLayer.h"
#include "tile/Tile.h"
#include <cstdio>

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
	case LevelData::SurfaceTerrainVersion:
	case LevelData::LayeredTerrainVersion:
	case LevelData::PerlinTerrainVersion:
	case LevelData::DensityTerrainVersion:
	case LevelData::BiomeTerrainVersion:
	case LevelData::RandomTerrainVersion:
		if (level && level->getLevelData()->getGenerator()==GeneratorType::NORMAL) {
			const auto mode=version==LevelData::SurfaceTerrainVersion ? RandomTerrain::Version::Surface :
			                version==LevelData::LayeredTerrainVersion ? RandomTerrain::Version::Layered :
			                version==LevelData::PerlinTerrainVersion ? RandomTerrain::Version::Perlin :
			                version==LevelData::DensityTerrainVersion ? RandomTerrain::Version::Density :
			                version==LevelData::BiomeTerrainVersion ? RandomTerrain::Version::Biomes : RandomTerrain::Version::Legacy;
			terrain=std::make_unique<RandomTerrain>(static_cast<uint32_t>(level->getLevelData()->getSeed()),mode);
		}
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
LevelChunk* FlatLevelSource::requestChunk(const ChunkPos& pos, LoadMode)
{
	LevelChunk* existing = getExistingChunk(pos);
	if (existing) return existing;

	LevelChunk* chunk = new LevelChunk(*level, pos, level ? level->isClientSide : false);
	loadChunk(chunk);
	chunk->initializeLighting();
	chunks[pos] = chunk;
	auto& source=level->getTileSource();
	const int x=chunk->pos.x,z=chunk->pos.z;
	const TilePos lo(x,0,z), hi(x+15,127,z+15);
	for (const auto* layer : {&LightLayer::Sky,&LightLayer::Block}) {
		if (layer==&LightLayer::Sky) source.runLightUpdates(*layer,lo,hi);
		else for (int lx=0;lx<16;++lx) for (int lz=0;lz<16;++lz) for (int y=0;y<128;++y) {
			if (!Tile::lightEmission[chunk->getTile(lx,y,lz)]) continue;
			const TilePos emitter(x+lx,y,z+lz);
			source.runLightUpdates(*layer,emitter,emitter);
		}
		for (int k : {-1,16,0,15}) {
			const int outside=k<=0 ? -1 : 16;
			if (getExistingChunk(ChunkPos((x+outside)>>4,z>>4)))
				source.runLightUpdates(*layer,TilePos(x+k,0,z),TilePos(x+k,127,z+15));
			if (getExistingChunk(ChunkPos(x>>4,(z+outside)>>4)))
				source.runLightUpdates(*layer,TilePos(x,0,z+k),TilePos(x+15,127,z+k));
		}
	}
	return chunk;
}

// _ZN15FlatLevelSource9loadChunkER10LevelChunk @ 0x166168
void FlatLevelSource::loadChunk(LevelChunk* chunk)
{
	if (!chunk) return;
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
						if (tile->isSignalSource() || tile == Tile::tnt || tile == Tile::redstoneLamp || tile == Tile::litRedstoneLamp ||
						    tile == Tile::piston || tile == Tile::stickyPiston || tile == Tile::dropper ||
						    tile == Tile::door_iron || tile == Tile::door_wood || tile == Tile::trapdoor ||
						    tile == Tile::ironTrapdoor || tile->getRenderShape() == Tile::SHAPE_FENCE_GATE)
							source.queueRedstoneUpdate(pos);
						if ((tile == Tile::stoneButton || tile == Tile::woodButton) && (chunk->getData(x,y,z) & 8))
							if (auto* queue = source.getTickQueue(pos)) queue->add(source,pos,static_cast<TileID>(tile->id),tile->getTickDelay());
						if ((tile == Tile::stonePressurePlate || tile == Tile::woodPressurePlate) && chunk->getData(x,y,z))
							if (auto* queue = source.getTickQueue(pos)) queue->add(source,pos,static_cast<TileID>(tile->id),tile->getTickDelay());
					}
		}
		return;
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
	for (std::map<ChunkPos, LevelChunk*>::iterator it = chunks.begin();
	     it != chunks.end(); ++it) {
		if (it->second) it->second->tickTileEntities(source);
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
