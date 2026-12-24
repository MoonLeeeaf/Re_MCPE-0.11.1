#pragma once
#include <vector>
#include <string>
#include <cstdint>
#include <array>
#include <map>
#include "../../world/phys/AABB.h"
class AppPlatform;

// Initial Java model geometry decoder. Elements use 0..16 block-local
// coordinates. Rotated elements require a separate tessellator; per-face
// texture references are limited to mapped terrain cells.
namespace JavaBlockModel {
// Tile indices in the 32x16 terrain atlas, independent of pack resolution.
using TextureCells=std::map<std::string,int16_t>;
TextureCells terrainCells(AppPlatform*);
// Connected fences, panes and bars live outside the normal id*16+data key range.
inline int fenceKey(int id,int mask) {return -1-id*16-mask;}
inline std::string fenceProperties(int mask) {
	std::string properties;
	int bit=1;
	for(const char* direction:{"west","east","north","south"}) {
		if(!properties.empty())properties+=',';
		properties+=direction;properties+=(mask&bit)?"=true":"=false";bit<<=1;
	}
	return properties;
}
inline std::string logProperties(int id,int data) {
	const char* const woods[]={"oak","spruce","birch","jungle","acacia","dark_oak"};
	const char* const axes[]={"y","x","z","none"};
	if(data<0 || data>15 || (id!=17 && id!=162) || (id==162 && (data&3)>1))return {};
	return std::string("axis=")+axes[data>>2]+",variant="+woods[(id==162?4:0)+(data&3)];
}
struct FaceUV {
	int16_t cell=-1; // Unmapped faces retain the block's native texture.
	float u0=0,v0=0,u1=1,v1=1;
	uint8_t turns=0,sourceSide=0,xTurn=0,yTurn=0;
	bool custom=false;
	void map(int corner,float& u,float& v) const;
};
struct ElementFaces {
	// Local element rotation precedes blockstate turns. Store the transformed
	// corners separately: an axis-aligned box cannot represent a tilted face.
	std::array<std::array<float,3>,8> positions{};
	bool rotated=false;
	uint8_t mask=63;
	// -2: legacy geometry without a faces object; -1: explicitly unculled.
	static constexpr int8_t Automatic=-2,AlwaysDraw=-1;
	std::array<int8_t,6> cull{Automatic,Automatic,Automatic,Automatic,Automatic,Automatic};
	std::array<FaceUV,6> uv{};
};
struct Option { std::vector<AABB> boxes; std::vector<ElementFaces> faces; uint32_t weight=1; };
struct State {
	std::vector<std::vector<Option>> parts;
	void select(int x,int y,int z,std::vector<AABB>& boxes,std::vector<ElementFaces>* faces=nullptr) const;
};
bool loadState(AppPlatform*,const std::string& pack,const std::string& block,const std::string& variant,State& state,const TextureCells* cells=nullptr);
bool load(AppPlatform*,const std::string& pack,const std::string& block,const std::string& variant,std::vector<AABB>& boxes);
}
