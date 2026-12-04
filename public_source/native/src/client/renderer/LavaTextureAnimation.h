#pragma once

#include "../../util/Random.h"
#include <algorithm>
#include <array>
#include <cmath>

// LavaTexture::tick and LavaSideTexture::tick share the same heat field;
// the flowing frame scrolls one row every three animation ticks.
class LavaTextureAnimation {
public:
	using Pixels=std::array<unsigned char,16*16*4>;
	void tick()
	{
		std::array<float,256> next{};
		const auto at=[](int x,int y) { return (y&15)*16+(x&15); };
		for (int y=0;y<16;++y) for (int x=0;x<16;++x) {
			const int dx=int(std::sin(y*.39269908f)*1.2f), dy=int(std::sin(x*.39269908f)*1.2f);
			float heat=0.f;
			for (int b=-1;b<=1;++b) for (int a=-1;a<=1;++a) heat+=field[at(x+dx+a,y+dy+b)];
			next[at(x,y)]=heat*.1f+.2f*(impulse[at(x,y)]+impulse[at(x+1,y)]+impulse[at(x,y+1)]+impulse[at(x+1,y+1)]);
		}
		for (unsigned i=0;i<field.size();++i) {
			impulse[i]=std::max(0.f,impulse[i]+velocity[i]*.01f);
			velocity[i]=rng.nextFloat()<.005f ? 1.5f : velocity[i]-.06f;
		}
		field=next;
		phase=(phase+1)%48;
	}
	Pixels pixels(bool flowing) const
	{
		Pixels out{};
		for (unsigned i=0;i<256;++i) {
			const float heat=std::clamp(2.f*field[(i-(flowing ? phase/3*16 : 0))&255u],0.f,1.f);
			const float square=heat*heat;
			out[i*4]=155.f+100.f*heat;
			out[i*4+1]=255.f*square;
			out[i*4+2]=128.f*square*square;
			out[i*4+3]=255;
		}
		return out;
	}
private:
	std::array<float,256> field{},impulse{},velocity{};
	Random rng{24017};
	unsigned phase=0;
};
