#pragma once
#include <vector>
#include <string>
#include <cstdint>
#include "../../world/phys/AABB.h"
class AppPlatform;

// Initial Java model geometry decoder. Elements use 0..16 block-local
// coordinates. Rotated elements and arbitrary texture bindings require the
// dedicated model tessellator, so callers may reject unsupported models.
namespace JavaBlockModel {
// Connected fence states live outside the normal id*16+data key range.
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
struct Option { std::vector<AABB> boxes; uint32_t weight=1; };
struct State {
	std::vector<std::vector<Option>> parts;
	void select(int x,int y,int z,std::vector<AABB>& boxes) const;
};
bool loadState(AppPlatform*,const std::string& pack,const std::string& block,const std::string& variant,State& state);
bool load(AppPlatform*,const std::string& pack,const std::string& block,const std::string& variant,std::vector<AABB>& boxes);
}
