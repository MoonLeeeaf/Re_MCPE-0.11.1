#include "TextBox.h"

#include "GuiRenderContext.h"
#include "../MinecraftClient.h"
#include "../../platform/AppPlatform.h"

TextBox::TextBox(int id_, int x_, int y_, int width_, int height_,
                 const std::string& text_)
	: GuiElement(true, true, x_, y_, width_, height_),
	  id(id_),
	  maxLength(64),
	  text(text_),
	  placeholder(),
	  focused(false)
{
}

void TextBox::render(GuiRenderContext& context, int, int)
{
	if (!visible) return;

	context.fill(x - 1, y - 1, width + 2, height + 2, 0xFFA0A0A0u);
	context.fill(x, y, width, height, focused ? 0xFF000000u : 0xFF101010u);

	std::string shown = text;
	if (shown.empty() && !placeholder.empty() && !focused)
		shown = placeholder;
	int color = shown.empty() || text.empty() ? 0xFF808080u : 0xFFFFFFFFu;
	context.drawTextScaled(shown, x + 4, y + (height - 7) / 2, color, 1, false);

	if (focused && (int)(text.size() * 6) + 4 < width) {
		int cursorX = x + 4 + (int)text.size() * 6;
		context.fill(cursorX, y + 3, 1, height - 6, 0xFFFFFFFFu);
	}
}

void TextBox::mouseClicked(MinecraftClient& minecraft, int mouseX, int mouseY,
                           int)
{
	if (active && visible && pointInside(mouseX, mouseY)) {
		focused = true;
		if (minecraft.getPlatform())
			minecraft.getPlatform()->showKeyboard(text, maxLength);
	}
}

void TextBox::setFocus(bool value)
{
	focused = value;
}

void TextBox::addText(const std::string& value)
{
	if (!focused) return;
	for (size_t i = 0; i < value.size(); ++i) {
		char c = value[i];
		if (c == '\n' || c == '\r' || c == '\b')
			continue;
		if ((int)text.size() >= maxLength) break;
		text += c;
	}
}

void TextBox::backspace()
{
	if (!focused || text.empty()) return;
	text.erase(text.size() - 1);
}
