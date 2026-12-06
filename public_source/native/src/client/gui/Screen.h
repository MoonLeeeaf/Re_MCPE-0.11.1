#ifndef NET_MINECRAFT_CLIENT_GUI__SCREEN_H__
#define NET_MINECRAFT_CLIENT_GUI__SCREEN_H__

//package net.minecraft.client.gui;
//
// Reconstructed core of class_Screen_part1.c (0.11.1). The full screen stack
// still needs MinecraftClient/Textures/Font; rendering is routed through
// GuiRenderContext so the layout and draw commands can be tested on the host.

#include <string>
#include "TextCaret.h"
#include <vector>

#include "GuiComponent.h"

class MinecraftClient;
class Button;
class GuiElement;
class TextBox;
class Font;
class GuiRenderContext;

class Screen : public GuiComponent
{
public:
	void renderMenuPanorama(GuiRenderContext& context, float partialTick = 0.0f);
	Screen();
	virtual ~Screen();

	virtual void render();
	virtual void render(GuiRenderContext& context, int mouseX, int mouseY, float partialTick);

	void init(MinecraftClient& minecraft, int width, int height);
	virtual void init();
	void setSize(int width, int height);

	virtual void setupPositions();
	virtual void updateEvents();
	virtual void mouseEvent();
	virtual void keyboardEvent();
	virtual void keyboardTextEvent();
	virtual bool handleBackEvent(bool isDown);
	virtual void tick();
	virtual void removed();

	virtual void renderBackground(GuiRenderContext& context);
	virtual void renderBackground(int vo);
	virtual void renderDirtBackground(GuiRenderContext& context);
	virtual void renderDirtBackground(int vo);
	virtual bool renderGameBehind();
	virtual bool hasClippingArea(int& x, int& y, int& width, int& height);
	virtual bool isPauseScreen();
	virtual bool isErrorScreen();
	virtual bool isInGameScreen();
	virtual bool closeOnPlayerHurt();
	virtual void confirmResult(bool result, int id);
	virtual void lostFocus();
	virtual void toGUICoordinate(int& x, int& y);
	virtual void setTextboxText(const std::string& text);
	struct TextInputArea { int x,y,w,h,cursor,field; };
	virtual bool getTextInputArea(TextInputArea& area) const;
	virtual void setPreedit(const std::string& text,int start=-1,int length=0);
	void commitText(const std::string& text);
	virtual void editTextCaret(TextCaret::Key key);
	virtual void setTextCaret(size_t offset);
	virtual void mouseMoved(int x, int y);
	virtual void mouseScrolled(int, int, double) {}
	virtual void mouseDragged(int x, int y);
	void typeText(const std::string& text) { keyboardNewChar(text, false); }

	void setRenderContext(GuiRenderContext* context) { renderContext = context; }

	void onMouseDown(int x, int y, int button) { mouseClicked(x, y, button); }
	void onMouseUp(int x, int y, int button) { mouseReleased(x, y, button); }
	virtual void onMouseMove(int x, int y) { mouseMoved(x, y); }

	int width;
	int height;
	bool passEvents;
	MinecraftClient* minecraft;
	GuiRenderContext* renderContext;
	std::vector<Button*> buttons;
	std::vector<TextBox*> textBoxes;
	std::vector<Button*> tabButtons;
	int tabButtonIndex;
	Font* font;
	Button* clickedButton;

protected:
	std::string preedit;
	int preeditStart=-1, preeditLength=0;
	virtual void updateTabButtonSelection();
	virtual void buttonClicked(Button* button);
	virtual void guiElementClicked(GuiElement* element);
	virtual void mouseClicked(int x, int y, int button);
	virtual void mouseReleased(int x, int y, int button);
	virtual void keyPressed(int eventKey);
	virtual void keyboardNewChar(const std::string& input, bool unknown);
};

#endif /*NET_MINECRAFT_CLIENT_GUI__SCREEN_H__*/
