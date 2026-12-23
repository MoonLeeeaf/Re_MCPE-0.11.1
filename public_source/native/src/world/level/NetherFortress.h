#pragma once
#include <cstdint>
class LevelChunk;
void placeNetherFortress(LevelChunk&,uint32_t seed);
void placeBranchingNetherFortress(LevelChunk&,uint32_t seed,bool detailed=false);
