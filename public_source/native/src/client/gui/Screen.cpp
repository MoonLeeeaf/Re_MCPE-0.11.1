#include "Screen.h"

#include "Button.h"
#include "GuiElement.h"
#include "GuiRenderContext.h"
#include "TextBox.h"
#include "../MinecraftClient.h"
#include "../../platform/AppPlatform.h"

#include <algorithm>
#include <cmath>

// Screen::renderMenuBackground @ 0x2edc00: shared animation across screens.
void Screen::renderMenuPanorama(GuiRenderContext& context, float partialTick)
{
	constexpr float radians = 0.01745329252f;
	const float t = (minecraft ? minecraft->tickCounter * 1.5f : 0.0f) + partialTick;
	context.drawSkybox(-t * 0.1f * radians, (std::sin(t * 0.0025f) * 25 + 20) * radians);
	context.fillGradient(0, 0, width, height, 0x66FFFFFFu, 0x66000000u);
}

// _ZN6ScreenC2Ev @ 0x2fae38
Screen::Screen()
	: width(0),
	  height(0),
	  passEvents(false),
	  minecraft(0),
	  renderContext(0),
	  buttons(),
	  textBoxes(),
	  tabButtons(),
	  tabButtonIndex(0),
	  font(0),
	  clickedButton(0)
{
}

Screen::~Screen()
{
	for (size_t i = 0; i < buttons.size(); ++i) delete buttons[i];
	buttons.clear();
	for (size_t i = 0; i < textBoxes.size(); ++i) delete textBoxes[i];
	textBoxes.clear();
}

// _ZN6Screen5_initER15MinecraftClientii @ 0x2faf48
void Screen::init(MinecraftClient& minecraft_, int width_, int height_)
{
	minecraft = &minecraft_;
	setSize(width_, height_);
	init();
	setupPositions();
}

// _ZN6Screen4initEv @ 0x2db7b8
void Screen::init()
{
}

// _ZN6Screen7setSizeEii @ 0x2faf94
void Screen::setSize(int width_, int height_)
{
	width = width_;
	height = height_;
	setupPositions();
}

// _ZN6Screen14setupPositionsEv @ 0x2db9c0
void Screen::setupPositions()
{
}

// _ZN6Screen12updateEventsEv @ 0x2e00b0
void Screen::updateEvents()
{
	if (clickedButton) {
		if (minecraft) minecraft->playGuiClick();
		buttonClicked(clickedButton);
		clickedButton = 0;
	}
}

// _ZN6Screen10mouseEventEv @ 0x2ddad8
void Screen::mouseEvent()
{
}

// _ZN6Screen13keyboardEventEv
void Screen::keyboardEvent()
{
}

// _ZN6Screen17keyboardTextEventEv @ 0x2e33a0
void Screen::keyboardTextEvent()
{
}

// _ZN6Screen15handleBackEventEb @ 0x2db7bc
bool Screen::handleBackEvent(bool)
{
	return false;
}

// _ZN6Screen4tickEv @ 0x2db998
void Screen::tick()
{
}

// _ZN6Screen7removedEv @ 0x15cbbc
void Screen::removed()
{
}

// _ZN6Screen6renderEiif @ 0x2e01b4
void Screen::render()
{
	if (renderContext) render(*renderContext, 0, 0, 0.0f);
}

void Screen::render(GuiRenderContext&, int, int, float)
{
}

// _ZN6Screen16renderBackgroundEi @ 0x2dfab8
void Screen::renderBackground(GuiRenderContext& context)
{
	context.fill(0, 0, width, height, 0x80000000u);
}

void Screen::renderBackground(int vo)
{
	if (renderContext) renderBackground(*renderContext);
	(void)vo;
}

// _ZN6Screen20renderDirtBackgroundEv @ 0x2ddb60
void Screen::renderDirtBackground(GuiRenderContext& context)
{
	context.fill(0, 0, width, height, 0xFF303030u);
}

void Screen::renderDirtBackground(int vo)
{
	if (renderContext) renderDirtBackground(*renderContext);
	(void)vo;
}

// _ZN6Screen16renderGameBehindEv @ 0x2ddcbc
bool Screen::renderGameBehind()
{
	return true;
}

bool Screen::hasClippingArea(int&, int&, int&, int&)
{
	return false;
}

// _ZN6Screen13isPauseScreenEv @ 0x2db7f8
bool Screen::isPauseScreen()
{
	return true;
}

// _ZN6Screen13isErrorScreenEv @ 0x2db7fc
bool Screen::isErrorScreen()
{
	return false;
}

// _ZN6Screen14isInGameScreenEv @ 0x2db800
bool Screen::isInGameScreen()
{
	return true;
}

// _ZN6Screen17closeOnPlayerHurtEv @ 0x2db804
bool Screen::closeOnPlayerHurt()
{
	return false;
}

// _ZN6Screen13confirmResultEbi @ 0x15cbc0
void Screen::confirmResult(bool, int)
{
}

// _ZN6Screen9lostFocusEv @ 0x2db8f8
void Screen::lostFocus()
{
	clickedButton = nullptr;
	for (Button* button : buttons) if (button) button->released(0, 0);
}

// _ZN6Screen15toGUICoordinateERiS0_ @ 0x2db918
void Screen::toGUICoordinate(int& x, int& y)
{
	(void)x; (void)y;
}

// _ZN6Screen24updateTabButtonSelectionEv @ 0x2e0138
void Screen::updateTabButtonSelection()
{
}

// _ZN6Screen13buttonClickedEP6Button @ 0x20d8b4
void Screen::buttonClicked(Button*)
{
}

void Screen::guiElementClicked(GuiElement*)
{
}

// _ZN6Screen12mouseClickedEiii @ 0x2db808
void Screen::mouseClicked(int x, int y, int button)
{
	TextBox* next=nullptr;
	for (auto* box:textBoxes) if (box && box->active && box->visible && box->pointInside(x,y)) {
		next=box;
		break;
	}
	bool blurred=false;
	for (auto* box:textBoxes) if (box && box!=next && box->isFocused()) {
		box->setFocus(false);
		blurred=true;
	}
	if (blurred) {
		setPreedit("");
		if (!next && minecraft && minecraft->getPlatform()) minecraft->getPlatform()->hideKeyboard();
	}
	for (size_t i = 0; i < buttons.size(); ++i) {
		Button* b = buttons[i];
		if (!b) continue;
		if (minecraft) {
			if (b->clicked(*minecraft, x, y)) {
				clickedButton = b;
				(void)button;
				return;
			}
		} else if (b->active && b->visible && b->pointInside(x, y)) {
			clickedButton = b;
			return;
		}
	}

	if (next) {
		if (minecraft) next->mouseClicked(*minecraft,x,y,button);
		else next->setFocus(true);
	}
}

// _ZN6Screen13mouseReleasedEiii @ 0x2e991c
void Screen::mouseReleased(int x, int y, int)
{
	Button* clicked = clickedButton;
	clickedButton = 0;
	for (size_t i = 0; i < buttons.size(); ++i) {
		if (buttons[i]) buttons[i]->released(x, y);
	}
	if (clicked && clicked->pointInside(x, y)) {
		if (minecraft) minecraft->playGuiClick();
		buttonClicked(clicked);
	}
}

void Screen::setTextboxText(const std::string& text)
{
	for (size_t i = 0; i < textBoxes.size(); ++i) {
		if (textBoxes[i] && textBoxes[i]->isFocused()) {
			textBoxes[i]->setText(text);
			return;
		}
	}
}

bool Screen::getTextInputArea(TextInputArea& area) const
{
	for (const auto* box : textBoxes) if (box && box->active && box->visible && box->isFocused()) {
		const int cursor=renderContext ? box->getCaretOffset(*renderContext) : 4;
		area={box->x,box->y,box->width,box->height,std::min(cursor,std::max(0,box->width-1)),box->id};
		return true;
	}
	return false;
}

void Screen::setPreedit(const std::string& text,int start,int length)
{
	preedit=text;
	preeditStart=start; preeditLength=length;
	for (auto* box : textBoxes) if (box) box->setPreedit(box->isFocused() ? text : "",start,length);
}

void Screen::commitText(const std::string& text)
{
	std::string clean;
	for (unsigned char c:text) if (c>=32 && c!=127) clean+=char(c);
	if (!clean.empty()) typeText(clean);
}

void Screen::editTextCaret(TextCaret::Key key)
{
	if (!preedit.empty()) return;
	for (auto* box : textBoxes) if (box && box->visible && box->isFocused()) {
		box->editCaret(key);
		return;
	}
}

void Screen::setTextCaret(size_t offset)
{
	for (auto* box : textBoxes) if (box && box->visible && box->isFocused()) {
		box->setCaret(offset);
		return;
	}
}

void Screen::mouseMoved(int, int)
{
}

void Screen::mouseDragged(int, int)
{
}

void Screen::keyPressed(int)
{
}

void Screen::keyboardNewChar(const std::string& input, bool)
{
	for (size_t i = 0; i < textBoxes.size(); ++i) {
		TextBox* box = textBoxes[i];
		if (!box || !box->isFocused()) continue;
		if (input == "\b" || input == "\x7f") {
			box->backspace();
		} else if (input == "\n" || input == "\r") {
			box->setFocus(false);
			if (minecraft && minecraft->getPlatform())
				minecraft->getPlatform()->hideKeyboard();
		} else {
			box->addText(input);
		}
		return;
	}
}
