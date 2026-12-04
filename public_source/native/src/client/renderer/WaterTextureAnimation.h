#pragma once

#include <algorithm>
#include <array>
#include <cstdint>

// WaterTexture::tick @ 0x2f361c and WaterSideTexture::tick @ 0x254638.
class WaterTextureAnimation {
public:
	using Pixels = std::array<unsigned char, 16*16*4>;
	void tick()
	{
		++phase;
		advance(still,false);
		advance(flowing,true);
	}

	Pixels pixels(bool side) const
	{
		Pixels result{};
		const auto& field = side ? flowing : still;
		for (unsigned i=0;i<256;++i) {
			const float wave = std::clamp(field.height[(i-(side ? phase*16u : 0u)) & 255u],0.f,1.f);
			const float color = wave*wave;
			result[i*4] = static_cast<unsigned char>(112.f+32.f*color);
			result[i*4+1] = static_cast<unsigned char>(130.f+64.f*color);
			result[i*4+2] = result[i*4+3] = 255;
		}
		return result;
	}

private:
	struct Field { std::array<float,256> height{}, impulse{}, velocity{}; };
	Field still, flowing;
	unsigned phase = 0;
	uint32_t x = 123456789, y = 362436069, z = 521288629, w = 88675123;

	uint32_t random()
	{
		const uint32_t t = x ^ (x<<11);
		x = y; y = z; z = w;
		return w = w ^ (w>>19) ^ t ^ (t>>8);
	}

	void advance(Field& f,bool side)
	{
		std::array<float,256> next{};
		for (int row=0;row<16;++row) for (int col=0;col<16;++col) {
			const int i = row*16+col;
			const float sum = side ? f.height[((row+14)&15)*16+col]+f.height[((row+15)&15)*16+col]+f.height[i] :
			                        f.height[row*16+((col+15)&15)]+f.height[i]+f.height[row*16+((col+1)&15)];
			next[i] = sum*(side ? .3125f : .30303f)+f.impulse[i]*.8f;
		}
		f.height = next;
		for (unsigned i=0;i<256;++i) {
			f.impulse[i] = std::max(0.f,f.impulse[i]+f.velocity[i]*.05f);
			f.velocity[i] = random() <= (side ? 0x33333332u : 0x0cccccccu) ? .5f : f.velocity[i]-(side ? .3f : .1f);
		}
	}
};
