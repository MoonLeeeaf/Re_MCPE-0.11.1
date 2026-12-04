#ifndef NET_MINECRAFT_CLIENT_GUI__GUIELEMENT_H__
#define NET_MINECRAFT_CLIENT_GUI__GUIELEMENT_H__

//package net.minecraft.client.gui;
//
// Reconstructed from class_GuiElement_part1.c (0.11.1).
// Fields: active@64, visible@65, x@68, y@72, width@76, height@80, color@84.

#include "GuiComponent.h"

class MinecraftClient;
class GuiRenderContext;

class GuiElement : public GuiComponent
{
public:
	GuiElement(bool active = false, bool visible = true,
	           int x = 0, int y = 0, int width = 24, int height = 24);
	virtual ~GuiElement();

	virtual void tick(MinecraftClient& minecraft);
	virtual void render(GuiRenderContext& context, int mouseX, int mouseY);
	virtual void setupPositions();
	virtual void mouseClicked(MinecraftClient& minecraft, int x, int y, int button);
	virtual void mouseReleased(MinecraftClient& minecraft, int x, int y, int button);
	virtual bool pointInside(int x, int y);

	void setVisible(bool value) { visible = value; }

	bool active;
	bool visible;
	int x;
	int y;
	int width;
	int height;
	unsigned color;
};

#endif /*NET_MINECRAFT_CLIENT_GUI__GUIELEMENT_H__*/
