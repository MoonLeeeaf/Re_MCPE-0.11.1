#include "ChickenFlight.h"
#include <algorithm>
#include <cmath>

void ChickenFlight::tick(bool grounded)
{
	previousPhase=phase;
	previousAmplitude=amplitude;
	// Chicken::aiStep: wings open in the air and fold over a few ticks on landing.
	amplitude=std::clamp(amplitude+(grounded ? -.3f : 1.2f),0.f,1.f);
	speed=(grounded ? speed : std::max(speed,1.f))*.9f;
	phase+=2.f*speed;
	if (phase>=6.2831853f) { phase-=6.2831853f; previousPhase-=6.2831853f; }
}

float ChickenFlight::wingAngle(float partialTick) const
{
	const float angle=previousPhase+(phase-previousPhase)*partialTick;
	const float strength=previousAmplitude+(amplitude-previousAmplitude)*partialTick;
	return (1.f+std::sin(angle))*strength;
}
