#ifndef NET_MINECRAFT_WORLD_LEVEL__LIGHTLAYER_H__
#define NET_MINECRAFT_WORLD_LEVEL__LIGHTLAYER_H__

//package net.minecraft.world.level;
//
// Reconstructed from class_LightLayer_part1.c (0.11.1); identical to the
// 0.6.1 class apart from the storage location. Both instances are address
// compared by LightUpdate / LevelChunk (`&LightLayer::Sky`, `&LightLayer::Block`).
//
// DATA symbols: _ZN10LightLayer3SkyE @ 0xf9c93c,
//               _ZN10LightLayer5BlockE @ 0xf9c934.

class LightLayer
{
public:
	static const LightLayer Sky;   // surrounding == 15
	static const LightLayer Block; // surrounding == 0

	const int surrounding;

private:
	LightLayer(int surrounding_)
		: surrounding(surrounding_)
	{
	}
};

#endif /*NET_MINECRAFT_WORLD_LEVEL__LIGHTLAYER_H__*/
