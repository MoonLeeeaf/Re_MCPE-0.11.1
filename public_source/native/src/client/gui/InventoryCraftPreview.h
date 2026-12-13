#pragma once

class GuiRenderContext;
class Inventory;
class NinePatchLayer;
class Button;
namespace CraftingRecipes { struct Recipe; }

void drawInventoryCraftPreview(GuiRenderContext& context,Inventory& inventory,int size,
                               int previewX,int previewWidth,int gridY,int gridHeight,
                               const CraftingRecipes::Recipe* recipe,const Button* button,NinePatchLayer* slotPanel);
