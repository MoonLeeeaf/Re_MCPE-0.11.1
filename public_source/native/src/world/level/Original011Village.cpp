#include "Original011Village.h"
#include "BiomeLayers.h"
#include "LevelChunk.h"
#include "tile/Tile.h"
#include "material/Material.h"
#include "../../util/Random.h"
#include <algorithm>
#include <optional>
#include <cstdlib>
#include <utility>

namespace {
constexpr std::pair<int,int> limits[]={{2,4},{0,1},{0,2},{2,5},{0,2},{1,4},{2,4},{0,1},{0,3}};

bool villageRandom(Random& rng,uint32_t seed,int chunkX,int chunkZ,const BiomeLayers& biomes)
{
	// VillageFeature::isFeatureChunk @ 0x21b210. The seed uses the
	// adjusted chunk coordinates, not the quotients used for the grid origin.
	const int x=chunkX<0 ? chunkX-39 : chunkX;
	const int z=chunkZ<0 ? chunkZ-39 : chunkZ;
	rng.setSeed(seed+10387312u+uint32_t(x)*0x9939f508u+uint32_t(z)*0xf1565bd5u);
	const int candidateX=x/40*40+rng.nextInt(28);
	const int candidateZ=z/40*40+rng.nextInt(28);
	if (candidateX!=chunkX || candidateZ!=chunkZ) return false;
	// containsOnly samples the raw quarter-block layer, even for radius zero.
	const int biome=biomes.sample(chunkX*4+2,chunkZ*4+2,1,1,false).front();
	return biome==1 || biome==2 || biome==35;
}

Original011VillageStart initialRoads(Random& rng,int chunkX,int chunkZ,const BiomeLayers& biomes)
{
	// VillageStart @ 0x24a688: size-zero building quotas are rolled
	// before the well and its initial roads consume their random values.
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
}

std::optional<Original011VillageStart> original011VillageStart(uint32_t seed,int chunkX,int chunkZ,const BiomeLayers& biomes)
{
	Random rng(0);
	if (!villageRandom(rng,seed,chunkX,chunkZ,biomes)) return {};
	for (const auto& [lo,hi]:limits) rng.nextInt(hi-lo+1);
	return initialRoads(rng,chunkX,chunkZ,biomes);
}

std::optional<Original011VillageLayout> original011VillageLayout(uint32_t seed,int chunkX,int chunkZ,const BiomeLayers& biomes)
{
	Random rng(0);
	if (!villageRandom(rng,seed,chunkX,chunkZ,biomes)) return {};
	struct Weight { int kind,weight,left; };
	constexpr int weights[]={4,20,20,3,15,3,3,15,8};
	std::vector<Weight> pool;
	for (int i=0;i<9;++i) {
		const auto [lo,hi]=limits[i];
		const int count=lo+rng.nextInt(hi-lo+1);
		if (count) pool.push_back({i,weights[i],count});
	}
	const auto start=initialRoads(rng,chunkX,chunkZ,biomes);
	using Piece=Original011VillageLayout::Piece;
	Original011VillageLayout layout;
	const int wx=start.wellX,wz=start.wellZ;
	const Piece well{-1,{wx,wz,wx+5,wz+5},64,78,start.direction,0};
	std::vector<Piece> pending;
	constexpr int directions[]={1,3,2,0};
	for (int i=0;i<4;++i) {
		pending.push_back({10,start.roads[i],74,76,directions[i],0});
		layout.pieces.push_back(pending.back());
	}
	const auto overlap=[](const Piece& a,const Piece& b) {
		return a.minY<=b.maxY && b.minY<=a.maxY && a.box.minX<=b.box.maxX && b.box.minX<=a.box.maxX &&
		       a.box.minZ<=b.box.maxZ && b.box.minZ<=a.box.maxZ;
	};
	const auto collision=[&](const Piece& p) {
		return overlap(p,well) || std::any_of(layout.pieces.begin(),layout.pieces.end(),[&](const Piece& q){return overlap(p,q);});
	};
	const auto box=[](int kind,int x,int y,int z,int d,int depth,int w,int h,int l) {
		Piece p{kind,{x,z,x,z},y,y+h-1,d,depth};
		if (d==1) { p.box.minX-=l-1; p.box.maxZ+=w-1; }
		else if (d==3) { p.box.maxX+=l-1; p.box.maxZ+=w-1; }
		else { p.box.maxX+=w-1; if (d==2) p.box.minZ-=l-1; else p.box.maxZ+=l-1; }
		return p;
	};
	int last=-1;
	const auto building=[&](int x,int y,int z,int d,int depth) {
		if (depth>50 || std::abs(x-wx)>112 || std::abs(z-wz)>112 || pool.empty()) return 0;
		// Width, height, depth, and constructor RNG draws from the nine factories.
		constexpr int sizes[][4]={{5,6,5,1},{5,12,9,0},{9,9,6,0},{4,6,5,2},{9,7,11,0},
		                          {13,4,9,4},{7,4,9,2},{10,6,7,0},{9,7,12,0}};
		int total=0;
		for (const auto& entry:pool) total+=entry.weight;
		for (int attempt=0;attempt<5;++attempt) {
			int roll=rng.nextInt(total);
			for (auto it=pool.begin();it!=pool.end();++it) {
				if ((roll-=it->weight)>=0) continue;
				if (it->kind==last && pool.size()>1) break;
				const auto& s=sizes[it->kind];
				auto p=box(it->kind,x,y,z,d,depth+1,s[0],s[1],s[2]);
				if (collision(p)) continue;
				if (p.kind==0 || p.kind==3) {
					p.detail=rng.nextBoolean();
					if (p.kind==3) p.table=rng.nextInt(3);
				} else for (int draw=0;draw<s[3];++draw) {
					const int crop=rng.nextInt(5);
					p.crops[draw]=crop==0 ? 141 : crop==1 ? 142 : 59;
				}
				last=it->kind;
				if (!--it->left) pool.erase(it);
				layout.pieces.push_back(p);
				return std::max(s[0],s[2]);
			}
		}
		const auto p=box(9,x,y,z,d,depth+1,3,4,2);
		if (collision(p)) return 0;
		layout.pieces.push_back(p);
		return 3;
	};
	const auto addRoad=[&](int x,int y,int z,int d,int depth) {
		if (depth>3 || std::abs(x-wx)>112 || std::abs(z-wz)>112) return;
		for (int len=7*(3+rng.nextInt(3));len>=7;len-=7) {
			const auto p=box(10,x,y,z,d,depth,3,3,len);
			if (collision(p)) continue;
			layout.pieces.push_back(p);
			pending.push_back(p);
			return;
		}
	};
	// VillageStart drains the randomly selected road queue before buildings.
	// These building classes inherit the no-op addChildren.
	while (!pending.empty()) {
		const auto it=pending.begin()+rng.nextInt(int(pending.size()));
		const Piece road=*it;
		pending.erase(it);
		const auto& b=road.box;
		const int y=road.minY,d=road.direction;
		const bool ns=d%2==0;
		const int length=ns ? b.maxZ-b.minZ+1 : b.maxX-b.minX+1;
		bool attached=false;
		for (int side=0;side<2;++side) for (int i=rng.nextInt(5);i<length-8;i+=2+rng.nextInt(5)) {
			const int span=ns ? building(side ? b.maxX+1 : b.minX-1,y,b.minZ+i,side ? 3 : 1,road.depth)
			                  : building(b.minX+i,y,side ? b.maxZ+1 : b.minZ-1,side ? 0 : 2,road.depth);
			i+=span;
			attached|=span!=0;
		}
		if (!attached) continue;
		for (int side=0;side<2;++side) if (rng.nextInt(3)!=0) {
			if (ns) addRoad(side ? b.maxX+1 : b.minX-1,y,d==0 ? b.maxZ-2 : b.minZ,side ? 3 : 1,road.depth);
			else addRoad(d==3 ? b.maxX-2 : b.minX,y,side ? b.maxZ+1 : b.minZ-1,side ? 0 : 2,road.depth);
		}
	}
	return layout;
}

// Smithy::postProcess @ 0x189508 and WeighedTreasureItem::addChestItems
// @ 0x17c2d4. Roll now, publish later: intervening farms use this same MT.
static void rollSmithy(LevelChunk& chunk,const TilePos& pos,Random& rng)
{
	struct Treasure {int id,weight,min,max;};
	constexpr Treasure items[]={{388,3,1,3},{265,10,1,5},{266,5,1,3},{297,15,1,3},{260,15,1,3},
		{257,5,1,1},{267,5,1,1},{307,5,1,1},{306,5,1,1},{308,5,1,1},{309,5,1,1},
		{49,5,3,7},{6,5,3,7},{351,15,3,14},{329,3,1,1}};
	int total=0;for(const auto& entry:items)total+=entry.weight;
	chunk.generatedSmithyChests.push_back({pos,{}});
	auto& results=chunk.generatedSmithyChests.back().rolls;
	for(int rolls=3+rng.nextInt(6);rolls>0;--rolls) {
		int pick=rng.nextInt(total);
		for(const auto& entry:items)if((pick-=entry.weight)<0) {
			// Mth::nextInt does not draw for equal bounds. Slots can repeat.
			const int count=entry.min==entry.max?entry.min:entry.min+rng.nextInt(entry.max-entry.min+1);
			results.push_back({rng.nextInt(27),entry.id,count});break;
		}
	}
}

void Original011VillageLayout::placeBuildings(LevelChunk& chunk,uint32_t seed,bool desert,const std::function<int(int,int)>& ground,bool extended,bool smithy,bool library,bool professions,bool smithyLoot,const Original011VillageStart* anchor,bool interiors,Random* population) const
{
	const int ox=chunk.pos.x,oz=chunk.pos.z;
	const int stone=desert ? 24 : 4,wood=desert ? 24 : 5,log=desert ? 24 : 17;
	for (const auto& p:pieces) {
		const bool farm=p.kind==5 || p.kind==6, hut=p.kind==3;
		if (!farm && !hut && p.kind!=0 && (!extended || p.kind<1 || p.kind>9)) continue;
		const auto& b=p.box;
		// BookHouse extends both eaves beyond its box. SmallTemple also
		// tests the ground one block outside its front door.
		const bool detailed=interiors && (p.kind==1 || p.kind==2);
		const bool forge=population && smithy && p.kind==7;
		const int margin=(detailed || forge)?1:0;
		if (b.maxX+margin<ox || b.minX-margin>ox+15 || b.maxZ+margin<oz || b.minZ-margin>oz+15) continue;
		int sum=0,count=0;
		// Farmland::postProcess @ 0x173f50 caches the first intersecting
		// 16x16 post-process window. Approximate its order by expanding from
		// the well, independent of which chunk the worker generates first.
		// Earlier locks always use the northwest window.
		// For the two large interiors, prefer the window containing most
		// of the footprint. Break equal overlaps toward the well.
		const auto sample=[&](int lo,int hi,int well) {
			if(detailed && (hi-lo)%2==0)return lo+(hi-lo)/2;
			return std::clamp(well,lo,hi);
		};
		const int sx=sample(b.minX,b.maxX,anchor?anchor->wellX:b.minX);
		const int sz=sample(b.minZ,b.maxZ,anchor?anchor->wellZ:b.minZ);
		const int sampleMinX=std::max(b.minX,sx&~15),sampleMinZ=std::max(b.minZ,sz&~15);
		const int sampleMaxX=std::min(b.maxX,sx|15),sampleMaxZ=std::min(b.maxZ,sz|15);
		for (int x=sampleMinX;x<=sampleMaxX;++x) for (int z=sampleMinZ;z<=sampleMaxZ;++z) {
			sum+=std::max(64,ground(x,z)+1);
			++count;
		}
		const int base=sum/count;
		// StructurePiece::getOrientationData @ 0x2c5950. Stairs use a
		// different metadata transform from the lower half of a door.
		constexpr int stairs[4][4]={{0,1,3,2},{2,3,0,1},{0,1,2,3},{2,3,1,0}};
		const auto stair=[&](int data){return smithyLoot?stairs[p.direction][data]:data;};
		const auto local=[&](int u,int v,int w) {
			const int x=p.direction==1?b.maxX-w:p.direction==3?b.minX+w:b.minX+u;
			const int z=p.direction==2?b.maxZ-w:p.direction==0?b.minZ+w:b.minZ+u;
			return TilePos(x,base+v,z);
		};
		const auto villager=[&](int u,int w) {
			const auto at=local(u,1,w);
			const int x=at.x,z=at.z;
			if(!extended || unsigned(x-ox)>=16 || unsigned(z-oz)>=16 || base+1>=126)return;
			// A chunk may only publish residents inside its own bounds. Use a
			// separate stream so population order cannot change another house.
			int profession=-1;
			if(professions) {
				Random jobs{int32_t(seed ^ uint32_t(x)*341872712u ^ uint32_t(z)*132899541u)};
				profession=p.kind==1?2:p.kind==2?1:p.kind==7?3:p.kind==8?4:jobs.nextInt(5);
			}
			chunk.generatedVillagers.push_back({at,profession});
		};
		const auto set=[&](int u,int v,int w,int id,int aux=0) {
			const auto at=local(u,v,w);
			const int x=at.x,y=at.y,z=at.z;
			if (unsigned(x-ox)>=16 || unsigned(z-oz)>=16 || y<1 || y>=128) return;
			const int i=LevelChunk::index(x-ox,y,z-oz),shift=(i&1)*4;
			if (chunk.tileData[i]==7) return;
			chunk.tileData[i]=id;
			chunk.dataArray[i/2]=(chunk.dataArray[i/2]&~(15<<shift))|(aux<<shift);
		};
		const auto support=[&](int u,int w,int id) {
			const auto at=local(u,0,w);
			const int x=at.x,z=at.z;
			if (unsigned(x-ox)>=16 || unsigned(z-oz)>=16) return;
			// StructurePiece::fillColumnDown @ 0x2c6e4c converts the grass
			// it stops on to dirt, even when no fill was necessary.
			const bool buryGrass=population && (detailed || forge);
			for (int y=std::min(base-1,127);y>=1;--y) {
				const int old=chunk.getTile(x-ox,y,z-oz);
				if (y==1 || (old && (old<8 || old>11))) {
					if(buryGrass && old==2)set(u,y-base,w,3);
					break;
				}
				set(u,y-base,w,id);
			}
		};
		if (farm) {
			const int width=p.kind==5 ? 13 : 7;
			// Farmland / DoubleFarmland draw four / eight ages for each of
			// seven rows BEFORE placeBlock clips to the post-process window.
			std::optional<Random> legacy;
			if(!population)legacy.emplace(int32_t(seed^uint32_t(b.minX)*341872712u^uint32_t(b.minZ)*132899541u));
			auto& rng=population?*population:*legacy;
			for (int z=0;z<9;++z) for (int x=0;x<width;++x) {
				for (int y=1;y<=4;++y) set(x,y,z,0);
				const bool rim=z==0 || z==8 || x%6==0;
				if (rim) set(x,0,z,log);
				else if (x%6==3) set(x,0,z,9);
				else {
					set(x,0,z,60);
					set(x,1,z,p.crops[(x/6)*2+(x%6>3)],2+rng.nextInt(6));
				}
				support(x,z,3);
			}
			continue;
		}
		if(extended && !hut && p.kind!=0) {
			const auto fill=[&](int x0,int y0,int z0,int x1,int y1,int z1,int id,int aux=0) {
				for(int x=x0;x<=x1;++x) for(int z=z0;z<=z1;++z) for(int y=y0;y<=y1;++y) set(x,y,z,id,aux);
			};
			const auto entrance=[&](int x) {
				const auto step=local(x,0,-1);
				if(chunk.isAt(step.x,step.z) && base<128 && !chunk.getTile(step.x-ox,base,step.z-oz)
				   && chunk.getTile(step.x-ox,base-1,step.z-oz))set(x,0,-1,desert?128:67,stair(3));
			};
			const auto foundation=[&](int u,int w,int height) {
				const auto at=local(u,0,w);
				if(!chunk.isAt(at.x,at.z))return;
				// StructurePiece::generateAirColumnUp @ 0x2c5dd0 stops on air.
				const int limit=population?127:128;
				for(int y=base+height;y<limit && chunk.getTile(at.x-ox,y,at.z-oz);++y)set(u,y-base,w,0);
				support(u,w,stone);
			};
			if(detailed) {
				const bool book=p.kind==2;
				const int masonryStairs=desert?128:67, timberStairs=desert?128:53;
				if(book) {
					// BookHouse::postProcess @ 0x171868. The stair loop starts
					// at -1, leaving the three stepped stone courses underneath.
					fill(1,1,1,7,5,4,0);
					fill(0,0,0,8,0,5,stone);
					for(int z=0;z<=2;++z)fill(0,5+z,z,8,5+z,5-z,stone);
					for(int z=-1;z<=2;++z)for(int x=0;x<=8;++x) {
						set(x,6+z,z,timberStairs,stair(3));
						set(x,6+z,5-z,timberStairs,stair(2));
					}
					for(int x:{0,8}) {
						fill(x,1,0,x,1,5,stone);
						for(int z:{0,5})fill(x,2,z,x,4,z,stone);
						fill(x,2,1,x,4,4,wood);
						fill(x,2,2,x,3,3,102);
					}
					for(int z:{0,5}) {
						fill(1,1,z,7,1,z,stone);
						fill(1,2,z,7,4,z,wood);
					}
					fill(4,2,0,6,3,0,102);
					for(int x:{2,3,5,6})set(x,2,5,102);
					for(int z:{1,4})fill(1,4,z,7,4,z,wood);
					fill(1,3,4,7,3,4,47);
					set(7,1,4,wood);set(7,1,3,timberStairs,stair(0));
					for(int x=3;x<=6;++x)set(x,1,4,timberStairs,stair(3));
					// WoolCarpetTile::getTileDataForItemAuxValue(3) = ~3 & 15.
					for(int x:{4,6}) {set(x,1,3,85);set(x,2,3,171,12);}
					set(7,1,1,58);
				} else {
					// SmallTemple::postProcess @ 0x170d0c: open tower corners,
					// lower nave and a ladder through BOTH solid decks.
					fill(1,1,1,3,3,7,0);fill(1,5,1,3,9,3,0);
					fill(1,0,0,3,0,8,stone);fill(1,1,0,3,10,0,stone);
					for(int x:{0,4}) {
						fill(x,1,1,x,10,3,stone);fill(x,0,4,x,4,7,stone);
						set(x,11,2,stone);
					}
					fill(1,1,8,3,4,8,stone);fill(1,5,4,3,10,4,stone);
					fill(1,5,5,3,5,7,stone);
					for(int y:{4,9})fill(0,y,0,4,y,4,stone);
					for(int z:{0,4})set(2,11,z,stone);
					fill(1,1,7,3,1,7,stone);
					for(int x:{1,3}) {
						set(x,1,6,stone);set(x,1,5,masonryStairs,stair(3));
						set(x,2,7,masonryStairs,stair(x==1?1:0));
					}
					set(2,1,6,masonryStairs,stair(3));
					for(int x:{0,4}) {
						for(int y:{2,3,6,7})set(x,y,2,102);
						set(x,3,6,102);
					}
					for(int z:{0,4})for(int y:{6,7})set(2,y,z,102);
					set(2,3,8,102);
					// StructurePiece::getTorchData @ 0x2c58e4, local faces 0..3.
					constexpr int faces[4][4]={{3,1,4,2},{2,3,1,4},{4,1,3,2},{1,3,2,4}};
					const auto& torch=faces[p.direction];
					set(2,4,7,50,torch[2]);set(1,4,6,50,torch[1]);
					set(3,4,6,50,torch[3]);set(2,4,5,50,torch[0]);
					for(int y=1;y<=9;++y)set(3,y,3,65,p.direction%2?2:4);
				}
				constexpr int facing[]={1,2,1,0};
				const int door=book?1:2;
				set(door,1,0,64,facing[p.direction]);set(door,2,0,64,8);
				entrance(door);
				for(int x=0;x<(book?9:5);++x)for(int z=0;z<(book?6:9);++z) {
					const auto at=local(x,0,z);
					if(!chunk.isAt(at.x,at.z))continue;
					// Decoration runs first here; remove grass under the tower
					// walls and in exposed corners without cutting into a hill.
					if(!book && base<128 && chunk.getTile(at.x-ox,base,at.z-oz)==31)set(x,0,z,0);
					foundation(x,z,book?9:12);
				}
				villager(2,2);continue;
			}
			if(library && p.kind==2) {
				// BookHouse::postProcess @ 0x171868: masonry floor, stepped
				// gable roof and cobblestone base with timber walls.
				for(int x=0;x<9;++x)for(int z=0;z<6;++z) {
					const bool edge=x==0||x==8||z==0||z==5;
					set(x,0,z,stone);support(x,z,stone);set(x,1,z,edge?stone:0);
					for(int y=2;y<=4;++y)set(x,y,z,edge?wood:0);
					set(x,5,z,stone);if(z>0 && z<5)set(x,6,z,stone);if(z==2||z==3)set(x,7,z,stone);
				}
				for(int x=0;x<9;++x)for(int z=0;z<3;++z) {set(x,5+z,z,53,stair(3));set(x,5+z,5-z,53,stair(2));}
				constexpr int doorFacing[]={1,2,1,0};
				set(1,1,0,64,smithyLoot?doorFacing[p.direction]:1);set(1,2,0,64,8);
				for(int x:{3,4,5,6}){set(x,2,0,102);set(x,2,5,102);}
				for(int x=1;x<8;++x){set(x,2,4,47);set(x,3,4,47);}
				set(7,1,1,58);set(4,1,2,85);set(4,2,2,171,3);villager(3,2);continue;
			}
			if(smithy && p.kind==7) {
				// Smithy::postProcess @ 0x189508, local inclusive cuboids.
				const int plank=forge && desert?2:0;
				fill(0,1,0,9,4,6,0);fill(0,0,0,9,0,6,stone);fill(0,4,0,9,4,6,stone);
				fill(0,5,0,9,5,6,44);fill(1,5,1,8,5,5,0);
				fill(1,1,0,2,3,0,wood,plank);fill(0,1,0,0,4,0,log);fill(3,1,0,3,4,0,log);fill(0,1,6,0,4,6,log);
				set(3,3,1,wood,plank);fill(3,1,2,3,3,2,wood,plank);fill(4,1,3,5,3,3,wood,plank);
				fill(0,1,1,0,3,5,wood,plank);fill(1,1,6,5,3,6,wood,plank);
				fill(5,1,0,5,3,0,85);fill(9,1,0,9,3,0,85);fill(6,1,4,9,4,6,stone);
				set(7,1,5,10);set(8,1,5,10);set(9,2,5,101);set(9,2,4,101);fill(7,2,4,8,2,5,0);
				set(6,1,3,stone);set(6,2,3,61);set(6,3,3,61);set(8,1,1,43);
				for(int z:{2,4})set(0,2,z,102);for(int x:{2,4})set(x,2,6,102);
				const int seat=forge && desert?128:53;
				// WoolCarpetTile::getTileDataForItemAuxValue(3) @ 0x264a4c.
				set(2,1,4,85);set(2,2,4,171,forge?12:3);set(1,1,5,wood,plank);
				set(2,1,5,seat,stair(3));set(1,1,4,seat,stair(1));
				if(smithyLoot) {
					// Smithy::postProcess @ 0x189508 calls createChest(5,1,5,1).
					// Direction::DIRECTION_FACING[1] @ 0x3da934 is west (4)
					// for directions 0/2. The other two explicitly return 2.
					const auto pos=local(5,1,5);
					if(chunk.isAt(pos.x,pos.z) && pos.y<LevelChunk::HEIGHT && chunk.getTile(pos.x-ox,pos.y,pos.z-oz)==0) {
						set(5,1,5,54,forge && p.direction%2==0?4:2);
						if(population)rollSmithy(chunk,pos,*population);
						else {
							Random legacy{int32_t(seed^uint32_t(pos.x)*341872712u^uint32_t(pos.z)*132899541u)};
							rollSmithy(chunk,pos,legacy);
						}
					}
				}
				if(forge)for(int x=6;x<=8;++x)entrance(x);
				for(int x=0;x<10;++x)for(int z=0;z<7;++z) {
					if(forge)foundation(x,z,6);else support(x,z,stone);
				}
				if(forge)villager(7,1);else villager(2,3);
				continue;
			}
			const int w=p.direction%2?b.maxZ-b.minZ+1:b.maxX-b.minX+1;
			const int l=p.direction%2?b.maxX-b.minX+1:b.maxZ-b.minZ+1;
			if(p.kind==9) {
				for(int z=0;z<l;++z) for(int x=0;x<w;++x) {set(x,0,z,stone);support(x,z,stone);}
				set(1,1,0,85);set(1,2,0,85);set(1,3,0,35,15);set(0,3,0,50,2);set(2,3,0,50,1);
				continue;
			}
			const bool temple=p.kind==1;
			const int wallHeight=temple?8:3;
			for(int z=0;z<l;++z) for(int x=0;x<w;++x) {
				const bool edge=x==0 || z==0 || x==w-1 || z==l-1;
				set(x,0,z,stone);support(x,z,stone);
				for(int y=1;y<=wallHeight;++y) set(x,y,z,edge?(temple?stone:wood):0,edge && !temple && desert?2:0);
				set(x,wallHeight+1,z,temple?stone:wood);
				if(temple && edge && ((x+z)&1)==0) set(x,wallHeight+2,z,stone);
			}
			const int door=w/2; constexpr int facing[]={1,2,3,0};
			set(door,1,0,64,facing[p.direction]);set(door,2,0,64,8);
			for(int z=2;z<l-1;z+=3) {set(0,2,z,102);set(w-1,2,z,102);}
			if(p.kind==2) {for(int x=1;x<w-1;++x) set(x,1,l-2,47);set(1,1,1,58);}
			if(p.kind==7) {set(1,1,l-2,61);set(2,1,l-2,61);set(3,1,l-2,58);}
			if(temple) {set(1,1,l-2,117);for(int y=1;y<=wallHeight;++y)set(1,y,1,65,3);}
			set(w/2,3,l-2,50,4);
			villager(w/2,l/2);
			if(p.kind==8) villager(w/2+1,l/2);
			continue;
		}
		const int width=hut ? 4 : 5;
		for (int x=0;x<width;++x) for (int z=0;z<5;++z) {
			const bool edge=x==0 || x==width-1 || z==0 || z==4;
			const bool corner=(x==0 || x==width-1) && (z==0 || z==4);
			set(x,0,z,hut && !edge ? 3 : stone);
			for (int y=1;y<=3;++y) set(x,y,z,corner ? (hut ? log : stone) : edge ? wood : 0,edge && !corner && desert ? 2 : 0);
			set(x,4,z,hut ? (!corner && (edge || p.detail) ? log : 0) : edge ? log : wood,!edge && !hut && desert ? 2 : 0);
			set(x,5,z,hut ? (!p.detail && !edge ? log : 0) : (p.detail && edge ? 85 : 0));
			if (!hut && p.detail && x==3 && z==3) for (int y=1;y<=4;++y) set(x,y,z,65,3);
			support(x,z,stone);
		}
		set(0,2,2,102); set(width-1,2,2,102);
		if (!hut) set(2,2,4,102);
		if (hut && p.table>0) { set(p.table,1,3,85); set(p.table,2,3,171,3); }
		const int door=hut ? 1 : 2;
		if (hut) {
			constexpr int facing[]={1,2,3,0};
			set(door,1,0,64,smithyLoot && p.direction==2?1:facing[p.direction]); set(door,2,0,64,8);
		} else { set(door,1,0,0); set(door,2,0,0); }
		villager(width/2,2);
	}
}

void Original011VillageStart::place(LevelChunk& chunk,const Original011VillageLayout* layout) const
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
	const auto placeRoad=[&](const Road& road) {
		for (int x=std::max(ox,road.minX);x<=std::min(ox+15,road.maxX);++x)
			for (int z=std::max(oz,road.minZ);z<=std::min(oz+15,road.maxZ);++z) {
				const int lx=x-ox,lz=z-oz,y=chunk.getTopSolidBlock(lx,lz,true);
				const auto* tile=Tile::tiles[chunk.getTile(lx,y,lz)];
				const bool liquid=tile && (tile->material==Material::water || tile->material==Material::lava);
				set(lx,y,lz,liquid ? (desert ? 24 : 5) : (desert ? 24 : 198),liquid && desert ? 2 : 0);
			}
	};
	if (layout) {
		for (const auto& piece:layout->pieces) if (piece.kind==10) placeRoad(piece.box);
	} else for (const auto& road:roads) placeRoad(road);
}
