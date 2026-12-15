#include "Original011Mineshaft.h"
#include "LevelChunk.h"
#include "tile/Tile.h"
#include "tile/entity/MobSpawnerTileEntity.h"
#include "../entity/SpawnedAnimal.h"
#include "../../util/Random.h"
#include <algorithm>
#include <cstdlib>

Original011Mineshaft::Original011Mineshaft(uint32_t seed) : seed(seed)
{
	// LargeFeature::apply @ 0x21b370.
	Random world{int32_t(seed)};
	xMultiplier=(world.genrand_int32()>>2)*2u+1u;
	zMultiplier=(world.genrand_int32()>>2)*2u+1u;
}

std::optional<Original011MineshaftRoom> Original011Mineshaft::startRoom(int chunkX,int chunkZ) const
{
	Random rng{int32_t(chunkSeed(chunkX,chunkZ))};
	return startRoom(rng,chunkX,chunkZ);
}

uint32_t Original011Mineshaft::chunkSeed(int x,int z) const
{
	return (uint32_t(x)*xMultiplier+uint32_t(z)*zMultiplier)^seed;
}

std::optional<Original011MineshaftRoom> Original011Mineshaft::startRoom(Random& rng,int chunkX,int chunkZ) const
{
	// StructureFeature::addFeature @ 0x2abaf8 advances the RNG before testing.
	rng.genrand_int32();
	// MineshaftFeature::isFeatureChunk @ 0x28eec8 converts the roll to float.
	if (rng.nextFloat()>=.004f || rng.nextInt(80)>=std::max(std::abs(chunkX),std::abs(chunkZ))) return std::nullopt;
	// MineshaftRoom constructor @ 0x299c18 draws width, height, then depth.
	const int x=chunkX*16+2,z=chunkZ*16+2;
	const int maxX=x+7+rng.nextInt(6),maxY=54+rng.nextInt(6),maxZ=z+7+rng.nextInt(6);
	return Original011MineshaftRoom{x,50,z,maxX,maxY,maxZ};
}

namespace {
using Box=Original011MineshaftRoom;
using Piece=Original011MineshaftPiece;
enum Direction { South, West, North, East };
bool intersects(const Box& a,const Box& b)
{
	return a.minX<=b.maxX && a.maxX>=b.minX && a.minY<=b.maxY && a.maxY>=b.minY && a.minZ<=b.maxZ && a.maxZ>=b.minZ;
}
Box oriented(int x,int y,int z,int direction,int width,int length,int height)
{
	Box b{x,y,z,x,y+height-1,z};
	switch (direction) {
	case South: b.maxX+=width-1; b.maxZ+=length-1; break;
	case North: b.maxX+=width-1; b.minZ-=length-1; break;
	case West: b.minX-=length-1; b.maxZ+=width-1; break;
	case East: b.maxX+=length-1; b.maxZ+=width-1; break;
	}
	return b;
}

struct Builder {
	Random& random;
	Box room;
	Original011MineshaftLayout& out;
	bool collides(const Box& b) const {
		return std::any_of(out.pieces.begin(),out.pieces.end(),[&](const Piece& p){return intersects(b,p.box);});
	}
	// generateAndAddPiece @ 0x2a5a0c; child recursion consumes the same RNG.
	std::optional<Box> add(int x,int y,int z,int direction,int depth) {
		if (depth>8 || std::abs(x-room.minX)>80 || std::abs(z-room.minZ)>80) return {};
		const int roll=random.nextInt(100);
		Piece p{Piece::Corridor,{},direction,depth+1};
		if (roll>=80) {
			p.kind=Piece::Crossing;
			const int height=random.nextInt(4)==0 ? 7 : 3;
			p.box=oriented(x-(direction%2==0),y,z-(direction%2==1),direction,5,5,height);
			if (collides(p.box)) return {};
		} else if (roll>=70) {
			p.kind=Piece::Stairs;
			p.box=oriented(x,y-5,z,direction,3,9,8);
			if (collides(p.box)) return {};
		} else {
			int sections=2+random.nextInt(3);
			for (;sections;--sections) {
				p.box=oriented(x,y,z,direction,3,sections*5,3);
				if (!collides(p.box)) break;
			}
			if (!sections) return {};
			p.rails=random.nextInt(3)==0;
			p.webs=!p.rails && random.nextInt(23)==0 && p.box.maxY<=49;
		}
		out.pieces.push_back(p);
		children(p);
		return p.box;
	}

	void forward(const Piece& p,int y) {
		const Box& b=p.box;
		const bool crossing=p.kind==Piece::Crossing;
		switch (p.direction) {
		case South: add(b.minX+crossing,y,b.maxZ+1,South,p.depth); break;
		case North: add(b.minX+crossing,y,b.minZ-1,North,p.depth); break;
		case West: add(b.minX-1,y,b.minZ+crossing,West,p.depth); break;
		case East: add(b.maxX+1,y,b.minZ+crossing,East,p.depth); break;
		}
	}

	void children(const Piece& p) {
		const Box& b=p.box;
		if (p.kind==Piece::Stairs) { forward(p,b.minY); return; }
		if (p.kind==Piece::Crossing) {
			const auto side=[&](int d,int y) {
				Piece arm=p; arm.direction=d; forward(arm,y);
			};
			if (p.direction!=South) side(North,b.minY);
			if (p.direction!=North) side(South,b.minY);
			if (p.direction!=East) side(West,b.minY);
			if (p.direction!=West) side(East,b.minY);
			if (b.maxY-b.minY>2) for (int d:{North,West,East,South})
				if (random.nextBoolean()) side(d,b.minY+4);
			return;
		}
		const int turn=random.nextInt(4),y=b.minY-1+random.nextInt(3);
		if (turn<2) forward(p,y);
		else if (p.direction%2==0)
			add(turn==2 ? b.minX-1 : b.maxX+1,y,p.direction==North ? b.minZ : b.maxZ-3,turn==2 ? West : East,p.depth);
		else
			add(p.direction==West ? b.minX : b.maxX-3,y,turn==2 ? b.minZ-1 : b.maxZ+1,turn==2 ? North : South,p.depth);
		if (p.depth>7) return;
		if (p.direction%2==0) {
			for (int z=b.minZ+3;z+2<b.maxZ;z+=5) {
				const int branch=random.nextInt(5);
				if (branch<2) add(branch ? b.maxX+1 : b.minX-1,b.minY,z,branch ? East : West,p.depth+1);
			}
		} else for (int x=b.minX+3;x+2<b.maxX;x+=5) {
			const int branch=random.nextInt(5);
			if (branch<2) add(x,b.minY,branch ? b.maxZ+1 : b.minZ-1,branch ? South : North,p.depth+1);
		}
	}

	void connectRoom() {
		const double chance=out.surface ? .5 : 1.;
		const int height=std::max(1,room.maxY-room.minY-3);
		const auto wall=[&](int d) {
			const bool alongX=d%2==0;
			const int span=alongX ? room.maxX-room.minX+1 : room.maxZ-room.minZ+1;
			for (int i=0;i<span;i+=4) {
				i+=random.nextInt(span);
				if (i+2>=span) break;
				const int y=room.minY+1+random.nextInt(height);
				auto entrance=add(alongX ? room.minX+i : d==West ? room.minX-1 : room.maxX+1,y,
				                  alongX ? (d==North ? room.minZ-1 : room.maxZ+1) : room.minZ+i,d,0);
				if (!entrance) continue;
				switch (d) {
				case North: entrance->minZ=room.minZ; entrance->maxZ=room.minZ+1; break;
				case South: entrance->minZ=room.maxZ-1; entrance->maxZ=room.maxZ; break;
				case West: entrance->minX=room.minX; entrance->maxX=room.minX+1; break;
				case East: entrance->minX=room.maxX-1; entrance->maxX=room.maxX; break;
				}
				out.entrances.push_back(*entrance);
			}
		};
		// The room rolls once for the north/south pair; west/east are unconditional.
		if (random.nextDouble()<=chance) { wall(North); wall(South); }
		wall(West); wall(East);
	}
};
}

Original011MineshaftLayout Original011Mineshaft::layout(int x,int z,bool surface) const
{
	Original011MineshaftLayout result;
	Random rng{int32_t(chunkSeed(x,z))};
	const auto room=startRoom(rng,x,z);
	if (!room) return result;
	result.surface=surface;
	result.pieces.push_back({Piece::Room,*room});
	Builder{rng,*room,result}.connectRoom();
	int low=room->minY,high=room->maxY;
	for (const auto& p:result.pieces) { low=std::min(low,p.box.minY); high=std::max(high,p.box.maxY); }
	int top=high-low+2;
	if (top<53 && !surface) top+=rng.nextInt(53-top);
	const int shift=surface ? 68+(high-low+1)/2-high : top-high;
	for (auto& p:result.pieces) { p.box.minY+=shift; p.box.maxY+=shift; }
	for (auto& b:result.entrances) { b.minY+=shift; b.maxY+=shift; }
	return result;
}

void Original011MineshaftLayout::place(LevelChunk& chunk,uint32_t seed,bool refined,Random* postProcess,bool spawners,bool loot) const
{
	const int ox=chunk.pos.x,oz=chunk.pos.z;
	const auto inside=[&](int x,int y,int z) {
		return unsigned(x-ox)<16 && unsigned(z-oz)<16 && unsigned(y)<128;
	};
	const auto get=[&](int x,int y,int z) { return chunk.getTile(x-ox,y,z-oz); };
	const auto set=[&](int x,int y,int z,int id,int aux=0) {
		if (!inside(x,y,z)) return;
		const int index=LevelChunk::index(x-ox,y,z-oz),shift=(index&1)*4;
		if (chunk.tileData[index]==7) return;
		if (spawners && Tile::mobSpawner && chunk.tileData[index]==Tile::mobSpawner->id) {
			int oldTile=0,oldData=0;
			chunk.setTileAndData(x-ox,y,z-oz,id,aux,nullptr,oldTile,oldData);
			return;
		}
		chunk.tileData[index]=id;
		chunk.dataArray[index/2]=(chunk.dataArray[index/2]&~(15<<shift))|(aux<<shift);
	};
	const auto fill=[&](const Box& b,int id) {
		for (int x=std::max(ox,b.minX);x<=std::min(ox+15,b.maxX);++x)
			for (int z=std::max(oz,b.minZ);z<=std::min(oz+15,b.maxZ);++z)
				for (int y=b.minY;y<=b.maxY;++y) set(x,y,z,id);
	};
	const int wood=surface ? 5 : 0;
	for (const auto& p:pieces) {
		const Box& b=p.box;
		if (!intersects(b,Box{ox,0,oz,ox+15,127,oz+15})) continue;
		// StructurePiece::edgesLiquid scans the faces of the expanded box
		// after clipping it to the post-processing region.
		bool wet=false;
		const Box edge{std::max(ox,b.minX-1),std::max(0,b.minY-1),std::max(oz,b.minZ-1),
		               std::min(ox+15,b.maxX+1),std::min(127,b.maxY+1),std::min(oz+15,b.maxZ+1)};
		for (int x=edge.minX;x<=edge.maxX && !wet;++x)
			for (int z=edge.minZ;z<=edge.maxZ && !wet;++z)
				for (int y=edge.minY;y<=edge.maxY;++y) {
					if (refined && x!=edge.minX && x!=edge.maxX && y!=edge.minY && y!=edge.maxY && z!=edge.minZ && z!=edge.maxZ) continue;
					const int id=get(x,y,z);
					if (id>=8 && id<=11) { wet=true; break; }
				}
		if (wet) continue;
		if (p.kind==Piece::Room) {
			for (int x=std::max(ox,b.minX);x<=std::min(ox+15,b.maxX);++x)
				for (int z=std::max(oz,b.minZ);z<=std::min(oz+15,b.maxZ);++z)
					if (inside(x,b.minY,z) && get(x,b.minY,z)) set(x,b.minY,z,3);
			fill({b.minX,b.minY+1,b.minZ,b.maxX,std::min(b.maxY,b.minY+3),b.maxZ},0);
			for (int x=b.minX;x<=b.maxX;++x) for (int z=b.minZ;z<=b.maxZ;++z)
				for (int y=b.minY+4;y<=b.maxY;++y) {
					const float u=(2.f*x-b.minX-b.maxX)/(b.maxX-b.minX+1);
					const float v=float(y-b.minY-4)/std::max(1,b.maxY-b.minY-3);
					const float w=(2.f*z-b.minZ-b.maxZ)/(b.maxZ-b.minZ+1);
					if (u*u+v*v+w*w<=1.05f) set(x,y,z,0);
				}
			for (auto e:entrances) { e.minY=e.maxY-2; fill(e,0); }
			continue;
		}
		if (p.kind==Piece::Crossing) {
			const auto cross=[&](int lo,int hi) {
				fill({b.minX+1,lo,b.minZ,b.maxX-1,hi,b.maxZ},0);
				fill({b.minX,lo,b.minZ+1,b.maxX,hi,b.maxZ-1},0);
			};
			cross(b.minY,b.minY+2);
			if (b.maxY-b.minY>2) {
				cross(b.maxY-2,b.maxY);
				fill({b.minX+1,b.minY+3,b.minZ+1,b.maxX-1,b.minY+3,b.maxZ-1},0);
			}
			for (int x:{b.minX+1,b.maxX-1}) for (int z:{b.minZ+1,b.maxZ-1})
				if (inside(x,b.maxY+1,z) && get(x,b.maxY+1,z))
					for (int y=b.minY;y<=b.maxY;++y) set(x,y,z,5,wood);
			continue;
		}
		const auto worldX=[&](int u,int w) { return p.direction==West ? b.maxX-w : p.direction==East ? b.minX+w : b.minX+u; };
		const auto worldZ=[&](int u,int w) { return p.direction==North ? b.maxZ-w : p.direction==South ? b.minZ+w : b.minZ+u; };
		const auto local=[&](int u,int v,int w,int id,int aux=0) {
			set(worldX(u,w),b.minY+v,worldZ(u,w),id,aux);
		};
		if (p.kind==Piece::Stairs) {
			for (int u=0;u<3;++u) for (int w=0;w<9;++w) {
				const int lo=w<2 ? 5 : w>=7 ? 0 : w==6 ? 1 : 6-w;
				const int hi=w<2 ? 7 : w>=7 ? 2 : 9-w;
				for (int v=lo;v<=hi;++v) local(u,v,w,0);
			}
			continue;
		}
		Random pieceRandom{int32_t(seed ^ uint32_t(b.minX)*341872712u ^ uint32_t(b.minZ)*132899541u ^ uint32_t(b.minY))};
		Random& rng=postProcess ? *postProcess : pieceRandom;
		const int length=p.direction%2==0 ? b.maxZ-b.minZ+1 : b.maxX-b.minX+1;
		if (refined) {
			// The chunk doesn't have propagated light yet. Estimate direct sky
			// attenuation at StructurePiece::getBrightness's Y+2 probe.
			const auto sky=[&](int u,int v,int w) {
				const int x=worldX(u,w),z=worldZ(u,w),y=b.minY+v+2;
				if (!inside(x,y,z)) return 0;
				int light=15;
				for (int py=127;py>=y && light>0;--py) light-=Tile::lightBlock[get(x,py,z)];
				return std::max(0,light);
			};
			for (int v=0;v<2;++v) for (int u=0;u<3;++u) for (int w=0;w<length;++w) local(u,v,w,0);
			for (int u=0;u<3;++u) for (int w=0;w<length;++w) if (rng.nextFloat()<=.8f) local(u,2,w,0);
			if (p.webs) for (int v=0;v<2;++v) for (int u=0;u<3;++u) for (int w=0;w<length;++w) {
				const bool web=rng.nextFloat()<=.6f;
				if (web && sky(u,v,w)<(postProcess ? 8 : 9)) local(u,v,w,30);
				// In the original both Y slices are box boundaries, so a
				// successful roll always writes web rather than the air filler.
			}
			constexpr int torchData[4][2]={{3,4},{1,2},{4,3},{2,1}};
			bool spawnerRolled=false;
			for (int w=2;w<length;w+=5) {
				bool supported=true;
				for (int u=0;u<3;++u) {
					const int x=worldX(u,w),z=worldZ(u,w),y=b.minY+3;
					if (inside(x,y,z) && !get(x,y,z)) supported=false;
				}
				const bool beam=(!postProcess || supported) && rng.nextInt(4)!=0;
				const bool nearTorch=beam && rng.nextFloat()<.05f;
				const bool farTorch=beam && rng.nextFloat()<.05f;
				if (supported) {
					for (int u:{0,2}) for (int v=0;v<2;++v) local(u,v,w,85,wood);
					local(0,2,w,5,wood); local(2,2,w,5,wood);
					if (beam) local(1,2,w,5,wood);
					if (nearTorch) local(1,2,w-1,50,torchData[p.direction][0]);
					if (farTorch) local(1,2,w+1,50,torchData[p.direction][1]);
				}
				// _placeCobWeb probes light at one cell and writes one cell back.
				const auto web=[&](int u,int z,float chance) {
					if (postProcess && sky(u,2,z)>7) return;
					if (rng.nextFloat()<chance && sky(u,2,z)<=7) local(u,2,z-1,30);
				};
				web(0,w,.1f); web(2,w-1,.1f); web(0,w+1,.1f); web(2,w+1,.1f);
				web(0,w-2,.05f); web(2,w-2,.05f); web(0,w+2,.05f); web(2,w+2,.05f);
				// 0.15.10 postProcessMobsAt: two 1-in-100 attempts per section.
				// A separate stream supplies the extra rolls of this extension.
				for (int side=0;side<2;++side) {
					const auto roll=rng.genrand_int32();
					if (!loot || roll%100) continue;
					const int u=side==0 ? 2 : 0,at=side==0 ? w : w+2;
					const int x=worldX(u,at),z=worldZ(u,at),y=b.minY;
					if (!inside(x,y,z) || y<1 || y>=127 || get(x,y,z) || get(x,y+1,z) || !Tile::solid[get(x,y-1,z)]) continue;
					const uint32_t lootSeed=seed^(uint32_t(x)*341872712u)^(uint32_t(z)*132899541u)^(uint32_t(y)*0x9e3779b9u);
					Random cargo{int32_t(lootSeed)};
					local(u,0,at,66,cargo.nextInt(2));
					chunk.generatedLootCarts.push_back({TilePos(x,y,z),cargo.genrand_int32(),3+cargo.nextInt(4)});
				}
				if (postProcess && p.webs && !spawnerRolled) {
					// Retain the candidate roll before the rail pass. The original
					// stores the accepted spawner across post-processing regions;
					// here acceptance is local to this region's replay.
					const int at=w-1+rng.nextInt(3);
					const int x=worldX(1,at),z=worldZ(1,at),y=b.minY;
					spawnerRolled=inside(x,y,z) && sky(1,0,at)<=7;
					if (spawnerRolled && spawners && y>=1 && Tile::mobSpawner && get(x,y,z)!=7) {
						int oldTile=0,oldData=0;
						chunk.setTileAndData(x-ox,y,z-oz,Tile::mobSpawner->id,0,nullptr,oldTile,oldData);
						if (auto* cage=dynamic_cast<MobSpawnerTileEntity*>(chunk.getTileEntity(x-ox,y,z-oz)))
							cage->setEntityId(SpawnedAnimal::CaveSpiderType);
					}
				}
			}
			for (int w=0;w<length;++w) {
				for (int u=0;u<3;++u) {
					const int x=worldX(u,w),z=worldZ(u,w),y=b.minY-1;
					if (inside(x,y,z) && !get(x,y,z) && sky(u,-1,w)<=7) local(u,-1,w,5,wood);
				}
				const int x=worldX(1,w),z=worldZ(1,w),y=b.minY-1;
				if (p.rails) {
					const bool solid=inside(x,y,z) && Tile::solid[get(x,y,z)];
					if (postProcess && !solid) continue;
					const float roll=rng.nextFloat();
					if (solid && roll<(sky(1,-1,w)<9 ? .7f : .9f)) local(1,0,w,66,p.direction%2);
				}
			}
			continue;
		}
		for (int w=0;w<length;++w) for (int u=0;u<3;++u) {
			local(u,0,w,p.webs && rng.nextFloat()<.12f ? 30 : 0);
			local(u,1,w,0);
			if (rng.nextFloat()<.8f) local(u,2,w,0);
		}
		for (int w=2;w<length;w+=5) {
			for (int u:{0,2}) for (int v=0;v<2;++v) local(u,v,w,85,wood);
			if (rng.nextInt(4)==0) { local(0,2,w,5,wood); local(2,2,w,5,wood); }
			else for (int u=0;u<3;++u) local(u,2,w,5,wood);
			if (rng.nextFloat()<.1f) local(0,2,w-1,30);
			if (rng.nextFloat()<.1f) local(2,2,w+1,30);
		}
		for (int w=0;w<length;++w) {
			for (int u=0;u<3;++u) {
				const int x=p.direction==West ? b.maxX-w : p.direction==East ? b.minX+w : b.minX+u;
				const int z=p.direction==North ? b.maxZ-w : p.direction==South ? b.minZ+w : b.minZ+u;
				if (inside(x,b.minY-1,z) && !get(x,b.minY-1,z)) local(u,-1,w,5,wood);
			}
			if (p.rails && rng.nextFloat()<.7f) local(1,0,w,66,p.direction%2);
		}
	}
}
