#include "GuiElement.h"

#include "GuiRenderContext.h"

// _ZN10GuiElementC2Ebbiiii @ 0x1a3da8
GuiElement::GuiElement(bool active_, bool visible_, int x_, int y_,
                       int width_, int height_)
	: active(active_),
	  visible(visible_),
	  x(x_),
	  y(y_),
	  width(width_),
	  height(height_),
	  color(0)
{
}

GuiElement::~GuiElement()
{
}

void GuiElement::tick(MinecraftClient&)
{
}

void GuiElement::render(GuiRenderContext&, int, int)
{
}

void GuiElement::setupPositions()
{
}

void GuiElement::mouseClicked(MinecraftClient&, int, int, int)
{
}

void GuiElement::mouseReleased(MinecraftClient&, int, int, int)
{
}

bool GuiElement::pointInside(int px, int py)
{
	return px >= x && py >= y && px < x + width && py < y + height;
}
