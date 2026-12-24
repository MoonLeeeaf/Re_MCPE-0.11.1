#pragma once
#include <cstddef>
#include <string>
#include <vector>
#include <cstdint>
#include <map>

class AppPlatform;
struct PNGImage;

namespace JavaResourcePack {
// A pack ID is a direct child directory of dataPath/resourcepacks.
std::vector<std::string> list(AppPlatform*);
struct PackList {
	std::vector<std::string> entries{std::string{}};
	std::size_t rejected=0;
	bool accessible=false;
};
PackList inspect(AppPlatform*);
// Copy a user-selected ZIP to dataPath/resourcepacks without overwriting a pack.
std::string importZip(AppPlatform*,const std::string& path);
bool valid(AppPlatform*,const std::string& id);
std::string sound(AppPlatform*,const std::string& id,const std::string& asset);
std::string soundFile(AppPlatform*,const std::string& id,const std::string& asset);
struct SoundChoice {
	std::string asset;
	float volume=1.f,pitch=1.f;
};
// Resolve metadata once per pack; Ogg decoding stays in each platform's
// existing cache, keyed by the selected file rather than the event name.
class SoundEvents {
public:
	SoundChoice choose(AppPlatform*,const std::string& pack,const std::string& asset,uint32_t draw);
private:
	struct Entry { SoundChoice sound; uint32_t weight; bool indirect; };
	std::string packId;
	std::map<std::string,std::vector<Entry>> events;
};
std::string readResource(AppPlatform*,const std::string& id,const std::string& path);
// Resolve generated/handheld Java item aliases, retaining PE atlas placement.
std::string itemLayerTexture(AppPlatform*,const std::string& id,const std::string& item);
// Replace mapped atlas cells from the selected Java pack, falling back to
// the exported PE tiles. Returns the number of external frames applied.
struct Animation {
	int x=0,y=0,width=0,height=0;
	std::vector<unsigned char> pixels;
	std::vector<unsigned> order,durations;
	bool interpolate=false;
	mutable std::vector<unsigned char> blended;
	const unsigned char* frame(unsigned tick) const;
};
int compose(AppPlatform*,const std::string& id,bool items,PNGImage&,int maxScale=1,
            std::vector<Animation>* animations=nullptr);
}
