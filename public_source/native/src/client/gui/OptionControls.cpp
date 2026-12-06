#include "OptionControls.h"

#include "GuiRenderContext.h"
#include <algorithm>
#include <cmath>
#include <utility>

OptionSlider::OptionSlider(int id, const std::string& label, std::function<float()> read,
                           std::function<void(float)> write, int steps)
	: Button(id, label), read(std::move(read)), write(std::move(write)), steps(steps) {}

bool OptionSlider::clicked(MinecraftClient& client, int px, int py)
{
	if (!Button::clicked(client, px, py)) return false;
	dragTo(px);
	return true;
}

void OptionSlider::dragTo(int px)
{
	if (!currentlyDown) return;
	const float amount=std::clamp(float(px-x-5)/std::max(1,width-10),0.f,1.f);
	// Slider::updateStepPercentage @ 0x2bbdb0: snap to the nearest of N stops.
	if (steps>1) preview=std::round(amount*(steps-1))/(steps-1);
	else write(amount);
}

void OptionSlider::finishDrag(int px)
{
	if (!currentlyDown) return;
	dragTo(px);
	if (steps>1) write(preview);
}

// Slider::render @ 0x2bb274: the track is three pixels high and the
// original 11x17 thumb comes from touchgui.png (225,125).
void OptionSlider::render(GuiRenderContext& context, int, int)
{
	if (!visible) return;
	context.drawTextScaled(msg, x, y + 1, 0xFFFFFFFFu, 1, true);
	const int thumbHeight = std::clamp(height - 10, 10, 17);
	const int trackY = y + (height >= 29 ? 12 : 10);
	const int centerY = trackY + thumbHeight / 2;
	const int span = std::max(1, width - 10);
	context.fill(x + 5, centerY - 1, span, 3, 0xFF606060u);
	for (int i=0;i<steps && steps>1;++i) context.fill(x+5+span*i/(steps-1),centerY-3,1,7,0xffb0b0b0u);
	constexpr float s = 1.f / 256;
	const float position=steps>1 && currentlyDown ? preview : read();
	context.drawTexturePart("gui/touchgui.png", x + int(position * span + 0.5f), trackY,
	                        11, thumbHeight, 225*s, 125*s, 236*s, 142*s);
}

OptionSwitch::OptionSwitch(int id, const std::string& label, std::function<bool()> read,
                           std::function<void(bool)> write)
	: Button(id, label), read(std::move(read)), write(std::move(write)) {}

void OptionSwitch::toggle() { write(!read()); }

void OptionSwitch::render(GuiRenderContext& context, int, int)
{
	if (!visible) return;
	const bool on = read();
	// Keep the switch the same size in both compact and full-height rows.
	constexpr int iconHeight = 14;
	constexpr int iconWidth = 38 * iconHeight / 20;
	const int left = x + width - iconWidth, top = y + (height - iconHeight) / 2;
	context.drawTextScaled(msg, x, y + (height - 8) / 2, 0xFFFFFFFFu, 1, true);
	// OptionsGroup::createToggle @ 0x2197a0 and ImageButton::render:
	// each state occupies one 38x20 sprite, with the second immediately to the right.
	const int u = on ? 198 : 160;
	constexpr float s = 1.f / 256.f;
	context.drawTexturePart("gui/touchgui.png", left, top, iconWidth, iconHeight, u*s, 206*s, (u+38)*s, 226*s);
}
