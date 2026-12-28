#include "RandomTerrain.h"
#include "LevelChunk.h"
#include "JavaTerrainRandom.h"
#include "Original011Decoration.h"
#include "storage/LevelData.h"
#include "../../util/Random.h"
#include <algorithm>
#include <cmath>
#include <cstdlib>

namespace {
// Fixed-point interpolation and floor division keep seams and seed results
// independent of chunk request order, host architecture and negative coordinates.
constexpr int unit=1024;
int cell(int n,int size) { return n/size-(n%size<0); }
int fade(int n,int size)
{
	const int t=n*unit/size;
	return t*t*(3*unit-2*t)/(unit*unit);
}
int mix(int a,int b,int t) { return a+(b-a)*t/unit; }

// 0.11.1 block IDs, also used by the local chunk format.
enum Block { Air=0, Stone=1, Grass=2, Dirt=3, Bedrock=7, Water=9, Sand=12,
	Gravel=13, Gold=14, Iron=15, Coal=16, Log=17, Leaves=18, Lapis=21,
	Sandstone=24, TallGrass=31, DeadBush=32, Flower=37, Diamond=56, Redstone=73,
	SnowLayer=78, Ice=79, Cactus=81, LilyPad=111 };

// LargeCaveFeature::addTunnel @ 0x21c3f8. Each branch has its own MT stream.
void caveTunnel(LevelChunk& chunk,Random& parent,float x,float y,float z,
                 float width,float yaw,float pitch,int start,int end,float stretch,bool hell=false)
{
	Random rng(int32_t(parent.genrand_int32()>>1));
	if (end<=0) end=112-rng.nextInt(28);
	const bool room=start==-1;
	if (room) start=end/2;
	const int branch=rng.nextInt(end/2)+end/4;
	const bool gentle=rng.nextInt(6)==0;
	float yawVelocity=0.f,pitchVelocity=0.f;
	const float cx=chunk.pos.x+8.f,cz=chunk.pos.z+8.f;
	const auto block=[&](int bx,int by,int bz)->uint16_t& {return chunk.tileData[LevelChunk::index(bx,by,bz)];};
	for (int step=start;step<end;++step) {
		const float radius=1.5f+std::sin((3.1416f/end)*step)*width;
		const float vertical=radius*stretch;
		const float horizontal=std::cos(pitch);
		x+=horizontal*std::cos(yaw); y+=std::sin(pitch); z+=horizontal*std::sin(yaw);
		pitch=pitch*(gentle ? .92f : .7f)+pitchVelocity*.1f;
		yaw+=yawVelocity*.1f;
		const float p1=rng.nextFloat(),p2=rng.nextFloat(),p3=rng.nextFloat();
		const float turnA=rng.nextFloat(),turnB=rng.nextFloat(),turnScale=rng.nextFloat();
		pitchVelocity=pitchVelocity*.9f+(p1-p2)*(p3*2.f);
		yawVelocity=yawVelocity*.75f+(turnA-turnB)*(turnScale*4.f);
		if (!room && step==branch && width>1.f) {
			caveTunnel(chunk,rng,x,y,z,.5f+rng.nextFloat()*.5f,yaw-1.5708f,pitch*.33333f,step,end,hell?.5f:1.f,hell);
			caveTunnel(chunk,rng,x,y,z,.5f+rng.nextFloat()*.5f,yaw+1.5708f,pitch*.33333f,step,end,hell?.5f:1.f,hell);
			return;
		}
		// A branch point too narrow to fork takes the complementary gate.
		if (!room && ((rng.nextInt(4)==0)!=(step==branch))) continue;
		const float dx=x-cx,dz=z-cz,remaining=float(end-step),reach=width+18.f;
		if (dx*dx+dz*dz-remaining*remaining>reach*reach) return;
		if (std::abs(dx)>16.f+radius*2.f || std::abs(dz)>16.f+radius*2.f) continue;
		const int x0=std::max(0,int(std::floor(x-radius))-chunk.pos.x-1),x1=std::min(16,int(std::floor(x+radius))-chunk.pos.x+1);
		const int z0=std::max(0,int(std::floor(z-radius))-chunk.pos.z-1),z1=std::min(16,int(std::floor(z+radius))-chunk.pos.z+1);
		const int y0=std::max(1,int(std::floor(y-vertical))-1),y1=std::min(120,int(std::floor(y+vertical))+1);
		if (x0>=x1 || y0>=y1 || z0>=z1) continue;
		bool wet=false;
		for (int bx=x0;bx<x1 && !wet;++bx) for (int bz=z0;bz<z1 && !wet;++bz) {
			const bool edge=bx==x0 || bx==x1-1 || bz==z0 || bz==z1-1;
			for (int by=y1+1;by>=y0-1;--by) {
				if (const int id=block(bx,by,bz); hell?(id==10 || id==11):(id==8 || id==Water)) { wet=true; break; }
				if (!edge && by==y1+1) by=y0;
			}
		}
		if (wet) continue;
		for (int bx=x0;bx<x1;++bx) for (int bz=z0;bz<z1;++bz) {
			const float u=(chunk.pos.x+bx+.5f-x)/radius,v=(chunk.pos.z+bz+.5f-z)/radius;
			const float horizontalDist=u*u+v*v;
			if (horizontalDist>=1.f) continue;
			bool cutGrass=false;
			for (int by=y1-1;by>=y0;--by) {
				const float w=(by+.5f-y)/vertical;
				if (w<=-.7f || horizontalDist+w*w>=1.f) continue;
				auto& id=block(bx,by,bz);
				if(hell) {if(id==87 || id==88 || id==13) id=Air;continue;}
				const auto above=block(bx,by+1,bz);
				cutGrass|=id==Grass;
				if (id!=Stone && id!=Dirt && id!=Grass && id!=172 && id!=159 && id!=Sandstone && id!=110 && id!=243 && (id!=Sand || above==Water)) continue;
				if (by<=9) { id=11; continue; }
				if (above==Sand && block(bx,by+2,bz)==Sand && block(bx,by+3,bz)==Sand) block(bx,by+1,bz)=Sandstone;
				id=Air;
				if (cutGrass && block(bx,by-1,bz)==Dirt) block(bx,by-1,bz)=Grass;
			}
		}
		if (room) break;
	}
}

void carveOriginalCaves(LevelChunk& chunk,uint32_t seed)
{
	// LargeFeature::apply @ 0x21b370 visits source chunks in an eight-chunk radius.
	Random world{int32_t(seed)};
	const auto mx=(world.genrand_int32()>>2)*2u+1u,mz=(world.genrand_int32()>>2)*2u+1u;
	for (int x=chunk.chunkX-8;x<=chunk.chunkX+8;++x) for (int z=chunk.chunkZ-8;z<=chunk.chunkZ+8;++z) {
		Random rng{int32_t((uint32_t(x)*mx+uint32_t(z)*mz)^seed)};
		const int a=rng.nextInt(40)+1,b=rng.nextInt(a)+1,count=rng.nextInt(b);
		if (rng.nextInt(15)!=0) continue;
		for (int i=0;i<count;++i) {
			const float px=x*16+rng.nextInt(16);
			const int limit=rng.nextInt(120)+8;
			const float py=rng.nextInt(limit),pz=z*16+rng.nextInt(16);
			int tunnels=1;
			if (rng.nextInt(4)==0) {
				caveTunnel(chunk,rng,px,py,pz,1.f+rng.nextFloat()*6.f,0.f,0.f,-1,-1,.5f);
				tunnels+=rng.nextInt(4);
			}
			for (int j=0;j<tunnels;++j) {
				const float yaw=rng.nextFloat()*6.2832f,pitch=(rng.nextFloat()-.5f)*.25f;
				const float aWidth=rng.nextFloat(),bWidth=rng.nextFloat();
				caveTunnel(chunk,rng,px,py,pz,aWidth*2.f+bWidth,yaw,pitch,0,-1,1.f);
			}
		}
	}
}
}

void carveNetherCaves(LevelChunk& chunk,uint32_t seed) {
	// 0.15.10 LargeHellCaveFeature::addFeature @ 0xd76ae8:
	// triple nested range 10, one-in-five source chunks, full-height centres,
	// twice the Overworld tunnel width and half-height ellipsoids.
	Random world{int32_t(seed)};
	const auto mx=(world.genrand_int32()>>2)*2u+1u,mz=(world.genrand_int32()>>2)*2u+1u;
	// Overlapping decoration windows repeat the same 17x17 source rolls.
	// Only cache empty sources. A live source must replay its MT stream in
	// full because the tunnel branches depend on the destination chunk.
	struct Roll { uint32_t seed; bool empty; };
	static thread_local Roll rolls[32][32]{};
	for(int x=chunk.chunkX-8;x<=chunk.chunkX+8;++x)for(int z=chunk.chunkZ-8;z<=chunk.chunkZ+8;++z) {
		const uint32_t sourceSeed=(uint32_t(x)*mx+uint32_t(z)*mz)^seed;
		auto& roll=rolls[unsigned(x)&31][unsigned(z)&31];
		if(roll.empty && roll.seed==sourceSeed)continue;
		Random rng{int32_t(sourceSeed)};
		const int a=rng.nextInt(10)+1,b=rng.nextInt(a)+1,count=rng.nextInt(b);
		roll={sourceSeed,!count || rng.nextInt(5)!=0};
		if(roll.empty)continue;
		for(int i=0;i<count;++i) {
			const float px=x*16+rng.nextInt(16),py=rng.nextInt(128),pz=z*16+rng.nextInt(16);
			int tunnels=1;
			if(rng.nextInt(4)==0) {
				caveTunnel(chunk,rng,px,py,pz,1.f+rng.nextFloat()*6.f,0,0,-1,-1,.5f,true);
				tunnels+=rng.nextInt(4);
			}
			for(int j=0;j<tunnels;++j) {
				const float yaw=rng.nextFloat()*6.283185f,pitch=(rng.nextFloat()-.5f)*.25f;
				const float a=rng.nextFloat(),b=rng.nextFloat();
				caveTunnel(chunk,rng,px,py,pz,(a*2.f+b)*2.f,yaw,pitch,0,-1,.5f,true);
			}
		}
	}
}

std::optional<RandomTerrain::Version> RandomTerrain::fromGeneratorVersion(int version)
{
	switch (version) {
	case LevelData::RandomTerrainVersion: return Version::Legacy;
	case LevelData::BiomeTerrainVersion: return Version::Biomes;
	case LevelData::DensityTerrainVersion: return Version::Density;
	case LevelData::PerlinTerrainVersion: return Version::Perlin;
	case LevelData::LayeredTerrainVersion: return Version::Layered;
	case LevelData::SurfaceTerrainVersion: return Version::Surface;
	case LevelData::JavaTerrainVersion: return Version::Java;
	case LevelData::Original011TerrainVersion: return Version::Original011;
	case LevelData::Decorated011TerrainVersion: return Version::Decorated011;
	case LevelData::Structures011TerrainVersion: return Version::Structures011;
	case LevelData::RefinedStructures011TerrainVersion: return Version::RefinedStructures011;
	case LevelData::ChunkDecoratedStructures011TerrainVersion: return Version::ChunkDecoratedStructures011;
	case LevelData::MineshaftSpawners011TerrainVersion: return Version::MineshaftSpawners011;
	case LevelData::MineshaftLoot011TerrainVersion: return Version::MineshaftLoot011;
	case LevelData::VillageCore011TerrainVersion: return Version::VillageCore011;
	case LevelData::VillageLayout011TerrainVersion: return Version::VillageLayout011;
	case LevelData::VillageBuildings011TerrainVersion: return Version::VillageBuildings011;
	case LevelData::VillageExtended011TerrainVersion: return Version::VillageExtended011;
	case LevelData::VillageSmithy011TerrainVersion: return Version::VillageSmithy011;
	case LevelData::VillageLibrary011TerrainVersion: return Version::VillageLibrary011;
	case LevelData::VillageProfessions011TerrainVersion: return Version::VillageProfessions011;
	case LevelData::VillageSmithyLoot011TerrainVersion: return Version::VillageSmithyLoot011;
	case LevelData::VillageGround011TerrainVersion: return Version::VillageGround011;
	case LevelData::VillageInteriors011TerrainVersion: return Version::VillageInteriors011;
	case LevelData::VillageSmithyDetails011TerrainVersion: return Version::VillageSmithyDetails011;
	case LevelData::MineshaftNameTagsTerrainVersion: return Version::MineshaftNameTags;
	default: return std::nullopt;
	}
}

RandomTerrain::RandomTerrain(uint32_t seed,Version version) : seed(seed), version(version)
{
	if (version==Version::Perlin || version==Version::Layered || version==Version::Surface || originalTerrain()) perlin.emplace(seed);
	if (version==Version::Java) perlin.emplace(seed,true);
	if (version==Version::Layered || version==Version::Surface || version==Version::Java || originalTerrain())
		biomeLayers.emplace(version==Version::Java ? uint64_t(int64_t(int32_t(seed))) : seed,version==Version::Java,decoratedTerrain());
	if (version>=Version::Structures011) mineshafts.emplace(seed);
}

void RandomTerrain::placeMineshafts(LevelChunk& chunk) const
{
	if (!mineshafts) return;
	// RandomLevelSource::postProcess seeds once from the region coordinates,
	// before StructureFeature::postProcess visits any mineshaft pieces.
	std::optional<Random> postProcess;
	if (version>=Version::ChunkDecoratedStructures011)
		postProcess.emplace(int32_t(mineshafts->chunkSeed(chunk.chunkX,chunk.chunkZ)));
	if (mineshaftCache.size()>4096) mineshaftCache.clear();
	for (int x=chunk.chunkX-8;x<=chunk.chunkX+8;++x) for (int z=chunk.chunkZ-8;z<=chunk.chunkZ+8;++z) {
		const auto [it,inserted]=mineshaftCache.try_emplace(std::make_pair(x,z));
		if (inserted && mineshafts->startRoom(x,z)) {
			const int biome=biomeId(x*16,z*16,true)&127;
			it->second=mineshafts->layout(x,z,biome>=37 && biome<=39);
		}
		if (!it->second.pieces.empty()) it->second.place(chunk,seed,version>=Version::RefinedStructures011,
		    postProcess ? &*postProcess : nullptr,version>=Version::MineshaftSpawners011,version>=Version::MineshaftLoot011);
	}
}

void RandomTerrain::placeVillageCores(LevelChunk& chunk) const
{
	if (version<Version::VillageCore011) return;
	// RandomLevelSource::postProcess @ 0x2510d4 re-seeds from the world
	// and target chunk, then visits VillageFeature before the mineshafts.
	std::optional<Random> population;
	if (villageCache.size()>4096) villageCache.clear();
	// Branch origins may be 112 blocks from the well, with 34 more blocks of road.
	const int radius=version>=Version::VillageLayout011 ? 10 : 3;
	for (int x=chunk.chunkX-radius;x<=chunk.chunkX+radius;++x) for (int z=chunk.chunkZ-radius;z<=chunk.chunkZ+radius;++z) {
		const auto [it,inserted]=villageCache.try_emplace(std::make_pair(x,z));
		auto& [start,layout]=it->second;
		if (inserted) {
			start=original011VillageStart(seed,x,z,*biomeLayers);
			if (start && version>=Version::VillageLayout011) layout=original011VillageLayout(seed,x,z,*biomeLayers);
		}
		if (start) start->place(chunk,layout ? &*layout : nullptr);
		if (layout && version>=Version::VillageBuildings011) {
			if(version>=Version::VillageSmithyDetails011 && !population)
				population.emplace(int32_t(mineshafts->chunkSeed(chunk.chunkX,chunk.chunkZ)));
			layout->placeBuildings(chunk,seed,start->desert,[&](int wx,int wz){return column(wx,wz).height;},
			    version>=Version::VillageExtended011,version>=Version::VillageSmithy011,version>=Version::VillageLibrary011,
			    version>=Version::VillageProfessions011,version>=Version::VillageSmithyLoot011,version>=Version::VillageGround011?&*start:nullptr,
			    version>=Version::VillageInteriors011,population?&*population:nullptr);
		}
	}
}

uint32_t RandomTerrain::hash(int x,int y,int z,uint32_t salt) const
{
	uint32_t h=seed^salt^(uint32_t(x)*0x9e3779b1u)^(uint32_t(y)*0x85ebca77u)^(uint32_t(z)*0xc2b2ae3du);
	h^=h>>16; h*=0x7feb352du; h^=h>>15; h*=0x846ca68bu; return h^(h>>16);
}

int RandomTerrain::noise(int x,int y,int z,int scale,uint32_t salt,bool volume) const
{
	const int cx=cell(x,scale), cy=cell(y,scale), cz=cell(z,scale);
	const int tx=fade(x-cx*scale,scale), ty=fade(y-cy*scale,scale), tz=fade(z-cz*scale,scale);
	const auto slice=[&](int yy) {
		const auto value=[&](int xx,int zz) { return int(hash(xx,yy,zz,salt)>>21)-unit; };
		return mix(mix(value(cx,cz),value(cx+1,cz),tx),mix(value(cx,cz+1),value(cx+1,cz+1),tx),tz);
	};
	const int lower=slice(cy);
	return volume ? mix(lower,slice(cy+1),ty) : lower;
}

int RandomTerrain::height(int x,int z) const
{
	const int land=noise(x,0,z,144,1), hills=noise(x,0,z,56,2);
	const int ridge=std::max(0,noise(x,0,z,96,3));
	const int river=std::abs(noise(x,0,z,108,5));
	const int elevation=67+(land*22+hills*13+ridge*ridge/unit*28+noise(x,0,z,19,4)*5)/unit;
	return std::clamp(mix(SeaLevel-4,elevation,std::min(unit,river*unit/145)),36,113);
}

int RandomTerrain::biomeId(int x,int z,bool surface) const
{
	constexpr int size=32;
	const int ox=cell(x,size)*size,oz=cell(z,size)*size;
	auto& cache=biomeCache[surface];
	const auto key=std::make_pair(ox,oz);
	auto it=cache.find(key);
	if (it==cache.end()) {
		if (cache.size()>=64) cache.clear();
		it=cache.emplace(key,biomeLayers->sample(ox,oz,size,size,surface)).first;
	}
	return it->second[x-ox+(z-oz)*size];
}

RandomTerrain::Column RandomTerrain::region(int x,int z) const
{
	if (biomeLayers) {
		// Map original IDs onto the terrain skins currently implemented.
		const int id=biomeId(x,z,true)&127;
		switch (id) {
		case 0: case 10: case 24: return {0,Biome::Ocean,id==10};
		case 7: case 11: return {0,Biome::River,id==11};
		case 15: case 16: case 25: case 26: return {0,Biome::Beach,id==26};
		case 2: case 17: case 37: case 38: case 39: return {0,Biome::Desert,false};
		case 5: case 19: case 30: case 31: case 32: case 33: return {0,Biome::Taiga,id==30 || id==31};
		case 3: case 20: case 34: return {0,Biome::Hills,false};
		case 4: case 18: case 21: case 22: case 23: case 27: case 28: case 29: return {0,Biome::Forest,false};
		default: return {0,Biome::Plains,id==12 || id==13};
		}
	}
	if (version==Version::Legacy) {
		const int h=height(x,z);
		return {h,h<=SeaLevel+2 ? Biome::Beach : Biome::Plains,false};
	}
	// Like RandomLevelSource, select a region before building its surface.
	// This is a continuous climate approximation, not the original GenLayer map.
	const int inland=noise(x,0,z,384,31)+noise(x,0,z,117,32)/3+170;
	const int warmth=noise(x,0,z,320,33)+noise(x,0,z,100,34)/4;
	const int moisture=noise(x,0,z,248,35)+noise(x,0,z,88,36)/4;
	const int relief=noise(x,0,z,208,37)+noise(x,0,z,72,38)/4;
	const int detail=noise(x,0,z,28,39);
	const int mountain=std::clamp((relief-170)*2,0,unit);
	const int dry=std::clamp((warmth-200)*2,0,unit)*std::clamp((-moisture-120)*2,0,unit)/unit;
	const int land=SeaLevel+4+std::max(0,inland)*13/unit+detail*(5-3*dry/unit)/unit
	              +mountain*(26+noise(x,0,z,61,40)*13/unit)/unit;
	const int ocean=SeaLevel-3+std::min(0,inland)*24/unit+detail*3/unit;
	const int coast=std::clamp((inland+80)*unit/260,0,unit);
	int h=mix(ocean,land,coast);
	if (inland<-80) return {std::max(32,h),Biome::Ocean,false};
	const int channel=std::abs(noise(x,0,z,152,41)+noise(x,0,z,43,42)/6);
	const bool cold=warmth<-335;
	if (inland>100 && channel<105) {
		const int cut=std::clamp((105-channel)*unit/83,0,unit)*std::clamp((inland-100)*unit/120,0,unit)/unit;
		h=std::min(h,mix(h,SeaLevel-4,cut));
		if (h<SeaLevel) return {h,Biome::River,cold};
	}
	if (h<=SeaLevel+2) return {h,Biome::Beach,cold};
	if (mountain>520) return {std::min(h,112),Biome::Hills,cold || h>=95};
	if (warmth>360 && moisture<-280) return {h,Biome::Desert,false};
	if (cold) return {h,Biome::Taiga,true};
	return {h,moisture>110 ? Biome::Forest : Biome::Plains,false};
}

RandomTerrain::DensityColumn RandomTerrain::densityNode(int x,int z) const
{
	// Chunk edges, decoration and spawn queries share the same four-block lattice.
	const auto slot=(uint32_t(x/4)&15u)*16+(uint32_t(z/4)&15u);
	auto& entry=densityCache[slot];
	if (!entry.valid || entry.x!=x || entry.z!=z) entry={x,z,true,computeDensityNode(x,z)};
	return entry.density;
}

RandomTerrain::DensityColumn RandomTerrain::computeDensityNode(int x,int z) const
{
	if (perlin) return perlinNode(x,z);
	// getHeights @ 0x21fcd0: blend the nearby biome depth/variation,
	// reducing the influence of higher neighbors. Values here are adapted to our climate map.
	constexpr int weights[3][3]={{577,707,577},{707,1000,707},{577,707,577}};
	constexpr int variation[]={6,4,3,5,8,5,9,17};
	const int center=region(x,z).height;
	int total=0,depth=0,spread=0;
	for (int dx=-1;dx<=1;++dx) for (int dz=-1;dz<=1;++dz) {
		const auto nearby=region(x+4*dx,z+4*dz);
		int weight=weights[dx+1][dz+1]*128/(nearby.height+64);
		if (nearby.height>center) weight/=2;
		total+=weight;
		depth+=weight*nearby.height;
		spread+=weight*variation[static_cast<int>(nearby.biome)];
	}
	const int base=depth*16/total, amplitude=spread*16/total;
	DensityColumn out{};
	for (int i=0;i<=16;++i) {
		const int y=i*8;
		const int low=noise(x,y,z,42,51,true), high=noise(x,y,z,22,52,true);
		const int selector=(noise(x,y,z,62,53,true)+unit)/2;
		int slope=base-y*16;
		if (slope>0) slope*=4;
		int density=slope+mix(low,high,selector)*amplitude/unit;
		if (i>13) density=mix(density,-160,(i-13)*unit/3);
		out.samples[i]=density;
	}
	return out;
}

RandomTerrain::DensityColumn RandomTerrain::perlinNode(int x,int z) const
{
	// getHeights @ 0x21fcd0: biome smoothing, asymmetric vertical falloff,
	// two density banks selected by a third bank, then fade to air at the ceiling.
	// Profiles are approximated: the dump's HEIGHTS_* static data is uninitialized.
	struct Profile { double depth,scale; };
	constexpr Profile profiles[]={{-1.,.1},{0.,.025},{-.5,.0},{.125,.05},
	                              {.1,.2},{.125,.05},{.2,.2},{1.,.5}};
	constexpr double weights[3][3]={{5.773502692,7.071067812,5.773502692},
	                               {7.071067812,10.,7.071067812},
	                               {5.773502692,7.071067812,5.773502692}};
	const auto profile=[&](int wx,int wz) -> Profile {
		if (!biomeLayers) return profiles[static_cast<int>(region(wx,wz).biome)];
		// BiomeSource::fillRawBiomeData uses quarter-block coordinates.
		const int id=biomeId(wx/4,wz/4,false);
		if (version==Version::Java) {
			// Overworld base height and height variation from Biome.registerBiomes.
			switch (id) {
			case 0: case 10: return {-1.,.1};
			case 24: return {-1.8,.1};
			case 6: return {-.2,.1};
			case 7: case 11: return {-.5,0.};
			case 15: case 16: case 26: return {0.,.025};
			case 25: return {.1,.8};
			case 1: case 2: case 12: case 35: case 129: return {.125,.05};
			case 3: case 34: case 131: case 162: return {1.,.5};
			case 13: case 17: case 18: case 19: case 22: case 28: case 31: case 33:
			case 166: case 167: return {.45,.3};
			case 20: return {.8,.3};
			case 5: case 30: case 32: case 160: case 161: return {.2,.2};
			case 36: case 38: case 39: return {1.5,.025};
			case 14: return {.2,.3};
			case 130: return {.225,.25};
			case 132: return {.1,.4};
			case 133: case 158: return {.3,.4};
			case 134: return {-.1,.3};
			case 140: return {.425,.45};
			case 149: case 151: case 155: case 157: return {.2,.4};
			case 156: return {.55,.5};
			case 163: return {.3625,1.225};
			case 164: return {1.05,1.2125};
			default: return {.1,.2};
			}
		}
		Profile p{.1,.2};
		switch (id&127) {
		case 0: case 10: p={-1.,.1}; break;
		case 24: p={-1.8,.1}; break;
		case 6: p={-.2,.1}; break;
		case 7: case 11: p={-.5,0.}; break;
		case 15: case 16: case 26: p={0.,.025}; break;
		case 25: p={.1,.8}; break;
		case 1: case 2: case 12: case 35: p={.125,.05}; break;
		case 3: case 34: p={1.,.5}; break;
		case 13: case 17: case 18: case 19: case 22: case 28: case 31: case 33: p={.45,.3}; break;
		case 20: p={.8,.4}; break;
		case 5: case 30: case 32: p={.2,.2}; break;
		case 36: case 38: case 39: p={1.5,.025}; break;
		case 14: p={.2,.3}; break;
		}
		if (id>=128) { p.depth+=.1; p.scale+=.2; }
		return p;
	};
	const double center=profile(x,z).depth;
	const bool java=version==Version::Java;
	if (originalTerrain()) {
		// getHeights samples the middle 3×3 of the constructor's 5×5 weights.
		float depth=0,scale=0,total=0;
		for (int dx=-1;dx<=1;++dx) {
			float d[3],s[3],w[3];
			for (int dz=-1;dz<=1;++dz) {
				const auto p=profile(x+dx*4,z+dz*4);
				const float weight=10.f/std::sqrt(float(dx*dx+dz*dz)+.2f)/(float(p.depth)+2.f);
				w[dz+1]=p.depth>center ? weight*.5f : weight;
				d[dz+1]=float(p.depth)*w[dz+1]; s[dz+1]=float(p.scale)*w[dz+1];
			}
			depth+=(d[0]+d[1])+d[2]; scale+=(s[0]+s[1])+s[2]; total+=(w[0]+w[1])+w[2];
		}
		const float base=8.5f+(((depth/total)*4.f-1.f)*.125f+perlin->originalDepth(x/4,z/4)*.2f)*4.25f;
		const float vertical=12.f/((scale/total)*.9f+.1f);
		const auto raw=perlin->originalDensityColumn(x/4,z/4);
		DensityColumn out{};
		for (int y=0;y<=16;++y) {
			const float slope=(float(y)-base)*vertical;
			const float density=raw[y]-(slope<0.f ? slope*4.f : slope);
			const float t=y>13 ? (y-13)*.33333f : 0.f;
			out.samples[y]=density*(1.f-t)-10.f*t;
		}
		return out;
	}
	const int radius=java ? 2 : 1;
	double total=0,depth=0,scale=0;
	for (int dx=-radius;dx<=radius;++dx) for (int dz=-radius;dz<=radius;++dz) {
		const auto p=profile(x+dx*4,z+dz*4);
		double weight=(java ? 10.f/std::sqrt(float(dx*dx+dz*dz)+.2f) : weights[dx+1][dz+1])/(p.depth+2);
		if (p.depth>center) weight*=.5;
		total+=weight; depth+=p.depth*weight; scale+=p.scale*weight;
	}
	const double depthNoise=java ? perlin->javaDepth(x/4,z/4) : perlin->depth(x/4,z/4);
	const double base=8.5+((depth/total*4-1)*.125+depthNoise*.2)*4.25;
	const double vertical=(java ? 6 : 12)/(scale/total*.9+.1);
	const auto javaColumn=java ? perlin->javaDensityColumn(x/4,z/4) : std::array<double,17>{};
	DensityColumn out{};
	for (int y=0;y<=16;++y) {
		double slope=(y-base)*vertical;
		if (slope<0) slope*=4;
		double density=(java ? javaColumn[y] : perlin->density(x/4,y,z/4))-slope;
		if (!java && y>13) { const double t=(y-13)/3.; density=density*(1-t)-10*t; }
		out.samples[y]=java ? density : int(std::lround(density*16));
	}
	return out;
}

RandomTerrain::DensityColumn RandomTerrain::interpolate(const DensityColumn& a,const DensityColumn& b,
	const DensityColumn& c,const DensityColumn& d,int x,int z) const
{
	DensityColumn out{};
	for (int i=0;i<=16;++i) {
		if (version==Version::Java || originalTerrain()) {
			const double near=a.samples[i]+(b.samples[i]-a.samples[i])*(x*.25);
			const double far=c.samples[i]+(d.samples[i]-c.samples[i])*(x*.25);
			out.samples[i]=near+(far-near)*(z*.25);
		} else out.samples[i]=mix(mix(a.samples[i],b.samples[i],x*unit/4),
		                         mix(c.samples[i],d.samples[i],x*unit/4),z*unit/4);
	}
	return out;
}

double RandomTerrain::densityAt(const DensityColumn& column,int y) const
{
	if (version==Version::Java || originalTerrain()) {
		const double lower=column.samples[y/8];
		return lower+(column.samples[y/8+1]-lower)*((y%8)*.125);
	}
	return mix(column.samples[y/8],column.samples[y/8+1],(y%8)*unit/8);
}

int RandomTerrain::surfaceHeight(const DensityColumn& column) const
{
	for (int y=127;y>0;--y) if (densityAt(column,y)>0) return y;
	return 0;
}

RandomTerrain::Column RandomTerrain::column(int x,int z) const
{
	auto result=region(x,z);
	if (usesDensity()) {
		const int px=cell(x,4)*4,pz=cell(z,4)*4;
		result.height=surfaceHeight(interpolate(densityNode(px,pz),densityNode(px+4,pz),
		                                        densityNode(px,pz+4),densityNode(px+4,pz+4),x-px,z-pz));
	}
	return result;
}

int RandomTerrain::treeHeight(int x,int z) const
{
	const auto surface=column(x,z);
	const int h=surface.height;
	if (h<=SeaLevel+2 || h>96) return 0;
	if (biomeLayers && (surface.biome==Biome::Ocean || surface.biome==Biome::Beach || surface.biome==Biome::River ||
	                   (surface.cold && surface.biome==Biome::Plains))) return 0;
	if (std::abs(h-column(x+1,z).height)>2 || std::abs(h-column(x,z+1).height)>2) return 0;
	if (version!=Version::Legacy) {
		if (surface.biome==Biome::Desert || (surface.cold && surface.biome==Biome::Hills)) return 0;
		const unsigned chance=surface.biome==Biome::Forest ? 92 : surface.biome==Biome::Taiga ? 72 : surface.biome==Biome::Hills ? 18 : 8;
		return hash(x,0,z,7)%100<chance ? 4+int(hash(x,0,z,8)%3)+(surface.biome==Biome::Taiga) : 0;
	}
	const int woodland=noise(x,0,z,71,6);
	return hash(x,0,z,7)%100 < (woodland>0 ? 80u : 17u) ? 4+int(hash(x,0,z,8)%3) : 0;
}

TilePos RandomTerrain::findSpawn() const
{
	if (decoratedTerrain()) {
		// BiomeSource::getSpawnPosition @ 0x2f468c scans east in 40-block
		// steps, testing a cross of eligible biomes on the raw 4-block grid.
		const auto valid=[](int id) { return id==1 || id==4 || id==5 || id==18 || id==19 || id==21 || id==22; };
		for (int offset=0;offset<16384;offset+=40) {
			const auto biomes=biomeLayers->sample(offset/4,0,10,10,false);
			// The original walks a flat array; left/right wrap at row ends.
			for (int i=10;i<90;++i) {
				if (!valid(biomes[i]) || !valid(biomes[i-1]) || !valid(biomes[i+1]) ||
				    !valid(biomes[i-10]) || !valid(biomes[i+10])) continue;
				const int x=offset+4*(i%10),z=4*(i/10);
				const int h=column(x,z).height;
				if (h>=SeaLevel && h<126) return TilePos(x,h+1,z);
			}
		}
	}
	TilePos fallback(128,std::max(SeaLevel,column(128,128).height)+1,128);
	bool foundLand=false;
	const auto suitable=[&](int x,int z) {
		if (usesDensity()) {
			const auto candidate=region(x,z);
			if (candidate.cold || candidate.biome==Biome::Desert ||
			    (perlin ? candidate.biome==Biome::Ocean || candidate.biome==Biome::River : candidate.height<=SeaLevel+2)) return false;
		}
		const auto surface=column(x,z);
		const int h=surface.height;
		if (h<=SeaLevel+2 || h>98 || std::abs(h-column(x+1,z).height)>2 || std::abs(h-column(x,z+1).height)>2) return false;
		if (version!=Version::Legacy && (surface.cold || surface.biome==Biome::Desert)) return false;
		if (hash(x,0,z,14)%96<8) return false;
		for (int gx=cell(x-2,5);gx<=cell(x+2,5);++gx) for (int gz=cell(z-2,5);gz<=cell(z+2,5);++gz) {
			const auto roll=hash(gx,0,gz,9);
			const int tx=gx*5+int(roll%5),tz=gz*5+int((roll>>8)%5);
			if (std::abs(tx-x)<=2 && std::abs(tz-z)<=2 && treeHeight(tx,tz)) return false;
		}
		if (version==Version::Legacy || surface.biome==Biome::Plains) return true;
		if (!foundLand) { fallback=TilePos(x,h+1,z); foundLand=true; }
		return false;
	};
	if (suitable(128,128)) return TilePos(128,column(128,128).height+1,128);
	// Scan square perimeters rather than rescanning their interiors.
	for (int r=4;r<=1024;r+=4) for (int d=-r;d<r;d+=4) {
		const int dx[]={d,r,-d,-r}, dz[]={-r,d,r,-d};
		for (int i=0;i<4;++i) {
			const int x=128+dx[i],z=128+dz[i];
			if (suitable(x,z)) return TilePos(x,column(x,z).height+1,z);
		}
		// Prefer nearby open land to a plain hundreds of blocks farther away.
		if (r>=256 && foundLand) return fallback;
	}
	return fallback;
}

void RandomTerrain::buildSurface(LevelChunk& chunk,int x,int z,int biome,bool cold,Random& random) const
{
	const float patch=originalTerrain() ? perlin->originalSurface(chunk.pos.x+x,chunk.pos.z+z) : perlin->surface(chunk.pos.x+x,chunk.pos.z+z);
	int top=Grass,filler=Dirt,aux=0;
	switch (biome) {
	case 2: case 17: case 16: case 26: case 130:
	case 37: case 38: case 39: case 165: case 166: case 167: top=filler=Sand; break;
	case 25: top=filler=Stone; break;
	case 14: case 15: top=110; break;
	case 3: case 20: case 34:
		if (patch>1.f && biome==3) top=filler=Stone;
		break;
	case 131: case 162:
		if (patch<-.1f || patch>.2f) top=filler=Gravel;
		break;
	case 32: case 33: case 160: case 161:
		if (patch>1.75f) { top=Dirt; aux=1; }
		else if (patch>-.95f) top=243;
		break;
	case 163: case 164: // MutatedSavannaBiome::buildSurfaceAt @ 0x15e818
		if (patch>1.75f) top=filler=Stone;
		else if (patch>-.5f) { top=Dirt; aux=1; }
		break;
	default: break;
	}
	const int thickness=int(patch*.33333f+3.f+random.nextFloat()*.25f);
	const int bedrock=(random.genrand_int32()&3)+2;
	const auto tile=[&](int y) -> uint16_t& { return chunk.tileData[LevelChunk::index(x,y,z)]; };
	for (int y=0;y<bedrock;++y) tile(y)=Bedrock;
	const int defaultTop=top,defaultAux=aux,defaultFiller=filler;
	int remaining=-1;
	// Biome::buildSurfaceAtDefault @ 0x2323b8. Air starts a new stone run;
	// existing water and other non-stone cells do not advance the filler count.
	for (int y=127;y>=bedrock;--y) {
		auto& block=tile(y);
		if (block==Air) { remaining=-1; continue; }
		if (block!=Stone) continue;
		if (remaining==-1) {
			if (thickness<=0) { top=Air; aux=0; filler=Stone; }
			else if (y>=59 && y<=64) { top=defaultTop; aux=defaultAux; filler=defaultFiller; }
			if (y<=62 && top==Air) { top=cold ? Ice : Water; aux=0; }
			remaining=thickness;
			if (y>=62) {
				block=top;
				const int i=LevelChunk::index(x,y,z),shift=(i&1)*4;
				chunk.dataArray[i/2]=(chunk.dataArray[i/2]&~(15u<<shift))|(unsigned(aux)<<shift);
			} else if (y>=56-thickness) block=filler;
			else { block=Gravel; top=Air; aux=0; filler=Stone; }
		} else if (remaining>0) {
			block=filler;
			if (--remaining==0 && filler==Sand) {
				remaining=(random.genrand_int32()&3)+std::max(0,y-63);
				filler=Sandstone;
			}
		}
	}
}

void RandomTerrain::buildJavaSurface(LevelChunk& chunk,int x,int z,int biome,bool cold,JavaTerrainRandom& random) const
{
	const float noise=perlin->javaSurface(chunk.pos.x+x,chunk.pos.z+z);
	if ((biome&127)==6) {
		const double pool=TerrainNoise::javaSwampNoise(chunk.pos.x+x,chunk.pos.z+z);
		if (pool>0.) {
			for (int y=127;y>=0;--y) {
				auto& block=chunk.tileData[LevelChunk::index(x,y,z)];
				if (block==Air) continue;
				if (y==SeaLevel-1 && block!=Water) {
					block=Water;
					if (pool<.12) chunk.tileData[LevelChunk::index(x,y+1,z)]=LilyPad;
				}
				break;
			}
		}
	}
	int biomeTop=Grass,biomeFiller=Dirt,biomeAux=0;
	switch (biome) {
	case 2: case 16: case 17: case 26: case 37: case 38: case 39:
	case 130: case 165: case 166: case 167: biomeTop=biomeFiller=Sand; break;
	case 25: biomeTop=biomeFiller=Stone; break;
	case 14: case 15: biomeTop=110; break;
	case 131: case 162:
		if (noise < -1.f || noise > 2.f) { biomeTop=biomeFiller=Gravel; break; }
		[[fallthrough]];
	case 3: if (noise>1.f) biomeTop=biomeFiller=Stone; break;
	case 32: case 33: case 160: case 161:
		if (noise>1.75f) { biomeTop=Dirt; biomeAux=1; }
		else if (noise>-.95f) biomeTop=243;
		break;
	case 163: case 164:
		if (noise>1.75f) biomeTop=biomeFiller=Stone;
		else if (noise>-.5f) { biomeTop=Dirt; biomeAux=1; }
		break;
	}
	int top=biomeTop,filler=biomeFiller,aux=biomeAux,remaining=-1;
	const int thickness=int(noise/3.+3.+random.nextDouble()*.25);
	for (int y=255;y>=0;--y) {
		const bool bedrock=y<=random.nextInt(5);
		if (y>=128) continue; // Consume the Java surface draws above our storage limit.
		auto& block=chunk.tileData[LevelChunk::index(x,y,z)];
		if (bedrock) { block=Bedrock; continue; }
		if (block==Air) { remaining=-1; continue; }
		if (block!=Stone) continue;
		if (remaining==-1) {
			if (thickness<=0) { top=Air; filler=Stone; aux=0; }
			else if (y>=SeaLevel-4 && y<=SeaLevel+1) { top=biomeTop; filler=biomeFiller; aux=biomeAux; }
			if (y<SeaLevel && top==Air) { top=cold ? Ice : Water; aux=0; }
			remaining=thickness;
			if (y>=SeaLevel-1) {
				block=top;
				const int i=LevelChunk::index(x,y,z),shift=(i&1)*4;
				chunk.dataArray[i/2]=(chunk.dataArray[i/2]&~(15u<<shift))|(unsigned(aux)<<shift);
			} else if (y<SeaLevel-7-thickness) { block=Gravel; top=Air; filler=Stone; aux=0; }
			else block=filler;
		} else if (remaining>0) {
			block=filler;
			if (--remaining==0 && filler==Sand && thickness>1) {
				remaining=random.nextInt(4)+std::max(0,y-SeaLevel);
				filler=Sandstone;
			}
		}
	}
}

void RandomTerrain::generate(LevelChunk& chunk) const
{
	const int ox=chunk.pos.x,oz=chunk.pos.z;
	const bool useDensity=usesDensity();
	const int waterTop=useDensity ? SeaLevel-1 : SeaLevel;
	const bool java=version==Version::Java;
	const bool original=originalTerrain();
	const bool surfacePass=version==Version::Surface || java || original;
	// RandomLevelSource::loadChunk seeds the surface RNG from chunk coordinates.
	Random surfaceRandom(static_cast<int32_t>(341872712u*uint32_t(chunk.chunkX)+132899541u*uint32_t(chunk.chunkZ)));
	JavaTerrainRandom javaRandom(uint64_t(chunk.chunkX)*341873128712ULL+uint64_t(chunk.chunkZ)*132897987541ULL);
	// prepareHeights @ 0x24e8d0: 5×17×5 shared samples, expanded in 4×8×4 cells.
	DensityColumn grid[5][5];
	if (useDensity) for (int x=0;x<=4;++x) for (int z=0;z<=4;++z) grid[x][z]=densityNode(ox+4*x,oz+4*z);
	const auto get=[&](int x,int y,int z) -> uint16_t& { return chunk.tileData[LevelChunk::index(x,y,z)]; };
	const auto setData=[&](int x,int y,int z,int data) {
		const int i=LevelChunk::index(x,y,z),shift=(i&1)*4;
		chunk.dataArray[i/2]=(chunk.dataArray[i/2]&~(15u<<shift))|(unsigned(data)<<shift);
	};
	for (int x=0;x<16;++x) for (int z=0;z<16;++z) {
		const int wx=ox+x,wz=oz+z;
		auto surface=region(wx,wz);
		DensityColumn density{};
		if (useDensity) {
			density=interpolate(grid[x/4][z/4],grid[x/4+1][z/4],grid[x/4][z/4+1],grid[x/4+1][z/4+1],x%4,z%4);
			surface.height=surfaceHeight(density);
		}
		int h=surface.height;
		const int biome=biomeLayers ? biomeId(wx,wz,true) : -1;
		if (biome>=0) chunk.setBiomeId(x,z,static_cast<uint8_t>(biome));
		const bool beach=h<=SeaLevel+2;
		const bool desert=surface.biome==Biome::Desert && (!perlin || h>waterTop);
		const bool rocky=version!=Version::Legacy && surface.biome==Biome::Hills && h>=87 && noise(wx,0,wz,23,43)>-200;
		const int top=rocky || (biome&127)==25 ? Stone : desert ? Sand :
		              (biome&127)==14 && h>waterTop ? 110 : (biome&127)==32 && !beach ? 243 :
		              beach ? (h<SeaLevel-4 ? Gravel : Sand) : Grass;
		const int filler=(top==Grass || top==110 || top==243) ? Dirt : top;
		int soil=useDensity ? std::clamp(3+noise(wx,0,wz,27,54)/384,1,5) : 3+int(hash(wx,0,wz,10)%2);
		const auto bedrock=hash(wx,0,wz,11);
		if (surfacePass) {
			for (int y=0;y<128;++y)
				get(x,y,z)=densityAt(density,y)>0 ? Stone : y<=waterTop ? Water : Air;
			if (java) buildJavaSurface(chunk,x,z,biome,surface.cold,javaRandom);
			else buildSurface(chunk,x,z,biome,surface.cold,surfaceRandom);
			if (!original && surface.cold && get(x,waterTop,z)==Water && get(x,waterTop+1,z)==Air) get(x,waterTop,z)=Ice;
			while (h>waterTop && get(x,h,z)==Air) --h;
			// Keep the existing cave approximation after the surface pass, as
			// original carving also runs after surface generation.
			for (int y=6;!original && y<h-5;++y) if (get(x,y,z)==Stone && std::abs(noise(wx,y,wz,23,12,true))<110 &&
			    std::abs(noise(wx,y,wz,17,13,true))<105) get(x,y,z)=Air;
		} else {
			get(x,0,z)=Bedrock;
			if (useDensity) while (soil>0 && (h<=soil || densityAt(density,h-soil)<=0)) --soil;
			for (int y=1;y<=std::max(h,waterTop);++y) {
				int block=Stone;
				if (y>h || (useDensity && y>=4 && densityAt(density,y)<=0))
					block=y>waterTop ? Air : surface.cold && y==waterTop && y>h ? Ice : Water;
				else if (y<4 && (bedrock>>(y*4)&15u)<unsigned(12-3*y)) block=Bedrock;
				else if (y==h) block=top;
				else if (y>=h-soil) block=filler;
				else if (top==Sand && y==h-soil-1) block=Sandstone;
				else if (y>5 && y<h-5) {
					const int a=noise(wx,y,wz,23,12,true);
					if (std::abs(a)<110 && std::abs(noise(wx,y,wz,17,13,true))<105) block=Air;
				}
				get(x,y,z)=block;
			}
		}
		if (decoratedTerrain() || h>=127) continue;
		if (desert && (!surfacePass || get(x,h,z)==Sand)) {
			const auto plant=hash(wx,0,wz,44)%192;
			if (plant==0 && wx%3==0 && wz%3==0 && column(wx+1,wz).height<=h && column(wx-1,wz).height<=h &&
			    column(wx,wz-1).height<=h && column(wx,wz+1).height<=h) {
				for (int y=h+1;y<128 && y<=h+1+int(hash(wx,0,wz,45)%3);++y) get(x,y,z)=Cactus;
			} else if (plant<4) get(x,h+1,z)=DeadBush;
		} else if (!beach && surface.cold) get(x,h+1,z)=SnowLayer;
		else if (surfacePass ? get(x,h,z)==Grass : top==Grass) {
			const auto plant=hash(wx,0,wz,14)%96;
			if (plant==0) get(x,h+1,z)=Flower;
			else if (plant<8) {
				get(x,h+1,z)=TallGrass;
				setData(x,h+1,z,1);
			}
		}
	}

	if (original) carveOriginalCaves(chunk,seed);
	if (decoratedTerrain()) {
		decorateOriginal011(chunk,seed,[&](int x,int z){return biomeId(x,z,true);},
		    [&](int x,int z){return column(x,z).height;});
		placeMineshafts(chunk);
		placeVillageCores(chunk);
		return;
	}
	struct Ore { int id, spacing, ceiling, radius, frequency; };
	constexpr Ore ores[]={{Diamond,14,16,2,45},{Redstone,12,19,2,65},{Lapis,15,32,2,42},
	                      {Gold,14,33,2,55},{Iron,10,64,2,82},{Coal,12,109,3,88}};
	for (const auto& ore : ores) {
		const int s=ore.spacing,r=ore.radius;
		for (int gx=cell(ox-r,s);gx<=cell(ox+15+r,s);++gx) for (int gz=cell(oz-r,s);gz<=cell(oz+15+r,s);++gz)
			for (int gy=0;gy<=ore.ceiling/s;++gy) {
				const auto roll=hash(gx,gy,gz,100u+ore.id);
				if (roll%100>=unsigned(ore.frequency)) continue;
				const int px=gx*s+int((roll>>8)%s),py=gy*s+int((roll>>14)%s),pz=gz*s+int((roll>>20)%s);
				if (py<5 || py>ore.ceiling) continue;
				for (int x=std::max(ox,px-r);x<=std::min(ox+15,px+r);++x)
					for (int z=std::max(oz,pz-r);z<=std::min(oz+15,pz+r);++z)
						for (int y=std::max(5,py-1);y<=std::min(ore.ceiling,py+1);++y) {
							const int dx=x-px,dy=y-py,dz=z-pz;
							if (dx*dx+dz*dz+dy*dy*r<=r*r && get(x-ox,y,z-oz)==Stone) get(x-ox,y,z-oz)=ore.id;
						}
			}
	}

	// Evaluate every tree whose canopy can reach this chunk. Never modify a
	// neighboring chunk or consume the game's mutable RNG when generating.
	for (int gx=cell(ox-2,5);gx<=cell(ox+17,5);++gx) for (int gz=cell(oz-2,5);gz<=cell(oz+17,5);++gz) {
		const auto roll=hash(gx,0,gz,9);
		const int x=gx*5+int(roll%5),z=gz*5+int((roll>>8)%5), trunk=treeHeight(x,z);
		if (!trunk) continue;
		const auto surface=column(x,z);
		const bool spruce=surface.biome==Biome::Taiga;
		const int id=biomeLayers ? biomeId(x,z,true)&127 : -1;
		const int wood=spruce ? 1 : id==27 || id==28 || (surface.biome==Biome::Forest && (roll&3)==0) ? 2 : 0;
		const int base=surface.height+1,top=base+trunk-1;
		for (int dx=-2;dx<=2;++dx) for (int dz=-2;dz<=2;++dz) {
			const int lx=x+dx-ox,lz=z+dz-oz;
			if (lx<0 || lx>=16 || lz<0 || lz>=16) continue;
			for (int y=top-(spruce ? 3 : 2);y<=top+1;++y) {
				const int r=spruce ? (y==top+1 ? 0 : (top-y)%2==0 ? 1 : 2) : y>=top ? 1 : 2;
				if (std::max(std::abs(dx),std::abs(dz))>r || (r>0 && std::abs(dx)==r && std::abs(dz)==r && y==top+1)) continue;
				if (get(lx,y,lz)==Air) { get(lx,y,lz)=Leaves; setData(lx,y,lz,wood); }
			}
			if (!dx && !dz) for (int y=base;y<=top;++y) {
				get(lx,y,lz)=Log;
				setData(lx,y,lz,wood);
			}
		}
	}
}
