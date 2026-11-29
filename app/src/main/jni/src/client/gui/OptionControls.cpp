#include "OptionControls.h"

#include "GuiRenderContext.h"
#include <algorithm>
#include <utility>

OptionSlider::OptionSlider(int id, const std::string& label, std::function<float()> read,
                           std::function<void(float)> write)
	: Button(id, label), read(std::move(read)), write(std::move(write)) {}

bool OptionSlider::clicked(MinecraftClient& client, int px, int py)
{
	if (!Button::clicked(client, px, py)) return false;
	dragTo(px);
	return true;
}

void OptionSlider::dragTo(int px)
{
	if (currentlyDown) write(std::clamp(float(px - x - 5) / std::max(1, width - 10), 0.f, 1.f));
}

// Slider::render @ 0x2bb274: the track is three pixels high and the
// original 11x17 thumb comes from touchgui.png (225,125).
void OptionSlider::render(GuiRenderContext& context, int, int)
{
	if (!visible) return;
	context.drawTextScaled(msg, x, y + 1, 0xFFFFFFFFu, 1, true);
	const int trackY = y + 12;
	const int span = std::max(1, width - 10);
	context.fill(x + 5, trackY + 7, span, 3, 0xFF606060u);
	constexpr float s = 1.f / 256;
	context.drawTexturePart("gui/touchgui.png", x + int(read() * span + 0.5f), trackY,
	                        11, 17, 225*s, 125*s, 236*s, 142*s);
}

OptionSwitch::OptionSwitch(int id, const std::string& label, std::function<bool()> read,
                           std::function<void(bool)> write)
	: Button(id, label), read(std::move(read)), write(std::move(write)) {}

void OptionSwitch::toggle() { write(!read()); }

void OptionSwitch::render(GuiRenderContext& context, int, int)
{
	if (!visible) return;
	const bool on = read();
	const int left = x + width - 40, top = y + (height - 16) / 2;
	context.drawTextScaled(msg, x, y + (height - 8) / 2, 0xFFFFFFFFu, 1, true);
	context.fill(left, top, 40, 16, 0xFF202020u);
	context.fill(left + 1, top + 1, 38, 14, on ? 0xFF527641u : 0xFF666666u);
	context.fill(left + (on ? 23 : 2), top + 2, 15, 12, currentlyDown ? 0xFFB0B0B0u : 0xFFE0E0E0u);
}
