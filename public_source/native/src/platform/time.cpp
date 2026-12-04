#include "time.h"

#include <chrono>
#include <thread>

namespace {
	int64_t nowMs() {
		using namespace std::chrono;
		return duration_cast<milliseconds>(steady_clock::now().time_since_epoch()).count();
	}
}

float getTimeS() {
	return (float)(nowMs() / 1000.0);
}

int getTimeMs() {
	return (int)nowMs();
}

int getRawTimeS() {
	return (int)(nowMs() / 1000);
}

int getEpochTimeS() {
	using namespace std::chrono;
	return (int)duration_cast<seconds>(system_clock::now().time_since_epoch()).count();
}

void sleepMs(int ms) {
	std::this_thread::sleep_for(std::chrono::milliseconds(ms));
}
