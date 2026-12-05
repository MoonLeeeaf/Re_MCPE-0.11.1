#pragma once

#include <cstdint>

// java.util.Random, with explicitly unsigned arithmetic for the 48-bit state.
class JavaTerrainRandom {
public:
	explicit JavaTerrainRandom(uint64_t seed) : state((seed ^ multiplier) & mask) {}
	float nextFloat() { return next(24) / 16777216.f; }
	double nextDouble() {
		const uint64_t high = next(26);
		return ((high << 27) | next(27)) / 9007199254740992.;
	}
	int nextInt(uint32_t bound) {
		if ((bound & (bound - 1)) == 0) return (uint64_t(bound) * next(31)) >> 31;
		uint32_t bits, value;
		do { bits = next(31); value = bits % bound; }
		while (bits - value + bound - 1 >= (1u << 31));
		return value;
	}
private:
	static constexpr uint64_t multiplier = 0x5deece66dULL, mask = (1ULL << 48) - 1;
	uint32_t next(int bits) {
		state = (state * multiplier + 11) & mask;
		return state >> (48 - bits);
	}
	uint64_t state;
};
