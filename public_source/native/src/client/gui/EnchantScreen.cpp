#include "EnchantScreen.h"
#include "Button.h"
#include "GuiRenderContext.h"
#include "../MinecraftClient.h"
#include "../../world/entity/player/Inventory.h"
#include "../../world/entity/player/Player.h"
#include "../../world/item/ArmorItem.h"
#include "../../world/item/DiggerItem.h"
#include "../../world/item/WeaponItem.h"
#include "../../world/level/TileSource.h"
#include "../../world/level/Level.h"
#include "../../world/level/tile/Tile.h"
#include "../../util/Language.h"
#include <algorithm>

namespace {
using Enchant=ItemInstance::Enchantment;
Enchant applicable(const ItemInstance* stack) {
	if (!stack || stack->isNull() || stack->count!=1 || !stack->isDamageableItem() || stack->enchantmentLevel) return Enchant::None;
	if (dynamic_cast<ArmorItem*>(stack->item)) return Enchant::Protection;
	if (dynamic_cast<WeaponItem*>(stack->item)) return Enchant::Sharpness;
	return dynamic_cast<DiggerItem*>(stack->item) ? Enchant::Efficiency : Enchant::None;
}
}

bool EnchantScreen::enchantSelected(Player& player,int level)
{
	if (!player.inventory || !player.getLevel() || player.getLevel()->isClientSide || level<1 || level>3) return false;
	auto* stack=player.inventory->getSelectedItem();
	const auto kind=applicable(stack);
	if (kind==Enchant::None || !player.spendExperienceLevels(level)) return false;
	stack->enchantment=kind;
	stack->enchantmentLevel=uint8_t(level);
	return true;
}

void EnchantScreen::init()
{
	if (!buttons.empty()) return;
	buttons.push_back(new Button(0,Language::instance().get("gui.back")));
	for (int i=1;i<=3;++i) buttons.push_back(new Button(i,""));
}

void EnchantScreen::setupPositions()
{
	for (auto* button:buttons) {
		button->width=std::min(156,width-8); button->height=18;
		button->x=(width-button->width)/2;
		button->y=height/2-22+(button->id ? button->id-1 : 3)*20;
	}
}

void EnchantScreen::tick()
{
	if (!player.isAlive() || !player.region || player.region->getTilePtr(pos)!=Tile::enchantmentTable ||
	    Vec3(player.posX,player.posY,player.posZ).distanceToSqr(Vec3(pos.x+.5f,pos.y+.5f,pos.z+.5f))>64.f) minecraft->setScreen(nullptr);
}

void EnchantScreen::render(GuiRenderContext& context,int x,int y,float)
{
	renderBackground(context);
	const auto* stack=player.inventory->getSelectedItem();
	const auto kind=applicable(stack);
	context.drawTextScaled(Language::instance().get("container.enchant")+"  Lv. "+std::to_string(player.experienceLevel()),width/2-63,height/2-56,0xffffffffu,1,true);
	if (stack && !stack->isNull()) context.drawItem(stack,width/2-8,height/2-42);
	const char* key=kind==Enchant::Sharpness ? "enchantment.damage.all" : kind==Enchant::Protection ? "enchantment.protect.all" : kind==Enchant::Efficiency ? "enchantment.digging" : "reconstruction.enchantSelect";
	for (auto* button:buttons) {
		if (button->id) {
			button->msg=Language::instance().get(key)+"  "+std::to_string(button->id);
			button->active=kind!=Enchant::None && (player.abilities.instabuild || player.experienceLevel()>=button->id);
		}
		button->render(context,x,y);
	}
}

void EnchantScreen::buttonClicked(Button* button)
{
	if (!button->id) minecraft->setScreen(nullptr);
	else if (enchantSelected(player,button->id)) minecraft->playGuiClick();
}
