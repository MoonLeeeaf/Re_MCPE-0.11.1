#include "TitleBar.h"

#include "GuiRenderContext.h"

// The atlas piece contains 1px transparent separator columns (x=152, 161)
// and a 1px transparent row (y=51) between the bar and its bottom strip.
// They are skipped here, otherwise the assembled title bar shows white
// seams between the left/middle/right slices and a gap above the bottom.

namespace {
const float TEX_SIZE = 256.0f;
const int BAR_HEIGHT = 26;

inline float u(int x) { return (float)x / TEX_SIZE; }
inline float v(int y) { return (float)y / TEX_SIZE; }
}

void drawGuiTitleBar(GuiRenderContext& context, int width, int y)
{
	if (width <= 0) return;

	const std::string tex = "gui/touchgui.png";

	// Opaque spans in the atlas:
	//   left   : 149..151  (3 px, includes the dark border column 149)
	//   middle : 153..160  (8 px)
	//   right  : 162..163  (2 px)
	//   bottom : 153..160, 52..54 (8 x 3)
	const int leftWidth = 3;
	const int rightWidth = 2;
	int middleWidth = width - leftWidth - rightWidth;
	if (middleWidth < 0) middleWidth = 0;

	context.drawTexturePart(tex, 0, y, leftWidth, BAR_HEIGHT,
	                        u(149), v(26), u(152), v(51));
	if (middleWidth > 0) {
		context.drawTexturePart(tex, leftWidth, y, middleWidth, BAR_HEIGHT,
		                        u(153), v(26), u(161), v(51));
	}
	context.drawTexturePart(tex, width - rightWidth, y, rightWidth, BAR_HEIGHT,
	                        u(162), v(26), u(164), v(51));

	// Bottom strip, attached directly under the bar and aligned with the
	// stretched middle part.
	if (middleWidth > 0) {
		context.drawTexturePart(tex, leftWidth, y + BAR_HEIGHT, middleWidth, 4,
		                        u(153), v(52), u(161), v(55));
	}
}
