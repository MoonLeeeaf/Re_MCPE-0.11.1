#pragma once

#include <cstdint>
#include <array>

namespace BiomeTint {
inline constexpr uint32_t DefaultGrass=0x80bc52;
inline constexpr uint32_t Unset=0xffffffffu;
using Palette=std::array<std::array<unsigned,2>,256>;

// FoliageColor samples a 5x5 biome neighborhood at four-block intervals;
// LeafTile samples the eight surrounding columns at the same interval.
template<class Sample>
uint32_t blend(int x,int z,bool foliage,uint32_t fallback,Sample sample)
{
	unsigned r=0,g=0,b=0,count=0;
	const int radius=foliage ? 1 : 2;
	for (int dz=-radius;dz<=radius;++dz) for (int dx=-radius;dx<=radius;++dx) {
		if (foliage && !dx && !dz) continue;
		const auto value=sample(x+4*dx,z+4*dz);
		const auto color=value==Unset ? fallback : value;
		r+=(color>>16)&255; g+=(color>>8)&255; b+=color&255; ++count;
	}
	return (r/count<<16)|(g/count<<8)|(b/count);
}
}
