#pragma once

#include "../../world/item/ItemInstance.h"
#include "PNG.h"

class AppPlatform;
class GuiRenderContext;

class ItemInHandRenderer
{
public:
	void loadAtlases(AppPlatform* platform);
	void reset(const ItemInstance* selected);
	void tick(const ItemInstance* selected, bool mining);
	void swing();
	float swingProgress(float partialTick) const;
	void itemPlaced();
	void render(GuiRenderContext& context, int width, int height, float partialTick, bool leftHanded, int bowTicks=0, bool lineCast=false) const;

private:
	PNGImage itemAtlas, terrainAtlas;
	ItemInstance held;
	float raise = 1.f, previousRaise = 1.f;
	int swingAge = -1;
};
