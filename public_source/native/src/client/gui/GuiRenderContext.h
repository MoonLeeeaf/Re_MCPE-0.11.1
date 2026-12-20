#ifndef NET_MINECRAFT_CLIENT_GUI__GUIRENDERCONTEXT_H__
#define NET_MINECRAFT_CLIENT_GUI__GUIRENDERCONTEXT_H__

// Minimal rendering bridge used by the reconstructed GUI screens. The real
// 0.11.1 client renders through Tessellator/Textures directly; those layers
// are not reconstructed yet, so screens emit draw commands to this interface.
// A real OpenGL/MinecraftClient implementation can be supplied later.

#include <string>
#include <vector>
#include <cstdint>

class ItemInstance;

struct WorldVertex {
	float x, y, z; // camera space; positive Z is forward
	float u, v;
	float r, g, b;
	// Negative block light denotes geometry rendered without the world lightmap.
	float blockLight = -1.f, skyLight = 1.f;
	float overlay = 0.f; // Positive: white flash; negative: red hurt overlay.
	float grassSideShade = -1.f; // Nonnegative for the tintable grass-side atlas cell.
};

class GuiRenderContext
{
public:
	virtual ~GuiRenderContext() {}

	virtual void beginFrame(int width, int height) { (void)width; (void)height; }
	virtual void setSkinTexture(const std::string&,const std::string&) {}
	virtual void beginFrame(int physicalWidth, int physicalHeight,
	                        int logicalWidth, int logicalHeight) {
		beginFrame(logicalWidth, logicalHeight);
		(void)physicalWidth; (void)physicalHeight;
	}
	virtual void endFrame() {}
	virtual void onContextReset() {}
	virtual void setResourcePack(const std::string&) {}
	virtual void clear(unsigned color) { (void)color; }
	virtual void setClip(int, int, int, int) {}
	virtual void clearClip() {}
	virtual void beginWorld(float, float, float, float) {}
	virtual void setWorldFog(float, float, float, float) {}
	virtual void setWorldDistanceFade(float, float) {}
	virtual void setWorldLight(float) {}
	virtual void setWorldBrightness(float) {}
	virtual void updateWaterTextures(unsigned) {}
	virtual void setWorldDecalOffset(bool) {}
	// Three row-major rotation rows, each with its camera-relative translation.
	virtual void drawWorldMesh(uint64_t, const std::string& texture, const std::vector<WorldVertex>& vertices,
	                           const float* view, bool translucent, bool singleSided = false) {
		auto transformed = vertices;
		for (auto& p : transformed) {
			const float x = p.x, y = p.y, z = p.z;
			p.x = view[0]*x + view[1]*y + view[2]*z + view[3];
			p.y = view[4]*x + view[5]*y + view[6]*z + view[7];
			p.z = view[8]*x + view[9]*y + view[10]*z + view[11];
		}
		if (singleSided) {
			// Select camera-facing triangles explicitly for cutout meshes. A
			// transparent texel on the near face must not reveal a back face.
			size_t count = 0;
			for (size_t i = 0; i + 2 < transformed.size(); i += 3) {
				const auto& a = transformed[i];
				const auto& b = transformed[i + 1];
				const auto& c = transformed[i + 2];
				const float ux = b.x-a.x, uy = b.y-a.y, uz = b.z-a.z;
				const float vx = c.x-a.x, vy = c.y-a.y, vz = c.z-a.z;
				if (a.x*(uy*vz-uz*vy) + a.y*(uz*vx-ux*vz) + a.z*(ux*vy-uy*vx) >= 0.f) continue;
				for (size_t j = 0; j < 3; ++j) transformed[count++] = transformed[i+j];
			}
			transformed.resize(count);
		}
		if (!transformed.empty()) drawWorld(texture, transformed, false, translucent);
	}
	virtual void releaseWorldMesh(uint64_t) {}
	virtual void drawWorld(const std::string&, const std::vector<WorldVertex>&, bool = false, bool = false) {}
	// Camera-space origin, horizontal axis and vertical axis of a text line.
	virtual void drawWorldText(const std::string&,const WorldVertex&,const WorldVertex&,const WorldVertex&,float,float) {}
	virtual void drawCelestial(const std::string& texture, const std::vector<WorldVertex>& vertices) {
		drawWorld(texture,vertices,false,true);
	}
	virtual void endWorld() {}

	virtual void fill(int x, int y, int width, int height, unsigned color) = 0;
	virtual void fillGradient(int x, int y, int width, int height, unsigned top, unsigned) {
		fill(x, y, width, height, top);
	}
	virtual void drawText(const std::string& text, int x, int y, unsigned color,
	                      bool shadow = true) = 0;
	virtual void drawTexture(const std::string& texture, int x, int y,
	                         int width, int height, int u, int v) = 0;
	// Gui::renderProgressIndicator @ 0x1918c0: top-left 16×16 atlas sprite.
	virtual void drawCrosshair(int centerX, int centerY) {
		drawTexturePart("gui/icons.png", centerX - 8, centerY - 8, 16, 16, 0.f, 0.f, 16.f/256.f, 16.f/256.f);
	}
	virtual void drawTexturePart(const std::string& texture, int x, int y,
	                             int width, int height, float u0, float v0,
	                             float u1, float v1) {
		(void)u0; (void)v0; (void)u1; (void)v1;
		drawTexture(texture, x, y, width, height, 0, 0);
	}
	virtual void drawTexturePartTinted(const std::string& texture, int x,
	                                   int y, int width, int height,
	                                   float u0, float v0, float u1,
	                                   float v1, unsigned color) {
		(void)color;
		drawTexturePart(texture, x, y, width, height, u0, v0, u1, v1);
	}
	virtual bool getImageSize(const std::string& texture, int& width, int& height) {
		(void)texture; width = 1; height = 1;
		return false;
	}
	virtual void drawTextureTiled(const std::string& texture, int x, int y,
	                              int width, int height, int tileWidth,
	                              int tileHeight) {
		if (tileWidth <= 0 || tileHeight <= 0) return;
		for (int ty = 0; ty < height; ty += tileHeight) {
			for (int tx = 0; tx < width; tx += tileWidth) {
				int w = tileWidth;
				int h = tileHeight;
				if (tx + w > width) w = width - tx;
				if (ty + h > height) h = height - ty;
				if (w <= 0 || h <= 0) continue;
				drawTexturePart(texture, x + tx, y + ty, w, h, 0.0f, 0.0f,
				                (float)w / (float)tileWidth,
				                (float)h / (float)tileHeight);
			}
		}
	}
	virtual void drawTexturedQuad(const std::string& texture,
	                              const float xs[4], const float ys[4],
	                              const float us[4], const float vs[4],
	                              unsigned color) {
		(void)texture; (void)us; (void)vs; (void)color;
		float minX = xs[0], maxX = xs[0], minY = ys[0], maxY = ys[0];
		for (int i = 1; i < 4; ++i) {
			if (xs[i] < minX) minX = xs[i];
			if (xs[i] > maxX) maxX = xs[i];
			if (ys[i] < minY) minY = ys[i];
			if (ys[i] > maxY) maxY = ys[i];
		}
		fill((int)minX, (int)minY, (int)(maxX - minX), (int)(maxY - minY),
		     0xFF808080u);
	}
	virtual void drawItem(const ItemInstance* item, float x, float y) = 0;
	virtual void drawColorQuad(const float*, const float*, unsigned) {}
	virtual void drawColorTriangle(const float*, const float*, const unsigned*) {}
	virtual void drawSkybox(float yaw, float pitch) { (void)yaw; (void)pitch; }
	virtual void drawTextScaled(const std::string& text, int x, int y,
	                            unsigned color, int scale, bool shadow = true) {
		(void)scale;
		drawText(text, x, y, color, shadow);
	}
	virtual int getTextWidth(const std::string& text, int scale) {
		return (int)text.size() * 6 * (scale > 0 ? scale : 1);
	}
	virtual int getTextHeight(int scale) { return 8 * (scale > 0 ? scale : 1); }
};

#endif /*NET_MINECRAFT_CLIENT_GUI__GUIRENDERCONTEXT_H__*/
