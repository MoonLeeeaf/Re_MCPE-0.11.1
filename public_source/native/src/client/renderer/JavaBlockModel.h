#pragma once
#include <vector>
#include <string>
#include "../../world/phys/AABB.h"
class AppPlatform;

// Initial Java model geometry decoder. Elements use 0..16 block-local
// coordinates. Rotated elements and arbitrary texture bindings require the
// dedicated model tessellator, so callers may reject unsupported models.
namespace JavaBlockModel {
bool load(AppPlatform*,const std::string& pack,const std::string& block,const std::string& variant,std::vector<AABB>& boxes);
}
