#pragma once

class GuiRenderContext;
class Inventory;
class InventoryArt;
class Button;
namespace CraftingRecipes { struct Recipe; }

void drawInventoryCraftPreview(GuiRenderContext& context,Inventory& inventory,int size,
                               int left,int top,int cell,const CraftingRecipes::Recipe* recipe,
                               const Button* result,InventoryArt& art);
