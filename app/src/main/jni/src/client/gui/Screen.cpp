#include "Screen.h"

#include "Button.h"
#include "GuiElement.h"
#include "GuiRenderContext.h"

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
}

// _ZN6Screen15toGUICoordinateERiS0_ @ 0x2db918
void Screen::toGUICoordinate(int& x, int& y)
{
	(void)x; (void)y;
}

// _ZN6Screen14setTextboxTextERKSs @ 0x2dba14
void Screen::setTextboxText(const std::string&)
{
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
		buttonClicked(clicked);
	}
}

void Screen::keyPressed(int)
{
}

void Screen::keyboardNewChar(const std::string&, bool)
{
}
