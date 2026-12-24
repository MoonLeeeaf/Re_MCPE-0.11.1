#pragma once
#include <cstdint>
#include <functional>
#include <map>
#include <memory>
#include <mutex>
class LevelChunk;
// Per level source. The view worker and gameplay thread may request the same
// raw terrain concurrently. Only pre-decoration block IDs enter this cache.
class NetherTerrainCache {
public:
	void prepare(LevelChunk&,uint32_t seed,int version,const std::function<void(LevelChunk&)>& generate);
private:
	struct Entry {std::unique_ptr<uint16_t[]> blocks;uint64_t use=0;};
	std::mutex mutex;
	std::map<std::pair<int,int>,Entry> entries;
	uint64_t clock=0;
	uint32_t cachedSeed=0;
	int cachedVersion=0;
};
void carveNetherCaves(LevelChunk&,uint32_t seed);
void decorateNether(LevelChunk&,uint32_t seed);
void decorateNetherRegion(LevelChunk&,uint32_t seed,const std::function<void(LevelChunk&)>& prepare,bool originalSeed=false,bool sealedSprings=false,bool centeredOre=false,bool peOre=false);
// Four horizontal neighbors and the block below. The cap is checked separately.
inline constexpr bool netherSpringFits(int rock,int air,bool enclosed,bool sealedSprings) {
	return (!enclosed && rock==4 && air==1) || ((enclosed || sealedSprings) && rock==5 && air==0);
}
uint32_t netherPostProcessSeed(uint32_t seed,int cx,int cz);
