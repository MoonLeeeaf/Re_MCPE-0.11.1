#pragma once
#include <cstdint>
#include <functional>
class LevelChunk;
void carveNetherCaves(LevelChunk&,uint32_t seed);
void decorateNether(LevelChunk&,uint32_t seed);
void decorateNetherRegion(LevelChunk&,uint32_t seed,const std::function<void(LevelChunk&)>& prepare,bool originalSeed=false,bool sealedSprings=false,bool centeredOre=false,bool peOre=false);
// Four horizontal neighbors and the block below. The cap is checked separately.
inline constexpr bool netherSpringFits(int rock,int air,bool enclosed,bool sealedSprings) {
	return (!enclosed && rock==4 && air==1) || ((enclosed || sealedSprings) && rock==5 && air==0);
}
uint32_t netherPostProcessSeed(uint32_t seed,int cx,int cz);
