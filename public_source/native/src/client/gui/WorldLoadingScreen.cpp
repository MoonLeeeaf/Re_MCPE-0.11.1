#include "WorldLoadingScreen.h"
#include "GuiRenderContext.h"
#include "PlayScreen.h"
#include "../MinecraftClient.h"
#include "../../util/Language.h"

void drawWorldLoading(GuiRenderContext& context,int width,int height,const std::string& message)
{
	context.drawTextureTiled("gui/bg32.png",0,0,width,height,32,32);
	const auto title=Language::instance().get("progressScreen.generating");
	context.drawTextScaled(title,(width-context.getTextWidth(title,1))/2,height/2-20,0xffffffff,1,true);
	context.drawTextScaled(message,(width-context.getTextWidth(message,1))/2,height/2+4,0xffffffff,1,true);
}

void WorldLoadingScreen::render(GuiRenderContext& context,int,int,float)
{
	drawWorldLoading(context,width,height,Language::instance().get("progressScreen.message.building"));
	drawn=true;
}

void WorldLoadingScreen::tick()
{
	if (!drawn || failed) return;
	if (!minecraft->startLocalGame(levelId)) {
		failed=true;
		minecraft->setScreen(new PlayScreen(true,true));
	}
}
