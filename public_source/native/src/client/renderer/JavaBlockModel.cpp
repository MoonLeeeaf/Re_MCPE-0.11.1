#include "JavaBlockModel.h"
#include "JavaResourcePack.h"
#include "../../util/SmallJson.h"
#include <cmath>
#include <cstdlib>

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
}
bool JavaBlockModel::load(AppPlatform* p,const std::string& pack,const std::string& block,const std::string& variant,std::vector<AABB>& boxes) {
	SmallJson::Value states;
	if(!parse(p,pack,"blockstates/"+block,states))return false;
	const auto* variants=states.get("variants");if(!variants)return false;
	const auto* entry=variants->get(variant);if(!entry)entry=variants->get("normal");if(!entry)return false;
	if(!entry->array.empty())entry=&entry->array.front();
	if(entry->get("x")||entry->get("y"))return false;
	const auto* name=entry->get("model");if(!name)return false;
	auto path=modelPath(name->text);
	if(path.empty())return false;
	for(int depth=0;depth<8 && !path.empty();++depth) {
		SmallJson::Value model;if(!parse(p,pack,path,model))return false;
		if(const auto* elements=model.get("elements")) {
			std::vector<AABB> result;
			for(const auto& element:elements->array) {
				float a[3],b[3];if(element.get("rotation")||!vector(element.get("from"),a)||!vector(element.get("to"),b))return false;
				if(a[0]>=b[0]||a[1]>=b[1]||a[2]>=b[2])return false;
				result.emplace_back(a[0],a[1],a[2],b[0],b[1],b[2]);
				if(result.size()>64)return false;
			}
			if(result.empty())return false;boxes=std::move(result);return true;
		}
		const auto* parent=model.get("parent");if(!parent)return false;path=modelPath(parent->text);
	}
	return false;
}
