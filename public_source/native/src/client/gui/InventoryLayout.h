#pragma once

#include "ElasticScroll.h"
#include "NinePatch.h"
#include <memory>

class GuiRenderContext;
class ItemInstance;
class MinecraftClient;
class Player;

// Java-style container coordinates, in logical GUI pixels. Slot numbers are
// never reordered in the inventory itself. Drawing and hit tests use this map.
struct InventoryLayout {
	int x=0,y=0,w=0,h=0,cell=18,top=0,storageY=0,barY=0,rows=3;
	static constexpr int pad=7, gap=4;
	int header=19;
	void fit(int width,int height,int upperRows);
	int left() const { return x+pad; }
	int center() const { return x+w/2; }
	int right() const { return x+w; }
	int closeX() const { return right()-header; }
	bool closeAt(int px,int py) const { return px>=closeX() && px<right() && py>=y && py<y+header; }
	int slotX(int index) const { return left()+index%9*cell; }
	int slotY(int index) const { return index<9 ? barY : storageY+(index/9-1)*cell; }
	int hotbarAt(int px,int py) const;
	int upperHeight() const { return storageY-top-header-gap; }
	int storageAt(int px,int py,int offset=0) const;
};

struct InventoryGrid {
	int x=0,y=0,columns=9,rows=0,cell=18,scroll=0;
	ElasticScroll motion;
	int width() const { return columns*cell; }
	int height() const { return rows*cell; }
	int limit(int count) const;
	int hit(int px,int py) const;
	bool contains(int px,int py) const;
	void resize(int left,int top,int cols,int visibleRows,int step,int count);
	void scrollbar(GuiRenderContext&,int count) const;
};

// Reuse the native PE atlas, including pack replacements, on every platform.
class InventoryArt {
public:
	void init(GuiRenderContext* context);
	void frame(GuiRenderContext&,int x,int y,int w,int h);
	void close(GuiRenderContext&,const InventoryLayout&,bool pressed);
	void slot(GuiRenderContext&,int x,int y,int size,const ItemInstance*,bool selected=false,bool hover=false,bool count=true);
	void patch(GuiRenderContext&,int x,int y,int w,int h,int u,int v,int tw,int th) const;
	static void stack(GuiRenderContext&,const ItemInstance*,int x,int y,bool count=true);
	static void label(GuiRenderContext&,const std::string&,int x,int y,int maxWidth);
	static void preview(GuiRenderContext&,MinecraftClient&,int center,int y,int height);
	static void tooltip(GuiRenderContext&,const ItemInstance*,int x,int y,int width,int height);
private:
	std::unique_ptr<NinePatchLayer> panel,well;
};
