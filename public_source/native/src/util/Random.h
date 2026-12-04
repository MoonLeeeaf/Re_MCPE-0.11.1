#ifndef RANDOM_H__
#define RANDOM_H__

/*
	A random generator class based on Mersenne-Twister.
	Reconstructed from the 0.6.1 source; the 0.11.1 disassembly confirms the
	layout (seed, _mt[624], _mti @ 2500, bool @ 2504, float @ 2508).

	The original used `unsigned long`, which is 32-bit on the ARM targets.
	Fixed-width types are used here so the layout is identical on 64-bit hosts.
*/

#include "../platform/time.h"
#include <cmath>
#include <cstdint>

class Random
{
public:
	Random() {
		setSeed(getTimeMs());
	}
	Random(int32_t seed) {
		setSeed(seed);
	}

	void setSeed(int32_t seed) {
		_seed = seed;
		_mti = N + 1;
		haveNextNextGaussian = false;
		nextNextGaussian = 0;
		init_genrand((uint32_t)seed);
	}

	int32_t getSeed() {
		return _seed;
	}

	bool nextBoolean() {
		return (genrand_int32() & 0x8000000) > 0;
	}
	float nextFloat() {
		return (float)genrand_real2();
	}
	double nextDouble() {
		return genrand_real2();
	}
	int nextInt() {
		return (int)(genrand_int32() >> 1);
	}
	int nextInt(int n) {
		return genrand_int32() % n;
	}
	int nextLong() {
		return (int)(genrand_int32() >> 1);
	}
	int nextLong(int n) {
		return genrand_int32() % n;
	}

	float nextGaussian() {
		if (haveNextNextGaussian) {
			haveNextNextGaussian = false;
			return nextNextGaussian;
		} else {
			float v1, v2, s;
			do {
				v1 = 2 * nextFloat() - 1;
				v2 = 2 * nextFloat() - 1;
				s = v1 * v1 + v2 * v2;
			} while (s >= 1 || s == 0);
			float multiplier = std::sqrt(-2 * std::log(s) / s);
			nextNextGaussian = v2 * multiplier;
			haveNextNextGaussian = true;
			return v1 * multiplier;
		}
	}

private:
	int32_t _seed;

	/* Period parameters */
	static const int N = 624;
	static const int M = 397;
	static const uint32_t MATRIX_A = 0x9908b0dfUL;
	static const uint32_t UPPER_MASK = 0x80000000UL;
	static const uint32_t LOWER_MASK = 0x7fffffffUL;

	uint32_t _mt[N];
	int _mti;

	bool haveNextNextGaussian;
	float nextNextGaussian;

	void init_genrand(uint32_t s) {
		_mt[0] = s & 0xffffffffUL;
		for (_mti = 1; _mti < N; _mti++) {
			_mt[_mti] = (1812433253UL * (_mt[_mti - 1] ^ (_mt[_mti - 1] >> 30)) + _mti);
			_mt[_mti] &= 0xffffffffUL;
		}
	}

	void init_by_array(uint32_t init_key[], int key_length) {
		int i, j, k;
		init_genrand(19650218UL);
		i = 1; j = 0;
		k = (N > key_length ? N : key_length);
		for (; k; k--) {
			_mt[i] = (_mt[i] ^ ((_mt[i - 1] ^ (_mt[i - 1] >> 30)) * 1664525UL))
			         + init_key[j] + j;
			_mt[i] &= 0xffffffffUL;
			i++; j++;
			if (i >= N) { _mt[0] = _mt[N - 1]; i = 1; }
			if (j >= key_length) j = 0;
		}
		for (k = N - 1; k; k--) {
			_mt[i] = (_mt[i] ^ ((_mt[i - 1] ^ (_mt[i - 1] >> 30)) * 1566083941UL))
			         - i;
			_mt[i] &= 0xffffffffUL;
			i++;
			if (i >= N) { _mt[0] = _mt[N - 1]; i = 1; }
		}
		_mt[0] = 0x80000000UL;
	}

public:
	// genrand_int32 is public in the 0.11.1 binary (called directly by Mth).
	uint32_t genrand_int32(void) {
		uint32_t y;
		static uint32_t mag01[2] = {0x0UL, MATRIX_A};

		if (_mti >= N) {
			int kk;

			if (_mti == N + 1)
				init_genrand(5489UL);

			for (kk = 0; kk < N - M; kk++) {
				y = (_mt[kk] & UPPER_MASK) | (_mt[kk + 1] & LOWER_MASK);
				_mt[kk] = _mt[kk + M] ^ (y >> 1) ^ mag01[y & 0x1UL];
			}
			for (; kk < N - 1; kk++) {
				y = (_mt[kk] & UPPER_MASK) | (_mt[kk + 1] & LOWER_MASK);
				_mt[kk] = _mt[kk + (M - N)] ^ (y >> 1) ^ mag01[y & 0x1UL];
			}
			y = (_mt[N - 1] & UPPER_MASK) | (_mt[0] & LOWER_MASK);
			_mt[N - 1] = _mt[M - 1] ^ (y >> 1) ^ mag01[y & 0x1UL];

			_mti = 0;
		}

		y = _mt[_mti++];

		y ^= (y >> 11);
		y ^= (y << 7) & 0x9d2c5680UL;
		y ^= (y << 15) & 0xefc60000UL;
		y ^= (y >> 18);

		return y;
	}

	int genrand_int31(void) {
		return (int)(genrand_int32() >> 1);
	}

	double genrand_real1(void) {
		return genrand_int32() * (1.0 / 4294967295.0);
	}
	double genrand_real2(void) {
		return genrand_int32() * (1.0 / 4294967296.0);
	}
	double genrand_real3(void) {
		return (((double)genrand_int32()) + 0.5) * (1.0 / 4294967296.0);
	}
	double genrand_res53(void) {
		uint32_t a = genrand_int32() >> 5, b = genrand_int32() >> 6;
		return (a * 67108864.0 + b) * (1.0 / 9007199254740992.0);
	}

	void rrDiff(float& x) {
		uint32_t u = genrand_int32();
		const float xx0 = (u & 0xffff) / 65536.0f;
		const float xx1 = ((u >> 16) & 0xffff) / 65536.0f;
		x = xx0 - xx1;
	}
	void rrDiff(float& x, float& y) {
		uint32_t u = genrand_int32();
		const float xx0 = ((u) & 0xff) / 256.0f;
		const float xx1 = ((u >> 8) & 0xff) / 256.0f;
		const float yy0 = ((u >> 16) & 0xff) / 256.0f;
		const float yy1 = ((u >> 24) & 0xff) / 256.0f;
		x = xx0 - xx1;
		y = yy0 - yy1;
	}
	void rrDiff(float& x, float& y, float& z) {
		uint32_t u = genrand_int32();
		const float xx0 = ((u) & 0x1f) / 32.0f;
		const float xx1 = ((u >> 5) & 0x1f) / 32.0f;
		const float yy0 = ((u >> 10) & 0x1f) / 32.0f;
		const float yy1 = ((u >> 15) & 0x1f) / 32.0f;
		const float zz0 = ((u >> 20) & 0x1f) / 32.0f;
		const float zz1 = ((u >> 25) & 0x1f) / 32.0f;
		x = xx0 - xx1;
		y = yy0 - yy1;
		z = zz0 - zz1;
	}
};

#endif /*RANDOM_H__*/
