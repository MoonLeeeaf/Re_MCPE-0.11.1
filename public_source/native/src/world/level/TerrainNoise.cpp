#include "TerrainNoise.h"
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

TerrainNoise::TerrainNoise(uint32_t seed)
{
	Random random(static_cast<int32_t>(seed));
	for (auto& octave : lower) octave.init(random);
	for (auto& octave : upper) octave.init(random);
	for (auto& octave : selector) octave.init(random);
	// RandomLevelSource constructs 4 simplex and 10 Perlin octaves before depth.
	// Both initializers consume three offsets and one draw per swap.
	for (int i=0;i<14*(3+256);++i) random.genrand_int32();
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
