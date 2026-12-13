#include "BiomeLayers.h"

#include <algorithm>
#include <array>
#include <limits>

namespace {
uint64_t step(uint64_t n,uint64_t add) { return n*(n*0x5851f42d4c957f2dULL+0x14057b7ef767814fULL)+add; }
int floorDiv(int n,int d) { return n/d-(n%d<0); }

// Layer::initRandom / nextRandom @ 0x16e128 / 0x16e218.
struct CellRandom {
	uint64_t world,state;
	CellRandom(uint64_t seed,int x,int z) : world(seed), state(step(step(step(step(seed,x),z),x),z)) {}
	int next(int bound) {
		// Signed >>24 with defined unsigned wraparound on every platform.
		const int64_t shifted=int64_t(state>>24)-(state>>63 ? (1LL<<40) : 0);
		state=step(state,world);
		const int n=int(shifted%bound);
		return n<0 ? n+bound : n;
	}
};

bool ocean(int b) { return b==0 || b==10 || b==24; }
bool cold(int b) { return b==10 || b==11 || b==12 || b==13 || b==26 || b==30 || b==31; }
bool jungle(int b) { return b>=21 && b<=23; }
bool mesa(int b) { return b>=37 && b<=39; }

int family(int b)
{
	if (b>=128) b-=128;
	switch (b) {
	case 10: case 24: return 0;
	case 17: return 2;
	case 20: case 34: return 3;
	case 18: case 27: case 28: case 29: return 4;
	case 19: case 30: case 31: case 32: case 33: return 5;
	case 13: return 12;
	case 11: return 7;
	case 15: return 14;
	case 26: return 16;
	case 22: case 23: return 21;
	case 36: return 35;
	case 38: case 39: return 37;
	default: return b;
	}
}

bool sameBiome(int a,int b)
{
	if (a==38 || a==39) return b==38 || b==39;
	return family(a)==family(b);
}

// GenLayer compares biome classes, with a directional exception for mesa plateaus.
int javaBiomeClass(int b)
{
	switch (b) {
	case 0: case 10: case 24: return 0;
	case 1: case 129: return 1;
	case 2: case 17: case 130: return 2;
	case 3: case 20: case 34: case 131: case 162: return 3;
	case 4: case 18: case 27: case 28: case 29: case 132: case 157: return 4;
	case 5: case 19: case 30: case 31: case 32: case 33: case 133: case 158: case 160: case 161: return 5;
	case 6: case 134: return 6;
	case 7: case 11: return 7;
	case 12: case 13: case 140: return 12;
	case 14: case 15: return 14;
	case 16: case 26: return 16;
	case 21: case 22: case 23: case 149: case 151: return 21;
	case 35: case 36: return 35;
	case 37: case 38: case 39: case 165: case 166: case 167: return 37;
	case 155: case 156: return 155;
	case 163: case 164: return 163;
	default: return b;
	}
}

bool sameJavaBiome(int a,int b)
{
	return a==38 || a==39 ? b==38 || b==39 : javaBiomeClass(a)==javaBiomeClass(b);
}

int mutation(int b)
{
	switch (b) {
	case 1: case 2: case 3: case 4: case 5: case 6: case 12: case 21: case 23:
	case 27: case 28: case 29: case 30: case 32: case 33: case 34: case 35:
	case 36: case 37: case 38: case 39: return b+128;
	default: return b;
	}
}

int majority(CellRandom& random,int a,int b,int c,int d)
{
	if (b==c && c==d) return b;
	if ((a==b && (a==c || a==d)) || (a==c && a==d)) return a;
	if ((a==b && c!=d) || (a==c && b!=d) || (a==d && b!=c)) return a;
	if ((b==c && a!=d) || (b==d && a!=c)) return b;
	if (c==d && a!=b) return c;
	return std::array<int,4>{a,b,c,d}[random.next(4)];
}
}

int BiomeLayers::add(Rule rule,int salt,int parent,int other)
{
	uint64_t base=salt,world=seed;
	for (int i=0;i<3;++i) base=step(base,salt);
	for (int i=0;i<3;++i) world=step(world,base);
	layers.push_back({rule,world,parent,other});
	return int(layers.size())-1;
}

BiomeLayers::BiomeLayers(uint64_t seed,bool java,bool original) : seed(seed),java(java),original(original)
{
	// Layer::getDefaultLayers: GeneratorType::NORMAL uses four final zooms.
	int land=add(Rule::Island,1);
	land=add(Rule::Fuzzy,2000,land);
	land=add(Rule::AddIsland,1,land);
	land=add(Rule::Zoom,2001,land);
	for (int salt : {2,50,70}) land=add(Rule::AddIsland,salt,land);
	land=add(Rule::ReduceOcean,2,land);
	land=add(Rule::Snow,2,land);
	land=add(Rule::AddIsland,3,land);
	land=add(Rule::CoolWarm,2,land);
	land=add(Rule::HeatIce,2,land);
	land=add(Rule::Special,3,land);
	land=add(Rule::Zoom,2002,land);
	land=add(Rule::Zoom,2003,land);
	land=add(Rule::AddIsland,4,land);
	land=add(Rule::Mushroom,5,land);
	land=add(Rule::DeepOcean,4,land);
	const int riverInit=add(Rule::InitRiver,100,land);
	const auto zoom=[&](int parent,int count) {
		// ZoomLayer::zoom @ 0x29fd98 passes base + 1 to every iteration.
		// This does not affect the separate final zoom loop below.
		for (int i=0;i<count;++i) parent=add(Rule::Zoom,original ? 1001 : 1000+i,parent);
		return parent;
	};
	int landBiomes=zoom(add(Rule::InitBiome,200,land),2);
	landBiomes=add(Rule::Edge,1000,landBiomes);
	const int hillNoise=zoom(riverInit,2);
	// RegionHillsLayer's vtable uses Layer::init: it seeds the primary
	// parent only. The shared RiverInit is seeded through the river branch.
	layers[hillNoise].seed=0;
	layers[layers[hillNoise].parent].seed=0;
	landBiomes=add(Rule::Hills,1000,landBiomes,hillNoise);
	int rivers=zoom(zoom(riverInit,2),4);
	rivers=add(Rule::Smooth,1000,add(Rule::River,1,rivers));
	landBiomes=add(Rule::Rare,1001,landBiomes);
	for (int i=0;i<4;++i) {
		landBiomes=add(Rule::Zoom,1000+i,landBiomes);
		if (i==0) landBiomes=add(Rule::AddIsland,3,landBiomes);
		if (i==1) landBiomes=add(Rule::Shore,1000,landBiomes);
	}
	raw=add(Rule::Mix,100,add(Rule::Smooth,1000,landBiomes),rivers);
	surface=add(Rule::Voronoi,10,raw);
}

std::vector<int> BiomeLayers::sample(int x,int z,int w,int h,bool atSurface) const
{
	if (w<=0 || h<=0) return {};
	return read(atSurface ? surface : raw,x,z,w,h);
}

std::vector<int> BiomeLayers::read(int index,int x,int z,int w,int h) const
{
	const auto& layer=layers[index];
	const auto rule=layer.rule;
	std::vector<int> out(w*h);
	if (rule==Rule::Island) {
		for (int j=0;j<h;++j) for (int i=0;i<w;++i)
			out[i+j*w]=(x+i==0 && z+j==0) || CellRandom(layer.seed,x+i,z+j).next(10)==0;
		return out;
	}
	if (rule==Rule::Zoom || rule==Rule::Fuzzy || rule==Rule::Voronoi) {
		const int scale=rule==Rule::Voronoi ? 4 : 2;
		if (scale==4) { x-=2; z-=2; }
		const int px=floorDiv(x,scale),pz=floorDiv(z,scale);
		const int pw=floorDiv(x+w-1,scale)-px+2,ph=floorDiv(z+h-1,scale)-pz+2;
		const auto parent=read(layer.parent,px,pz,pw,ph);
		for (int j=0;j<h;++j) for (int i=0;i<w;++i) {
			const int bx=floorDiv(x+i,scale),bz=floorDiv(z+j,scale);
			const int dx=x+i-bx*scale,dz=z+j-bz*scale,k=bx-px+(bz-pz)*pw;
			const std::array<int,4> b{parent[k],parent[k+1],parent[k+pw],parent[k+pw+1]};
			if (scale==2) {
				CellRandom random(layer.seed,bx*2,bz*2);
				const int south=b[2*random.next(2)],east=b[random.next(2)];
				out[i+j*w]=dx ? (dz ? (rule==Rule::Fuzzy ? b[random.next(4)] : majority(random,b[0],b[1],b[2],b[3])) : east) : dz ? south : b[0];
			} else if (original) {
				// The 0.11.1 Voronoi pass uses single-precision displaced sites.
				float distances[4];
				for (int q=0;q<4;++q) {
					const int xx=q&1,zz=q>>1;
					CellRandom random(layer.seed,(bx+xx)*4,(bz+zz)*4);
					const float a=dx-(4.f*xx+(random.next(1024)*.00097656f-.5f)*3.6f);
					const float c=dz-(4.f*zz+(random.next(1024)*.00097656f-.5f)*3.6f);
					distances[q]=c*c+a*a;
				}
				int best=3;
				for (int q=0;q<3;++q) if (distances[q]<distances[(q+1)%3] && distances[q]<distances[(q+2)%3] && distances[q]<distances[3]) best=q;
				out[i+j*w]=b[best];
			} else {
				// VoronoiZoom: four seeded displaced sites, with the bottom-right site winning ties.
			int best=3;
			int64_t distance=std::numeric_limits<int64_t>::max();
			bool tied=false;
				for (int q=0;q<4;++q) {
					const int xx=q&1,zz=q>>1;
					CellRandom random(layer.seed,(bx+xx)*4,(bz+zz)*4);
					const int64_t a=(dx-4*xx)*5120-(random.next(1024)-512)*18;
					const int64_t c=(dz-4*zz)*5120-(random.next(1024)-512)*18;
				const auto candidate=a*a+c*c;
				if (candidate<distance) { distance=candidate; best=q; tied=false; }
				else if (candidate==distance) tied=true;
			}
			out[i+j*w]=b[tied ? 3 : best];
			}
		}
		return out;
	}
	const bool border=rule!=Rule::Special && rule!=Rule::InitBiome && rule!=Rule::InitRiver && rule!=Rule::Mix && rule!=Rule::Rare;
	const int d=border ? 1 : 0,pw=w+2*d;
	const auto parent=read(layer.parent,x-d,z-d,pw,h+2*d);
	const auto other=layer.other<0 ? std::vector<int>() : read(layer.other,x,z,w,h);
	for (int j=0;j<h;++j) for (int i=0;i<w;++i) {
		const int k=i+d+(j+d)*pw,c=parent[k];
		int result=c;
		CellRandom random(layer.seed,x+i,z+j);
		std::array<int,4> n{};
		if (border) n={parent[k-pw],parent[k+1],parent[k+pw],parent[k-1]};
		const auto any=[&](auto predicate) { return std::any_of(n.begin(),n.end(),predicate); };
		const auto has=[&](int b) { return any([&](int v) { return v==b; }); };
		switch (rule) {
		case Rule::AddIsland: case Rule::Mushroom: {
			const std::array<int,4> diagonals{parent[k-pw-1],parent[k-pw+1],parent[k+pw-1],parent[k+pw+1]};
			if (rule==Rule::Mushroom) {
				if (!c && std::all_of(diagonals.begin(),diagonals.end(),[](int b){return b==0;}) && random.next(100)==0) result=14;
			} else if (!c) {
				int picked=0,count=0;
				for (int b : diagonals) if (b && random.next(++count)==0) picked=b;
				if (count && (random.next(3)==0 || picked==4)) result=picked;
			} else if (std::find(diagonals.begin(),diagonals.end(),0)!=diagonals.end() && random.next(5)==0 && c!=4) result=0;
			break;
		}
		case Rule::ReduceOcean: if (!c && !any([](int b){return b!=0;}) && random.next(2)==0) result=1; break;
		case Rule::Snow: if (c) { const int r=random.next(6); result=r==0 ? 4 : r==1 ? 3 : 1; } break;
		case Rule::CoolWarm: if (c==1 && (has(3) || has(4))) result=2; break;
		case Rule::HeatIce: if (c==4 && (has(1) || has(2))) result=3; break;
		case Rule::Special: if (c && random.next(13)==0) result=c|((random.next(15)+1)<<8); break;
		case Rule::DeepOcean: if (!c && !any([](int b){return b!=0;})) result=24; break;
		case Rule::InitBiome: {
			const int climate=c&~0xf00;
			const bool special=c!=climate;
			if (ocean(climate) || climate==14) result=climate;
			else if (climate==1) result=special ? (random.next(3)==0 ? 39 : 38) : std::array<int,6>{2,2,2,35,35,1}[random.next(6)];
			else if (climate==2) {
				if (special) result=21;
				else if (java) result=std::array<int,6>{4,29,3,1,27,6}[random.next(6)];
				else result=std::array<int,8>{4,29,3,1,1,1,27,6}[random.next(8)];
			}
			else if (climate==3) result=special ? 32 : std::array<int,4>{4,3,5,1}[random.next(4)];
			else if (climate==4) result=std::array<int,4>{12,12,12,30}[random.next(4)];
			else result=14;
			break;
		}
		case Rule::Edge:
			if (java || original) {
				// Extreme Hills is temperate; all registered neighbor climates are compatible.
				if (original && javaBiomeClass(c)==3 && any([](int b){return b==10 || b==11 || b==12 || b==13 || b==26 || b==30 || b==31 || b==2 || b==17 || b==35 || b==36 || mesa(b);})) result=20;
				else if ((c==38 || c==39) && any([](int b){return b!=38 && b!=39;})) result=37;
				else if (c==32 && any([](int b){return !sameJavaBiome(b,32);})) result=5;
				else if (c==2 && has(12)) result=34;
				else if (c==6) {
					if (has(2) || has(30) || has(12)) result=1;
					else if (has(21)) result=23;
				}
				break;
			}
			// Temperature compatibility accepts an exact match or a temperate
			// neighbor. The reconstructed table groups hot and snowy variants.
			if (family(c)==3 && any([](int b){return cold(b) || b==2 || b==17 || b==35 || b==36 || mesa(b);})) result=20;
			else if ((c==38 || c==39 || c==32) && any([&](int b){return !sameBiome(b,c);})) result=c==32 ? 5 : 37;
			else if (c==2 && has(12)) result=34;
			else if (c==6) {
				if (has(2) || has(30) || has(12)) result=1;
				else if (has(21)) result=23;
			}
			break;
		// The decompiler mislabels the immediate bound in RiverInit as a string.
		case Rule::InitRiver: result=c>0 ? random.next(299999)+2 : 0; break;
		case Rule::Hills: {
			const int r=other[i+j*w]-2;
			if (c>0 && r>=0 && r%29==1 && c<128) { result=mutation(c); break; }
			if (random.next(3)!=0 && r%29!=0) break;
			int hill=c;
			switch (c) {
			case 2: hill=17; break; case 4: hill=18; break; case 27: hill=28; break;
			case 29: hill=1; break; case 5: hill=19; break; case 32: hill=33; break;
			case 30: hill=31; break; case 1: hill=random.next(3)==0 ? 18 : 4; break;
			case 12: hill=13; break; case 21: hill=22; break; case 0: hill=24; break;
			case 3: hill=34; break; case 35: hill=36; break; case 38: case 39: hill=37; break;
			case 24: if (random.next(3)==0) hill=random.next(2)==0 ? 1 : 4; break;
			}
			if ((java || original) && hill==c && sameJavaBiome(c,38)) hill=37;
			if (r%29==0 && hill!=c) { const int m=mutation(hill); hill=m==hill ? c : m; }
			if (hill!=c && std::count_if(n.begin(),n.end(),[&](int b){return java || original ? sameJavaBiome(b,c) : sameBiome(b,c);})>=3) result=hill;
			break;
		}
		case Rule::River: {
			const auto parity=[](int b){return b>=2 ? 2+(b&1) : b;};
			result=any([&](int b){return parity(b)!=parity(c);}) ? 7 : -1;
			break;
		}
		case Rule::Smooth:
			if (n[1]==n[3] && n[0]==n[2]) result=random.next(2)==0 ? n[3] : n[0];
			else if (n[1]==n[3]) result=n[3];
			else if (n[0]==n[2]) result=n[0];
			break;
		case Rule::Rare: if (random.next(57)==0 && c==1) result=129; break;
		case Rule::Shore: {
			const bool coast=any(ocean);
			const int biome=c&127;
			if (biome==14) { if (has(0)) result=15; }
			else if (jungle(biome)) {
				if (any([](int b){return !jungle(b&127) && b!=4 && b!=5 && !ocean(b);})) result=23;
				else if (coast) result=16;
			} else if (biome==3 || biome==20 || biome==34) { if (coast) result=25; }
			else if (cold(biome)) { if (coast && !ocean(biome)) result=26; }
			else if (mesa(biome)) { if (!coast && any([](int b){return !mesa(b&127);})) result=2; }
			else if (!ocean(biome) && biome!=7 && biome!=6 && coast) result=16;
			break;
		}
		case Rule::Mix: if (c!=0 && c!=24 && other[i+j*w]==7) result=c==12 ? 11 : (c==14 || c==15) ? 15 : 7; break;
		default: break;
		}
		out[i+j*w]=result;
	}
	return out;
}
