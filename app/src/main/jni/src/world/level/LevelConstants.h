#ifndef NET_MINECRAFT_WORLD_LEVEL__LEVELCONSTANTS_H__
#define NET_MINECRAFT_WORLD_LEVEL__LEVELCONSTANTS_H__

//package net.minecraft.world.level;
//
// Reconstructed from the 0.6.1 LevelConstants.h. These are compile-time
// constants (they appear inlined in the 0.11.1 pseudo-code, so no symbols are
// exported). The 0.11.1 world still uses a 16x128x16 chunk:
//   * LightUpdate clamps y to 127.
//   * LevelChunk/ChunkSource use 16x16 columns and 128 height.

const int LEVEL_HEIGHT = 128;
const int CHUNK_CACHE_WIDTH = 16; // in chunks
const int CHUNK_WIDTH = 16;       // in blocks
const int CHUNK_DEPTH = 16;
const int LEVEL_WIDTH = CHUNK_CACHE_WIDTH * CHUNK_WIDTH;
const int LEVEL_DEPTH = CHUNK_CACHE_WIDTH * CHUNK_DEPTH;
const int CHUNK_COLUMNS = CHUNK_WIDTH * CHUNK_DEPTH;
const int CHUNK_BLOCK_COUNT = CHUNK_COLUMNS * LEVEL_HEIGHT;

#endif /*NET_MINECRAFT_WORLD_LEVEL__LEVELCONSTANTS_H__*/
