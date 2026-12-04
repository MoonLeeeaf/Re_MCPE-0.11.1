#ifndef NET_MINECRAFT_CLIENT_RENDERER__COLOR_H__
#define NET_MINECRAFT_CLIENT_RENDERER__COLOR_H__

// Reconstructed from class_Color_part1.c (0.11.1) (`_ZN5Color...`, the 0.11.1
// colour class replacing the 0.6.1 `Color4`).
//
// Layout (from the fromHSB disassembly): four floats r, g, b and a. The
// static named colours (WHITE, BLACK, RED, ...) live in static storage and
// are addressed by callers as `Color*` / `(const Color*)&Color::WHITE`.
// `fromHSB` fills r/g/b from hue/saturation/brightness and sets alpha = 1.

#include <cmath>

class Color
{
public:
	Color()
		: r(0),
		  g(0),
		  b(0),
		  a(0)
	{
	}

	Color(float r_, float g_, float b_, float a_ = 1)
		: r(r_),
	  g(g_),
	  b(b_),
	  a(a_)
	{
	}

	float r, g, b, a;

	// _ZN5Color7fromHSBER5Colorfff @ 0x221404
	Color* fromHSB(float hue, float saturation, float brightness) {
		float v7;
		float v8;
		float v10;
		float v11;
		float v12;
		float v13;

		if (saturation == 0.0f) {
			r = brightness;
			g = brightness;
			b = brightness;
			a = 1.0f;
			return this;
		}

		v7 = (hue - floorf(hue)) * 6.0f;
		v8 = floorf(v7);
		v10 = (1.0f - saturation) * brightness;
		v11 = v7 - v8;
		v12 = (1.0f - (v11 * saturation)) * brightness;
		v13 = brightness + ((v11 * saturation - saturation) * brightness);

		switch ((int)v8) {
		case 0:
			r = brightness;
			g = v13;
			b = v10;
			break;
		case 1:
			r = v12;
			g = brightness;
			b = v10;
			break;
		case 2:
			r = v10;
			g = brightness;
			b = v13;
			break;
		case 3:
			r = v10;
			g = v12;
			b = brightness;
			break;
		case 4:
			r = v13;
			g = v10;
			b = brightness;
			break;
		case 5:
			r = brightness;
			g = v10;
			b = v12;
			break;
		default:
			r = 0.0f;
			g = 0.0f;
			b = 0.0f;
			a = 0.0f;
			return this;
		}
		a = 1.0f;
		return this;
	}

	void add(float val, bool modifyAlpha) {
		r += val;
		g += val;
		b += val;
		if (modifyAlpha) a += val;
		sanitize();
	}

	void mul(float val, bool modifyAlpha) {
		r *= val;
		g *= val;
		b *= val;
		if (modifyAlpha) a *= val;
		sanitize();
	}

	float getRed() const { return r; }
	float getGreen() const { return g; }
	float getBlue() const { return b; }
	float getAlpha() const { return a; }

	void getRGB(float& out) const {
		out = r;
	}

	void set(float r_, float g_, float b_, float a_ = 1) {
		r = r_;
		g = g_;
		b = b_;
		a = a_;
	}

private:
	void sanitize() {
		range(r);
		range(g);
		range(b);
		range(a);
	}

	void range(float& v) {
		if (v < 0) v = 0;
		if (v > 1) v = 1;
	}

	static const Color WHITE;
	static const Color BLACK;
	static const Color RED;
	static const Color GREEN;
	static const Color BLUE;
	static const Color CYAN;
	static const Color PURPLE;
	static const Color YELLOW;
	static const Color GREY;
	static const Color SHADE_UP;
	static const Color SHADE_DOWN;
	static const Color SHADE_NORTH_SOUTH;
	static const Color SHADE_WEST_EAST;
	static const Color NIL;
};

#endif /*NET_MINECRAFT_CLIENT_RENDERER__COLOR_H__*/
