#include "FlatLevelSource.h"

#include "Level.h"
#include "LevelChunk.h"
#include <cstdio>

// _ZN15FlatLevelSourceC2EP5LevelRKSs @ 0x188914 (layer part)
FlatLevelSource::FlatLevelSource(Level* level, const std::string& worldPath)
	: ChunkSource(level),
	  chunks(), storage(worldPath), original(worldPath)
{
	for (int i = 0; i < LEVEL_HEIGHT; ++i) layers[i] = 0;

	// Standard Pocket Edition flat world: bedrock, two dirt layers, grass.
	if (level) {
		layers[0] = 7; // bedrock
		layers[1] = 3; // dirt
		layers[2] = 3; // dirt
		layers[3] = 2; // grass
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
	chunks[pos] = chunk;
	return chunk;
}

// _ZN15FlatLevelSource9loadChunkER10LevelChunk @ 0x166168
void FlatLevelSource::loadChunk(LevelChunk* chunk)
{
	if (!chunk) return;
	auto result = storage.load(*chunk);
	if (result == LocalChunkStorage::LoadResult::Missing) result = original.load(*chunk);
	if (result == LocalChunkStorage::LoadResult::Loaded) return;
	if (result == LocalChunkStorage::LoadResult::Error) {
		chunk->terrainReadFailed = true;
		std::fprintf(stderr, "Unable to read terrain for chunk (%d, %d); using read-only fallback\n", chunk->chunkX, chunk->chunkZ);
	}

	for (int x = 0; x < LevelChunk::WIDTH; ++x) {
		for (int z = 0; z < LevelChunk::DEPTH; ++z) {
			for (int y = 0; y < LevelChunk::HEIGHT; ++y) {
				int oldTile = 0;
				int oldData = 0;
				chunk->setTileAndData(x, y, z, layers[y], 0, 0, oldTile, oldData);
			}
		}
	}
	chunk->recalcHeightmap();
	chunk->setSaved();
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
