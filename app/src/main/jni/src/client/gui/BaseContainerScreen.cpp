#include "BaseContainerScreen.h"

#include "../../world/inventory/BaseContainerMenu.h"

BaseContainerScreen::BaseContainerScreen(BaseContainerMenu* menu_)
	: Screen(),
	  menu(menu_)
{
}

BaseContainerScreen::~BaseContainerScreen()
{
}

// _ZN19BaseContainerScreen4initEv @ 0x2da544
void BaseContainerScreen::init()
{
	Screen::init();
}

// _ZN19BaseContainerScreen4tickEv @ 0x2b2504
void BaseContainerScreen::tick()
{
	Screen::tick();
	if (menu) menu->broadcastChanges();
}

// _ZN19BaseContainerScreen17closeOnPlayerHurtEv @ 0x2b0334
bool BaseContainerScreen::closeOnPlayerHurt()
{
	return true;
}
