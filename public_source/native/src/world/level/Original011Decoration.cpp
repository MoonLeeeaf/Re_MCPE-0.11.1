#include "Original011Decoration.h"
#include "LevelChunk.h"
#include "TerrainNoise.h"
#include "../../util/Random.h"
#include <algorithm>
#include <cmath>

namespace {
constexpr float pi=3.14159265358979323846f;
constexpr int air=0,stone=1,grass=2,dirt=3,sand=12,log=17,leaves=18;

struct Decoration {
	LevelChunk& chunk;
	bool contains(int x,int z) const { return x>=chunk.pos.x && x<chunk.pos.x+16 && z>=chunk.pos.z && z<chunk.pos.z+16; }
	int get(int x,int y,int z) const { return chunk.getTile(x-chunk.pos.x,y,z-chunk.pos.z); }
	void put(int x,int y,int z,int id,int aux=0) {
		if (!contains(x,z) || y<0 || y>=128) return;
		const int i=LevelChunk::index(x-chunk.pos.x,y,z-chunk.pos.z), shift=(i&1)*4;
		chunk.tileData[i]=id;
		chunk.dataArray[i/2]=(chunk.dataArray[i/2]&~(15<<shift))|(aux<<shift);
	}
};

// OreFeature::place @ 0x19e518 uses the original 65536-entry sine table.
float sine(int index) { return std::sin(float(unsigned(index)&65535u)/(65536.f/(2.f*pi))); }

void vein(Decoration& out,Random& rng,int x,int y,int z,int id,int aux,int size)
{
	const float angle=rng.nextFloat()*32768.f;
	const float dx=sine(int(angle))*size*.125f,dz=sine(int(angle+16384.f))*size*.125f;
	const float y0=y+2+rng.nextInt(3),y1=y+2+rng.nextInt(3);
	for (int i=0;i<=size;++i) {
		const float t=float(i)/size;
		const float px=x+8.f+dx-dx*2.f*t,py=y0+(y1-y0)*t,pz=z+8.f+dz-dz*2.f*t;
		const float radius=.5f+(1.f+sine(int(t*pi*10430.378f)))*(size*.0625f*rng.nextFloat())*.5f;
		const int bx0=std::max(out.chunk.pos.x,int(px-radius)),bx1=std::min(out.chunk.pos.x+15,int(px+radius));
		const int bz0=std::max(out.chunk.pos.z,int(pz-radius)),bz1=std::min(out.chunk.pos.z+15,int(pz+radius));
		const int by0=std::max(0,int(py-radius)),by1=std::min(127,int(py+radius));
		for (int bx=bx0;bx<=bx1;++bx) for (int bz=bz0;bz<=bz1;++bz) for (int by=by0;by<=by1;++by) {
			const float u=(bx+.5f-px)/radius,v=(by+.5f-py)/radius,w=(bz+.5f-pz)/radius;
			if (u*u+v*v+w*w<1.f && out.get(bx,by,bz)==stone) out.put(bx,by,bz,id,aux);
		}
	}
}

void ores(Decoration& out,Random& rng,int x,int z)
{
	// BiomeDecorator::decorateOres @ 0x296b30; the deposit order shares one RNG.
	const auto span=[&](int count,int id,int aux,int size,int ceiling) {
		for (int i=0;i<count;++i) {
			const int px=x+rng.nextInt(16),y=rng.nextInt(ceiling),pz=z+rng.nextInt(16);
			vein(out,rng,px,y,pz,id,aux,size);
		}
	};
	span(10,dirt,0,32,128); span(8,13,0,32,128);
	if (rng.nextInt(16)==0) span(80,13,0,32,50);
	span(10,stone,3,32,80); span(10,stone,1,32,80); span(10,stone,5,32,80);
	span(20,16,0,16,128); span(20,15,0,8,64); span(2,14,0,8,32);
	span(8,73,0,7,16); span(1,56,0,7,16);
	const int px=x+rng.nextInt(16),y=rng.nextInt(16)+rng.nextInt(16),pz=z+rng.nextInt(16);
	vein(out,rng,px,y,pz,21,0,6);
}

void doublePlants(Decoration& out,Random& rng,int x,int z,int count,int aux,const std::function<int(int,int)>& height)
{
	// DoublePlantFeature::place @ 0x22131c consumes all 64 attempts,
	// including those that cannot place a plant. Plains does this before ores.
	for (int i=0;i<count;++i) {
		const int px=x+rng.nextInt(16),pz=z+rng.nextInt(16);
		const int py=rng.nextInt(std::max(1,height(px,pz)+33));
		for (int j=0;j<64;++j) {
			const int ax=rng.nextInt(8),bx=rng.nextInt(8),ay=rng.nextInt(4),by=rng.nextInt(4),az=rng.nextInt(8),bz=rng.nextInt(8);
			const int tx=px+ax-bx,ty=py+ay-by,tz=pz+az-bz;
			if (!out.contains(tx,tz) || ty<1 || ty>125 || out.get(tx,ty,tz)!=air || out.get(tx,ty+1,tz)!=air) continue;
			const int soil=out.get(tx,ty-1,tz);
			if (soil!=grass && soil!=dirt) continue;
			out.put(tx,ty,tz,175,aux);
			out.put(tx,ty+1,tz,175,8);
		}
	}
}

void forestFlowers(Decoration& out,Random& rng,int x,int z,int biome,const std::function<int(int,int)>& height)
{
	// ForestBiome::decorate draws the flower count even in a forest without flowers.
	const int count=rng.nextInt(5)-(biome==132 ? 1 : 3);
	for (int i=0;i<count;++i) {
		constexpr int flowers[]={1,4,5};
		const int aux=flowers[rng.nextInt(3)];
		// Predict success from the base surface rather than the target chunk to
		// keep the downstream ore stream identical when replaying across seams.
		for (int attempt=0;attempt<5;++attempt) {
			Random prediction=rng;
			const int px=x+prediction.nextInt(16),pz=z+prediction.nextInt(16);
			const int py=prediction.nextInt(std::max(1,height(px,pz)+33));
			bool success=false;
			for (int j=0;j<64 && !success;++j) {
				const int ax=prediction.nextInt(8),bx=prediction.nextInt(8),ay=prediction.nextInt(4),by=prediction.nextInt(4);
				const int az=prediction.nextInt(8),bz=prediction.nextInt(8);
				const int ty=py+ay-by;
				success=ty>=64 && ty<=125 && ty==height(px+ax-bx,pz+az-bz)+1;
			}
			doublePlants(out,rng,x,z,1,aux,height);
			if (success) break;
		}
	}
}

void plants(Decoration& out,Random& rng,int x,int z,int biome,const std::function<int(int,int)>& height)
{
	const bool arid=biome==2 || biome==17 || (biome>=37 && biome<=39);
	const bool forest=biome==4 || biome==18 || biome==27 || biome==28 || biome==29;
	const bool taiga=biome==5 || biome==19 || (biome>=30 && biome<=33);
	const bool dryGrass=biome==35 || biome==36;
	const bool ocean=biome==0 || biome==10 || biome==24 || biome==7 || biome==11;
	if (ocean) return;
	// Chunk-level biome decoration, with the original tree origin inset (1 + rand(14)).
	const int trees=forest || taiga ? 10 : dryGrass ? 1 : 0;
	int attempts=trees;
	if (trees) attempts=rng.nextInt(10)==0 ? int(rng.nextFloat()*trees) : trees+std::max(0,rng.nextInt(10)-7);
	for (int i=0;i<attempts;++i) {
		const bool birch=biome==27 || biome==28 || (forest && rng.nextInt(5)==0);
		const int px=x+1+rng.nextInt(14),pz=z+1+rng.nextInt(14);
		const int trunk=(taiga ? 6 : 4)+rng.nextInt(3),base=height(px,pz)+1;
		const int species=birch ? 2 : taiga ? 1 : 0;
		if (base<=63 || base+trunk+1>=128) continue;
		bool place=true;
		if (out.contains(px,pz)) {
			const auto soil=out.get(px,base-1,pz);
			place=soil==grass || soil==dirt || soil==243;
			for (int j=0;j<trunk;++j) if (out.get(px,base+j,pz)!=air) place=false;
		}
		for (int y=base+trunk-3;y<=base+trunk;++y) {
			const int r=taiga ? (y==base+trunk ? 0 : 1+(y&1)) : 1-(y-base-trunk)/2;
			for (int dx=-r;dx<=r;++dx) for (int dz=-r;dz<=r;++dz) {
				if (r && std::abs(dx)==r && std::abs(dz)==r && (rng.nextInt(2)==0 || y==base+trunk)) continue;
				if (place && out.contains(px+dx,pz+dz) && out.get(px+dx,y,pz+dz)==air) out.put(px+dx,y,pz+dz,leaves,species);
			}
		}
		if (place && out.contains(px,pz)) for (int y=base;y<base+trunk;++y) out.put(px,y,pz,log,species);
	}
	// Flower and tall-grass scatters retain the original offset draws and patch sizes.
	const auto scatter=[&](int count,int id,int aux,int size) {
		for (int i=0;i<count;++i) {
			const int px=x+rng.nextInt(16),pz=z+rng.nextInt(16),h=height(px,pz);
			int y=rng.nextInt(std::max(1,id==31 ? (h+1)*2 : h+33));
			if (id==31) y=std::min(y,h+1);
			for (int j=0;j<size;++j) {
				const int ax=rng.nextInt(8),bx=rng.nextInt(8),ay=rng.nextInt(4),by=rng.nextInt(4),az=rng.nextInt(8),bz=rng.nextInt(8);
				const int tx=px+ax-bx,ty=y+ay-by,tz=pz+az-bz;
				const int trunk=id==81 ? 1+rng.nextInt(1+rng.nextInt(3)) : 0;
				if (!out.contains(tx,tz) || ty<1 || ty>=128 || out.get(tx,ty,tz)!=air) continue;
				const int below=out.get(tx,ty-1,tz);
				if (arid ? below!=sand : (below!=grass && below!=dirt)) continue;
				if (id==81) {
					if (!out.contains(tx-1,tz) || !out.contains(tx+1,tz) || !out.contains(tx,tz-1) || !out.contains(tx,tz+1) ||
					    out.get(tx-1,ty,tz) || out.get(tx+1,ty,tz) || out.get(tx,ty,tz-1) || out.get(tx,ty,tz+1)) continue;
					for (int k=0;k<trunk && ty+k<128 && out.get(tx,ty+k,tz)==air;++k) out.put(tx,ty+k,tz,id);
				} else out.put(tx,ty,tz,id,aux);
			}
		}
	};
	if (arid) { scatter(2,32,0,4); scatter(10,81,0,10); }
	else {
		scatter(biome==1 ? 4 : 2,37,0,64);
		scatter(biome==1 ? 10 : dryGrass ? 20 : forest ? 2 : 1,31,1,128);
	}
}
}

void decorateOriginal011(LevelChunk& chunk,uint32_t seed,const std::function<int(int,int)>& biome,
                         const std::function<int(int,int)>& height)
{
	Decoration out{chunk};
	Random world{int32_t(seed)};
	const uint32_t mx=(world.genrand_int32()>>2)*2u+1u,mz=(world.genrand_int32()>>2)*2u+1u;
	// Replay source chunks whose features can reach the target. Only the target
	// is written, so decoration is independent of load order.
	for (int dx=-1;dx<=1;++dx) for (int dz=-1;dz<=1;++dz) {
		const int cx=chunk.chunkX+dx,cz=chunk.chunkZ+dz,x=cx*16,z=cz*16;
		Random rng{int32_t((uint32_t(cx)*mx+uint32_t(cz)*mz)^seed)};
		const int id=biome(x+16,z+16);
		if (id==1 || id==129) {
			if (TerrainNoise::originalPlainsNoise(x+16,z+16)>=-.8f) doublePlants(out,rng,x+8,z+8,7,2,height);
			if (id==129) doublePlants(out,rng,x+8,z+8,10,0,height);
		}
		if (id==4 || id==18 || id==27 || id==28 || id==132 || id==155 || id==156)
			forestFlowers(out,rng,x+8,z+8,id,height);
		ores(out,rng,x,z);
		plants(out,rng,x+8,z+8,id,height);
	}
}
