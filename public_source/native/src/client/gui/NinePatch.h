#ifndef NET_MINECRAFT_CLIENT_GUI__NINEPATCH_H__
#define NET_MINECRAFT_CLIENT_GUI__NINEPATCH_H__

//package net.minecraft.client.gui;
//
// Reconstructed from class_NinePatchLayer / NinePatchFactory /
// NinePatchDescription (0.11.1), using the 0.6.1 implementation as reference.
// Rendering is adapted to GuiRenderContext instead of the old Tesselator.

#include <string>

#include "GuiElement.h"

class GuiRenderContext;

struct IntRectangle {
	int x, y, w, h;

	IntRectangle() : x(0), y(0), w(0), h(0) {}
	IntRectangle(int x_, int y_, int w_, int h_) : x(x_), y(y_), w(w_), h(h_) {}
};

class NinePatchDescription
{
public:
	NinePatchDescription& transformUVForImageSize(int width, int height);
	NinePatchDescription& transformUVForImage(int width, int height);

	static NinePatchDescription createSymmetrical(int texWidth, int texHeight,
	                                              const IntRectangle& src,
	                                              int xCutAt, int yCutAt);

	float u0, u1, u2, u3;
	float v0, v1, v2, v3;
	float w, e, n, s;

private:
	NinePatchDescription(float x, float y, float x1, float x2, float x3,
	                     float y1, float y2, float y3,
	                     float w_, float e_, float n_, float s_);

	int imgW;
	int imgH;
};

class NinePatchLayer : public GuiElement
{
public:
	NinePatchLayer(const NinePatchDescription& desc,
	               const std::string& imageName, float w = 32.0f,
	               float h = 32.0f);
	virtual ~NinePatchLayer();

	void setSize(float w, float h);
	void draw(GuiRenderContext& context, float x, float y);

	NinePatchLayer* exclude(int excludeId);
	bool mirrorX=false;
	NinePatchLayer* setExcluded(int excludeBits);

	float getWidth() const { return w; }
	float getHeight() const { return h; }

private:
	struct CachedQuad {
		float x0, x1, y0, y1, z;
		float u0, u1, v0, v1;
	};

	void buildQuad(int id);
	void getPatchInfo(int xc, int yc, float& x0, float& x1,
	                  float& y0, float& y1) const;

	float w;
	float h;
	NinePatchDescription desc;
	std::string imageName;
	int excluded;
	CachedQuad quads[9];
};

class NinePatchFactory
{
public:
	NinePatchFactory(GuiRenderContext* context, const std::string& imageName);

	NinePatchLayer* createSymmetrical(const IntRectangle& src,
	                                  int xCutAt, int yCutAt,
	                                  float w = 32.0f, float h = 32.0f);

private:
	GuiRenderContext* context;
	std::string imageName;
	int width;
	int height;
};

#endif /*NET_MINECRAFT_CLIENT_GUI__NINEPATCH_H__*/
