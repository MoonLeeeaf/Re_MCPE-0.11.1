#ifndef NET_MINECRAFT_CLIENT_GUI__TITLEBAR_H__
#define NET_MINECRAFT_CLIENT_GUI__TITLEBAR_H__

// Draws the 0.11.1 GUI title bar from gui/touchgui.png.
//
// Source slices (pixel coordinates, exclusive right/bottom):
//   left   : 149,26 -> 152,51   (3 x 25, includes the dark border column)
//   middle : 153,26 -> 161,51   (8 x 25, stretched horizontally)
//   right  : 162,26 -> 164,51   (2 x 25)
//   bottom : 153,52 -> 161,55   (8 x 3 source, stretched to 4px)
//
// The atlas has transparent separator columns at x=152/161 and a
// transparent row at y=51; those are deliberately skipped so the strips
// join without seams. The bar uses the original THeader height (26px); the
// bottom strip (4px) is drawn immediately below it.

class GuiRenderContext;

void drawGuiTitleBar(GuiRenderContext& context, int width, int y = 0, int x = 0);

#endif /*NET_MINECRAFT_CLIENT_GUI__TITLEBAR_H__*/
