#pragma once
#include <string>
#include <vector>

class AppPlatform;
struct PNGImage;

namespace JavaResourcePack {
// A pack ID is a direct child directory of dataPath/resourcepacks.
std::vector<std::string> list(AppPlatform*);
bool valid(AppPlatform*,const std::string& id);
// Replace mapped atlas cells from the selected Java pack, falling back to
// the exported PE tiles. Returns the number of external frames applied.
int compose(AppPlatform*,const std::string& id,bool items,PNGImage&);
}
