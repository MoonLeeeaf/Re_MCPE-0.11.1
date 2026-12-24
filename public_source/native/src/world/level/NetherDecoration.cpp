#include "NetherDecoration.h"
#include "LevelChunk.h"
#include "../../util/Random.h"
#include <cmath>
#include <algorithm>
#include <array>
#include <memory>

namespace {
struct ChunkView {
	LevelChunk& c;
	int get(int x,int y,int z) const {return unsigned(x)<16 && unsigned(z)<16 && unsigned(y)<128?c.tileData[LevelChunk::index(x,y,z)]:-1;}
	void put(int x,int y,int z,int id) {if(unsigned(x)<16 && unsigned(z)<16 && unsigned(y)<128)c.tileData[LevelChunk::index(x,y,z)]=id;}
};
struct RegionView {
	LevelChunk& center;
	const std::function<void(LevelChunk&)>& prepare;
	std::array<std::unique_ptr<LevelChunk>,25> chunks{};
	int originX=0,originZ=0;
	LevelChunk* find(int x,int z) {
		const int cx=(x+originX)>>4,cz=(z+originZ)>>4;
		const int dx=cx-center.chunkX,dz=cz-center.chunkZ;
		if(!dx && !dz)return &center;
		if(unsigned(dx+2)>=5 || unsigned(dz+2)>=5)return nullptr;
		auto& c=chunks[(dx+2)*5+dz+2];
		if(!c) {
			c=std::make_unique<LevelChunk>(*center.level,ChunkPos(cx,cz),false);
			prepare(*c);
		}
		return c.get();
	}
	int get(int x,int y,int z) {
		if(unsigned(y)>=128)return -1;
		const auto* c=find(x,z);return c?c->getTile((x+originX)&15,y,(z+originZ)&15):-1;
	}
	void put(int x,int y,int z,int id) {
		if(unsigned(y)>=128)return;
		if(auto* c=find(x,z))c->tileData[LevelChunk::index((x+originX)&15,y,(z+originZ)&15)]=id;
	}
};
template<class View> void quartz(View& view,Random& r,int x,int y,int z,bool centeredOre,bool peOre) {
	constexpr int count=14;
	// OreFeature::place @ 0x19e518 (0.11.1). The feature itself adds
	// eight to the horizontal origin; its caller draws an unshifted position.
	const auto sine=[](int i){return std::sin(float(unsigned(i)&65535u)/(65536.f/(2.f*3.14159265f)));};
	const float angle=r.nextFloat()*(centeredOre?32768.f:3.14159265f);
	const float dx=(centeredOre?sine(int(angle)):std::sin(angle))*count/8.f;
	const float dz=(centeredOre?sine(int(angle+16384.f)):std::cos(angle))*count/8.f;
	if(centeredOre){x+=8;z+=8;}
	// PE 0.15.10 OreFeature::place: subtract two after each modulo-three
	// draw (0xd356d6, 0xd35734). The loop compares the incremented index
	// against the vein size at 0xd35976, consuming 14, not 15, radii.
	const int baseY=y+(peOre?-2:2);
	const float y0=baseY+r.nextInt(3),y1=baseY+r.nextInt(3);
	const int samples=peOre?count:count+1;
	for(int i=0;i<samples;++i) {
		const float t=float(i)/count,px=x+dx*(1-2*t),py=y0+(y1-y0)*t,pz=z+dz*(1-2*t);
		const float wave=centeredOre?sine(int(t*3.14159265f*10430.378f)):std::sin(t*3.14159265f);
		const float radius=.5f+(1+wave)*count*.03125f*r.nextFloat();
		for(int bx=int(std::floor(px-radius));bx<=int(std::floor(px+radius));++bx)
			for(int bz=int(std::floor(pz-radius));bz<=int(std::floor(pz+radius));++bz)
				for(int by=int(std::floor(py-radius));by<=int(std::floor(py+radius));++by) {
					const float a=(bx+.5f-px)/radius,b=(by+.5f-py)/radius,c=(bz+.5f-pz)/radius;
					if(a*a+b*b+c*c<1 && view.get(bx,by,bz)==87)view.put(bx,by,bz,153);
				}
	}
}
}

uint32_t netherPostProcessSeed(uint32_t seed,int cx,int cz) {
	// 0xd742ba–0xd742f0: two unsigned MT draws, shifted right once,
	// forced odd, multiplied by signed chunk coordinates modulo 2^32.
	Random random{int32_t(seed)};
	const uint32_t a=(random.genrand_int32()>>1)|1u,b=(random.genrand_int32()>>1)|1u;
	return seed^(uint32_t(cx)*a+uint32_t(cz)*b);
}

template<class View> void decorate(View& view,uint32_t seed,int cx,int cz,bool originalOffsets=false,bool originalSeed=false,bool sealedSprings=false,bool centeredOre=false,bool peOre=false) {
	// HellRandomLevelSource::postProcess @ 0xd74174: springs, fire,
	// two glowstone passes, mushrooms, quartz (14), enclosed springs.
	// v3/v4 retain their initial clipped replay. The region replay uses the
	// +8 feature origins observed in the ARM instructions at 0xd74384.
	Random r(int32_t(originalSeed?netherPostProcessSeed(seed,cx,cz):seed^uint32_t(cx)*341872712u^uint32_t(cz)*132899541u));
	const auto spring=[&](int n,bool enclosed) {
		for(int i=0;i<n;++i) {
			const int offset=originalOffsets && !enclosed?8:0;
			const int x=offset+r.nextInt(16),y=originalOffsets && enclosed?10+r.nextInt(108):4+r.nextInt(120),z=offset+r.nextInt(16);
			if(view.get(x,y+1,z)!=87 || (view.get(x,y,z)!=87 && view.get(x,y,z)!=0))continue;
			int rock=0,air=0;
			for(const auto& d: {std::array<int,3>{1,0,0},{-1,0,0},{0,0,1},{0,0,-1},{0,-1,0}}) {
				const int id=view.get(x+d[0],y+d[1],z+d[2]);rock+=id==87;air+=id==0;
			}
			// PE HellSpringFeature::place @ 0xd31f12–0xd31f6a: rock==5
			// bypasses the enclosed flag; one opening requires flag == 0.
			if(netherSpringFits(rock,air,enclosed,sealedSprings))view.put(x,y,z,10);
		}
	};
	spring(8,false);
	const int fires=1+r.nextInt(1+r.nextInt(10));
	for(int i=0;i<fires;++i) {
		const int x=(originalOffsets?8:0)+r.nextInt(16),y=4+r.nextInt(120),z=(originalOffsets?8:0)+r.nextInt(16);
		for(int j=0;j<64;++j) {
			const int ax=r.nextInt(8),bx=r.nextInt(8),ay=r.nextInt(4),by=r.nextInt(4),az=r.nextInt(8),bz=r.nextInt(8);
			const int px=x+ax-bx,py=y+ay-by,pz=z+az-bz;
			if(view.get(px,py,pz)==0 && view.get(px,py-1,pz)==87)view.put(px,py,pz,51);
		}
	}
	const auto glow=[&](int count,bool fullHeight=false) {
		for(int i=0;i<count;++i) {
			const int x=(originalOffsets?8:0)+r.nextInt(16),y=originalOffsets && fullHeight?r.nextInt(128):4+r.nextInt(120),z=(originalOffsets?8:0)+r.nextInt(16);
			if(view.get(x,y,z)!=0 || view.get(x,y+1,z)!=87)continue;
			view.put(x,y,z,89);
			for(int j=0;j<1500;++j) {
				const int ax=r.nextInt(8),bx=r.nextInt(8),dy=r.nextInt(12),az=r.nextInt(8),bz=r.nextInt(8);
				const int px=x+ax-bx,py=y-dy,pz=z+az-bz;
				if(view.get(px,py,pz)!=0)continue;
				int adjacent=0;
				for(const auto& d:{std::array<int,3>{1,0,0},{-1,0,0},{0,1,0},{0,-1,0},{0,0,1},{0,0,-1}})adjacent+=view.get(px+d[0],py+d[1],pz+d[2])==89;
				if(adjacent==1)view.put(px,py,pz,89);
			}
		}
	};
	glow(r.nextInt(1+r.nextInt(10)));glow(10,true);
	for(int id:{39,40}) if(originalOffsets?(r.genrand_int32(),true):r.nextBoolean()) {
		const int x=(originalOffsets?8:0)+r.nextInt(16),y=r.nextInt(128),z=(originalOffsets?8:0)+r.nextInt(16);
		for(int i=0;i<64;++i) {
			const int ax=r.nextInt(8),bx=r.nextInt(8),ay=r.nextInt(4),by=r.nextInt(4),az=r.nextInt(8),bz=r.nextInt(8);
			const int px=x+ax-bx,py=y+ay-by,pz=z+az-bz;
			if(view.get(px,py,pz)==0 && view.get(px,py-1,pz)==87)view.put(px,py,pz,id);
		}
	}
	for(int i=0;i<16;++i) {const int x=r.nextInt(16),y=10+r.nextInt(108),z=r.nextInt(16);quartz(view,r,x,y,z,centeredOre,peOre);}
	spring(16,true);
}

void decorateNether(LevelChunk& chunk,uint32_t seed) {
	ChunkView view{chunk};decorate(view,seed,chunk.chunkX,chunk.chunkZ);
}

void NetherTerrainCache::prepare(LevelChunk& chunk,uint32_t seed,int version,const std::function<void(LevelChunk&)>& generate) {
	const auto key=std::make_pair(chunk.chunkX,chunk.chunkZ);
	{
		std::lock_guard<std::mutex> lock(mutex);
		if(seed!=cachedSeed || version!=cachedVersion) {
			entries.clear();cachedSeed=seed;cachedVersion=version;
		}
		if(auto it=entries.find(key);it!=entries.end()) {
			it->second.use=++clock;
			std::copy_n(it->second.blocks.get(),LevelChunk::BLOCK_COUNT,chunk.tileData);
			return;
		}
	}
	// Never hold the lock during noise generation or cave carving. Two cold
	// requests may race, but each decorates a separate, deterministic copy.
	generate(chunk);
	auto blocks=std::make_unique<uint16_t[]>(LevelChunk::BLOCK_COUNT);
	std::copy_n(chunk.tileData,LevelChunk::BLOCK_COUNT,blocks.get());
	std::lock_guard<std::mutex> lock(mutex);
	if(seed!=cachedSeed || version!=cachedVersion || entries.count(key))return;
	// One 5x5 window plus a one-chunk margin, at most 49 x 64 KiB.
	if(entries.size()>=49)entries.erase(std::min_element(entries.begin(),entries.end(),[](const auto& a,const auto& b){return a.second.use<b.second.use;}));
	entries.emplace(key,Entry{std::move(blocks),++clock});
}

void decorateNetherRegion(LevelChunk& chunk,uint32_t seed,const std::function<void(LevelChunk&)>& prepare,bool originalSeed,bool sealedSprings,bool centeredOre,bool peOre) {
	// Replay neighboring source chunks against a private terrain window.
	// Never mutate loaded neighboring chunks or depend on request order.
	RegionView view{chunk,prepare};
	for(int x=chunk.chunkX-1;x<=chunk.chunkX+1;++x)for(int z=chunk.chunkZ-1;z<=chunk.chunkZ+1;++z) {
		view.originX=x*16;view.originZ=z*16;decorate(view,seed,x,z,true,originalSeed,sealedSprings,centeredOre,peOre);
	}
}
