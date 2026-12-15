#pragma once

#include <cstdint>
#include <optional>
#include <vector>

class Random;
class LevelChunk;

// Initial room bounds before the complete structure is shifted vertically.
struct Original011MineshaftRoom {
	int minX,minY,minZ,maxX,maxY,maxZ;
};

struct Original011MineshaftPiece {
	enum Kind { Room, Corridor, Crossing, Stairs } kind;
	Original011MineshaftRoom box;
	int direction=0, depth=0;
	bool rails=false, webs=false;
};

struct Original011MineshaftLayout {
	std::vector<Original011MineshaftPiece> pieces;
	std::vector<Original011MineshaftRoom> entrances;
	bool surface=false;
	void place(LevelChunk&,uint32_t seed,bool refined=false,Random* postProcess=nullptr,bool spawners=false,bool loot=false) const;
};

class Original011Mineshaft {
public:
	explicit Original011Mineshaft(uint32_t seed);
	std::optional<Original011MineshaftRoom> startRoom(int chunkX,int chunkZ) const;
	Original011MineshaftLayout layout(int chunkX,int chunkZ,bool surface) const;
	uint32_t chunkSeed(int x,int z) const;
private:
	std::optional<Original011MineshaftRoom> startRoom(Random&,int chunkX,int chunkZ) const;
	uint32_t seed,xMultiplier,zMultiplier;
};
