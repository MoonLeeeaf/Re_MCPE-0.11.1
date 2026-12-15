#pragma once

#include <array>
#include <cstdint>
#include <optional>

class BiomeLayers;
class LevelChunk;

struct Original011VillageStart {
	struct Road { int minX,minZ,maxX,maxZ; };
	int wellX,wellZ,direction;
	bool desert;
	// First four road footprints, in StartPiece::addChildren order.
	std::array<Road,4> roads;
	void place(LevelChunk&) const;
};

std::optional<Original011VillageStart> original011VillageStart(uint32_t seed,int chunkX,int chunkZ,const BiomeLayers&);
