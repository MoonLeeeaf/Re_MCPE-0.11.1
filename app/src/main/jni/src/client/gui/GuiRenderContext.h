#ifndef NET_MINECRAFT_CLIENT_GUI__GUIRENDERCONTEXT_H__
#define NET_MINECRAFT_CLIENT_GUI__GUIRENDERCONTEXT_H__

// Minimal rendering bridge used by the reconstructed GUI screens. The real
// 0.11.1 client renders through Tessellator/Textures directly; those layers
// are not reconstructed yet, so screens emit draw commands to this interface.
// A real OpenGL/MinecraftClient implementation can be supplied later.

#include <string>

class ItemInstance;

class GuiRenderContext
{
public:
	virtual ~GuiRenderContext() {}

	virtual void beginFrame(int width, int height) { (void)width; (void)height; }
	virtual void beginFrame(int physicalWidth, int physicalHeight,
	                        int logicalWidth, int logicalHeight) {
		beginFrame(logicalWidth, logicalHeight);
		(void)physicalWidth; (void)physicalHeight;
	}
	virtual void endFrame() {}
	virtual void clear(unsigned color) { (void)color; }

	virtual void fill(int x, int y, int width, int height, unsigned color) = 0;
	virtual void drawText(const std::string& text, int x, int y, unsigned color,
	                      bool shadow = true) = 0;
	virtual void drawTexture(const std::string& texture, int x, int y,
	                         int width, int height, int u, int v) = 0;
	virtual void drawTexturePart(const std::string& texture, int x, int y,
	                             int width, int height, float u0, float v0,
	                             float u1, float v1) {
		(void)u0; (void)v0; (void)u1; (void)v1;
		drawTexture(texture, x, y, width, height, 0, 0);
	}
	virtual bool getImageSize(const std::string& texture, int& width, int& height) {
		(void)texture; width = 1; height = 1;
		return false;
	}
	virtual void drawItem(const ItemInstance* item, int x, int y) = 0;
	virtual void drawSkybox(float yaw, float pitch) { (void)yaw; (void)pitch; }
	virtual void drawTextScaled(const std::string& text, int x, int y,
	                            unsigned color, int scale, bool shadow = true) {
		(void)scale;
		drawText(text, x, y, color, shadow);
	}
};

#endif /*NET_MINECRAFT_CLIENT_GUI__GUIRENDERCONTEXT_H__*/
