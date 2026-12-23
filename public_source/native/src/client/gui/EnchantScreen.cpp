#include "EnchantScreen.h"
#include "Button.h"
#include "GuiRenderContext.h"
#include "ItemLabel.h"
#include "../MinecraftClient.h"
#include "../../world/entity/player/Inventory.h"
#include "../../world/entity/player/Player.h"
#include "../../world/item/ArmorItem.h"
#include "../../world/item/DiggerItem.h"
#include "../../world/item/WeaponItem.h"
#include "../../world/item/EnchantedBookItem.h"
#include "../../world/item/EnchantingRules.h"
#include "../../world/FillingContainer.h"
#include "../../world/level/TileSource.h"
#include "../../world/level/Level.h"
#include "../../world/level/tile/Tile.h"
#include "../../util/Language.h"
#include <algorithm>

namespace {
using Enchant=ItemInstance::Enchantment;
class EnchantView final : public FillingContainer {
public:
	EnchantView(const TilePos& at) : FillingContainer(2,0,false),pos(at) {}
	bool stillValid(Player* p) override {
		return p && p->isAlive() && p->region && p->region->getTilePtr(pos)==Tile::enchantmentTable &&
		       p->distanceToSqr(pos.x+.5f,pos.y+.5f,pos.z+.5f)<=64.f;
	}
private:
	TilePos pos;
};
bool isLapis(const ItemInstance* s) { return s && !s->isNull() && s->item==Item::dye_powder && s->getAuxValue()==4; }
bool isBook(const ItemInstance* s) { return s && !s->isNull() && s->getId()==EnchantedBookItem::Id; }
Enchant applicable(const ItemInstance* stack) {
	if (!stack || stack->isNull() || stack->count!=1 || stack->hasEnchantments()) return Enchant::None;
	if (stack->item==Item::book) return Enchant::Sharpness;
	if (!stack->isDamageableItem()) return Enchant::None;
	if (dynamic_cast<ArmorItem*>(stack->item)) return Enchant::Protection;
	if (dynamic_cast<WeaponItem*>(stack->item)) return Enchant::Sharpness;
	return dynamic_cast<DiggerItem*>(stack->item) ? Enchant::Efficiency : Enchant::None;
}
}

EnchantScreen::EnchantScreen(Player& p,const TilePos& pos)
	: TouchContainerScreen(&p,std::make_unique<EnchantView>(pos)),tablePos(pos) {}

void EnchantScreen::rollOffers() {
	for(int i=0;i<3;++i) {
		const auto offer=EnchantingRules::offer(*player,tablePos,player->inventory->getItem(gear),i+1);
		offers[i]={offer.type,offer.level,offer.requirement,offer.unbreaking};
	}
}

void EnchantScreen::init()
{
	TouchContainerScreen::init();
	if (!buttons.empty()) return;
	for (int i=1;i<=3;++i) buttons.push_back(new Button(i,""));
}

void EnchantScreen::setupPositions()
{
	TouchContainerScreen::setupPositions();
	// 0.15.10 EnchantingScreen::setupPositions: inventory, two vertical
	// input slots and three 20-unit enchantment choices to their right.
	inventoryPane.width=std::max(cell,(width/2-24)/cell*cell);
	inventoryPane.x=4;
	containerPane.height=0;
	slotX=inventoryPane.x+inventoryPane.width+6;
	slotY[0]=30; slotY[1]=slotY[0]+slotSize+4;
	for (auto* button:buttons) {
		button->x=slotX+slotSize+4; button->width=std::max(1,width-button->x-4);
		button->height=20; button->y=30+(button->id-1)*20;
	}
}

void EnchantScreen::tick()
{
	refresh();
	TouchContainerScreen::tick();
}

void EnchantScreen::refresh()
{
	auto& inv=*player->inventory;
	if (!inv.getItem(gear) || inv.getItem(gear)->isNull()) gear=-1;
	if (!isLapis(inv.getItem(lapis)) && !isBook(inv.getItem(lapis))) lapis=-1;
	container->setItem(0,gear<0 ? nullptr : inv.getItem(gear));
	container->setItem(1,lapis<0 ? nullptr : inv.getItem(lapis));
	const auto* current=inv.getItem(gear);
	const int id=current?current->getId():0,aux=current?current->getAuxValue():0;
	if(offerGear!=gear || offerId!=id || offerAux!=aux || offerXP!=player->experiencePoints) {
		offerGear=gear;offerId=id;offerAux=aux;offerXP=player->experiencePoints;rollOffers();
	}
	for (auto* b:buttons) {
		const auto kind=applicable(container->getItem(0));
		const auto* book=inv.getItem(lapis);
		if(isBook(book)) {
			ItemInstance preview=inv.getItem(gear) ? *inv.getItem(gear) : ItemInstance();
			b->active=b->id==EnchantedBookItem::level(book->getAuxValue()) && EnchantedBookItem::apply(*book,preview) && (player->abilities.instabuild || player->experienceLevel()>=b->id);
		} else b->active=kind!=Enchant::None && (player->abilities.instabuild || (player->experienceLevel()>=offers[b->id-1].requirement && lapis>=0 && inv.getItem(lapis)->count>=b->id));
	}
}

void EnchantScreen::render(GuiRenderContext& context,int x,int y,float)
{
	refresh();
	drawPanel(context);
	drawHeader(context,Language::instance().get("container.enchant"),0,width);
	drawPane(context,inventoryPane,true);
	for(int i=0;i<2;++i) drawSlot(context,container->getItem(i),slotX,slotY[i],selected==i);
	if (!container->getItem(1)) {
		ItemInstance icon(Item::dye_powder,1,4);
		context.drawItem(&icon,slotX+8,slotY[1]+8);
		context.fill(slotX+8,slotY[1]+8,16,16,0x65000000u);
	}
	const auto* stack=container->getItem(0);
	const auto kind=applicable(stack);
	context.drawTextScaled("Lv. "+std::to_string(player->experienceLevel()),slotX,slotY[1]+slotSize+8,0xff80ff20u,1,true);
	const char* key=kind==Enchant::Sharpness ? "enchantment.damage.all" : kind==Enchant::Protection ? "enchantment.protect.all" : kind==Enchant::Efficiency ? "enchantment.digging" : "reconstruction.enchantSelect";
	for (auto* button:buttons) {
		if (button->id) {
			const auto* material=container->getItem(1);
			const auto& offer=offers[button->id-1];
			const auto type=isBook(material) ? EnchantedBookItem::kind(material->getAuxValue()) : offer.type;
			const char* label=type==Enchant::Sharpness ? "enchantment.damage.all" : type==Enchant::Efficiency ? "enchantment.digging" : type==Enchant::Protection ? "enchantment.protect.all" : type==Enchant::Unbreaking ? "enchantment.durability" : key;
			button->msg=Language::instance().get(label)+" "+std::to_string(isBook(material)?button->id:offer.level)+" / "+std::to_string(isBook(material)?button->id:offer.requirement);
		}
		button->render(context,x,y);
	}
	if (stack && !stack->isNull()) ItemLabel::draw(context,*stack,(slotX+width)/2,std::min(height-12,slotY[1]+slotSize+32));
}

void EnchantScreen::buttonClicked(Button* button)
{
	refresh();
	if (!button->active || !container->stillValid(player)) return;
	if(minecraft->isRemoteSurvival()) { minecraft->requestRemoteEnchant(tablePos,gear,lapis,button->id);return; }
	auto& inv=*player->inventory;
	auto* item=inv.getItem(gear);
	const auto kind=applicable(item);
	if (kind==Enchant::None || !player->spendExperienceLevels(button->id)) return;
	auto* material=inv.getItem(lapis);
	const bool usingBook=isBook(material);
	if(usingBook) EnchantedBookItem::apply(*material,*item);
	else if(item->item==Item::book) *item=ItemInstance(Item::items[EnchantedBookItem::Id],1,EnchantedBookItem::data(offers[button->id-1].type,offers[button->id-1].level));
	else { item->enchantment=offers[button->id-1].type; item->enchantmentLevel=offers[button->id-1].level; item->unbreakingLevel=offers[button->id-1].unbreaking; }
	if (!player->abilities.instabuild) {
		material->remove(usingBook?1:button->id);
		if (material->isNull()) inv.setItem(lapis,nullptr);
	}
	refresh();
	minecraft->playGuiClick();
}

int EnchantScreen::containerSlotAt(int x,int y) const {
	for(int i=0;i<2;++i) if(x>=slotX && x<slotX+slotSize && y>=slotY[i] && y<slotY[i]+slotSize) return i;
	return -1;
}
void EnchantScreen::activateSlot(int slot) { selected=slot; (slot==0 ? gear : lapis)=-1; refresh(); }
void EnchantScreen::moveItem(int slot,int) {
	if(slot>=0) { activateSlot(slot); return; }
	const int index=-slot-1;
	const auto* item=player->inventory->getItem(index);
	if(applicable(item)!=Enchant::None) { gear=index; selected=0; }
	else if(isLapis(item) || isBook(item)) { lapis=index; selected=1; }
	refresh();
}
void EnchantScreen::mouseClicked(int x,int y,int b) {
	refresh(); choosing=false;
	for(auto* button:buttons) if(button->pointInside(x,y)) { choosing=true; Screen::mouseClicked(x,y,b); return; }
	TouchContainerScreen::mouseClicked(x,y,b);
}
void EnchantScreen::mouseReleased(int x,int y,int b) {
	if (choosing) { choosing=false; Screen::mouseReleased(x,y,b); }
	else TouchContainerScreen::mouseReleased(x,y,b);
}
