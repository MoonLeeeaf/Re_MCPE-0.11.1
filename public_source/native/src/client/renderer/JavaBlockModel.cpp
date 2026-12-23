#include "JavaBlockModel.h"
#include "JavaResourcePack.h"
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
bool appendModel(AppPlatform* p,const std::string& pack,const SmallJson::Value* entry,std::vector<AABB>& result) {
	if(!entry)return false;
	if(!entry->array.empty())entry=&entry->array.front();
	int xTurn=0,yTurn=0;if(!angle(entry->get("x"),xTurn)||!angle(entry->get("y"),yTurn))return false;
	const auto* name=entry->get("model");if(!name)return false;
	auto path=modelPath(name->text);
	if(path.empty())return false;
	for(int depth=0;depth<8 && !path.empty();++depth) {
		SmallJson::Value model;if(!parse(p,pack,path,model))return false;
		if(const auto* elements=model.get("elements")) {
			const auto start=result.size();
			for(const auto& element:elements->array) {
				float a[3],b[3];if(element.get("rotation")||!vector(element.get("from"),a)||!vector(element.get("to"),b))return false;
				if(a[0]>=b[0]||a[1]>=b[1]||a[2]>=b[2])return false;
				result.emplace_back(a[0],a[1],a[2],b[0],b[1],b[2]);
				rotate(result.back(),xTurn,yTurn);
				if(result.size()>64)return false;
			}
			return result.size()>start;
		}
		const auto* parent=model.get("parent");if(!parent)return false;path=modelPath(parent->text);
	}
	return false;
}
bool matches(const SmallJson::Value& condition,const std::map<std::string,std::string>& properties) {
	if(condition.type!=SmallJson::Value::Object)return false;
	for(const auto& [key,value]:condition.object) {
		if(key=="OR" || key=="AND") {
			if(value.type!=SmallJson::Value::Array || value.array.empty())return false;
			const auto test=[&](const auto& child){return matches(child,properties);};
			if(key=="OR" ? !std::any_of(value.array.begin(),value.array.end(),test) : !std::all_of(value.array.begin(),value.array.end(),test))return false;
		} else {
			const auto found=properties.find(key);if(found==properties.end() || value.type!=SmallJson::Value::String)return false;
			bool match=false;
			for(size_t i=0;i<=value.text.size();) {
				const auto end=value.text.find('|',i);
				if(value.text.substr(i,end==std::string::npos?end:end-i)==found->second){match=true;break;}
				if(end==std::string::npos)break;i=end+1;
			}
			if(!match)return false;
		}
	}
	return true;
}
}
bool JavaBlockModel::load(AppPlatform* p,const std::string& pack,const std::string& block,const std::string& variant,std::vector<AABB>& boxes) {
	SmallJson::Value states;
	if(!parse(p,pack,"blockstates/"+block,states))return false;
	std::vector<AABB> result;
	if(const auto* variants=states.get("variants")) {
		const auto* entry=variants->get(variant);if(!entry)entry=variants->get("normal");
		if(!appendModel(p,pack,entry,result))return false;
	} else if(const auto* multipart=states.get("multipart")) {
		std::map<std::string,std::string> properties;
		for(size_t i=0;i<variant.size();) {
			const auto end=variant.find(',',i), equal=variant.find('=',i);
			if(equal!=std::string::npos && (end==std::string::npos || equal<end))
				properties.emplace(variant.substr(i,equal-i),variant.substr(equal+1,end==std::string::npos?end:end-equal-1));
			if(end==std::string::npos)break;i=end+1;
		}
		for(const auto& part:multipart->array) {
			const auto* condition=part.get("when");
			if((!condition || matches(*condition,properties)) && !appendModel(p,pack,part.get("apply"),result))return false;
		}
	}
	if(result.empty())return false;boxes=std::move(result);return true;
}
