#ifndef NET_MINECRAFT_CLIENT_GUI__BUTTON_H__
#define NET_MINECRAFT_CLIENT_GUI__BUTTON_H__

//package net.minecraft.client.gui;

#include <string>

#include "GuiElement.h"

class NinePatchLayer;

class Button : public GuiElement
{
public:
	Button(int id, const std::string& msg);
	Button(int id, int x, int y, const std::string& msg);
	Button(int id, int x, int y, int width, int height, const std::string& msg);
	virtual ~Button();

	void render(GuiRenderContext& context, int mouseX, int mouseY) override;
	virtual bool clicked(MinecraftClient& minecraft, int mouseX, int mouseY);
	virtual void released(int mouseX, int mouseY);
	virtual void setPressed();
	virtual int getYImage(bool hovered);
	virtual bool hovered(int mouseX, int mouseY);
	virtual void renderBg(GuiRenderContext& context, int mouseX, int mouseY);
	virtual void renderFace(GuiRenderContext& context, int mouseX, int mouseY);

	std::string msg;
	int id;
	bool selected;
	bool currentlyDown;
	NinePatchLayer* ninePatch;
	NinePatchLayer* ninePatchPressed;
	int textScale;
	unsigned backgroundColor;

	void setNinePatch(NinePatchLayer* patch);
	void setPressedNinePatch(NinePatchLayer* patch);
	void setTextScale(int scale) { textScale = scale; }
	void setBackgroundColor(unsigned color) { backgroundColor = color; }
};

// Touch inventory close tab: ImageButton's two 18x18 atlas frames.
class InventoryCloseButton : public Button
{
public:
	InventoryCloseButton(int id, GuiRenderContext* context);
	void render(GuiRenderContext& context, int mouseX, int mouseY) override;

private:
	int atlasWidth = 128;
	int atlasHeight = 128;
};

#endif /*NET_MINECRAFT_CLIENT_GUI__BUTTON_H__*/
