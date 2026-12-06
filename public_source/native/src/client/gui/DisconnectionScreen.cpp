#include "DisconnectionScreen.h"
#include "Button.h"
#include "GuiRenderContext.h"
#include "NinePatch.h"
#include "PlayScreen.h"
#include "../MinecraftClient.h"
#include "../../util/Language.h"
#include <algorithm>

void DisconnectionScreen::init()
{
	if (buttons.empty()) buttons.push_back(new Button(1,Language::instance().get("gui.ok")));
	NinePatchFactory factory(renderContext,"gui/spritesheet.png");
	buttons[0]->setTextScale(1);
	buttons[0]->setNinePatch(factory.createSymmetrical({8,32,8,8},2,2));
	buttons[0]->setPressedNinePatch(factory.createSymmetrical({0,32,8,8},2,2));
}

// DisconnectionScreen::init @ 0x1aef90 and render @ 0x1c0d70.
void DisconnectionScreen::setupPositions()
{
	if (buttons.empty()) return;
	auto& ok=*buttons[0];
	ok.width=std::min(128,width); ok.height=24;
	ok.x=(width-ok.width)/2; ok.y=height/2;
}

void DisconnectionScreen::render(GuiRenderContext& c,int x,int y,float)
{
	c.drawTextureTiled("gui/bg32.png",0,0,width,height,32,32);
	const auto message=Language::instance().get(messageKey);
	const int messageWidth=c.getTextWidth(message,1);
	c.drawTextScaled(message,std::max(4,(width-messageWidth)/2),height/2-32,0xffffffff,1,true);
	for (auto* button:buttons) button->render(c,x,y);
}

bool DisconnectionScreen::handleBackEvent(bool down)
{
	if (!down) minecraft->setScreen(PlayScreen::multiplayer());
	return true;
}

void DisconnectionScreen::buttonClicked(Button*) { handleBackEvent(false); }
