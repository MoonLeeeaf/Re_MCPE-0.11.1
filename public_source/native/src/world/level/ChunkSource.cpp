#include "ChunkSource.h"

#include "Level.h"
#include "LevelChunk.h"
#include "TilePos.h"

// _ZN11ChunkSourceC2Ev @ 0x17bc0c
ChunkSource::ChunkSource()
	: level(0), parent(0), owned(0)
{
}

// _ZN11ChunkSourceC2EP5Leveli @ 0x17bc34
ChunkSource::ChunkSource(Level* level_)
	: level(level_), parent(0), owned(0)
{
}

ChunkSource::~ChunkSource()
{
}

// _ZN11ChunkSource17getAvailableChunkERK8ChunkPos @ 0x17bcc8
LevelChunk* ChunkSource::getAvailableChunk(const ChunkPos& pos)
{
	return getExistingChunk(pos);
}

// _ZN11ChunkSource17getGeneratedChunkERK8ChunkPos @ 0x17bce8
LevelChunk* ChunkSource::getGeneratedChunk(const ChunkPos& pos)
{
	LevelChunk* chunk = getExistingChunk(pos);
	return chunk ? chunk : requestChunk(pos, LOAD_MODE_GENERATED);
}

// _ZN11ChunkSource19getAvailableChunkAtERK7TilePos @ 0x17bd08
LevelChunk* ChunkSource::getAvailableChunkAt(const TilePos& pos)
{
	return getAvailableChunk(ChunkPos(pos.x >> 4, pos.z >> 4));
}

// _ZN11ChunkSource14getOrLoadChunkERK8ChunkPosNS_8LoadModeE @ 0x18c190
LevelChunk* ChunkSource::getOrLoadChunk(const ChunkPos& pos, LoadMode mode)
{
	LevelChunk* chunk = getExistingChunk(pos);
	if (chunk) return chunk;
	return requestChunk(pos, mode);
}

// _ZN11ChunkSource7discardER10LevelChunk @ 0x17bd30
void ChunkSource::discard(LevelChunk* chunk)
{
	if (chunk) releaseChunk(chunk);
}

MemoryChunkSource::MemoryChunkSource(Level* level_,bool receivedOnly_)
	: ChunkSource(level_),receivedOnly(receivedOnly_)
{
}

MemoryChunkSource::~MemoryChunkSource()
{
	for (std::map<ChunkPos, LevelChunk*>::iterator it = chunks.begin();
	     it != chunks.end(); ++it) {
		delete it->second;
	}
	chunks.clear();
}

LevelChunk* MemoryChunkSource::getExistingChunk(const ChunkPos& pos)
{
	std::map<ChunkPos, LevelChunk*>::iterator it = chunks.find(pos);
	return it == chunks.end() ? 0 : it->second;
}

LevelChunk* MemoryChunkSource::requestChunk(const ChunkPos& pos, LoadMode mode)
{
	std::map<ChunkPos, LevelChunk*>::iterator it = chunks.find(pos);
	if (it != chunks.end()) return it->second;
	if (receivedOnly && mode!=LOAD_MODE_FULL) return nullptr;

	LevelChunk* chunk = new LevelChunk(*level, pos, level ? level->isClientSide : false);
	chunks[pos] = chunk;
	return chunk;
}
