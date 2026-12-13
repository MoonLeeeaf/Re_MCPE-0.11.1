#pragma once

#include <cstdint>
#include <array>

namespace BiomeTint {
inline constexpr uint32_t DefaultGrass=0x80bc52;
inline constexpr uint32_t Unset=0xffffffffu;
using Palette=std::array<std::array<unsigned,2>,256>;

inline bool isTaiga(unsigned id)
{
	const auto base=id&127;
	return base==5 || base==19 || (base>=30 && base<=33);
}

// FoliageColor samples a 5x5 biome neighborhood at four-block intervals;
// LeafTile samples the eight surrounding columns at the same interval.
template<class Sample>
uint32_t blend(int x,int z,bool foliage,uint32_t fallback,Sample sample,bool originalTaiga=false)
{
	unsigned r=0,g=0,b=0,count=0;
	const int radius=foliage ? 1 : 2;
	for (int dz=-radius;dz<=radius;++dz) for (int dx=-radius;dx<=radius;++dx) {
		if (foliage && !dx && !dz) continue;
		const auto value=sample(x+4*dx,z+4*dz);
		const auto color=value==Unset ? fallback : value;
		r+=(color>>16)&255; g+=(color>>8)&255; b+=color&255; ++count;
	}
	if (originalTaiga && !foliage) {
		// FoliageColor @ 0x19f840 sums 25 colors with an effective divisor
		// of 24. buildGrassColor @ 0x19f8fc then adds the same offset to
		// all three channels. Use its zero-noise baseline (-30 / 2) until
		// the infinite generator's noise and decoration RNG are restored.
		const auto channel=[](unsigned sum) { return uint32_t(uint8_t(int(sum/24)-15)); };
		return channel(r)<<16 | channel(g)<<8 | channel(b);
	}
	return (r/count<<16)|(g/count<<8)|(b/count);
}
}
