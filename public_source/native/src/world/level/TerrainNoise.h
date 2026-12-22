#pragma once

#include <array>
#include <cstddef>
#include <cstdint>

class Random;
class JavaTerrainRandom;

// Noise banks used by the 0.11.1-inspired density pass.
class TerrainNoise {
public:
	explicit TerrainNoise(uint32_t seed, bool java = false,bool nether=false);
	double depth(int x,int z) const;
	float originalDepth(int x,int z) const;
	std::array<float,17> originalDensityColumn(int x,int z) const;
	std::array<float,17> netherDensityColumn(int x,int z) const;
	std::array<float,3> netherSurface(int x,int z) const;
	float originalSurface(int x,int z) const;
	static float originalPlainsNoise(int x,int z);
	double density(int x,int y,int z) const;
	float surface(int x,int z) const;
	std::array<double,17> javaDensityColumn(int x,int z) const;
	double javaDepth(int x,int z) const;
	float javaSurface(int x,int z) const;
	static double javaSwampNoise(int x,int z);
private:
	struct Octave {
		std::array<uint8_t,512> permutation{};
		double xo=0,yo=0,zo=0;
		void init(Random&);
		void init(JavaTerrainRandom&);
		double sample(double x,double y,double z,bool plane) const;
		float simplex(float x,float z,bool offsets=true) const;
		double javaSimplex(double x,double z,bool offsets=true) const;
		void addJavaColumn(std::array<double,17>&, double x,double z,double step,double amplitude) const;
		void addOriginalColumn(std::array<float,17>&,int x,int z,float horizontal,float vertical,float amplitude) const;
	};
	template<std::size_t N> static double sum(const std::array<Octave,N>&,double,double,double,bool=false);
	std::array<Octave,16> lower,upper,depthBank;
	std::array<Octave,8> selector;
	std::array<Octave,4> surfaceBank;
	std::array<Octave,4> netherThicknessBank;
};
