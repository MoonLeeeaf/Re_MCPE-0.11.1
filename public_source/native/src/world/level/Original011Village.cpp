#include "Original011Village.h"
#include "BiomeLayers.h"
#include "LevelChunk.h"
#include "tile/Tile.h"
#include "material/Material.h"
#include "../../util/Random.h"
#include <algorithm>
#include <utility>

std::optional<Original011VillageStart> original011VillageStart(uint32_t seed,int chunkX,int chunkZ,const BiomeLayers& biomes)
{
	// VillageFeature::isFeatureChunk @ 0x21b210. The seed uses the
	// adjusted chunk coordinates, not the quotients used for the grid origin.
	const int x=chunkX<0 ? chunkX-39 : chunkX;
	const int z=chunkZ<0 ? chunkZ-39 : chunkZ;
	Random rng{int32_t(seed+10387312u+uint32_t(x)*0x9939f508u+uint32_t(z)*0xf1565bd5u)};
	const int candidateX=x/40*40+rng.nextInt(28);
	const int candidateZ=z/40*40+rng.nextInt(28);
	if (candidateX!=chunkX || candidateZ!=chunkZ) return {};
	// containsOnly samples the raw quarter-block layer, even for radius zero.
	const int biome=biomes.sample(chunkX*4+2,chunkZ*4+2,1,1,false).front();
	if (biome!=1 && biome!=2 && biome!=35) return {};
	// VillageStart @ 0x24a688: size-zero building quotas are rolled
	// before the well and its initial roads consume their random values.
	constexpr std::pair<int,int> limits[]={{2,4},{0,1},{0,2},{2,5},{0,2},{1,4},{2,4},{0,1},{0,3}};
	for (const auto& [lo,hi]:limits) rng.nextInt(hi-lo+1);
	const int wx=chunkX*16+2,wz=chunkZ*16+2;
	const int materialBiome=biomes.sample(wx,wz,1,1,true).front();
	Original011VillageStart start{wx,wz,rng.nextInt(4),materialBiome==2 || materialBiome==17,{}};
	// StartPiece::addChildren @ 0x188f24; these initial boxes do not collide.
	const int west=7*(3+rng.nextInt(3)),east=7*(3+rng.nextInt(3));
	const int north=7*(3+rng.nextInt(3)),south=7*(3+rng.nextInt(3));
	start.roads={{{wx-west,wz+1,wx-1,wz+3},{wx+6,wz+1,wx+5+east,wz+3},
	              {wx+1,wz-north,wx+3,wz-1},{wx+1,wz+6,wx+3,wz+5+south}}};
	return start;
}

void Original011VillageStart::place(LevelChunk& chunk) const
{
	const int ox=chunk.pos.x,oz=chunk.pos.z;
	const auto set=[&](int x,int y,int z,int id,int aux=0) {
		if (y<1 || y>=128) return;
		const int i=LevelChunk::index(x,y,z), shift=(i&1)*4;
		if (chunk.tileData[i]==7) return;
		chunk.tileData[i]=id;
		chunk.dataArray[i/2]=(chunk.dataArray[i/2]&~(15<<shift))|(aux<<shift);
	};
	// The entire 6x6 well footprint lies in its start chunk. Sample it
	// before painting any roads, using the original minimum ground Y of 64.
	if (unsigned(wellX-ox)<16 && unsigned(wellZ-oz)<16) {
		const int wx=wellX-ox,wz=wellZ-oz;
		int sum=0;
		for (int x=0;x<6;++x) for (int z=0;z<6;++z)
			sum+=std::max(64,chunk.getTopSolidBlock(wx+x,wz+z,false)+1);
		const int base=sum/36-11;
		const int stone=desert ? 24 : 4;
		// Well::postProcess @ 0x174578: lined shaft, four posts and a roof.
		for (int x=0;x<6;++x) for (int z=0;z<6;++z) {
			const bool rim=x==0 || x==5 || z==0 || z==5;
			if (rim) {
				set(wx+x,base+11,wz+z,desert ? 24 : 198);
				for (int y=base+12;y<128 && chunk.getTile(wx+x,y,wz+z);++y) set(wx+x,y,wz+z,0);
				continue;
			}
			const bool wall=x==1 || x==4 || z==1 || z==4;
			for (int y=0;y<=12;++y)
				set(wx+x,base+y,wz+z,wall || y==0 ? stone : y==12 ? 0 : 9);
			if ((x==1 || x==4) && (z==1 || z==4))
				for (int y=13;y<=14;++y) set(wx+x,base+y,wz+z,85);
			set(wx+x,base+15,wz+z,stone);
		}
	}
	// StraightRoad::postProcess @ 0x1700c4 follows the terrain, including water.
	for (const auto& road:roads)
		for (int x=std::max(ox,road.minX);x<=std::min(ox+15,road.maxX);++x)
			for (int z=std::max(oz,road.minZ);z<=std::min(oz+15,road.maxZ);++z) {
				const int lx=x-ox,lz=z-oz,y=chunk.getTopSolidBlock(lx,lz,true);
				const auto* tile=Tile::tiles[chunk.getTile(lx,y,lz)];
				const bool liquid=tile && (tile->material==Material::water || tile->material==Material::lava);
				set(lx,y,lz,liquid ? (desert ? 24 : 5) : (desert ? 24 : 198),liquid && desert ? 2 : 0);
			}
}
