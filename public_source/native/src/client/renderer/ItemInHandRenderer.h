#pragma once
#include <string>

#include "../../world/item/ItemInstance.h"
#include "PNG.h"
#include "../PlayerSkin.h"

class AppPlatform;
class GuiRenderContext;
struct TextureUVCoordinateSet;

class ItemInHandRenderer
{
public:
	void loadAtlases(AppPlatform* platform,const std::string& pack={});
	const PNGImage& spriteAtlas(const TextureUVCoordinateSet& uv) const;
	void reset(const ItemInstance* selected);
	void tick(const ItemInstance* selected, bool mining);
	void swing();
	unsigned swingSerial() const { return swings; }
	float swingProgress(float partialTick) const;
	void itemPlaced();
	static void renderFire(GuiRenderContext& context, int width, int height);
	void render(GuiRenderContext& context, int width, int height, float partialTick, bool leftHanded, int bowTicks=0, bool lineCast=false, PlayerSkin skin=PlayerSkin::Steve) const;

private:
	PNGImage itemAtlas, terrainAtlas;
	ItemInstance held;
	float raise = 1.f, previousRaise = 1.f;
	int swingAge = -1;
	unsigned swings = 0;
};
