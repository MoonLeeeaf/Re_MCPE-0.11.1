#ifndef NET_MINECRAFT_WORLD_LEVEL__BRIGHTNESS_H__
#define NET_MINECRAFT_WORLD_LEVEL__BRIGHTNESS_H__

//package net.minecraft.world.level;
//
// 0.11.1 addition: the light-level bounds used to be hard-coded (0/15) in
// 0.6.1. The DATA dump exposes _ZN10Brightness3MINE / 3MAXE at 0xf9d900 /
// 0xf9d904 (4 bytes each, i.e. int).
//
// Evidence for the values:
//   * TileSource/LightUpdate clamp light to Brightness::MIN..MAX, and the
//     brightness cache in Level::rebuildBrightnessTable() fills MAX + 1 == 16
//     entries with step 1/MAX.
//   * Tile::setLightEmission(f) stores (int)(f * MAX).
//
// `Brightness` itself is also passed by value to Tile::setLightBlock()
// (_ZN4Tile13setLightBlockE10Brightness), so it is a one-byte value type in
// addition to exposing the static bounds.

class Brightness
{
public:
	static const int MIN; // 0
	static const int MAX; // 15

	Brightness()
		: value(0)
	{
	}

	Brightness(int value_)
		: value((unsigned char)value_)
	{
	}

	operator unsigned char() const {
		return value;
	}

	unsigned char value;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL__BRIGHTNESS_H__*/
