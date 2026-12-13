#pragma once

#include <cmath>

// Mob::causeFallDamage @ 0x262600 (without a jump boost effect).
inline int fallDamagePoints(float distance)
{
	return distance>3.f ? int(std::ceil(distance-3.f)) : 0;
}
