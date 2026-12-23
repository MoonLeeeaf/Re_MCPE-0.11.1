#pragma once
#include <cstdint>
#include <functional>
class LevelChunk;
void carveNetherCaves(LevelChunk&,uint32_t seed);
void decorateNether(LevelChunk&,uint32_t seed);
void decorateNetherRegion(LevelChunk&,uint32_t seed,const std::function<void(LevelChunk&)>& prepare);
