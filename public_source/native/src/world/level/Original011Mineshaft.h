#pragma once

#include <cstdint>
#include <optional>

// Initial room bounds before the complete structure is shifted vertically.
struct Original011MineshaftRoom {
	int minX,minY,minZ,maxX,maxY,maxZ;
};

class Original011Mineshaft {
public:
	explicit Original011Mineshaft(uint32_t seed);
	std::optional<Original011MineshaftRoom> startRoom(int chunkX,int chunkZ) const;
private:
	uint32_t seed,xMultiplier,zMultiplier;
};
