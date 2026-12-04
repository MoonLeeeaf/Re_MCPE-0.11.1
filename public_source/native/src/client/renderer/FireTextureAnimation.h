#pragma once

#include "../../util/Random.h"
#include <algorithm>
#include <array>

class FireTextureAnimation {
public:
	// FireTexture::tick @ 0x166ba0: 16 visible rows, four hidden heat rows.
	void tick() {
		for (int y=0; y<19; ++y) for (int x=0; x<16; ++x) {
			const int i=y*16+x;
			// The cell directly below contributes to both the 18× feed and the stencil.
			float heat=19.f*current[i+16]+current[i];
			if (x>0) heat+=current[i-1]+current[i+15];
			if (x<15) heat+=current[i+1]+current[i+17];
			next[i]=heat*.039683f;
		}
		for (int x=0; x<16; ++x) {
			const auto bits=random.genrand_int32();
			next[19*16+x]=.2f+(bits>>24)*.00039063f+
				(bits&255)*.00000023842f*((bits>>8)&255)*((bits>>16)&255);
		}
		current.swap(next);
	}

	std::array<unsigned char, 16*16*4> pixels() const {
		std::array<unsigned char, 16*16*4> rgba{};
		for (int i=0; i<256; ++i) {
			const float f=std::clamp(current[i]*1.8f,0.f,1.f), f2=f*f, f4=f2*f2;
			rgba[i*4]=100.f+155.f*f;
			rgba[i*4+1]=255.f*f2;
			rgba[i*4+2]=255.f*f2*f4*f4;
			rgba[i*4+3]=f>=.5f ? 255 : 0;
		}
		return rgba;
	}

private:
	Random random{7301};
	std::array<float,16*20> current{}, next{};
};
