#include "CompassItem.h"

CompassItem::CompassItem(int id)
	: Item(id)
{
	iconFile = "compass.png";
	iconFrame = 32;

	for (int i = 0; i < 32; ++i) {
		tex[i] = TextureUVCoordinateSet(
			0.0f, i * (1.0f / 32.0f),
			1.0f, (i + 1) * (1.0f / 32.0f),
			16.0f, 512.0f, 0, TextureUVCoordinateSet::TERRAIN);
	}
}
