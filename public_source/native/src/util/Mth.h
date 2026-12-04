#ifndef MTH_H__
#define MTH_H__

#include <vector>
#include <set>
#include <algorithm>

class Random;

namespace Mth {

	extern const float PI;
	extern const float TWO_PI;
	extern const float TAU;
	extern const float RADDEG;
	extern const float DEGRAD;

	void initMth();

	float sqrt(float x);
	float invSqrt(float x);

	int floor(float x);

	float sin(float x);
	float cos(float x);

	float atan(float x);
	float atan2(float dy, float dx);

	float random();
	int random(int n);
	int nextInt(Random& random, int min, int max);

	float abs(float a);
	float Min(float a, float b);
	float Max(float a, float b);
	int abs(int a);
	int Min(int a, int b);
	int Max(int a, int b);

	int   clamp(int v, int low, int high);
	float clamp(float v, float low, float high);
	float lerp(float src, float dst, float alpha);
	int   lerp(int src, int dst, float alpha);

	float absDecrease(float value, float with, float min);

	float absMax(float a, float b);
	float absMaxSigned(float a, float b);

	int intFloorDiv(int a, int b);

	// 0.11.1: the sine lookup table is referenced directly by user code.
	extern float _sin[65536];
	extern const float _sinScale;

	// 0.11.1: shared xorshift state (DATA _ZN3Mth1xE .. _ZN3Mth1wE).
	extern unsigned int x, y, z, w;
};

namespace Util
{
	template <class T>
	int removeAll(std::vector<T>& superset, const std::vector<T>& toRemove) {
		int subSize = (int)toRemove.size();
		int removed = 0;

		for (int i = 0; i < subSize; ++i) {
			T elem = toRemove[i];
			int size = (int)superset.size();
			for (int j = 0; j < size; ++j) {
				if (elem == superset[j]) {
					superset.erase(superset.begin() + j, superset.begin() + j + 1);
					++removed;
					break;
				}
			}
		}
		return removed;
	}

	template <class T>
	bool remove(std::vector<T>& list, const T& instance) {
		typename std::vector<T>::iterator it = std::find(list.begin(), list.end(), instance);
		if (it == list.end())
			return false;
		list.erase(it);
		return true;
	}
};

#endif /*MTH_H__*/
