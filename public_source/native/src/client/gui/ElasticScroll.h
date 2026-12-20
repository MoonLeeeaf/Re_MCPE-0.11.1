#pragma once

#include <algorithm>
#include <chrono>
#include <cmath>

// Logical pixels per second. Advance on render so a fling is independent of game ticks.
class ElasticScroll {
public:
	void stop(int& offset,int limit) {
		offset=std::clamp(offset,0,limit);
		position=float(offset); velocity=0; held=false; last=Clock::now();
	}
	void drag(int& offset,int delta,int limit) {
		const auto now=Clock::now();
		if (!held) { position=float(offset); velocity=0; held=true; }
		const float dt=std::clamp(seconds(now-last),.008f,.06f);
		last=now;
		const bool outward=(position<0 && delta<0) || (position>limit && delta>0);
		position=limit ? std::clamp(position+delta*(outward ? .35f : 1.f),-28.f,float(limit)+28.f) : 0.f;
		velocity=limit ? .35f*velocity+.65f*std::clamp(delta/dt,-1800.f,1800.f) : 0.f;
		offset=int(std::lround(position));
	}
	void release() {
		if (held && seconds(Clock::now()-last)>.09f) velocity=0;
		held=false;
		last=Clock::now();
	}
	void advance(int& offset,int limit) {
		if (held) return;
		if (!limit) { stop(offset,0); return; }
		if (offset!=int(std::lround(position))) { position=float(offset); velocity=0; }
		const auto now=Clock::now();
		float dt=std::min(.05f,seconds(now-last)); last=now;
		while (dt>0) {
			const float step=std::min(dt,.008f); dt-=step;
			const float edge=std::clamp(position,0.f,float(limit));
			if (position!=edge) velocity+=(210.f*(edge-position)-24.f*velocity)*step;
			else velocity*=std::exp(-5.5f*step);
			position=std::clamp(position+velocity*step,-28.f,float(limit)+28.f);
		}
		if (std::abs(velocity)<4.f && std::abs(position-std::clamp(position,0.f,float(limit)))<.5f) {
			velocity=0; position=std::clamp(position,0.f,float(limit));
		}
		offset=int(std::lround(position));
	}
	void wheel(int& offset,int delta,int limit) { offset+=delta; stop(offset,limit); }
private:
	using Clock=std::chrono::steady_clock;
	static float seconds(Clock::duration d) { return std::chrono::duration<float>(d).count(); }
	Clock::time_point last=Clock::now();
	float position=0,velocity=0;
	bool held=false;
};
