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
	  focused(false), caret(text_.size())
{
}

void TextBox::render(GuiRenderContext& context, int, int)
{
	if (!visible) return;

	context.fill(x - 1, y - 1, width + 2, height + 2, 0xFFA0A0A0u);
	context.fill(x, y, width, height, focused ? 0xFF000000u : 0xFF101010u);

	const auto line=TextCaret::layout(text,focused ? caret : text.size(),focused ? preedit : "",context,width-6,false,preeditStart,preeditLength);
	auto shown=line.text;
	if (shown.empty() && !placeholder.empty() && !focused)
		shown = placeholder;
	unsigned color = !active ? 0xFFB0B0B0u : shown.empty() || text.empty() ? 0xFF808080u : 0xFFFFFFFFu;
	context.drawTextScaled(shown, x + 4, y + (height - 7) / 2, color, 1, false);
	TextCaret::drawPreedit(context,line,x+4,y+(height-7)/2+8,color);

	if (focused && width>6) context.fill(x+4+line.cursor,y+3,1,height-6,0xFFFFFFFFu);
}

int TextBox::getCaretOffset(GuiRenderContext& context) const
{
	return 4+TextCaret::layout(text,caret,preedit,context,width-6,false,preeditStart,preeditLength).cursor;
}

void TextBox::mouseClicked(MinecraftClient& minecraft, int mouseX, int mouseY,
                           int)
{
	if (active && visible && pointInside(mouseX, mouseY)) {
		setFocus(true);
		if (auto* platform=minecraft.getPlatform(); platform && !minecraft.usesDesktopTextInput())
			platform->showKeyboard(text,maxLength);
	}
}

void TextBox::setFocus(bool value)
{
	if (value && !focused) caret=text.size();
	focused = value;
	if (!focused) preedit.clear();
}

void TextBox::addText(const std::string& value)
{
	if (!focused) return;
	std::string clean;
	for (size_t i=0;i<value.size();) {
		const auto start=i;
		i=TextCaret::next(value,i);
		const auto c=static_cast<unsigned char>(value[start]);
		if (c<32 || c==127 || (c&0xc0)==0x80) continue;
		clean.append(value,start,i-start);
	}
	TextCaret::insert(text,caret,clean,maxLength);
}

void TextBox::backspace()
{
	if (!focused || text.empty()) return;
	TextCaret::backspace(text,caret);
}
