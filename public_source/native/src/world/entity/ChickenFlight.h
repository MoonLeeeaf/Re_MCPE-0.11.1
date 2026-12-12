#pragma once

class ChickenFlight {
public:
	void tick(bool grounded);
	float wingAngle(float partialTick) const;
private:
	float phase=0.f, previousPhase=0.f;
	float amplitude=0.f, previousAmplitude=0.f, speed=0.f;
};
