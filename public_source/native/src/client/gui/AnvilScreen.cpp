#include "AnvilScreen.h"
#include "GuiRenderContext.h"
#include "ItemLabel.h"
#include "TextBox.h"
#include "../MinecraftClient.h"
#include "../../world/entity/player/Player.h"
#include "../../world/entity/player/Inventory.h"
#include "../../world/FillingContainer.h"
#include "../../world/item/EnchantedBookItem.h"
#include "../../world/item/ArmorItem.h"
#include "../../world/item/DiggerItem.h"
#include "../../world/item/WeaponItem.h"
#include "../../world/level/TileSource.h"
#include "../../world/level/Level.h"
#include <algorithm>

namespace {
class AnvilView final : public FillingContainer {
public:
	explicit AnvilView(const TilePos& p):FillingContainer(3,0,false),pos(p) {}
	bool stillValid(Player* p) override {
		return p && p->isAlive() && p->region && p->region->getTilePtr(pos)==Tile::anvil && p->distanceToSqr(pos.x+.5f,pos.y+.5f,pos.z+.5f)<=64;
	}
private:
	TilePos pos;
};
}

AnvilScreen::AnvilScreen(Player& p,const TilePos& pos):TouchContainerScreen(&p,std::make_unique<AnvilView>(pos)),position(pos) {}

void AnvilScreen::init() {
	TouchContainerScreen::init();
	if(!renameBox) {renameBox=new TextBox(0,0,0,100,18,"");renameBox->maxLength=32;textBoxes.push_back(renameBox);}
}

bool AnvilScreen::result(const ItemInstance& target,const ItemInstance& material,ItemInstance& out,int& cost) {
	out.setNull(); cost=0;
	if(target.isNull() || material.isNull() || target.count!=1 || !target.isDamageableItem()) return false;
	ItemInstance proposed=target;
	if(EnchantedBookItem::apply(material,proposed)) cost=proposed.enchantmentLevel;
	else if(target.getId()==material.getId() && material.count==1) {
		const int max=target.getMaxDamage();
		proposed.setAuxValue(std::max(0,target.getAuxValue()+material.getAuxValue()-max-max*12/100));
		if(material.enchantment==target.enchantment && material.enchantmentLevel) {
			proposed.enchantmentLevel=std::min(3,std::max<int>(target.enchantmentLevel,material.enchantmentLevel)+(target.enchantmentLevel==material.enchantmentLevel));
		} else if(!target.enchantmentLevel && material.enchantmentLevel) {
			proposed.enchantment=material.enchantment; proposed.enchantmentLevel=material.enchantmentLevel;
		}
		if(material.unbreakingLevel) proposed.unbreakingLevel=std::min(3,std::max<int>(target.unbreakingLevel,material.unbreakingLevel)+(target.unbreakingLevel==material.unbreakingLevel));
		if(proposed.getAuxValue()==target.getAuxValue() && proposed.enchantmentLevel==target.enchantmentLevel && proposed.unbreakingLevel==target.unbreakingLevel) return false;
		cost=2+proposed.enchantmentLevel;
	} else {
		const auto* armor=dynamic_cast<ArmorItem*>(target.item);
		const auto* tool=dynamic_cast<DiggerItem*>(target.item);
		const auto* sword=dynamic_cast<WeaponItem*>(target.item);
		bool matches=false;
		if(armor) {
			const auto* type=armor->armorType;
			matches=(type==&ArmorItem::CLOTH && material.item==Item::leather) ||
			 ((type==&ArmorItem::IRON || type==&ArmorItem::CHAIN) && material.item==Item::ironIngot) ||
			 (type==&ArmorItem::GOLD && material.item==Item::goldIngot) || (type==&ArmorItem::DIAMOND && material.item==Item::diamond);
		} else if(tool || sword) {
			const int max=target.getMaxDamage();
			matches=(max==Item::Tier::WOOD.getUses() && material.tile==Tile::wood) ||
			 (max==Item::Tier::STONE.getUses() && material.tile==Tile::stoneBrick) ||
			 (max==Item::Tier::IRON.getUses() && material.item==Item::ironIngot) ||
			 (max==Item::Tier::GOLD.getUses() && material.item==Item::goldIngot) ||
			 (max==Item::Tier::DIAMOND.getUses() && material.item==Item::diamond);
		}
		if(!matches || target.getAuxValue()<=0) return false;
		proposed.setAuxValue(std::max(0,target.getAuxValue()-std::max(1,target.getMaxDamage()/4)));
		cost=1;
	}
	out=proposed; return true;
}

void AnvilScreen::setupPositions() {
	TouchContainerScreen::setupPositions(); containerPane.height=0;
	const int left=width/2+4,space=width-left-4;
	for(int i=0;i<3;++i) sx[i]=left+(space-slotSize)*i/2;
	sy=std::max(32,height/2-16);
	if(renameBox) {renameBox->x=left;renameBox->y=30;renameBox->width=space;}
}
void AnvilScreen::refresh() {
	auto& inv=*player->inventory;
	for(int i=0;i<2;++i) {
		const auto* item=inv.getItem(input[i]);
		if(!item || item->isNull()) input[i]=-1;
		container->setItem(i,input[i]<0?nullptr:inv.getItem(input[i]));
	}
	ItemInstance output; cost=0;
	if(input[0]>=0 && input[1]>=0 && input[0]!=input[1]) result(*inv.getItem(input[0]),*inv.getItem(input[1]),output,cost);
	if(input[0]>=0 && renameBox) {
		const auto* original=inv.getItem(input[0]);
		const auto name=renameBox->getText();
		if(name!=original->customName) {
			if(original->count!=1) {container->setItem(2,nullptr);return;}
			if(output.isNull()) output=*original;
			output.customName=name; ++cost;
		}
	}
	container->setItem(2,output.isNull()?nullptr:&output);
}
void AnvilScreen::render(GuiRenderContext& c,int,int,float) {
	refresh(); drawPanel(c); drawHeader(c,Language::instance().get("container.repair"),0,width); drawPane(c,inventoryPane,true);
	if(renameBox) renameBox->render(c,0,0);
	for(int i=0;i<3;++i) drawSlot(c,container->getItem(i),sx[i],sy,selected==i);
	if(const auto* result=container->getItem(2)) {
		c.drawTextScaled("Lv. "+std::to_string(cost),(width*3)/4-16,sy+38,player->abilities.instabuild || player->experienceLevel()>=cost?0xff80ff20u:0xffff5555u,1,true);
		ItemLabel::draw(c,*result,width*3/4,sy-14);
	}
}
int AnvilScreen::containerSlotAt(int x,int y) const {
	for(int i=0;i<3;++i) if(x>=sx[i] && x<sx[i]+slotSize && y>=sy && y<sy+slotSize) return i;
	return -1;
}
void AnvilScreen::activateSlot(int slot) {
	if(slot<2) { selected=slot; input[slot]=-1;if(slot==0 && renameBox)renameBox->setText(""); refresh(); return; }
	refresh();
	if(!container->stillValid(player) || !container->getItem(2) || !player->spendExperienceLevels(cost)) return;
	auto& inv=*player->inventory;
	ItemInstance output=*container->getItem(2);
	inv.setItem(input[0],&output);
	if(!player->abilities.instabuild) {
		auto* item=inv.getItem(input[1]);
		// Only consume a material if the preview actually included a repair.
		if(item && cost>(renameBox && output.customName!=container->getItem(0)->customName ? 1 : 0)) {item->remove(1);if(item->isNull()) inv.setItem(input[1],nullptr);}
		if(player->getLevel()->getRandom().nextInt(100)<12) {
			const int data=player->region->getData(position), damage=(data>>2)+1;
			if(damage>=3) player->region->removeTile(position.x,position.y,position.z);
			else player->region->setTileAndData(position.x,position.y,position.z,TileID(Tile::anvil->id),(data&3)|(damage<<2),3);
		}
	}
	input[1]=-1; refresh(); minecraft->playGuiClick();
}
void AnvilScreen::moveItem(int slot,int) {
	if(slot>=0) { activateSlot(slot); return; }
	const int i=-slot-1;
	if(input[1-selected]==i) return;
	input[selected]=i;
	if(selected==0 && renameBox) {const auto* stack=player->inventory->getItem(i);renameBox->setText(stack?stack->customName:"");}
	selected=1-selected; refresh();
}

void AnvilScreen::mouseClicked(int x,int y,int b) {
	editingName=renameBox && renameBox->pointInside(x,y);
	if(editingName) Screen::mouseClicked(x,y,b);
	else {if(renameBox) renameBox->setFocus(false);TouchContainerScreen::mouseClicked(x,y,b);}
}
void AnvilScreen::mouseReleased(int x,int y,int b) {
	if(editingName) {editingName=false;Screen::mouseReleased(x,y,b);} else TouchContainerScreen::mouseReleased(x,y,b);
}
