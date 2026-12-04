#include "Mth.h"
#include "Random.h"

#include <cmath>

static Random _rand;

namespace Mth
{
	const float PI = 3.1415926535897932384626433832795028841971f;
	const float TWO_PI = 2.0f * PI;
	const float TAU = 2.0f * PI;
	const float DEGRAD = PI / 180.0f;
	const float RADDEG = 180.0f / PI;

	float _sin[65536];
	const float _sinScale = 65536.0f / (2.0f * PI);

	unsigned int x = 0x075bcd15;
	unsigned int y = 0x159a55e5;
	unsigned int z = 0x1f123bb5;
	unsigned int w = 0x05491333;

	void initMth() {
		for (int i = 0; i < 65536; ++i)
			_sin[i] = ::sinf(i / _sinScale);
	}

	float sqrt(float x) {
		return ::sqrtf(x);
	}

	static __inline float fastInvSqrt(float x) {
		float xhalf = 0.5f * x;
		int i = *(int*)&x;
		i = 0x5f3759df - (i >> 1);
		x = *(float*)&i;
		x = x * (1.5f - xhalf * x * x);
		return x;
	}

	float invSqrt(float x) {
		return fastInvSqrt(x);
	}

	int floor(float v) {
		int i = (int)v;
		return v < i ? i - 1 : i;
	}

	float cos(float x) {
		return _sin[(int)(x * _sinScale + 65536 / 4) & 65535];
	}

	float sin(float x) {
		return _sin[(int)(x * _sinScale) & 65535];
	}

	float atan(float x) {
		return ::atanf(x);
	}

	float atan2(float dy, float dx) {
		return ::atan2f(dy, dx);
	}

	float random() {
		return (float)(_rand.genrand_int32() * 2.32830644e-10);
	}

	int random(int n) {
		if (n == 0)
			return 0;
		return _rand.genrand_int32() % n;
	}

	int nextInt(Random& random, int min, int max) {
		if (min >= max)
			return min;
		int range = max - min + 1;
		return min + (int)(random.genrand_int32() % range);
	}

	int intFloorDiv(int a, int b) {
		if (a < 0) return -((-a - 1) / b) - 1;
		return a / b;
	}

	float abs(float a) { return a >= 0 ? a : -a; }
	float Min(float a, float b) { return a <= b ? a : b; }
	float Max(float a, float b) { return a >= b ? a : b; }

	int abs(int a) { return a >= 0 ? a : -a; }
	int Min(int a, int b) { return a <= b ? a : b; }
	int Max(int a, int b) { return a >= b ? a : b; }

	float absDecrease(float value, float with, float min) {
		if (value > 0) return Max(min, value - with);
		return Min(value + with, -min);
	}

	int clamp(int v, int low, int high) {
		if (v > high) return high;
		return v > low ? v : low;
	}
	float clamp(float v, float low, float high) {
		if (v > high) return high;
		return v > low ? v : low;
	}
	float lerp(float src, float dst, float alpha) {
		return src + (dst - src) * alpha;
	}
	int lerp(int src, int dst, float alpha) {
		return src + (int)((dst - src) * alpha);
	}

	float absMax(float a, float b) {
		if (a < 0) a = -a;
		if (b < 0) b = -b;
		return a > b ? a : b;
	}

	float absMaxSigned(float a, float b) {
		return abs(a) > abs(b) ? a : b;
	}
};
