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
struct Option { std::vector<AABB> boxes; uint32_t weight=1; };
struct State {
	std::vector<std::vector<Option>> parts;
	void select(int x,int y,int z,std::vector<AABB>& boxes) const;
};
bool loadState(AppPlatform*,const std::string& pack,const std::string& block,const std::string& variant,State& state);
bool load(AppPlatform*,const std::string& pack,const std::string& block,const std::string& variant,std::vector<AABB>& boxes);
}
