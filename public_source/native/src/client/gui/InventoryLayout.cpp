#include "InventoryLayout.h"
#include "GuiRenderContext.h"
#include "ItemLabel.h"
#include "../MinecraftClient.h"
#include <algorithm>

void InventoryLayout::fit(int width,int height,int upperRows)
{
	// Keep the hotbar on screen. A short display scrolls the upper container
	// (and, only if needed, the main storage) instead of shrinking the icons.
	header=height<150 ? 14 : 19;
	const int available=height-2*header-2*gap-pad;
	const int minCell=std::clamp(std::min((width-2*pad)/9,available/5),16,18);
	cell=std::clamp(std::min((width-2*pad-6)/9,available/(upperRows+4)),minCell,26);
	// Reserve three rows for the workstation, then fill the player's storage
	// before expanding a double chest or the vertical armor column.
	rows=std::clamp(available/cell-4,1,3);
	const int visible=std::clamp(available/cell-rows-1,1,upperRows);
	w=9*cell+2*pad;
	h=2*header+(visible+rows+1)*cell+2*gap+pad;
	x=(width-w)/2; y=std::max(0,(height-h)/2);
	top=y+header;
	storageY=top+visible*cell+header+gap;
	barY=storageY+rows*cell+gap;
}

int InventoryLayout::hotbarAt(int px,int py) const
{
	if(px<left() || px>=left()+9*cell || py<barY || py>=barY+cell) return -1;
	return (px-left())/cell;
}

int InventoryLayout::storageAt(int px,int py,int offset) const
{
	if (py>=barY) return hotbarAt(px,py);
	if (px<left() || px>=left()+9*cell || py<storageY || py>=storageY+rows*cell) return -1;
	const int dy=py-storageY+offset;
	return dy<0 || dy>=3*cell ? -1 : 9+dy/cell*9+(px-left())/cell;
}

void InventoryGrid::resize(int left,int top,int cols,int visibleRows,int step,int count)
{
	x=left; y=top; columns=cols; rows=visibleRows; cell=step;
	motion.stop(scroll,limit(count));
}

int InventoryGrid::limit(int count) const { return std::max(0,(count+columns-1)/columns-rows)*cell; }
bool InventoryGrid::contains(int px,int py) const { return px>=x && px<x+width() && py>=y && py<y+height(); }
int InventoryGrid::hit(int px,int py) const
{
	if(!contains(px,py) || py-y+scroll<0) return -1;
	return (py-y+scroll)/cell*columns+(px-x)/cell;
}

void InventoryGrid::scrollbar(GuiRenderContext& c,int count) const
{
	const int max=limit(count),track=height();
	if(!max || !track) return;
	const int thumb=std::max(6,track*track/(max+track));
	c.fill(x+width()+1,y,3,track,0xff645c5bu);
	c.fill(x+width()+1,y+(track-thumb)*std::clamp(scroll,0,max)/max,3,thumb,0xfff4eee3u);
}

void InventoryArt::init(GuiRenderContext* c)
{
	if(!c) return;
	const auto patch=[](IntRectangle src,int border) {
		return std::make_unique<NinePatchLayer>(NinePatchDescription::createSymmetrical(128,128,src,border,border),"gui/spritesheet.png");
	};
	panel=patch({0,0,16,16},4);
	well=patch({0,32,8,8},3);
}

void InventoryArt::frame(GuiRenderContext& c,int x,int y,int w,int h)
{
	c.fill(x+2,y+3,w,h,0x64000000u);
	if(panel) { panel->setSize(w,h); panel->draw(c,x,y); }
	else c.fill(x,y,w,h,0xff948681u);
}

void InventoryArt::patch(GuiRenderContext& c,int x,int y,int w,int h,int u,int v,int tw,int th) const
{
	// Coordinates are in the original 128px sheet, even for a scaled pack.
	if(w>0 && h>0) c.drawTexturePart("gui/spritesheet.png",x,y,w,h,u/128.f,v/128.f,
	                                  (u+tw)/128.f,(v+th)/128.f);
}

void InventoryArt::close(GuiRenderContext& c,const InventoryLayout& l,bool pressed)
{
	patch(c,l.closeX(),l.y+1,l.header-1,l.header-1,pressed?78:60,0,18,18);
}

void InventoryArt::stack(GuiRenderContext& c,const ItemInstance* item,int x,int y,bool count)
{
	if(!item || item->isNull() || !item->count) return;
	c.drawItem(item,x,y);
	if(item->hasEnchantments()) c.fill(x+1,y+1,3,3,0xffce84ffu);
	if(item->isDamageableItem() && item->getAuxValue()>0 && item->getMaxDamage()>0) {
		const float left=std::clamp(1.f-float(item->getAuxValue())/item->getMaxDamage(),0.f,1.f);
		c.fill(x+1,y+13,13,2,0xff000000u);
		c.fill(x+1,y+13,int(13*left+.5f),1,0xff000000u | unsigned(255*(1-left))<<16 | unsigned(255*left)<<8);
	}
	if (count && item->count>1) {
		const auto text=item->count>99 ? "99+" : std::to_string(item->count);
		c.drawTextScaled(text,x+16-c.getTextWidth(text,1),y+9,0xffffffffu,1,true);
	}
}

void InventoryArt::slot(GuiRenderContext& c,int x,int y,int size,const ItemInstance* item,bool selected,bool hover,bool count)
{
	if(well) { well->setSize(size,size); well->draw(c,x,y); }
	else c.fill(x,y,size,size,0xff716567u);
	if(selected || hover) c.fill(x+1,y+1,size-2,size-2,selected ? 0x90fff2a0u : 0x55ffffffu);
	stack(c,item,x+(size-16)/2,y+(size-16)/2,count);
}

void InventoryArt::label(GuiRenderContext& c,const std::string& name,int x,int y,int maxWidth)
{
	if(maxWidth<=0) return;
	c.setClip(x,y,maxWidth,12);
	c.drawTextScaled(name,x,y,0xff302b29u,1,false);
	c.clearClip();
}

void InventoryArt::tooltip(GuiRenderContext& c,const ItemInstance* item,int x,int y,int width,int height)
{
	if(!item || item->isNull() || x<0 || y<0) return;
	const auto title=ItemLabel::name(*item),detail=ItemLabel::enchantment(*item);
	const int w=std::min(width,std::max(c.getTextWidth(title,1),c.getTextWidth(detail,1))+10);
	const int h=detail.empty()?16:26;
	const int left=std::clamp(x+w+12<=width?x+10:x-10-w,0,std::max(0,width-w));
	const int top=std::clamp(y-h-6,0,std::max(0,height-h));
	c.fill(left,top,w,h,0xf0130c1du);
	c.fill(left+1,top+1,w-2,1,0xff7649bau);
	c.setClip(left,top,w,h);
	c.drawTextScaled(title,left+5,top+4,0xffffffffu,1,true);
	if(!detail.empty()) c.drawTextScaled(detail,left+5,top+14,0xffcb9affu,1,true);
	c.clearClip();
}

void InventoryArt::preview(GuiRenderContext& c,MinecraftClient& client,int center,int y,int height)
{
	const auto skin=client.getPlayerSkin();
	const char* texture=customSkin(skin) ? "@skin/local" : skinTexture(skin);
	const int arm=slimSkin(skin)?3:4;
	const auto part=[&](int x,int dy,int w,int h,int u,int v,int ou,int ov) {
		for (const auto& uv:{std::pair<int,int>{u,v},{ou,ov}})
			c.drawTexturePart(texture,center+x*height/32,y+dy*height/32,
			                  (x+w)*height/32-x*height/32,(dy+h)*height/32-dy*height/32,
			                  uv.first/64.f,uv.second/64.f,(uv.first+w)/64.f,(uv.second+h)/64.f);
	};
	part(-4,0,8,8,8,8,40,8); part(-4,8,8,12,20,20,20,36);
	part(-4-arm,8,arm,12,44,20,44,36); part(4,8,arm,12,36,52,52,52);
	part(-4,20,4,12,4,20,4,36); part(0,20,4,12,20,52,4,52);
}
