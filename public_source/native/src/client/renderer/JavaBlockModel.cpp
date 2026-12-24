#include "JavaBlockModel.h"
#include "JavaResourcePack.h"
#include "../../platform/AppPlatform.h"
#include <sstream>
#include <set>
#include "../../util/SmallJson.h"
#include <cmath>
#include <cstdlib>
#include <algorithm>

namespace {
bool parse(AppPlatform* p,const std::string& pack,const std::string& path,SmallJson::Value& out) {
	const auto text=JavaResourcePack::readResource(p,pack,"assets/minecraft/"+path+".json");
	return !text.empty() && SmallJson::Parser(text).parse(out);
}
std::string modelPath(std::string name) {
	if(name.compare(0,10,"minecraft:")==0)name.erase(0,10);
	if(name.find(':')!=std::string::npos)return {};
	return name.find('/')==std::string::npos?"models/block/"+name:"models/"+name;
}
bool vector(const SmallJson::Value* value,float* v) {
	if(!value || value->array.size()!=3)return false;
	for(int i=0;i<3;++i){const auto& t=value->array[i].text;char* end=nullptr;v[i]=std::strtof(t.c_str(),&end)/16.f;if(!end||end==t.c_str()||*end||!std::isfinite(v[i])||v[i]<-1||v[i]>2)return false;}
	return true;
}
bool angle(const SmallJson::Value* value,int& turn) {
	turn=0;if(!value)return true;
	char* end=nullptr;const auto n=std::strtol(value->text.c_str(),&end,10);
	if(!end || end==value->text.c_str() || *end || n%90)return false;
	turn=int((n/90%4+4)%4);return true;
}
void rotate(AABB& box,int x,int y) {
	float lo[]={3,3,3},hi[]={-2,-2,-2};
	for(int i=0;i<8;++i) {
		float a=(i&1?box.x1:box.x0)-.5f,b=(i&2?box.y1:box.y0)-.5f,c=(i&4?box.z1:box.z0)-.5f;
		for(int j=0;j<x;++j){const float old=b;b=c;c=-old;}
		for(int j=0;j<y;++j){const float old=a;a=-c;c=old;}
		const float v[]={a+.5f,b+.5f,c+.5f};for(int j=0;j<3;++j){lo[j]=std::min(lo[j],v[j]);hi[j]=std::max(hi[j],v[j]);}
	}
	box=AABB(lo[0],lo[1],lo[2],hi[0],hi[1],hi[2]);
}
bool rotateElement(const SmallJson::Value* rotation,const float* a,const float* b,int xTurn,int yTurn,
                   AABB& box,JavaBlockModel::ElementFaces& decoded) {
	if(!rotation){rotate(box,xTurn,yTurn);return true;}
	if(rotation->type!=SmallJson::Value::Object)return false;
	float origin[3];if(!vector(rotation->get("origin"),origin))return false;
	const auto* axis=rotation->get("axis");const auto* angle=rotation->get("angle");
	if(!axis || axis->type!=SmallJson::Value::String || axis->text.size()!=1 || !angle || angle->type!=SmallJson::Value::Scalar)return false;
	const auto index=std::string("xyz").find(axis->text[0]);if(index==std::string::npos)return false;
	const auto* rescale=rotation->get("rescale");
	if(rescale && (rescale->type!=SmallJson::Value::Scalar || (rescale->text!="true" && rescale->text!="false")))return false;
	char* end=nullptr;const float degrees=std::strtof(angle->text.c_str(),&end);
	if(end==angle->text.c_str() || *end || !(degrees==0 || std::abs(degrees)==22.5f || std::abs(degrees)==45.f))return false;
	if(!degrees){rotate(box,xTurn,yTurn);return true;}
	const float radians=degrees*.017453292519943295f;
	const float cosine=std::cos(radians),sine=std::sin(radians);
	const float stretch=rescale && rescale->text=="true"?1.f/cosine:1.f;
	const int u=(index+1)%3,v=(index+2)%3;
	float lo[]={10,10,10},hi[]={-10,-10,-10};
	for(int corner=0;corner<8;++corner) {
		// Renderer corner bits use the rotated blockstate frame. Remap once
		// while loading, never per vertex during a section rebuild.
		int x=corner&1,y=(corner>>2)&1,z=(corner>>1)&1;
		for(int i=0;i<xTurn;++i){const int old=y;y=z;z=1-old;}
		for(int i=0;i<yTurn;++i){const int old=x;x=1-z;z=old;}
		auto& point=decoded.positions[x+4*y+2*z];
		point={corner&1?b[0]:a[0],corner&4?b[1]:a[1],corner&2?b[2]:a[2]};
		const float du=point[u]-origin[u],dv=point[v]-origin[v];
		point[u]=origin[u]+(du*cosine-dv*sine)*stretch;
		point[v]=origin[v]+(du*sine+dv*cosine)*stretch;
		for(int i=0;i<xTurn;++i){const float y=point[1];point[1]=point[2];point[2]=1.f-y;}
		for(int i=0;i<yTurn;++i){const float x=point[0];point[0]=1.f-point[2];point[2]=x;}
		for(int j=0;j<3;++j){lo[j]=std::min(lo[j],point[j]);hi[j]=std::max(hi[j],point[j]);}
	}
	decoded.rotated=true;
	box=AABB(lo[0],lo[1],lo[2],hi[0],hi[1],hi[2]);
	return true;
}
using Bindings=std::map<std::string,std::string>;
int16_t resolveTexture(std::string ref,const Bindings& bindings,const JavaBlockModel::TextureCells& cells) {
	// Resolve after collecting child overrides, including overrides of aliases
	// which are only referenced in a grandparent. Never read a path from a face.
	for(int n=0;!ref.empty() && ref.front()=='#';++n) {
		if(n>=32 || ref.size()>257)return -1;
		const auto it=bindings.find(ref.substr(1));
		if(it==bindings.end())return -1;
		ref=it->second;
	}
	if(ref.compare(0,10,"minecraft:")==0)ref.erase(0,10);
	if(ref.compare(0,6,"block/")==0)ref.replace(0,6,"blocks/");
	if(ref.compare(0,7,"blocks/")!=0 || ref.size()>256)return -1;
	const auto found=cells.find(ref);
	return found==cells.end()?-1:found->second;
}
bool readFaces(const SmallJson::Value& element,const float* a,const float* b,int xTurn,int yTurn,bool uvLock,
               const Bindings& bindings,const JavaBlockModel::TextureCells& cells,JavaBlockModel::ElementFaces& decoded) {
	const auto* faces=element.get("faces");
	if(!faces)return true;
	if(faces->type!=SmallJson::Value::Object || faces->object.empty())return false;
	// Facing order: down, up, north, south, west, east. Apply the same
	// quarter turns as rotate(), but to the outward normals only.
	constexpr const char* names[]={"down","up","north","south","west","east"};
	constexpr int aroundX[]={3,2,0,1,4,5},aroundY[]={0,1,5,4,2,3};
	const auto direction=[&](const std::string& name,int* original=nullptr) {
		int side=0;while(side<6 && name!=names[side])++side;
		if(side==6)return -1;
		if(original)*original=side;
		for(int i=0;i<xTurn;++i)side=aroundX[side];
		for(int i=0;i<yTurn;++i)side=aroundY[side];
		return side;
	};
	decoded.mask=0;
	for(const auto& [name,face]:faces->object) {
		if(face.type!=SmallJson::Value::Object)return false;
		int sourceSide=0;
		const int side=direction(name,&sourceSide);
		if(side<0)return false;
		// cullface describes the neighbor, which may differ from the normal.
		// uvlock only affects texture corners, never the neighbor direction.
		decoded.cull[side]=JavaBlockModel::ElementFaces::AlwaysDraw;
		if(const auto* cull=face.get("cullface")) {
			const int normal=direction(cull->text);
			if(cull->type!=SmallJson::Value::String || normal<0)return false;
			decoded.cull[side]=int8_t(normal);
		}
		decoded.mask|=uint8_t(1u<<side);
		auto& uv=decoded.uv[side];
		if(const auto* ref=face.get("texture")) {
			if(ref->type!=SmallJson::Value::String)return false;
			uv.cell=resolveTexture(ref->text,bindings,cells);
		}
		int turns=0;if(!angle(face.get("rotation"),turns))return false;
		uv.turns=uint8_t(turns);
		uv.xTurn=uvLock?0:uint8_t(xTurn);uv.yTurn=uvLock?0:uint8_t(yTurn);
		uv.sourceSide=uint8_t(uvLock?side:sourceSide);
		if(const auto* coords=face.get("uv")) {
			if(coords->type!=SmallJson::Value::Array || coords->array.size()!=4)return false;
			float* values[]={&uv.u0,&uv.v0,&uv.u1,&uv.v1};
			for(int i=0;i<4;++i) {
				const auto& item=coords->array[i];if(item.type!=SmallJson::Value::Scalar)return false;
				char* end=nullptr;const float n=std::strtof(item.text.c_str(),&end);
				if(end==item.text.c_str() || *end || !std::isfinite(n) || n<0.f || n>16.f)return false;
				*values[i]=n/16.f;
			}
			uv.custom=true;
		} else if(uv.turns || uv.cell>=0 || element.get("rotation")) {
			// Java derives the missing rectangle from the unrotated element.
			const int uAxis=sourceSide>=4?2:0,vAxis=sourceSide<2?2:1;
			const bool flipU=sourceSide==2 || sourceSide==5,flipV=sourceSide!=1;
			uv.u0=flipU?1.f-b[uAxis]:a[uAxis];uv.u1=flipU?1.f-a[uAxis]:b[uAxis];
			uv.v0=flipV?1.f-b[vAxis]:a[vAxis];uv.v1=flipV?1.f-a[vAxis]:b[vAxis];
			uv.custom=true;
		}
	}
	return true;
}
bool appendModel(AppPlatform* p,const std::string& pack,const SmallJson::Value* entry,JavaBlockModel::Option& option,
                 const JavaBlockModel::TextureCells& cells) {
	auto& result=option.boxes;
	if(!entry)return false;
	int xTurn=0,yTurn=0;if(!angle(entry->get("x"),xTurn)||!angle(entry->get("y"),yTurn))return false;
	const auto* lock=entry->get("uvlock");
	if(lock && (lock->type!=SmallJson::Value::Scalar || (lock->text!="true" && lock->text!="false")))return false;
	const bool uvLock=lock && lock->text=="true";
	const auto* name=entry->get("model");if(!name)return false;
	auto path=modelPath(name->text);
	Bindings bindings;
	std::set<std::string> visited;
	SmallJson::Value inherited;
	for(int depth=0;depth<8 && !path.empty();++depth) {
		if(path.size()>512 || !visited.insert(path).second)return false;
		SmallJson::Value model;
		if(!parse(p,pack,path,model))break; // A missing vanilla parent need not invalidate child elements.
		if(const auto* textures=model.get("textures")) {
			if(textures->type!=SmallJson::Value::Object || textures->object.size()>256)return false;
			for(const auto& [key,value]:textures->object) {
				if(key.empty() || key.size()>256 || value.type!=SmallJson::Value::String || value.text.size()>256)return false;
				bindings.emplace(key,value.text); // nearest child wins
			}
		}
		const auto* parent=model.get("parent");
		if(parent && (parent->type!=SmallJson::Value::String || parent->text.empty() || parent->text.size()>256))return false;
		path=parent?modelPath(parent->text):std::string{};
		if(!inherited.get("elements") && model.get("elements"))inherited=std::move(model);
	}
	const auto* elements=inherited.get("elements");
	if(!elements || elements->type!=SmallJson::Value::Array || elements->array.empty() || elements->array.size()>64)return false;
	for(const auto& element:elements->array) {
		float a[3],b[3];if(!vector(element.get("from"),a)||!vector(element.get("to"),b))return false;
		if(a[0]>=b[0]||a[1]>=b[1]||a[2]>=b[2])return false;
		option.faces.emplace_back();
		if(!readFaces(element,a,b,xTurn,yTurn,uvLock,bindings,cells,option.faces.back()))return false;
		result.emplace_back(a[0],a[1],a[2],b[0],b[1],b[2]);
		if(!rotateElement(element.get("rotation"),a,b,xTurn,yTurn,result.back(),option.faces.back()))return false;
	}
	return true;
}
using Properties=std::map<std::string,std::string>;
bool parseProperties(const std::string& key,Properties& properties) {
	if(key.empty() || key=="normal")return true;
	for(size_t i=0;i<key.size();) {
		const auto comma=key.find(',',i),end=comma==std::string::npos?key.size():comma;
		const auto equal=key.find('=',i);
		if(equal==std::string::npos || equal<=i || equal+1>=end || key.find('=',equal+1)<end)return false;
		if(!properties.emplace(key.substr(i,equal-i),key.substr(equal+1,end-equal-1)).second)return false;
		if(end==key.size())break;
		i=end+1;if(i==key.size())return false;
	}
	return true;
}
const SmallJson::Value* variantFor(const SmallJson::Value& variants,const std::string& variant,const Properties& properties) {
	if(const auto* exact=variants.get(variant))return exact;
	// Java blockstate property ordering is independent of PE's metadata order.
	if(properties.size()>1)for(const auto& [key,entry]:variants.object) {
		Properties candidate;
		if(parseProperties(key,candidate) && candidate==properties)return &entry;
	}
	if(const auto* normal=variants.get("normal"))return normal;
	return variants.get("");
}
bool matches(const SmallJson::Value& condition,const Properties& properties) {
	if(condition.type!=SmallJson::Value::Object)return false;
	for(const auto& [key,value]:condition.object) {
		if(key=="OR" || key=="AND") {
			if(value.type!=SmallJson::Value::Array || value.array.empty())return false;
			const auto test=[&](const auto& child){return matches(child,properties);};
			if(key=="OR" ? !std::any_of(value.array.begin(),value.array.end(),test) : !std::all_of(value.array.begin(),value.array.end(),test))return false;
		} else {
			const auto found=properties.find(key);if(found==properties.end())return false;
			if(value.type!=SmallJson::Value::String && !(value.type==SmallJson::Value::Scalar && (value.text=="true" || value.text=="false")))return false;
			const bool negate=!value.text.empty() && value.text.front()=='!';
			bool match=false;
			for(size_t i=negate?1:0;i<=value.text.size();) {
				const auto end=value.text.find('|',i);
				if(i==end || i==value.text.size())return false;
				if(value.text.compare(i,end==std::string::npos?end:end-i,found->second)==0)match=true;
				if(end==std::string::npos)break;
				i=end+1;
			}
			if(match==negate)return false;
		}
	}
	return true;
}
}
JavaBlockModel::TextureCells JavaBlockModel::terrainCells(AppPlatform* p) {
	TextureCells cells;
	if(!p)return cells;
	std::istringstream rows(p->readAssetFile("resourcepacks/pe-default/atlas-map.txt"));
	std::string group,java,fallback;
	int x,y,w,h;
	const std::string prefix="assets/minecraft/textures/";
	while(rows>>group>>x>>y>>w>>h>>java>>fallback) {
		if(group!="terrain" || w!=16 || h!=16 || unsigned(x)>=512 || unsigned(y)>=256 || ((x|y)&15))continue;
		if(java.compare(0,prefix.size(),prefix) || java.size()<=prefix.size()+4 || java.compare(java.size()-4,4,".png"))continue;
		cells.emplace(java.substr(prefix.size(),java.size()-prefix.size()-4),int16_t(y/16*32+x/16));
	}
	cells.emplace("blocks/portal",480);
	return cells;
}

bool JavaBlockModel::loadState(AppPlatform* p,const std::string& pack,const std::string& block,const std::string& variant,State& state,const TextureCells* cells) {
	SmallJson::Value states;
	if(!parse(p,pack,"blockstates/"+block,states))return false;
	State result;
	const auto local=cells?TextureCells{}:terrainCells(p);
	size_t budget=256,maxBoxes=0;
	const auto append=[&](const SmallJson::Value* value) {
		if(!value)return false;
		std::vector<Option> options;
		size_t largest=0;
		const auto add=[&](const SmallJson::Value& candidate) {
			if(!budget)return false;
			--budget;
			Option option;
			if(const auto* weight=candidate.get("weight")) {
				if(weight->type!=SmallJson::Value::Scalar || weight->text.empty() || weight->text.size()>5 || weight->text.find_first_not_of("0123456789")!=std::string::npos)return true;
				option.weight=uint32_t(std::strtoul(weight->text.c_str(),nullptr,10));
				if(!option.weight || option.weight>65535)return true;
			}
			if(!appendModel(p,pack,&candidate,option,cells?*cells:local))return true;
			largest=std::max(largest,option.boxes.size());options.push_back(std::move(option));return true;
		};
		if(value->type==SmallJson::Value::Array) {
			for(const auto& candidate:value->array)if(!add(candidate))return false;
		} else if(!add(*value))return false;
		maxBoxes+=largest;if(options.empty() || maxBoxes>64)return false;
		result.parts.push_back(std::move(options));return true;
	};
	Properties properties;
	if(!parseProperties(variant,properties))return false;
	if(const auto* variants=states.get("variants")) {
		if(!append(variantFor(*variants,variant,properties)))return false;
	} else if(const auto* multipart=states.get("multipart")) {
		for(const auto& part:multipart->array) {
			const auto* condition=part.get("when");
			if((!condition || matches(*condition,properties)) && !append(part.get("apply")))return false;
		}
	}
	if(result.parts.empty())return false;
	state=std::move(result);return true;
}

void JavaBlockModel::FaceUV::map(int corner,float& u,float& v) const {
	// Renderer corner bits are X=1, Y=4, Z=2. Undo the blockstate turns
	// in reverse order so each face carries its texture around with it.
	float x=corner&1?1.f:0.f,y=corner&4?1.f:0.f,z=corner&2?1.f:0.f;
	for(int i=0;i<yTurn;++i){const float old=x;x=z;z=1.f-old;}
	for(int i=0;i<xTurn;++i){const float old=y;y=1.f-z;z=old;}
	float s=sourceSide>=4?z:x,t=sourceSide<2?z:1.f-y;
	if(sourceSide==2 || sourceSide==5)s=1.f-s;
	if(sourceSide==0)t=1.f-t;
	for(int i=0;i<turns;++i){const float old=s;s=t;t=1.f-old;}
	u=u0+s*(u1-u0);v=v0+t*(v1-v0);
}

void JavaBlockModel::State::select(int x,int y,int z,std::vector<AABB>& boxes,std::vector<ElementFaces>* faces) const {
	// Java MathHelper.getPositionRandom: x multiplication wraps as an int,
	// then the quadratic mix wraps at 64 bits. Use unsigned arithmetic here.
	const auto extend=[](uint32_t v){return v&0x80000000u?uint64_t(v)|0xffffffff00000000ULL:uint64_t(v);};
	uint64_t seed=extend(uint32_t(x)*3129871u)^(extend(uint32_t(z))*116129781ull)^extend(uint32_t(y));
	seed=seed*seed*42317861ull+seed*11ull;
	uint32_t draw=uint32_t(seed)>>16;
	if(seed&0x80000000u)draw=65536u-draw;
	boxes.clear();
	if(faces)faces->clear();
	for(const auto& options:parts) {
		uint32_t total=0;for(const auto& option:options)total+=option.weight;
		if(!total)continue;
		uint32_t roll=draw%total;
		for(const auto& option:options) {
			if(roll<option.weight) {
				boxes.insert(boxes.end(),option.boxes.begin(),option.boxes.end());
				if(faces)faces->insert(faces->end(),option.faces.begin(),option.faces.end());
				break;
			}
			roll-=option.weight;
		}
	}
}

bool JavaBlockModel::load(AppPlatform* p,const std::string& pack,const std::string& block,const std::string& variant,std::vector<AABB>& boxes) {
	State state;if(!loadState(p,pack,block,variant,state))return false;
	state.select(0,0,0,boxes);return !boxes.empty();
}
