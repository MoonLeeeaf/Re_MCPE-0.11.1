#include "NetherFortress.h"
#include "LevelChunk.h"
#include "../../util/Random.h"
#include <algorithm>

namespace {
// NetherBridgeFeature::isFeatureChunk @ 0xd3e97c: one candidate per
// 16x16 chunk region, with an initial discarded MT draw.
bool candidate(uint32_t seed,int rx,int rz,int& cx,int& cz) {
	Random r(int32_t(seed ^ uint32_t(rx) ^ (uint32_t(rz)<<4)));
	r.genrand_int32();if(r.nextInt(3))return false;
	cx=rx*16+4+r.nextInt(8);cz=rz*16+4+r.nextInt(8);return true;
}
}

void placeNetherFortress(LevelChunk& chunk,uint32_t seed) {
	const int ox=chunk.pos.x,oz=chunk.pos.z;
	const auto set=[&](int x,int y,int z,int id,int data=0) {
		if(unsigned(x-ox)>=16 || unsigned(z-oz)>=16 || y<1 || y>=127)return;
		const auto i=LevelChunk::index(x-ox,y,z-oz);
		if(chunk.tileData[i]==7)return;
		chunk.tileData[i]=id;const int shift=(i&1)*4;
		chunk.dataArray[i/2]=(chunk.dataArray[i/2]&~(15<<shift))|(data<<shift);
	};
	const auto fill=[&](int x,int y,int z,int X,int Y,int Z,int id) {
		for(int a=std::max(x,ox);a<=std::min(X,ox+15);++a)for(int b=std::max(z,oz);b<=std::min(Z,oz+15);++b)for(int c=y;c<=Y;++c)set(a,c,b,id);
	};
	for(int rx=(chunk.chunkX>>4)-1;rx<=(chunk.chunkX>>4)+1;++rx)for(int rz=(chunk.chunkZ>>4)-1;rz<=(chunk.chunkZ>>4)+1;++rz) {
		int cx,cz;if(!candidate(seed,rx,rz,cx,cz))continue;
		const int x=cx*16+2,z=cz*16+2,y=64;
		if(ox>x+64 || ox+15<x-64 || oz>z+64 || oz+15<z-64)continue;
		// Initial bridge/crossing reconstruction: a five-wide deck and
		// three-wide passage. Piece selection is currently a fixed layout.
		for(int axis=0;axis<2;++axis) {
			for(int t=-41;t<=41;++t)for(int u=-2;u<=2;++u) {
				const int wx=x+(axis?u:t),wz=z+(axis?t:u);
				set(wx,y-1,wz,112);set(wx,y-2,wz,112);
				for(int h=0;h<4;++h)set(wx,y+h,wz,0);
				if(std::abs(u)==2 && std::abs(t)>2)set(wx,y,wz,112);
				if(t%19==0)for(int h=1;h<8;++h)set(wx,y-2-h,wz,112);
			}
		}
		for(int sign:{-1,1}) {
			const int a=x+sign*46,b=z;
			fill(a-5,y-2,b-5,a+5,y-1,b+5,112);fill(a-5,y,b-5,a+5,y+5,b+5,112);
			fill(a-4,y,b-4,a+4,y+4,b+4,0);fill(a-1,y,b-5,a+1,y+2,b-5,0);
			fill(a-5,y,b-1,a-5,y+2,b+1,0);fill(a+5,y,b-1,a+5,y+2,b+1,0);
			if(sign==1) {set(a,y,b,52);if(unsigned(a-ox)<16 && unsigned(b-oz)<16)chunk.generatedNetherSpawners.emplace_back(a,y,b);}
			else {
				for(int u=-3;u<=3;++u)for(int v=-3;v<=3;++v){set(a+u,y-1,b+v,88);set(a+u,y,b+v,115,3);}
			}
			set(a+3,y,b+4,54);
			if(unsigned(a+3-ox)<16 && unsigned(b+4-oz)<16)chunk.generatedNetherChests.emplace_back(a+3,y,b+4);
		}
	}
}
