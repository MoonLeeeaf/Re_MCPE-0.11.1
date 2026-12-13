#pragma once

#include <cstdint>
#include <functional>

class LevelChunk;

void decorateOriginal011(LevelChunk&,uint32_t seed,const std::function<int(int,int)>& biome,
                         const std::function<int(int,int)>& height);
