#include "JavaResourcePack.h"
#include "PNG.h"
#include "../../platform/AppPlatform.h"
#include "../../util/SmallJson.h"
#include <algorithm>
#include <cmath>
#include <cctype>
#include <cerrno>
#include <cstdio>
#include <chrono>
#include <cstdlib>
#include <cstdint>
#include <dirent.h>
#include <fstream>
#include <map>
#include <sstream>
#include <string_view>
#include <sys/stat.h>
#include <zlib.h>

namespace {
constexpr const char* builtin="resourcepacks/pe-default/";
bool safeId(const std::string& id) {
	return !id.empty() && id!="." && id!=".." && id.size()<=128 && id.find_first_of("/\\\r\n") == std::string::npos && id.find('\0')==std::string::npos;
}
std::string root(AppPlatform* p,const std::string& id) { return p->getDataPath()+"/resourcepacks/"+id; }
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

uint32_t le(const char* src,unsigned n) {
	uint32_t v=0;
	for(unsigned i=0;i<n;++i) v|=uint32_t(static_cast<unsigned char>(src[i]))<<(8*i);
	return v;
}

unsigned animationNumber(std::string_view text,unsigned fallback,unsigned max) {
	const auto start=text.find_first_not_of(" \t\r\n");
	if(start==text.npos) return fallback;
	unsigned n=0;
	if(text[start]<'0' || text[start]>'9') return fallback;
	for(size_t i=start;i<text.size() && text[i]>='0' && text[i]<='9';++i) {
		const unsigned digit=text[i]-'0';
		if(digit>max || n>(max-digit)/10) return fallback;
		n=n*10+digit;
	}
	return n;
}

unsigned animationField(std::string_view text,std::string_view key,unsigned fallback,unsigned max) {
	const auto field=text.find(key);
	const auto colon=field==text.npos ? text.npos : text.find(':',field+key.size());
	return colon==text.npos ? fallback : animationNumber(text.substr(colon+1),fallback,max);
}

void animationOrder(std::string_view text,unsigned count,std::vector<unsigned>& order,std::vector<unsigned>& durations) {
	if(text.find("\"animation\"")==text.npos) return;
	const auto time=std::max(1u,animationField(text,"\"frametime\"",1,1200));
	const auto frames=text.find("\"frames\"");
	if(frames==text.npos) {
		for(unsigned i=0;i<count;++i) { order.push_back(i); durations.push_back(time); }
		return;
	}
	const auto first=text.find('[',frames), last=first==text.npos ? text.npos : text.find(']',first+1);
	if(last==text.npos) return;
	auto list=text.substr(first+1,last-first-1);
	while(!list.empty() && order.size()<2048) {
		const auto i=list.find_first_not_of(" ,\r\n\t");
		if(i==list.npos) break;
		list.remove_prefix(i);
		const bool object=list.front()=='{';
		const auto end=list.find(object?'}':',');
		if(object && end==list.npos) break;
		const auto part=list.substr(0,end);
		const auto index=object ? animationField(part,"\"index\"",count,count-1) : animationNumber(part,count,count-1);
		if(index<count) {
			order.push_back(index);
			durations.push_back(object?std::max(1u,animationField(part,"\"time\"",time,1200)):time);
		}
		if(end==list.npos) break;
		list.remove_prefix(end+1);
	}
}

class Pack {
	struct Entry { uint32_t offset,compressed,size,crc; unsigned method; };
	std::string path;
	mutable std::ifstream archive;
	std::map<std::string,Entry> files;
	std::string prefix;
	uint64_t directory=0;
	bool folder=false, ready=false;

	std::string at(uint64_t offset,size_t size) const {
		archive.clear(); archive.seekg(offset);
		std::string bytes(size,'\0');
		return archive.read(bytes.data(),size) ? bytes : std::string();
	}
	bool index() {
		archive.open(path,std::ios::binary|std::ios::ate);
		const auto end=archive.tellg();
		if(end<22 || uint64_t(end)>0xffffffffu) return false;
		const uint64_t total=end;
		const auto tailSize=std::min<uint64_t>(total,65535+22);
		const auto tail=at(total-tailSize,tailSize);
		if(tail.size()<22) return false;
		for(size_t i=tail.size()-22;;--i) {
			const auto* e=tail.data()+i;
			if(le(e,4)==0x06054b50 && i+22+le(e+20,2)==tail.size()) {
				const auto count=le(e+10,2), length=le(e+12,4);
				directory=le(e+16,4);
				if(le(e+4,4) || le(e+8,2)!=count || count==65535 || length>16*1024*1024 ||
				   directory+length!=total-tailSize+i) return false;
				const auto table=at(directory,length);
				if(table.size()!=length) return false;
				size_t pos=0;
				for(unsigned j=0;j<count;++j) {
					if(table.size()-pos<46) return false;
					const auto* c=table.data()+pos;
					const size_t name=le(c+28,2), next=46+name+le(c+30,2)+le(c+32,2);
					if(le(c,4)!=0x02014b50 || next>table.size()-pos || le(c+34,2)) return false;
					const auto method=le(c+10,2);
					if(!(le(c+8,2)&0x2041) && (method==0 || method==8))
						files.emplace(std::string(c+46,name),Entry{le(c+42,4),le(c+20,4),le(c+24,4),le(c+16,4),method});
					pos+=next;
				}
				return pos==table.size();
			}
			if(!i) return false;
		}
	}
public:
	Pack(AppPlatform* platform,const std::string& id) {
		if(!platform || platform->getDataPath().empty() || !safeId(id)) return;
		path=root(platform,id);
		struct stat info{};
		if(stat(path.c_str(),&info)) return;
		folder=S_ISDIR(info.st_mode);
		if(!folder && (!S_ISREG(info.st_mode) || id.size()<4 || id[id.size()-4]!='.' ||
		   std::tolower((unsigned char)id[id.size()-3])!='z' || std::tolower((unsigned char)id[id.size()-2])!='i' ||
		   std::tolower((unsigned char)id.back())!='p' || !index()))return;
		// A ZIP made with “Compress folder” has a wrapper directory. Only
		// accept one unambiguous metadata root and never extract archive paths.
		if(!folder && !files.count("pack.mcmeta")) {
			for(const auto& entry:files) {
				const auto& name=entry.first;
				const auto slash=name.find('/');
				if(slash==std::string::npos || name.compare(slash+1,std::string::npos,"pack.mcmeta") ||
				   name.compare(0,slash,"__MACOSX")==0 || !safeId(name.substr(0,slash)))continue;
				if(!prefix.empty())return;
				prefix=name.substr(0,slash+1);
			}
		}
		auto metadata=get("pack.mcmeta",64*1024);
		if(metadata.compare(0,3,"\xef\xbb\xbf")==0)metadata.erase(0,3);
		SmallJson::Value document;
		if(!SmallJson::Parser(metadata).parse(document))return;
		const auto* pack=document.get("pack");
		const auto* format=pack?pack->get("pack_format"):nullptr;
		ready=format && format->type==SmallJson::Value::Scalar && !format->text.empty() &&
		      format->text.size()<=8 && format->text.front()!='0' && format->text.find_first_not_of("0123456789")==std::string::npos;
	}
	bool valid() const { return ready; }
	std::string get(const std::string& name,size_t limit=8*1024*1024) const {
		if(folder) return read(path+"/"+name,limit);
		const auto it=files.find(prefix+name);
		if(it==files.end()) return {};
		const auto& e=it->second;
		if(!e.size || e.size>limit || e.compressed>limit || uint64_t(e.offset)+30>directory) return {};
		const auto header=at(e.offset,30);
		if(header.size()!=30 || le(header.data(),4)!=0x04034b50 || le(header.data()+8,2)!=e.method ||
		   (le(header.data()+6,2)&0x2041)) return {};
		const auto nameLen=le(header.data()+26,2);
		const uint64_t start=uint64_t(e.offset)+30+nameLen+le(header.data()+28,2);
		if(start+e.compressed>directory || nameLen!=it->first.size() || at(uint64_t(e.offset)+30,nameLen)!=it->first) return {};
		auto compressed=at(start,e.compressed);
		if(compressed.size()!=e.compressed) return {};
		std::string data;
		if(e.method==0) {
			if(e.size!=e.compressed) return {};
			data=std::move(compressed);
		} else {
			data.resize(e.size);
			z_stream stream{};
			stream.next_in=reinterpret_cast<Bytef*>(compressed.data()); stream.avail_in=e.compressed;
			stream.next_out=reinterpret_cast<Bytef*>(data.data()); stream.avail_out=e.size;
			if(inflateInit2(&stream,-MAX_WBITS)!=Z_OK) return {};
			const int result=inflate(&stream,Z_FINISH);
			inflateEnd(&stream);
			if(result!=Z_STREAM_END || stream.total_out!=e.size || stream.total_in!=e.compressed) return {};
		}
		return crc32(0,reinterpret_cast<const Bytef*>(data.data()),e.size)==e.crc ? data : std::string();
	}
};
}

bool JavaResourcePack::valid(AppPlatform* p,const std::string& id) {
	return id.empty() || Pack(p,id).valid();
}

std::string JavaResourcePack::readResource(AppPlatform* p,const std::string& id,const std::string& path) {
	if(path.empty() || path.front()=='/' || path.find("..")!=std::string::npos || path.find('\\')!=std::string::npos || path.find('\0')!=std::string::npos)return {};
	const Pack pack(p,id);return pack.valid()?pack.get(path):std::string();
}

static std::string soundEvent(const std::string& asset) {
	// Java event names refer to arbitrary Ogg filenames, or to other events.
	// Resolve the resource pack's own sounds.json before trying legacy paths.
	std::string event;
	const auto stem=asset.substr(7,asset.size()-11);
	static const std::pair<const char*,const char*> events[]={
		{"random/click","ui.button.click"},{"random/bow","entity.arrow.shoot"},{"random/hurt","entity.player.hurt"},
		{"random/pop","entity.item.pickup"},{"random/pop2","entity.item.pickup"},{"random/burp","entity.player.burp"},
		{"random/drink","entity.generic.drink"},{"random/door_open","block.wooden_door.open"},{"random/door_close","block.wooden_door.close"},
		{"random/chestopen","block.chest.open"},{"random/chestclosed","block.chest.close"},{"random/explode","entity.generic.explode"},
		{"random/fallsmall","entity.player.small_fall"},{"random/fallbig","entity.player.big_fall"},{"tile/piston/in","block.piston.contract"},{"tile/piston/out","block.piston.extend"},
		{"mob/blaze/shoot","entity.blaze.shoot"},{"mob/blaze/hit","entity.blaze.hurt"},
		{"mob/enderman/idle","entity.endermen.ambient"},{"mob/enderman/hit","entity.endermen.hurt"},
		{"mob/enderman/portal","entity.endermen.teleport"},{"mob/enderman/scream","entity.endermen.scream"},
		{"mob/enderman/death","entity.endermen.death"},
		{"mob/ghast/charge","entity.ghast.warn"},{"mob/ghast/fireball","entity.ghast.shoot"},{"mob/ghast/scream","entity.ghast.hurt"},
		{"mob/zombiepig/zpighurt","entity.zombie_pig.hurt"},{"mob/slime/big","entity.magmacube.hurt"},
		{"mob/blaze/breathe","entity.blaze.ambient"},{"mob/blaze/death","entity.blaze.death"},
		{"mob/ghast/moan","entity.ghast.ambient"},{"mob/ghast/death","entity.ghast.death"},
		{"mob/zombiepig/zpig","entity.zombie_pig.ambient"},{"mob/zombiepig/zpigangry","entity.zombie_pig.angry"},{"mob/zombiepig/zpigdeath","entity.zombie_pig.death"},
		{"mob/magmacube/big","entity.magmacube.hurt"},{"mob/magmacube/small","entity.small_magmacube.hurt"},{"mob/magmacube/jump","entity.magmacube.jump"}
	};
	std::string unnumbered=stem;
	while(!unnumbered.empty() && unnumbered.back()>='0' && unnumbered.back()<='9')unnumbered.pop_back();
	for(const auto& e:events)if(stem==e.first||unnumbered==e.first){event=e.second;break;}
	if(stem.compare(0,5,"step/")==0)event="block."+unnumbered.substr(5)+".step";
	if(unnumbered=="random/eat")event="entity.generic.eat";
	if(unnumbered=="random/bowhit")event="entity.arrow.hit";
	if(unnumbered=="mob/zombiehurt")event="entity.zombie.hurt";
	if(unnumbered=="mob/skeletonhurt")event="entity.skeleton.hurt";
	if(unnumbered=="mob/chickenhurt")event="entity.chicken.hurt";
	if(unnumbered=="mob/cowhurt")event="entity.cow.hurt";
	return event;
}

static bool safeSound(const std::string& asset) {
	return asset.size()>11 && asset.size()<512 && asset.compare(0,7,"sounds/")==0 && asset.substr(asset.size()-4)==".ogg" &&
	       asset.find("..") == std::string::npos && asset.find_first_of(":\\\r\n")==std::string::npos && asset.find('\0')==std::string::npos;
}

JavaResourcePack::SoundChoice JavaResourcePack::SoundEvents::choose(AppPlatform* p,const std::string& id,const std::string& asset,uint32_t draw) {
	if(!p || id.empty() || !safeSound(asset))return {};
	if(packId!=id) {
		packId=id;events.clear();
		SmallJson::Value sounds;
		const Pack pack(p,id);
		const auto json=pack.valid()?pack.get("assets/minecraft/sounds.json",1024*1024):std::string{};
		const auto factor=[](const SmallJson::Value* value) {
			if(!value || value->type!=SmallJson::Value::Scalar)return 1.f;
			char* end=nullptr;const float number=std::strtof(value->text.c_str(),&end);
			return end && end!=value->text.c_str() && !*end && std::isfinite(number) && number>0.f?std::min(number,16.f):1.f;
		};
		if(!json.empty() && SmallJson::Parser(json).parse(sounds)) {
			for(const auto& [event,entry]:sounds.object) {
				const auto* list=entry.get("sounds");if(!list || list->type!=SmallJson::Value::Array)continue;
				auto& choices=events[event];
				for(const auto& value:list->array) {
					const auto* n=value.type==SmallJson::Value::String?&value:value.get("name");
					if(!n || n->type!=SmallJson::Value::String)continue;
					auto name=n->text;if(name.compare(0,10,"minecraft:")==0)name.erase(0,10);
					if(name.empty() || name.front()=='/' || !safeSound("sounds/"+name+".ogg"))continue;
					const auto* type=value.get("type");const bool indirect=type && type->text=="event";
					if(type && !indirect && type->text!="file")continue;
					const auto* weight=value.get("weight");
					if(weight && (weight->type!=SmallJson::Value::Scalar || weight->text.find_first_not_of("0123456789")!=std::string::npos))continue;
					const unsigned count=weight?animationNumber(weight->text,0,65535):1;
					if(count)choices.push_back({{indirect?name:"sounds/"+name+".ogg",factor(value.get("volume")),factor(value.get("pitch"))},count,indirect});
				}
			}
		}
	}
	const auto event=soundEvent(asset);
	std::vector<std::string> path;
	unsigned budget=256;
	const auto resolve=[&](auto&& self,const std::string& key)->SoundChoice {
		if(path.size()>=8 || std::find(path.begin(),path.end(),key)!=path.end())return {};
		const auto it=events.find(key);if(it==events.end() || it->second.empty())return {};
		const auto& list=it->second;
		if(list.size()>budget)return {};
		budget-=unsigned(list.size());
		uint64_t total=0;for(const auto& entry:list)total+=entry.weight;
		uint64_t roll=draw%total;size_t first=0;
		while(roll>=list[first].weight){roll-=list[first].weight;++first;}
		draw=draw*1664525u+1013904223u;
		for(size_t i=0;i<list.size();++i) {
			const auto& entry=list[(first+i)%list.size()];
			if(!entry.indirect)return entry.sound;
			path.push_back(key);auto child=self(self,entry.sound.asset);path.pop_back();
			if(!child.asset.empty()) {
				child.volume=std::min(16.f,child.volume*entry.sound.volume);
				child.pitch=std::clamp(child.pitch*entry.sound.pitch,.01f,16.f);
				return child;
			}
		}
		return {};
	};
	auto choice=resolve(resolve,event);
	return choice.asset.empty()?SoundChoice{asset}:choice;
}

std::string JavaResourcePack::sound(AppPlatform* p,const std::string& id,const std::string& asset) {
	if(id.empty() || !safeSound(asset))return {};
	SoundEvents events;
	const auto choice=events.choose(p,id,asset,0);
	if(!choice.asset.empty() && choice.asset!=asset) {
		if(auto bytes=soundFile(p,id,choice.asset);!bytes.empty())return bytes;
	}
	return soundFile(p,id,asset);
}

std::string JavaResourcePack::soundFile(AppPlatform* p,const std::string& id,const std::string& asset) {
	if(id.empty() || !safeSound(asset))return {};
	const Pack pack(p,id);if(!pack.valid())return {};
	auto data=pack.get("assets/minecraft/"+asset,2*1024*1024);
	if(data.empty()) {
		// Java 1.12 names several older PE sound-bank paths differently.
		static const std::pair<const char*,const char*> aliases[]={
			{"sounds/random/click.ogg","sounds/gui/button/press.ogg"},
			{"sounds/random/bow.ogg","sounds/random/bow.ogg"},
			{"sounds/random/hurt.ogg","sounds/damage/hit1.ogg"},
			{"sounds/random/fallsmall.ogg","sounds/damage/fallsmall.ogg"},
			{"sounds/random/door_open.ogg","sounds/block/wooden_door/open.ogg"},
			{"sounds/random/door_close.ogg","sounds/block/wooden_door/close.ogg"},
			{"sounds/random/chestopen.ogg","sounds/block/chest/open.ogg"},
			{"sounds/random/chestclosed.ogg","sounds/block/chest/close.ogg"},
			{"sounds/random/drink.ogg","sounds/random/drink.ogg"},
			{"sounds/random/burp.ogg","sounds/random/burp.ogg"},
			{"sounds/tile/piston/in.ogg","sounds/block/piston/contract.ogg"},
			{"sounds/tile/piston/out.ogg","sounds/block/piston/extend.ogg"},
		};
		for(const auto& entry:aliases) if(asset==entry.first) {data=pack.get(std::string("assets/minecraft/")+entry.second,2*1024*1024);break;}
		if(data.empty() && asset.size()>16 && asset.compare(0,12,"sounds/step/")==0) {
			const auto material=asset.substr(12,asset.size()-12-4);
			if(material.size()>1 && material.back()>='1' && material.back()<='4') {
				const auto kind=material.substr(0,material.size()-1);
				data=pack.get("assets/minecraft/sounds/block/"+kind+"/step"+material.back()+".ogg",2*1024*1024);
			}
		}
		if(data.empty()) {
			static const std::pair<const char*,const char*> families[]={
				{"sounds/mob/chickenhurt","sounds/mob/chicken/hurt"},
				{"sounds/mob/cowhurt","sounds/mob/cow/hurt"},
				{"sounds/mob/zombiehurt","sounds/mob/zombie/hurt"},
				{"sounds/mob/skeletonhurt","sounds/mob/skeleton/hurt"},
			};
			for(const auto& entry:families) {
				const std::string prefix=entry.first;
				if(asset.compare(0,prefix.size(),prefix)==0) {data=pack.get(std::string("assets/minecraft/")+entry.second+asset.substr(prefix.size()),2*1024*1024);break;}
			}
		}
	}
	return data.compare(0,4,"OggS")==0 ? data : std::string();
}

std::string JavaResourcePack::importZip(AppPlatform* p,const std::string& path) {
	if(!p || p->getDataPath().empty() || path.empty())return {};
	std::ifstream input(path,std::ios::binary|std::ios::ate);
	const std::streamoff length=input.tellg();
	if(length<22 || length>128*1024*1024 || !input.seekg(0))return {};
	const auto dir=p->getDataPath()+"/resourcepacks";
	::mkdir(dir.c_str(),0755);
	const auto id="Imported-"+std::to_string(std::chrono::system_clock::now().time_since_epoch().count())+".zip";
	const auto target=dir+"/"+id;
	// Exclusive create; the user can select a ZIP already in this directory.
	auto* output=std::fopen(target.c_str(),"wbx");
	if(!output)return {};
	char bytes[32768];
	std::streamoff left=length;
	while(left>0) {
		const auto count=std::min<std::streamoff>(left,sizeof(bytes));
		if(!input.read(bytes,count) || std::fwrite(bytes,1,size_t(count),output)!=size_t(count))break;
		left-=count;
	}
	const bool closed=std::fclose(output)==0;
	if(closed && !left && valid(p,id))return id;
	std::remove(target.c_str());return {};
}

JavaResourcePack::PackList JavaResourcePack::inspect(AppPlatform* p) {
	PackList result;
	if(!p || p->getDataPath().empty())return result;
	const auto path=p->getDataPath()+"/resourcepacks";
	::mkdir(path.c_str(),0755);
	if(auto* dir=opendir(path.c_str())) {
		for(;;) {
			errno=0;
			auto* e=readdir(dir);
			if(!e){result.accessible=errno==0;break;}
			const std::string id=e->d_name;
			if(id.empty() || id.front()=='.' || id=="__MACOSX")continue;
			if(safeId(id) && valid(p,id))result.entries.emplace_back(id);
			else ++result.rejected;
		}
		closedir(dir);
	}
	std::sort(result.entries.begin()+1,result.entries.end());
	return result;
}

std::vector<std::string> JavaResourcePack::list(AppPlatform* p) {
	return inspect(p).entries;
}

namespace {
std::vector<std::string> itemLayers(const Pack& pack,std::string item) {
	// Read only item models, never arbitrary paths supplied by a model. A
	// generated 2D item may inherit layer0 through a parent and child aliases.
	const auto location=[](std::string& name) {
		if(name.compare(0,10,"minecraft:")==0)name.erase(0,10);
		return !name.empty() && name.size()<=192 && name.front()!='/' && name.back()!='/' &&
		       name.find("..") == std::string::npos && name.find("//")==std::string::npos &&
		       name.find_first_not_of("abcdefghijklmnopqrstuvwxyz0123456789_-./")==std::string::npos;
	};
	if(!location(item))return {};
	std::map<std::string,std::string> textures;
	std::vector<std::string> visited;
	for(int depth=0;depth<8;++depth) {
		if(std::find(visited.begin(),visited.end(),item)!=visited.end())return {};
		visited.push_back(item);
		const auto text=pack.get("assets/minecraft/models/item/"+item+".json",64*1024);
		if(text.empty())break;
		SmallJson::Value model;if(!SmallJson::Parser(text).parse(model))return {};
		if(const auto* bindings=model.get("textures")) {
			if(bindings->type!=SmallJson::Value::Object || bindings->object.size()>64)return {};
			for(const auto& [key,value]:bindings->object) {
				if(key.empty() || key.size()>128 || value.type!=SmallJson::Value::String || value.text.size()>256)return {};
				textures.emplace(key,value.text);
			}
		}
		const auto* parent=model.get("parent");if(!parent)break;
		if(parent->type!=SmallJson::Value::String)return {};
		item=parent->text;
		if(!location(item))return {};
		if(item=="builtin/generated" || item=="item/generated" || item=="item/handheld" || item=="item/handheld_rod")break;
		if(depth==7)return {};
		if(item.compare(0,5,"item/")!=0)return {};
		item.erase(0,5);
	}
	std::vector<std::string> layers;
	for(int layer=0;layer<5;++layer) {
		std::string ref="#layer"+std::to_string(layer);
		if(!textures.count(ref.substr(1)))break;
		for(int n=0;n<32 && !ref.empty() && ref.front()=='#';++n) {
			const auto it=textures.find(ref.substr(1));if(it==textures.end())return {};
			ref=it->second;
		}
		if(!location(ref))return {};
		if(ref.compare(0,5,"item/")==0)ref.replace(0,5,"items/");
		if(ref.compare(0,6,"block/")==0)ref.replace(0,6,"blocks/");
		layers.push_back("assets/minecraft/textures/"+ref+".png");
	}
	return layers;
}

// All generated layers span the same UV square, even in mixed-resolution
// packs. Sample directly at the final atlas resolution, blending straight
// alpha in declaration order. Never publish a partially decoded overlay.
bool composeItemLayers(const Pack& pack,const std::vector<std::string>& layers,PNGImage& base,int maxWidth) {
	if(base.width<=0 || base.height!=base.width)return false;
	std::vector<PNGImage> images;
	images.push_back(std::move(base));
	size_t bytes=images.front().pixels.size();
	int width=images.front().width;
	for(size_t n=1;n<layers.size();++n) {
		auto& layer=images.emplace_back();
		if(!image(pack.get(layers[n]),layer) || layer.width!=layer.height)return false;
		bytes+=layer.pixels.size();
		if(bytes>16*1024*1024)return false;
		width=std::max(width,layer.width);
	}
	width=std::min(width,maxWidth);
	base.width=base.height=width;
	base.pixels.assign(size_t(width)*width*4,0);
	for(const auto& layer:images)for(int y=0;y<width;++y)for(int x=0;x<width;++x) {
		const auto* src=layer.pixels.data()+4*((y*layer.height/width)*layer.width+x*layer.width/width);
		auto* dst=base.pixels.data()+4*(y*width+x);
		const unsigned a=src[3],b=dst[3];
		if(!a)continue;
		const unsigned alpha=a*255+b*(255-a);
		for(int j=0;j<3;++j)dst[j]=uint8_t((src[j]*a*255+dst[j]*b*(255-a)+alpha/2)/alpha);
		dst[3]=uint8_t((alpha+127)/255);
	}
	return true;
}
}

std::string JavaResourcePack::itemLayerTexture(AppPlatform* p,const std::string& id,const std::string& item) {
	const Pack pack(p,id);if(!pack.valid())return {};
	const auto layers=itemLayers(pack,item);return layers.empty()?std::string{}:layers.front();
}

const unsigned char* JavaResourcePack::Animation::frame(unsigned tick) const {
	if(order.empty()) return nullptr;
	unsigned period=0;
	for(auto duration:durations) period+=duration;
	if(!period) return nullptr;
	tick%=period;
	for(size_t i=0;i<order.size();++i) {
		if(tick<durations[i]) {
			const size_t bytes=size_t(width)*height*4;
			const auto* a=pixels.data()+size_t(order[i])*bytes;
			if(!interpolate || !tick || order.size()==1) return a;
			const auto* b=pixels.data()+size_t(order[(i+1)%order.size()])*bytes;
			blended.resize(bytes);
			for(size_t j=0;j<bytes;++j) blended[j]=j%4==3?a[j]:((durations[i]-tick)*a[j]+tick*b[j])/durations[i];
			return blended.data();
		}
		tick-=durations[i];
	}
	return nullptr;
}

int JavaResourcePack::compose(AppPlatform* p,const std::string& id,bool items,PNGImage& atlas,int maxScale,
                              std::vector<Animation>* animations) {
	if(animations) animations->clear();
	maxScale=std::clamp(maxScale,1,8);
	if(!p || atlas.width!=(items?256:512) || atlas.height!=256 || atlas.pixels.size()!=size_t(atlas.width)*atlas.height*4) return 0;
	const auto mapping=p->readAssetFile(std::string(builtin)+"atlas-map.txt")+
		"\nterrain 0 240 16 16 assets/minecraft/textures/blocks/portal.png assets/minecraft/textures/blocks/portal.png\n";
	const Pack pack(p,id);
	const bool external=pack.valid();
	std::istringstream rows(mapping);
	std::string group,java,fallback;
	int x,y,w,h,applied=0;
	struct Cell { int x,y,w,h; PNGImage tile; int frameHeight; std::vector<unsigned> order,durations; bool interpolate; };
	std::vector<Cell> cells;
	int scale=1;
	size_t sourceBytes=0;
	while(rows>>group>>x>>y>>w>>h>>java>>fallback) {
		if(group!=(items?"items":"terrain") || x<0 || y<0 || w<=0 || h<=0 || w>atlas.width-x || h>atlas.height-y) continue;
		PNGImage tile;
		bool fromPack=false,privateFrame=false;
		if(external && items && java!="-") {
			const std::string prefix="assets/minecraft/textures/items/";
			if(java.compare(0,prefix.size(),prefix)==0 && java.size()>prefix.size()+4 && java.compare(java.size()-4,4,".png")==0) {
				const auto layers=itemLayers(pack,java.substr(prefix.size(),java.size()-prefix.size()-4));
				if(!layers.empty() && (layers.size()>1 || layers.front()!=java) && image(pack.get(layers.front()),tile) && tile.height>=tile.width) {
					if(layers.size()==1){java=layers.front();fromPack=true;}
					else fromPack=privateFrame=composeItemLayers(pack,layers,tile,w*maxScale);
				}
			}
		}
		if(!fromPack)fromPack=external && java!="-" && image(pack.get(java),tile) && tile.height>=tile.width;
		if(!fromPack && external && fallback!=java)
			fromPack=privateFrame=image(pack.get(fallback),tile);
		if(!fromPack && external && items && fallback.find("/spawn_egg_")!=std::string::npos) {
			PNGImage base,overlay;
			if(image(pack.get("assets/minecraft/textures/items/spawn_egg.png"),base) && image(pack.get("assets/minecraft/textures/items/spawn_egg_overlay.png"),overlay) && base.width==overlay.width && base.height==overlay.height) {
				const int index=int(animationNumber(fallback.substr(fallback.find("/spawn_egg_")+11),23,23));
				constexpr unsigned colors[][2]={{0xa1a1a1,0xff0000},{0x443626,0xa1a1a1},{0xf0a5a2,0xdb635f},{0xe7e7e7,0xffb5b5},{0xd7d3d3,0xceaf96},{0xa00f10,0xb7a4a4},{0x0da70b,0},{0x161616,0},{0x5a6c6c,0x0e0e0e},{0xc1c1c1,0x494949},{0x51a03e,0x7c1232},{0x000000,0x993333},{0x00afaf,0x799c65},{0xea9393,0x4c7129},{0x563c33,0xbd8b72},{0x223b4d,0x708899},{0x777777,0x333333},{0,0},{0x4c3e30,0x0f0f0f},{0x0b3937,0xa62c31},{0x340000,0xfcfc00},{0xeeeeee,0x999999},{0x6e6e6e,0x303030}};
				if(index>=0 && index<23) {
					for(size_t i=0;i<base.pixels.size();i+=4) {
						const float a=overlay.pixels[i+3]/255.f;
						for(int c=0;c<3;++c) {
							const int shift=16-c*8;
							const float p=base.pixels[i+c]*((colors[index][0]>>shift)&255)/255.f,q=overlay.pixels[i+c]*((colors[index][1]>>shift)&255)/255.f;
							base.pixels[i+c]=uint8_t(p*(1-a)+q*a);
						}
						base.pixels[i+3]=std::max(base.pixels[i+3],overlay.pixels[i+3]);
					}
					tile=std::move(base);fromPack=privateFrame=true;
				}
			}
		}
		if(fromPack && java=="assets/minecraft/textures/blocks/grass_side.png") {
			PNGImage overlay;
			if(image(pack.get("assets/minecraft/textures/blocks/grass_side_overlay.png"),overlay) && overlay.width==tile.width && overlay.height==tile.height) {
				for(size_t i=0;i<tile.pixels.size();i+=4) if(overlay.pixels[i+3]>=128) {
					// The existing PE shader identifies the tintable fringe via R<=G.
					const auto gray=overlay.pixels[i+1];
					tile.pixels[i]=tile.pixels[i+1]=tile.pixels[i+2]=gray;
					tile.pixels[i+3]=255;
				}
			} else fromPack=false;
		}
		if(fromPack && !privateFrame && fallback.find("/leaves_opaque")!=std::string::npos) {
			// PE fast leaves are opaque. Fill Java cutout holes with a dark
			// leaf-colored background instead of exposing an empty cube.
			for(size_t i=0;i<tile.pixels.size();i+=4) {
				if(tile.pixels[i+3]<128) tile.pixels[i]=tile.pixels[i+1]=tile.pixels[i+2]=45;
				tile.pixels[i+3]=255;
			}
		}
		if(fromPack && tile.pixels.size()>32*1024*1024-sourceBytes) fromPack=false;
		if(fromPack) { ++applied; sourceBytes+=tile.pixels.size(); scale=std::max(scale,std::min(maxScale,std::max(1,tile.width/w))); }
		else if(!image(p->readAssetFile(std::string(builtin)+fallback),tile)) continue;
		// Animated Java strips use their first square frame; the original
		// dynamic liquid/fire cells are deliberately excluded from mapping.
		const bool portal=java=="assets/minecraft/textures/blocks/portal.png";
		const int sourceHeight=(portal || (fromPack && !privateFrame)) && tile.height%tile.width==0 ? tile.width : tile.height;
		std::vector<unsigned> order,durations;
		bool interpolate=false;
		if(fromPack && !privateFrame && (animations || tile.height>sourceHeight)) {
			const auto metadata=pack.get(java+".mcmeta",64*1024);
			if(tile.height>sourceHeight && tile.height%sourceHeight==0) animationOrder(metadata,tile.height/sourceHeight,order,durations);
			const auto key=metadata.find("\"interpolate\"");
			if(key!=std::string::npos) {const auto colon=metadata.find(':',key);if(colon!=std::string::npos) {const auto first=metadata.find_first_not_of(" \r\n\t",colon+1);interpolate=first!=std::string::npos && metadata.compare(first,4,"true")==0;}}
			if(animations && !items && ((y==160 && x>=416 && x<=464) || (y==176 && (x==0 || x==32))) && order.empty()) {order={0};durations={1};}
		}
		if(portal && animations && order.empty()) for(int i=0;i<tile.height/sourceHeight;++i) {order.push_back(i);durations.push_back(1);}
		cells.push_back({x,y,w,h,std::move(tile),sourceHeight,std::move(order),std::move(durations),interpolate});
	}
	if(scale>1) {
		PNGImage larger;
		larger.width=atlas.width*scale; larger.height=atlas.height*scale;
		larger.pixels.resize(size_t(larger.width)*larger.height*4);
		for(int dy=0;dy<larger.height;++dy) for(int dx=0;dx<larger.width;++dx)
			std::copy_n(atlas.pixels.data()+(size_t(dy/scale)*atlas.width+dx/scale)*4,4,larger.pixels.data()+(size_t(dy)*larger.width+dx)*4);
		atlas=std::move(larger);
	}
	size_t animationBytes=0;
	for(auto& cell:cells) {
		const int cw=cell.w*scale,ch=cell.h*scale;
		const auto fill=[&](unsigned char* dst,int stride,unsigned frame) {
			for(int dy=0;dy<ch;++dy) for(int dx=0;dx<cw;++dx) {
				const size_t src=(size_t(frame*cell.frameHeight+dy*cell.frameHeight/ch)*cell.tile.width+dx*cell.tile.width/cw)*4;
				std::copy_n(cell.tile.pixels.data()+src,4,dst+(size_t(dy)*stride+dx)*4);
			}
		};
		fill(atlas.pixels.data()+(size_t(cell.y*scale)*atlas.width+cell.x*scale)*4,atlas.width,cell.order.empty()?0:cell.order.front());
		const auto count=cell.tile.height/cell.frameHeight;
		const size_t bytes=size_t(cw)*ch*4*count;
		if(animations && !cell.order.empty() && bytes<=16*1024*1024-animationBytes) {
			Animation a{cell.x*scale,cell.y*scale,cw,ch,{},std::move(cell.order),std::move(cell.durations)};
			a.interpolate=cell.interpolate;
			a.pixels.resize(bytes);
			for(int i=0;i<count;++i) fill(a.pixels.data()+size_t(i)*cw*ch*4,cw,i);
			animations->push_back(std::move(a)); animationBytes+=bytes;
		}
	}
	return applied;
}
