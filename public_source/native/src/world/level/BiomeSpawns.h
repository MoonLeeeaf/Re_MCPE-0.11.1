#pragma once

#include "../../util/Random.h"
#include <array>

namespace BiomeSpawns {
struct Group { int type, size; };

inline int landGroup(int id)
{
	switch (id&127) {
	case 14: case 15: return 2;
	case 0: case 2: case 10: case 12: case 13: case 16: case 17:
	case 24: case 25: case 26: case 37: case 38: case 39: return 0;
	default: return 1;
	}
}

inline bool squidBiome(int id) { return id==0 || id==10 || id==24; }

inline Group landAnimals(int group,Random& random)
{
	if (!group) return {0,0};
	if (group==2) return {16,4+random.nextInt(5)};
	int roll=random.nextInt(40);
	// Biome::Biome: sheep, pig, chicken, cow; supported species only.
	for (const auto entry : {std::array<int,4>{13,12,2,3}, {12,10,1,3}, {10,10,2,4}, {11,8,2,3}}) {
		if (roll<entry[1]) return {entry[0],entry[2]+random.nextInt(entry[3]-entry[2]+1)};
		roll-=entry[1];
	}
	return {0,0};
}
}
