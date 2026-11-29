#include "TitleBar.h"

#include "GuiRenderContext.h"

// Touch::THeader::renderBg @ 0x1914e4 (class_Touch_part1.c).

namespace {
const float TEX_SIZE = 256.0f;
const int BAR_HEIGHT = 26;

inline float u(int x) { return (float)x / TEX_SIZE; }
inline float v(int y) { return (float)y / TEX_SIZE; }
}

void drawGuiTitleBar(GuiRenderContext& context, int width, int y, int x)
{
	if (width <= 0) return;

	const std::string tex = "gui/touchgui.png";

	if (width < 4) return;
	context.drawTexturePart(tex, x, y, 2, BAR_HEIGHT - 1,
	                        u(150), v(26), u(152), v(51));
	context.drawTexturePart(tex, x + 2, y, width - 3, BAR_HEIGHT - 1,
	                        u(153), v(26), u(161), v(51));
	context.drawTexturePart(tex, x + width - 2, y, 2, BAR_HEIGHT - 1,
	                        u(162), v(26), u(164), v(51));
	context.drawTexturePart(tex, x, y + BAR_HEIGHT - 1, width, 3,
	                        u(153), v(52), u(161), v(55));
}
