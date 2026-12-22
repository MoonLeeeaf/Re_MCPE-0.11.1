#pragma once
#include <string>
#include <string_view>
#include <vector>
#include <map>
#include <cctype>

// Bounded parser for resource-pack metadata. Unknown scalar values are kept
// as their textual representation; callers only interpret the fields they need.
namespace SmallJson {
struct Value {
	enum Type { Null, String, Object, Array, Scalar } type=Null;
	std::string text;
	std::map<std::string,Value> object;
	std::vector<Value> array;
	const Value* get(const std::string& key) const {const auto it=object.find(key);return it==object.end()?nullptr:&it->second;}
};
class Parser {
	std::string_view s;size_t p=0,nodes=0;
	void space(){while(p<s.size() && std::isspace(static_cast<unsigned char>(s[p]))) ++p;}
	bool take(char c){space();if(p>=s.size()||s[p]!=c)return false;++p;return true;}
	bool string(std::string& out){
		if(!take('"'))return false;
		while(p<s.size()) {
			char c=s[p++];if(c=='"')return true;
			if(c=='\\') {
				if(p==s.size())return false;c=s[p++];
				if(c=='u') {if(s.size()-p<4)return false;for(int i=0;i<4;++i)if(!std::isxdigit(static_cast<unsigned char>(s[p++])))return false;out+='?';continue;}
				if(c=='n')c='\n';else if(c=='r')c='\r';else if(c=='t')c='\t';else if(c=='b')c='\b';else if(c=='f')c='\f';else if(c!='"'&&c!='\\'&&c!='/')return false;
			} else if(static_cast<unsigned char>(c)<32)return false;
			out+=c;
		}
		return false;
	}
	bool value(Value& v,int depth){
		space();if(p==s.size()||depth>32||++nodes>65536)return false;
		if(s[p]=='"'){v.type=Value::String;return string(v.text);}
		if(take('{')) {
			v.type=Value::Object;if(take('}'))return true;
			do {std::string k;Value a;if(!string(k)||!take(':')||!value(a,depth+1))return false;v.object.emplace(std::move(k),std::move(a));}while(take(','));
			return take('}');
		}
		if(take('[')) {
			v.type=Value::Array;if(take(']'))return true;
			do {Value a;if(!value(a,depth+1))return false;v.array.push_back(std::move(a));}while(take(','));return take(']');
		}
		const auto start=p;
		while(p<s.size() && !std::isspace(static_cast<unsigned char>(s[p])) && s[p]!=',' && s[p]!=']' && s[p]!='}')++p;
		if(p==start)return false;v.type=Value::Scalar;v.text=std::string(s.substr(start,p-start));return true;
	}
public:
	explicit Parser(std::string_view text):s(text){}
	bool parse(Value& v){if(!value(v,0))return false;space();return p==s.size();}
};
}
