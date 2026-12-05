#pragma once

#include <array>
#include <cstddef>
#include <cstdint>

class Random;

// Noise banks used by the 0.11.1-inspired density pass.
class TerrainNoise {
public:
	explicit TerrainNoise(uint32_t seed);
	double depth(int x,int z) const;
	double density(int x,int y,int z) const;
	float surface(int x,int z) const;
private:
	struct Octave {
		std::array<uint8_t,512> permutation{};
		float xo=0,yo=0,zo=0;
		void init(Random&);
		double sample(double x,double y,double z,bool plane) const;
		float simplex(float x,float z) const;
	};
	template<std::size_t N> static double sum(const std::array<Octave,N>&,double,double,double,bool=false);
	std::array<Octave,16> lower,upper,depthBank;
	std::array<Octave,8> selector;
	std::array<Octave,4> surfaceBank;
};
