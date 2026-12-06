#pragma once

#include "PNG.h"
#include "TextureUVCoordinateSet.h"
#include "../../world/phys/Vec3.h"
#include <algorithm>
#include <cmath>

// Emit both atlas faces and connect their opaque outlines, as TextureTessellator does.
template <class Point, class Quad>
void extrudeItemSprite(const PNGImage& image,const TextureUVCoordinateSet& uv,Point point,Quad quad)
{
	if (uv.u1<=uv.u0 || uv.v1<=uv.v0) return;
	for (float z : {0.f,1.f}) {
		const Vec3 p[]={point(0,1,z),point(1,1,z),point(1,0,z),point(0,0,z)};
		quad(p,uv.u0,uv.v0,uv.u1,uv.v1,z==0.f ? 1.f : .85f);
	}
	if (image.pixels.empty()) return;
	const int x0=std::clamp(int(uv.u0*image.width),0,image.width), y0=std::clamp(int(uv.v0*image.height),0,image.height);
	const int x1=std::clamp(int(std::ceil(uv.u1*image.width)),0,image.width), y1=std::clamp(int(std::ceil(uv.v1*image.height)),0,image.height);
	const auto opaque=[&](int x,int y) {
		return x>=x0 && x<x1 && y>=y0 && y<y1 && image.pixels[(y*image.width+x)*4+3]>9;
	};
	const auto nx=[&](int x) { return std::clamp((float(x)/image.width-uv.u0)/(uv.u1-uv.u0),0.f,1.f); };
	const auto ny=[&](int y) { return std::clamp((float(y)/image.height-uv.v0)/(uv.v1-uv.v0),0.f,1.f); };
	for (int y=y0;y<y1;++y) for (int x=x0;x<x1;++x) {
		if (!opaque(x,y)) continue;
		const float l=nx(x),r=nx(x+1),t=ny(y),b=ny(y+1);
		const float u=(x+.5f)/image.width,v=(y+.5f)/image.height;
		const auto edge=[&](float ax,float ay,float bx,float by,float light) {
			const Vec3 p[]={point(ax,ay,0),point(bx,by,0),point(bx,by,1),point(ax,ay,1)};
			quad(p,u,v,u,v,light);
		};
		if (!opaque(x-1,y)) edge(l,t,l,b,.65f);
		if (!opaque(x+1,y)) edge(r,b,r,t,.65f);
		if (!opaque(x,y-1)) edge(r,t,l,t,.8f);
		if (!opaque(x,y+1)) edge(l,b,r,b,.55f);
	}
}
