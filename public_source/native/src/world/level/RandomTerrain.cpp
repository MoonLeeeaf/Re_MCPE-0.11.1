#include "RandomTerrain.h"
#include "LevelChunk.h"
#include <algorithm>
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
	Sandstone=24, TallGrass=31, Flower=37, Diamond=56, Redstone=73 };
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

int RandomTerrain::treeHeight(int x,int z) const
{
	const int h=height(x,z);
	if (h<=SeaLevel+2 || h>96) return 0;
	if (std::abs(h-height(x+1,z))>2 || std::abs(h-height(x,z+1))>2) return 0;
	const int woodland=noise(x,0,z,71,6);
	return hash(x,0,z,7)%100 < (woodland>0 ? 80u : 17u) ? 4+int(hash(x,0,z,8)%3) : 0;
}

TilePos RandomTerrain::findSpawn() const
{
	const auto suitable=[&](int x,int z) {
		const int h=height(x,z);
		if (h<=SeaLevel+2 || h>98 || std::abs(h-height(x+1,z))>2 || std::abs(h-height(x,z+1))>2) return false;
		if (hash(x,0,z,14)%96<8) return false;
		for (int gx=cell(x-2,5);gx<=cell(x+2,5);++gx) for (int gz=cell(z-2,5);gz<=cell(z+2,5);++gz) {
			const auto roll=hash(gx,0,gz,9);
			const int tx=gx*5+int(roll%5),tz=gz*5+int((roll>>8)%5);
			if (std::abs(tx-x)<=2 && std::abs(tz-z)<=2 && treeHeight(tx,tz)) return false;
		}
		return true;
	};
	if (suitable(128,128)) return TilePos(128,height(128,128)+1,128);
	// Scan square perimeters rather than rescanning their interiors.
	for (int r=4;r<=1024;r+=4) for (int d=-r;d<r;d+=4) {
		const int dx[]={d,r,-d,-r}, dz[]={-r,d,r,-d};
		for (int i=0;i<4;++i) {
			const int x=128+dx[i],z=128+dz[i];
			if (suitable(x,z)) return TilePos(x,height(x,z)+1,z);
		}
	}
	return TilePos(128,std::max(SeaLevel,height(128,128))+1,128);
}

void RandomTerrain::generate(LevelChunk& chunk) const
{
	const int ox=chunk.pos.x,oz=chunk.pos.z;
	const auto get=[&](int x,int y,int z) -> uint8_t& { return chunk.tileData[LevelChunk::index(x,y,z)]; };
	for (int x=0;x<16;++x) for (int z=0;z<16;++z) {
		const int wx=ox+x,wz=oz+z,h=height(wx,wz);
		const bool beach=h<=SeaLevel+2;
		const int soil=3+int(hash(wx,0,wz,10)%2);
		const auto bedrock=hash(wx,0,wz,11);
		get(x,0,z)=Bedrock;
		for (int y=1;y<=std::max(h,SeaLevel);++y) {
			int block=Stone;
			if (y>h) block=Water;
			else if (y<4 && (bedrock>>(y*4)&15u)<unsigned(12-3*y)) block=Bedrock;
			else if (y==h) block=beach ? (h<SeaLevel-4 ? Gravel : Sand) : Grass;
			else if (y>=h-soil) block=beach ? (h<SeaLevel-4 ? Gravel : Sand) : Dirt;
			else if (beach && h>=SeaLevel-4 && y==h-soil-1) block=Sandstone;
			else if (y>5 && y<h-5) {
				// Intersect two noise bands for winding pockets/tunnels. Leave a roof
				// under the ocean and loose surface blocks rather than flooding caves.
				const int a=noise(wx,y,wz,23,12,true);
				if (std::abs(a)<110 && std::abs(noise(wx,y,wz,17,13,true))<105) block=Air;
			}
			get(x,y,z)=static_cast<uint8_t>(block);
		}
		if (!beach) {
			const auto plant=hash(wx,0,wz,14)%96;
			if (plant==0) get(x,h+1,z)=Flower;
			else if (plant<8) {
				get(x,h+1,z)=TallGrass;
				const int i=LevelChunk::index(x,h+1,z);
				chunk.dataArray[i/2]|=1u<<((i&1)*4);
			}
		}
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
		const int base=height(x,z)+1,top=base+trunk-1;
		for (int dx=-2;dx<=2;++dx) for (int dz=-2;dz<=2;++dz) {
			const int lx=x+dx-ox,lz=z+dz-oz;
			if (lx<0 || lx>=16 || lz<0 || lz>=16) continue;
			for (int y=top-2;y<=top+1;++y) {
				const int r=y>=top ? 1 : 2;
				if (std::max(std::abs(dx),std::abs(dz))>r || (std::abs(dx)==r && std::abs(dz)==r && y==top+1)) continue;
				if (get(lx,y,lz)==Air) get(lx,y,lz)=Leaves;
			}
			if (!dx && !dz) for (int y=base;y<=top;++y) {
				get(lx,y,lz)=Log;
				const int i=LevelChunk::index(lx,y,lz);
				chunk.dataArray[i/2]&=~(15u<<((i&1)*4));
			}
		}
	}
}
