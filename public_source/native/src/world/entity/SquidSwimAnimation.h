#pragma once

#include <algorithm>
#include <cmath>

class SquidSwimAnimation {
public:
	static constexpr float Cycle=6.2831853f;
	static constexpr float PhaseStep=.15f;

	static float angleAt(float phase,bool inWater) {
		constexpr float pi=Cycle*.5f;
		const float stroke=phase/pi;
		return .25f*pi*(inWater ? (stroke<1.f ? std::sin(pi*stroke*stroke) : 0.f) : std::abs(std::sin(phase)));
	}

	void tick(bool inWater,float airFraction) {
		previousAngle=angle;
		phase=std::fmod(phase+PhaseStep*std::clamp(airFraction,0.f,1.f),Cycle);
		// Squid::aiStep: a curved stroke in water, a flutter out of water.
		angle=angleAt(phase,inWater);
	}
	float sample(float partialTick) const { return previousAngle+(angle-previousAngle)*partialTick; }

private:
	float phase=0.f, previousAngle=0.f, angle=0.f;
};
