#pragma once

#include <algorithm>
#include <cmath>

class SquidSwimAnimation {
public:
	void tick(bool inWater,float airFraction) {
		constexpr float pi=3.14159265f;
		previousAngle=angle;
		phase=std::fmod(phase+.15f*std::clamp(airFraction,0.f,1.f),2.f*pi);
		// Squid::aiStep: a curved stroke in water, a flutter out of water.
		const float stroke=phase/pi;
		angle=.25f*pi*(inWater ? (stroke<1.f ? std::sin(pi*stroke*stroke) : 0.f) : std::abs(std::sin(phase)));
	}
	float sample(float partialTick) const { return previousAngle+(angle-previousAngle)*partialTick; }

private:
	float phase=0.f, previousAngle=0.f, angle=0.f;
};
