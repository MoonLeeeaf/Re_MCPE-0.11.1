#pragma once

#include <array>
#include <cstdint>
#include <optional>
#include <vector>
#include <functional>

class BiomeLayers;
class LevelChunk;
class Random;
struct Original011VillageLayout;

struct Original011VillageStart {
	struct Road { int minX,minZ,maxX,maxZ; };
	int wellX,wellZ,direction;
	bool desert;
	// First four road footprints, in StartPiece::addChildren order.
	std::array<Road,4> roads;
	void place(LevelChunk&,const Original011VillageLayout* layout=nullptr) const;
};

std::optional<Original011VillageStart> original011VillageStart(uint32_t seed,int chunkX,int chunkZ,const BiomeLayers&);

struct Original011VillageLayout {
	struct Piece {
		int kind; // 0–8: building factories in VillageStart order; 9: lamp; 10: road.
		Original011VillageStart::Road box;
		int minY,maxY,direction,depth;
		std::array<int,4> crops{};
		bool detail=false;
		int table=0;
	};
	std::vector<Piece> pieces;
	void placeBuildings(LevelChunk&,uint32_t seed,bool desert,const std::function<int(int,int)>& ground,bool extended=false,bool smithy=false,bool library=false,bool professions=false,bool smithyLoot=false,const Original011VillageStart* anchor=nullptr,bool interiors=false,Random* population=nullptr) const;
};

std::optional<Original011VillageLayout> original011VillageLayout(uint32_t seed,int chunkX,int chunkZ,const BiomeLayers&);
