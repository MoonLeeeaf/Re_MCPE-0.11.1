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

	std::string shown = text+(focused ? preedit : "");
	while (shown.size()>0 && context.getTextWidth(shown,1)>width-6) {
		size_t n=1;
		while (n<shown.size() && (static_cast<unsigned char>(shown[n])&0xc0)==0x80) ++n;
		shown.erase(0,n);
	}
	if (shown.empty() && !placeholder.empty() && !focused)
		shown = placeholder;
	int color = shown.empty() || text.empty() ? 0xFF808080u : 0xFFFFFFFFu;
	context.drawTextScaled(shown, x + 4, y + (height - 7) / 2, color, 1, false);

	const int textWidth=context.getTextWidth(shown,1);
	if (focused && textWidth + 4 < width) {
		int cursorX = x + 4 + textWidth;
		context.fill(cursorX, y + 3, 1, height - 6, 0xFFFFFFFFu);
	}
}

void TextBox::mouseClicked(MinecraftClient& minecraft, int mouseX, int mouseY,
                           int)
{
	if (active && visible && pointInside(mouseX, mouseY)) {
		focused = true;
		if (auto* platform=minecraft.getPlatform(); platform && !minecraft.usesDesktopInput())
			platform->showKeyboard(text,maxLength);
	}
}

void TextBox::setFocus(bool value)
{
	focused = value;
	if (!focused) preedit.clear();
}

void TextBox::addText(const std::string& value)
{
	if (!focused) return;
	int length=0;
	for (unsigned char c : text) if ((c&0xc0)!=0x80) ++length;
	for (size_t i=0;i<value.size() && length<maxLength;) {
		const auto start=i++;
		while (i<value.size() && (static_cast<unsigned char>(value[i])&0xc0)==0x80) ++i;
		const auto c=static_cast<unsigned char>(value[start]);
		if (c<32 || c==127 || (c&0xc0)==0x80) continue;
		text.append(value,start,i-start);
		++length;
	}
}

void TextBox::backspace()
{
	if (!focused || text.empty()) return;
	auto end=text.size()-1;
	while (end && (static_cast<unsigned char>(text[end])&0xc0)==0x80) --end;
	text.erase(end);
}
