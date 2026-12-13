#pragma once

#include <cstdint>
#include <vector>

class BiomeLayers {
public:
	explicit BiomeLayers(uint64_t seed,bool java=false,bool original=false);
	// The raw layer uses quarter-block coordinates; the surface layer uses blocks.
	std::vector<int> sample(int x,int z,int width,int height,bool surface) const;
private:
	enum class Rule { Island, Fuzzy, Zoom, AddIsland, ReduceOcean, Snow, CoolWarm, HeatIce, Special,
	                  Mushroom, DeepOcean, InitBiome, Edge, InitRiver, Hills, River, Smooth, Rare, Shore, Mix, Voronoi };
	struct Layer { Rule rule; uint64_t seed; int parent,other; };
	int add(Rule,int salt,int parent=-1,int other=-1);
	std::vector<int> read(int layer,int x,int z,int w,int h) const;
	uint64_t seed;
	bool java;
	bool original;
	std::vector<Layer> layers;
	int raw,surface;
};
