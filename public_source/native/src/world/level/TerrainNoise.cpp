#include "TerrainNoise.h"
#include "JavaTerrainRandom.h"
#include "../../util/Random.h"
#include <algorithm>
#include <cmath>

namespace {
double blend(double a,double b,double t) { return a+(b-a)*t; }
double fade(double t) { return t*t*t*(t*(t*6-15)+10); }
double gradient(int hash,double x,double y,double z)
{
	const int h=hash&15;
	const double a=h<8 ? x : y;
	const double b=h<4 ? y : (h==12 || h==14) ? x : z;
	return (h&1 ? -a : a)+(h&2 ? -b : b);
}

double javaWrap(double value)
{
	const auto integral=int64_t(std::floor(value));
	return (value-integral)+(integral%16777216);
}
}

void TerrainNoise::Octave::init(Random& random)
{
	// ImprovedNoise::init @ 0x2f71a8: three offsets, then 256 forward swaps.
	xo=random.nextFloat()*256.f; yo=random.nextFloat()*256.f; zo=random.nextFloat()*256.f;
	for (int i=0;i<256;++i) permutation[i]=i;
	for (int i=0;i<256;++i) {
		std::swap(permutation[i],permutation[i+random.nextInt(256-i)]);
		permutation[256+i]=permutation[i];
	}
}

void TerrainNoise::Octave::init(JavaTerrainRandom& random)
{
	xo=random.nextDouble()*256.; yo=random.nextDouble()*256.; zo=random.nextDouble()*256.;
	for (int i=0;i<256;++i) permutation[i]=i;
	for (int i=0;i<256;++i) {
		std::swap(permutation[i],permutation[i+random.nextInt(256-i)]);
		permutation[256+i]=permutation[i];
	}
}

double TerrainNoise::Octave::sample(double x,double y,double z,bool plane) const
{
	x+=xo; y=plane ? 0 : y+yo; z+=zo;
	const auto ix=static_cast<int64_t>(std::floor(x)), iy=static_cast<int64_t>(std::floor(y)), iz=static_cast<int64_t>(std::floor(z));
	x-=ix; y-=iy; z-=iz;
	const int X=ix&255,Y=iy&255,Z=iz&255;
	const double u=fade(x),v=fade(y),w=fade(z);
	const auto line=[&](int dy,int dz) {
		const auto corner=[&](int dx) { return gradient(permutation[permutation[permutation[X+dx]+Y+dy]+Z+dz],x-dx,y-dy,z-dz); };
		return blend(corner(0),corner(1),u);
	};
	return blend(blend(line(0,0),line(1,0),v),blend(line(0,1),line(1,1),v),w);
}

float TerrainNoise::Octave::simplex(float x,float z) const
{
	constexpr float F=.3660254038f,G=.2113248654f;
	constexpr int grad[12][2]={{1,1},{-1,1},{1,-1},{-1,-1},{1,0},{-1,0},{1,0},{-1,0},{0,1},{0,-1},{0,1},{0,-1}};
	x+=float(xo); z+=float(yo);
	const float skew=(x+z)*F;
	const auto fastFloor=[](float n) { return int(n)-(n<=0.f); };
	const int i=fastFloor(x+skew),j=fastFloor(z+skew);
	const float unskew=(i+j)*G;
	x-=i-unskew; z-=j-unskew;
	const int dx=x>z,dz=1-dx;
	const auto corner=[&](int a,int b,float u,float v) {
		float t=.5f-u*u-v*v;
		if (t<=0) return 0.f;
		const auto& g=grad[permutation[(i&255)+a+permutation[(j&255)+b]]%12];
		t*=t;
		return t*t*(g[0]*u+g[1]*v);
	};
	return 70.f*(corner(0,0,x,z)+corner(dx,dz,x+G-dx,z+G-dz)+corner(1,1,x+2*G-1,z+2*G-1));
}

float TerrainNoise::surface(int x,int z) const
{
	// SimplexNoise::add supplies the kernel; the octave accumulation is
	// reconstructed because PerlinSimplexNoise::getRegion is absent from the dump.
	float sum=0, frequency=1, amplitude=1;
	for (const auto& octave : surfaceBank) {
		sum+=octave.simplex(x*.0625f*frequency,z*.0625f*frequency)*amplitude;
		frequency*=2; amplitude*=.5f;
	}
	return sum;
}

template<std::size_t N>
double TerrainNoise::sum(const std::array<Octave,N>& bank,double x,double y,double z,bool plane)
{
	double value=0,scale=1;
	for (const auto& octave : bank) {
		value+=octave.sample(x*scale,y*scale,z*scale,plane)/scale;
		scale*=.5;
	}
	return value;
}

TerrainNoise::TerrainNoise(uint32_t seed, bool java)
{
	if (java) {
		JavaTerrainRandom random{uint64_t(int64_t(int32_t(seed)))};
		for (auto& octave : lower) octave.init(random);
		for (auto& octave : upper) octave.init(random);
		for (auto& octave : selector) octave.init(random);
		for (auto& octave : surfaceBank) octave.init(random);
		for (int i=0;i<10;++i) { Octave unused; unused.init(random); }
		for (auto& octave : depthBank) octave.init(random);
		return;
	}
	Random random(static_cast<int32_t>(seed));
	for (auto& octave : lower) octave.init(random);
	for (auto& octave : upper) octave.init(random);
	for (auto& octave : selector) octave.init(random);
	// RandomLevelSource constructs 4 simplex and 10 Perlin octaves before depth.
	// Both initializers consume three offsets and one draw per swap.
	for (auto& octave : surfaceBank) octave.init(random);
	for (int i=0;i<10*(3+256);++i) random.genrand_int32();
	for (auto& octave : depthBank) octave.init(random);
}

double TerrainNoise::depth(int x,int z) const
{
	double value=sum(depthBank,x*200.,0,z*200.,true)*.000125;
	if (value<0) value=-value*.3;
	value=value*3-2;
	return value<0 ? std::max(-1.,value*.5)*.35714 : std::min(1.,value)*.125;
}

double TerrainNoise::density(int x,int y,int z) const
{
	// getHeights uses different vertical scales and divisors for the two banks.
	const double t=std::clamp((sum(selector,x*8.5552,y*4.2776,z*8.5552)*.1+1)*.5,0.,1.);
	if (t==0) return sum(lower,x*684.41,y*855.52,z*684.41)/256;
	if (t==1) return sum(upper,x*684.41,y*684.41,z*684.41)/512;
	return blend(sum(lower,x*684.41,y*855.52,z*684.41)/256,sum(upper,x*684.41,y*684.41,z*684.41)/512,t);
}

void TerrainNoise::Octave::addJavaColumn(std::array<double,17>& out,double x,double z,double step,double amplitude) const
{
	x+=xo; z+=zo;
	const auto ix=int64_t(std::floor(x)),iz=int64_t(std::floor(z));
	x-=ix; z-=iz;
	const int X=ix&255,Z=iz&255;
	const double u=fade(x),w=fade(z);
	int previousY=-1;
	double lines[2][2]{};
	for (unsigned i=0;i<out.size();++i) {
		double y=i*step+yo;
		const auto iy=int64_t(std::floor(y));
		y-=iy;
		const int Y=iy&255;
		// NoiseGeneratorImproved reuses these gradients inside one lattice Y cell.
		if (Y!=previousY) {
			previousY=Y;
			for (int dz=0;dz<2;++dz) for (int dy=0;dy<2;++dy) {
				const auto at=[&](int dx) { return permutation[permutation[permutation[X+dx]+Y+dy]+Z+dz]; };
				lines[dz][dy]=blend(gradient(at(0),x,y-dy,z-dz),gradient(at(1),x-1.,y-dy,z-dz),u);
			}
		}
		const auto v=fade(y);
		out[i]+=blend(blend(lines[0][0],lines[0][1],v),blend(lines[1][0],lines[1][1],v),w)*amplitude;
	}
}

std::array<double,17> TerrainNoise::javaDensityColumn(int x,int z) const
{
	constexpr float scale=684.412f;
	const auto column=[&](const auto& bank,double horizontal,double vertical) {
		std::array<double,17> result{};
		double frequency=1.;
		for (const auto& octave : bank) {
			octave.addJavaColumn(result,javaWrap(x*frequency*horizontal),javaWrap(z*frequency*horizontal),vertical*frequency,1./frequency);
			frequency*=.5;
		}
		return result;
	};
	const auto main=column(selector,scale/80.f,scale/160.f);
	const auto low=column(lower,scale,scale), high=column(upper,scale,scale);
	std::array<double,17> result{};
	for (unsigned y=0;y<result.size();++y)
		result[y]=blend(low[y]/512.,high[y]/512.,std::clamp((main[y]/10.+1.)*.5,0.,1.));
	return result;
}

double TerrainNoise::javaDepth(int x,int z) const
{
	double value=0., frequency=1.;
	for (const auto& octave : depthBank) {
		value+=octave.sample(javaWrap(x*frequency*200.),0.,javaWrap(z*frequency*200.),true)/frequency;
		frequency*=.5;
	}
	value/=8000.;
	if (value<0.) value=-value*.3;
	value=value*3.-2.;
	return value<0. ? std::max(-1.,value/2.)/1.4/2. : std::min(1.,value)/8.;
}

double TerrainNoise::Octave::javaSimplex(double x,double z,bool offsets) const
{
	constexpr double f=.3660254037844386,g=.21132486540518713;
	constexpr int grad[12][2]={{1,1},{-1,1},{1,-1},{-1,-1},{1,0},{-1,0},{1,0},{-1,0},{0,1},{0,-1},{0,1},{0,-1}};
	if (offsets) { x+=xo; z+=yo; }
	const double skew=(x+z)*f;
	const auto i=int64_t(std::floor(x+skew)),j=int64_t(std::floor(z+skew));
	const double unskew=(i+j)*g;
	x-=i-unskew; z-=j-unskew;
	const int dx=x>z,dz=1-dx;
	const auto corner=[&](int a,int b,double u,double v) {
		double t=.5-u*u-v*v;
		if (t<=0.) return 0.;
		const auto& direction=grad[permutation[(i&255)+a+permutation[(j&255)+b]]%12];
		t*=t;
		return t*t*(direction[0]*u+direction[1]*v);
	};
	return 70.*(corner(0,0,x,z)+corner(dx,dz,x+g-dx,z+g-dz)+corner(1,1,x+2*g-1,z+2*g-1));
}

float TerrainNoise::javaSurface(int x,int z) const
{
	double value=0., frequency=.0625, amplitude=.55;
	for (const auto& octave : surfaceBank) {
		value+=octave.javaSimplex(x*frequency,z*frequency)*amplitude;
		frequency*=.5; amplitude*=2.;
	}
	return float(value);
}

double TerrainNoise::javaSwampNoise(int x,int z)
{
	// Biome.GRASS_COLOR_NOISE uses a single simplex octave with a fixed seed.
	static const Octave swamp=[] {
		JavaTerrainRandom random{2345};
		Octave octave;
		octave.init(random);
		return octave;
	}();
	return swamp.javaSimplex(x*.25,z*.25,false);
}
