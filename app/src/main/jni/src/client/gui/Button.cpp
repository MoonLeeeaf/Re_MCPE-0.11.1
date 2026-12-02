#include "Button.h"

#include "GuiRenderContext.h"
#include "NinePatch.h"

InventoryCloseButton::InventoryCloseButton(int id, GuiRenderContext* context)
	: Button(id, "")
{
	int w, h;
	if (context && context->getImageSize("gui/spritesheet.png", w, h) && w >= 96 && h >= 18) {
		atlasWidth = w;
		atlasHeight = h;
	}
}

void InventoryCloseButton::render(GuiRenderContext& context, int mouseX, int mouseY)
{
	if (!visible) return;
	Button::render(context, mouseX, mouseY);
	const int u = currentlyDown && pointInside(mouseX, mouseY) ? 78 : 60;
	const int edge = width < height ? width : height;
	const int size = edge > 4 ? edge - 4 : edge;
	context.drawTexturePart("gui/spritesheet.png", x + (width - size) / 2, y + (height - size) / 2,
	                        size, size, float(u) / atlasWidth, 0.f,
	                        float(u + 18) / atlasWidth, 18.f / atlasHeight);
}

// _ZN6ButtonC2EiRKSs @ 0x...
Button::Button(int id_, const std::string& msg_)
	: GuiElement(true, true, 0, 0, 200, 20),
	  msg(msg_),
	  id(id_),
	  selected(false),
	  currentlyDown(false),
	  ninePatch(0),
	  ninePatchPressed(0),
	  textScale(2),
	  backgroundColor(0)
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
	  textScale(2),
	  backgroundColor(0)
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
	  textScale(2),
	  backgroundColor(0)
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
	bool pressed = currentlyDown || selected;
	NinePatchLayer* background = (pressed && ninePatchPressed)
		? ninePatchPressed : ninePatch;
	if (backgroundColor) {
		renderBg(context, mouseX, mouseY);
	} else if (background) {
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
	unsigned color = backgroundColor;
	if (!color) color = 0xFF606060u;

	context.fill(x, y, width, height, color);
	if (currentlyDown || selected) {
		context.fill(x + 1, y + 1, width - 2, height - 2, 0x30000000u);
	} else if (hover && active) {
		context.fill(x + 1, y + 1, width - 2, height - 2, 0x20FFFFFFu);
	}
	if (!active)
		context.fill(x + 1, y + 1, width - 2, height - 2, 0x50000000u);

	context.fill(x, y, width, 1, 0x60FFFFFFu);
	context.fill(x, y, 1, height, 0x30FFFFFFu);
	context.fill(x + 1, y + height - 2, width - 1, 1, 0x50000000u);
	context.fill(x + width - 1, y + 1, 1, height - 1, 0x50000000u);
}

void Button::renderFace(GuiRenderContext& context, int, int)
{
	int scale = textScale > 0 ? textScale : 1;
	int textWidth = context.getTextWidth(msg, scale);
	int textHeight = context.getTextHeight(scale);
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

void Button::setNinePatch(NinePatchLayer* patch)
{
	if (ninePatch == patch) return;
	delete ninePatch;
	ninePatch = patch;
}

void Button::setPressedNinePatch(NinePatchLayer* patch)
{
	if (ninePatchPressed == patch) return;
	delete ninePatchPressed;
	ninePatchPressed = patch;
}
