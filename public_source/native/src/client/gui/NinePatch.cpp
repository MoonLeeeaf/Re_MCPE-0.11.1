#include "NinePatch.h"

#include "GuiRenderContext.h"

#include <algorithm>

// _ZN20NinePatchDescriptionC2Effffffffffff @ 0x1d5d74
NinePatchDescription::NinePatchDescription(float x, float y, float x1,
                                           float x2, float x3, float y1,
                                           float y2, float y3, float w_,
                                           float e_, float n_, float s_)
	: u0(x), u1(x + x1), u2(x + x2), u3(x + x3),
	  v0(y), v1(y + y1), v2(y + y2), v3(y + y3),
	  w(w_), e(e_), n(n_), s(s_),
	  imgW(-1), imgH(-1)
{
}

// _ZN20NinePatchDescription23transformUVForImageSizeEii @ 0x1d5de4
NinePatchDescription& NinePatchDescription::transformUVForImageSize(int width,
                                                                     int height)
{
	if (width <= 0) width = 1;
	if (height <= 0) height = 1;
	if (imgW < 0) {
		imgW = 1;
		imgH = 1;
	}

	float us = (float)imgW / (float)width;
	float vs = (float)imgH / (float)height;
	u0 *= us; u1 *= us; u2 *= us; u3 *= us;
	v0 *= vs; v1 *= vs; v2 *= vs; v3 *= vs;
	imgW = width;
	imgH = height;
	return *this;
}

NinePatchDescription& NinePatchDescription::transformUVForImage(int width,
                                                                 int height)
{
	return transformUVForImageSize(width, height);
}

// _ZN20NinePatchDescription17createSymmetricalEiiRK12IntRectangleii @ 0x1d5e9c
NinePatchDescription NinePatchDescription::createSymmetrical(
	int texWidth, int texHeight, const IntRectangle& src,
	int xCutAt, int yCutAt)
{
	NinePatchDescription patch(
		(float)src.x, (float)src.y,
		(float)xCutAt, (float)(src.w - xCutAt), (float)src.w,
		(float)yCutAt, (float)(src.h - yCutAt), (float)src.h,
		(float)xCutAt, (float)xCutAt, (float)yCutAt, (float)yCutAt);
	if (texWidth > 0) patch.transformUVForImageSize(texWidth, texHeight);
	return patch;
}

// _ZN14NinePatchLayerC2ERK20NinePatchDescriptionRKSsP8Texturesff @ 0x1d60b4
NinePatchLayer::NinePatchLayer(const NinePatchDescription& desc_,
                               const std::string& imageName_, float w_,
                               float h_)
	: GuiElement(true, true, 0, 0, 0, 0),
	  w(-1.0f),
	  h(-1.0f),
	  desc(desc_),
	  imageName(imageName_),
	  excluded(0)
{
	setSize(w_, h_);
}

NinePatchLayer::~NinePatchLayer()
{
}

// _ZN14NinePatchLayer7setSizeEff @ 0x1d6070
void NinePatchLayer::setSize(float w_, float h_)
{
	if (w_ == w && h_ == h) return;
	w = w_;
	h = h_;
	for (int i = 0; i < 9; ++i) buildQuad(i);
}

// _ZN14NinePatchLayer12getPatchInfoEiiRfS0_S0_S0_ @ 0x1d5f5c
void NinePatchLayer::getPatchInfo(int xc, int yc, float& x0, float& x1,
                                   float& y0, float& y1) const
{
	if (xc == 0) { x0 = 0.0f; x1 = desc.w; }
	else if (xc == 1) { x0 = desc.w; x1 = w - desc.e; }
	else { x0 = w - desc.e; x1 = w; }

	if (yc == 0) { y0 = 0.0f; y1 = desc.n; }
	else if (yc == 1) { y0 = desc.n; y1 = h - desc.s; }
	else { y0 = h - desc.s; y1 = h; }
}

// _ZN14NinePatchLayer9buildQuadEi @ 0x1d6004
void NinePatchLayer::buildQuad(int qid)
{
	CachedQuad& q = quads[qid];
	int yid = qid / 3;
	int xid = qid - 3 * yid;

	float* u = &desc.u0;
	float* v = &desc.v0;
	q.u0 = u[xid];
	q.u1 = u[xid + 1];
	q.v0 = v[yid];
	q.v1 = v[yid + 1];
	q.z = 0.0f;
	getPatchInfo(xid, yid, q.x0, q.x1, q.y0, q.y1);
}

// _ZN14NinePatchLayer4drawER11Tessellatorff @ 0x1d619c
void NinePatchLayer::draw(GuiRenderContext& context, float x, float y)
{
	for (int i = 0, bit = 1; i < 9; ++i, bit += bit) {
		if (excluded & bit) continue;
		const CachedQuad& q = quads[i];
		context.drawTexturePart(imageName,
		                        (int)(x + (mirrorX ? w-q.x1 : q.x0)), (int)(y + q.y0),
		                        (int)(q.x1 - q.x0), (int)(q.y1 - q.y0),
		                        mirrorX ? q.u1 : q.u0, q.v0, mirrorX ? q.u0 : q.u1, q.v1);
	}
}

// _ZN14NinePatchLayer7excludeEi @ 0x1d5f4c
NinePatchLayer* NinePatchLayer::exclude(int excludeId)
{
	return setExcluded(excluded | (1 << excludeId));
}

// _ZN14NinePatchLayer11setExcludedEi @ 0x1d5f44
NinePatchLayer* NinePatchLayer::setExcluded(int excludeBits)
{
	excluded = excludeBits;
	return this;
}

// _ZN16NinePatchFactoryC1EP8TexturesRKSs @ 0x1d63cc
NinePatchFactory::NinePatchFactory(GuiRenderContext* context_,
                                   const std::string& imageName_)
	: context(context_),
	  imageName(imageName_),
	  width(1),
	  height(1)
{
	if (context) context->getImageSize(imageName, width, height);
	if (width <= 0) width = 1;
	if (height <= 0) height = 1;
}

// _ZN16NinePatchFactory17createSymmetricalERK12IntRectangleiiff @ 0x1d63fc
NinePatchLayer* NinePatchFactory::createSymmetrical(const IntRectangle& src,
                                                     int xCutAt, int yCutAt,
                                                     float w, float h)
{
	return new NinePatchLayer(
		NinePatchDescription::createSymmetrical(width, height, src,
		                                        xCutAt, yCutAt),
		imageName, w, h);
}
