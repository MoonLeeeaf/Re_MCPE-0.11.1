#include "Original011Mineshaft.h"
#include "../../util/Random.h"
#include <algorithm>
#include <cstdlib>

Original011Mineshaft::Original011Mineshaft(uint32_t seed) : seed(seed)
{
	// LargeFeature::apply @ 0x21b370.
	Random world{int32_t(seed)};
	xMultiplier=(world.genrand_int32()>>2)*2u+1u;
	zMultiplier=(world.genrand_int32()>>2)*2u+1u;
}

std::optional<Original011MineshaftRoom> Original011Mineshaft::startRoom(int chunkX,int chunkZ) const
{
	Random rng{int32_t((uint32_t(chunkX)*xMultiplier+uint32_t(chunkZ)*zMultiplier)^seed)};
	// StructureFeature::addFeature @ 0x2abaf8 advances the RNG before testing.
	rng.genrand_int32();
	// MineshaftFeature::isFeatureChunk @ 0x28eec8 converts the roll to float.
	if (rng.nextFloat()>=.004f || rng.nextInt(80)>=std::max(std::abs(chunkX),std::abs(chunkZ))) return std::nullopt;
	// MineshaftRoom constructor @ 0x299c18 draws width, height, then depth.
	const int x=chunkX*16+2,z=chunkZ*16+2;
	const int maxX=x+7+rng.nextInt(6),maxY=54+rng.nextInt(6),maxZ=z+7+rng.nextInt(6);
	return Original011MineshaftRoom{x,50,z,maxX,maxY,maxZ};
}
