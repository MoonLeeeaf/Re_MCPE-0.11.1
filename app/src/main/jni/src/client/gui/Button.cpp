#include "Button.h"

#include "GuiRenderContext.h"
#include "NinePatch.h"

// _ZN6ButtonC2EiRKSs @ 0x...
Button::Button(int id_, const std::string& msg_)
	: GuiElement(true, true, 0, 0, 200, 20),
	  msg(msg_),
	  id(id_),
	  selected(false),
	  currentlyDown(false),
	  ninePatch(0),
	  ninePatchPressed(0),
	  textScale(2)
{
}

Button::Button(int id_, int x_, int y_, const std::string& msg_)
	: GuiElement(true, true, x_, y_, 200, 20),
	  msg(msg_),
	  id(id_),
	  selected(false),
	  currentlyDown(false),
	  ninePatch(0),
	  ninePatchPressed(0),
	  textScale(2)
{
}

Button::Button(int id_, int x_, int y_, int width_, int height_,
               const std::string& msg_)
	: GuiElement(true, true, x_, y_, width_, height_),
	  msg(msg_),
	  id(id_),
	  selected(false),
	  currentlyDown(false),
	  ninePatch(0),
	  ninePatchPressed(0),
	  textScale(2)
{
}

Button::~Button()
{
	delete ninePatch;
	ninePatch = 0;
	delete ninePatchPressed;
	ninePatchPressed = 0;
}

// _ZN6Button6renderER15MinecraftClientii
void Button::render(GuiRenderContext& context, int mouseX, int mouseY)
{
	if (!visible) return;
	NinePatchLayer* background = (currentlyDown && ninePatchPressed)
		? ninePatchPressed : ninePatch;
	if (background) {
		background->setSize((float)width, (float)height);
		background->draw(context, (float)x, (float)y);
	} else {
		renderBg(context, mouseX, mouseY);
	}
	renderFace(context, mouseX, mouseY);
}

void Button::renderBg(GuiRenderContext& context, int mouseX, int mouseY)
{
	bool hover = hovered(mouseX, mouseY);
	unsigned color = !active ? 0xFF303030u
	               : (hover ? 0xFF808080u : 0xFF606060u);
	context.fill(x, y, width, height, color);
	context.fill(x + 1, y + 1, width - 2, 1, 0xFFA0A0A0u);
	context.fill(x + 1, y + height - 2, width - 2, 1, 0xFF404040u);
}

void Button::renderFace(GuiRenderContext& context, int, int)
{
	int scale = textScale > 0 ? textScale : 1;
	int textWidth = (int)msg.size() * 6 * scale;
	int textHeight = 7 * scale;
	context.drawTextScaled(msg, x + (width - textWidth) / 2,
	                       y + (height - textHeight) / 2,
	                       active ? 0xFFFFFFFFu : 0xFFA0A0A0u, scale, true);
}

// _ZN6Button7clickedER15MinecraftClientii
bool Button::clicked(MinecraftClient&, int mouseX, int mouseY)
{
	if (!active || !visible || !pointInside(mouseX, mouseY)) return false;
	currentlyDown = true;
	return true;
}

// _ZN6Button8releasedEii
void Button::released(int, int)
{
	currentlyDown = false;
}

// _ZN6Button10setPressedEv
void Button::setPressed()
{
	currentlyDown = true;
}

int Button::getYImage(bool hovered)
{
	return hovered ? 2 : 1;
}

bool Button::hovered(int mouseX, int mouseY)
{
	return active && visible && pointInside(mouseX, mouseY);
}
