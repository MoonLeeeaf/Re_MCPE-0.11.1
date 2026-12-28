#pragma once

#include "../../util/Random.h"
#include "../entity/SpawnedAnimal.h"
#include "tile/Tile.h"
#include <array>

namespace BiomeSpawns {
struct Group { int type, size; };

// PE 0.15.10 HellBiome @ 0xcabd5c and NetherBridgeFeature @ 0xd3e7e2.
// Entries use internal IDs. Enderman 0xb26 uses the original low byte 38.
struct NetherEntry {int type,weight,minSize,maxSize;};
inline constexpr NetherEntry hell[]={
	{SpawnedAnimal::GhastType,15,1,1},{SpawnedAnimal::PigZombieType,50,4,6},
	{SpawnedAnimal::MagmaCubeType,12,1,1},{SpawnedAnimal::EndermanType,6,1,1}
};
inline constexpr NetherEntry bridge[]={
	{SpawnedAnimal::BlazeType,10,2,3},{SpawnedAnimal::PigZombieType,5,4,4},
	{SpawnedAnimal::SkeletonType,10,4,4},{SpawnedAnimal::MagmaCubeType,3,4,4}
};
inline Group netherGroup(bool fortress,Random& random)
{
	const auto& table=fortress?bridge:hell;
	int total=0;for(const auto& e:table)total+=e.weight;
	int roll=random.nextInt(total);
	for(const auto& e:table)if((roll-=e.weight)<0)
		return {e.type,e.minSize==e.maxSize?e.minSize:e.minSize+random.nextInt(e.maxSize-e.minSize+1)};
	return {0,0};
}

// Skeleton::finalizeMobSpawn @ 0xc0148c rolls the variant per individual.
inline int netherMember(int type,Random& random)
{
	return type==SpawnedAnimal::SkeletonType && random.nextInt(5)!=0 ? SpawnedAnimal::WitherSkeletonType : type;
}

inline bool netherLightAllows(int type,int blockLight,Random& random)
{
	// Monster::isDarkEnoughToSpawn @ 0xbfedac compares raw light with
	// genrand_int32() & 7. Nether skylight is always zero. Blaze overrides
	// the predicate with true @ 0xbf9448; do not use its render brightness.
	if(type!=SpawnedAnimal::SkeletonType && type!=SpawnedAnimal::WitherSkeletonType && type!=SpawnedAnimal::EndermanType)return true;
	return blockLight<=random.nextInt(8);
}

inline int landGroup(int id)
{
	switch (id&127) {
	case 14: case 15: return 2;
	// PE 0.15.10 DesertBiome, IceBiome and TaigaBiome: weight 4, 2–3.
	case 2: case 17: return 3;
	case 5: case 12: case 13: case 19: case 30: case 31: case 32: case 33: return 4;
	case 0: case 10: case 16:
	case 24: case 25: case 26: case 37: case 38: case 39: return 0;
	default: return 1;
	}
}

inline bool squidBiome(int id) { return id==0 || id==10 || id==24; }

inline const Tile* landGround(int group) {
	return group==2?Tile::mycelium:group==3?Tile::sand:Tile::grass;
}

inline Group landAnimals(int group,Random& random)
{
	if (!group) return {0,0};
	if (group==2) return {16,4+random.nextInt(5)};
	if(group==3)return {SpawnedAnimal::RabbitType,2+random.nextInt(2)};
	int roll=random.nextInt(group==4?44:40);
	// Biome::Biome: sheep, pig, chicken, cow; supported species only.
	for (const auto entry : {std::array<int,4>{13,12,2,3}, {12,10,1,3}, {10,10,2,4}, {11,8,2,3}}) {
		if (roll<entry[1]) return {entry[0],entry[2]+random.nextInt(entry[3]-entry[2]+1)};
		roll-=entry[1];
	}
	return {SpawnedAnimal::RabbitType,2+random.nextInt(2)};
}
}
