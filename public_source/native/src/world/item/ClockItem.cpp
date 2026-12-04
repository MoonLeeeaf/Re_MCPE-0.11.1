#include "ClockItem.h"

// _ZN9ClockItemC2Ei @ 0x2641f4
ClockItem::ClockItem(int id)
	: Item(id)
{
	iconFile = "watch-atlas.png";
	iconFrame = 64;

	for (int n = 0; n < 64; ++n) {
		int col = n / 8;
		int row = n % 8;
		tex[n] = TextureUVCoordinateSet(
			col * 0.125f, row * 0.125f,
			(col + 1) * 0.125f, (row + 1) * 0.125f,
			128.0f, 128.0f, 0, TextureUVCoordinateSet::TERRAIN);
	}
}
