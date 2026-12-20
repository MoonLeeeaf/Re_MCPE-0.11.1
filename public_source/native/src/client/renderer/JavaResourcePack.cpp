#include "JavaResourcePack.h"
#include "PNG.h"
#include "../../platform/AppPlatform.h"
#include <algorithm>
#include <cstdint>
#include <dirent.h>
#include <fstream>
#include <sstream>
#include <sys/stat.h>

namespace {
constexpr const char* builtin="resourcepacks/pe-default/";
bool safeId(const std::string& id) {
	return !id.empty() && id!="." && id!=".." && id.size()<=128 && id.find_first_of("/\\\r\n") == std::string::npos && id.find('\0')==std::string::npos;
}
std::string root(AppPlatform* p,const std::string& id) { return p->getDataPath()+"/resourcepacks/"+id+"/"; }
std::string read(const std::string& path,size_t limit=8*1024*1024) {
	std::ifstream f(path,std::ios::binary|std::ios::ate);
	if(!f) return {};
	const auto n=f.tellg();
	if(n<=0 || uint64_t(n)>limit) return {};
	std::string result(size_t(n),'\0'); f.seekg(0);
	return f.read(result.data(),n) ? result : std::string();
}
bool image(const std::string& bytes,PNGImage& out) {
	if(bytes.size()<24) return false;
	const auto* p=reinterpret_cast<const unsigned char*>(bytes.data());
	const auto u32=[](const unsigned char* b){return uint32_t(b[0])<<24|uint32_t(b[1])<<16|uint32_t(b[2])<<8|b[3];};
	const auto w=u32(p+16),h=u32(p+20);
	return w>0 && h>0 && w<=2048 && h<=2048 && decodePNG(p,bytes.size(),out);
}
}

bool JavaResourcePack::valid(AppPlatform* p,const std::string& id) {
	if(id.empty()) return true;
	if(!p || p->getDataPath().empty() || !safeId(id)) return false;
	const auto metadata=read(root(p,id)+"pack.mcmeta",64*1024);
	struct stat info{};
	return !metadata.empty() && metadata.find("\"pack_format\"")!=std::string::npos &&
	       !stat((root(p,id)+"assets/minecraft/textures").c_str(),&info) && S_ISDIR(info.st_mode);
}

std::vector<std::string> JavaResourcePack::list(AppPlatform* p) {
	std::vector<std::string> packs{std::string()};
	if(!p || p->getDataPath().empty()) return packs;
	const auto path=p->getDataPath()+"/resourcepacks";
	::mkdir(path.c_str(),0755);
	if(auto* dir=opendir(path.c_str())) {
		while(auto* e=readdir(dir)) if(safeId(e->d_name) && valid(p,e->d_name)) packs.emplace_back(e->d_name);
		closedir(dir);
	}
	std::sort(packs.begin()+1,packs.end());
	return packs;
}

int JavaResourcePack::compose(AppPlatform* p,const std::string& id,bool items,PNGImage& atlas) {
	if(!p || atlas.width!=(items?256:512) || atlas.height!=256 || atlas.pixels.size()!=size_t(atlas.width)*atlas.height*4) return 0;
	const auto mapping=p->readAssetFile(std::string(builtin)+"atlas-map.txt");
	const bool external=!id.empty() && valid(p,id);
	std::istringstream rows(mapping);
	std::string group,java,fallback;
	int x,y,w,h,applied=0;
	while(rows>>group>>x>>y>>w>>h>>java>>fallback) {
		if(group!=(items?"items":"terrain") || x<0 || y<0 || w<=0 || h<=0 || w>atlas.width-x || h>atlas.height-y) continue;
		PNGImage tile;
		bool fromPack=external && java!="-" && image(read(root(p,id)+java),tile) && tile.height>=tile.width;
		bool privateFrame=false;
		if(!fromPack && external && fallback!=java)
			fromPack=privateFrame=image(read(root(p,id)+fallback),tile);
		if(fromPack && java=="assets/minecraft/textures/blocks/grass_side.png") {
			PNGImage overlay;
			if(image(read(root(p,id)+"assets/minecraft/textures/blocks/grass_side_overlay.png"),overlay) && overlay.width==tile.width && overlay.height==tile.height) {
				for(size_t i=0;i<tile.pixels.size();i+=4) if(overlay.pixels[i+3]>=128) {
					// The existing PE shader identifies the tintable fringe via R<=G.
					const auto gray=overlay.pixels[i+1];
					tile.pixels[i]=tile.pixels[i+1]=tile.pixels[i+2]=gray;
					tile.pixels[i+3]=255;
				}
			} else fromPack=false;
		}
		if(fromPack) ++applied;
		else if(!image(p->readAssetFile(std::string(builtin)+fallback),tile)) continue;
		// Animated Java strips use their first square frame; the original
		// dynamic liquid/fire cells are deliberately excluded from mapping.
		const int sourceHeight=fromPack && !privateFrame && tile.height%tile.width==0 ? tile.width : tile.height;
		for(int dy=0;dy<h;++dy) for(int dx=0;dx<w;++dx) {
			const size_t src=(size_t(dy*sourceHeight/h)*tile.width+dx*tile.width/w)*4;
			const size_t dst=(size_t(y+dy)*atlas.width+x+dx)*4;
			std::copy_n(tile.pixels.data()+src,4,atlas.pixels.data()+dst);
		}
	}
	return applied;
}
