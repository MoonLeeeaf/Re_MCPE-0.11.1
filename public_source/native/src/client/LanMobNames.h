#pragma once

#include "LanProtocol.h"
#include "../world/entity/MobName.h"
#include <cstdint>
#include <map>
#include <string>
#include <utility>

// Native-only, independent of the fixed-size Hostiles records. Each update
// replaces the visible set, so an empty snapshot removes the last name.
namespace LanMobNames {
struct Label { std::string name;float height; };
using Snapshot=std::map<uint64_t,Label>;

inline bool read(const uint8_t* data,size_t size,Snapshot& result) {
	if(!data || size<2 || data[0]!=LanProtocol::MobNames || data[1]>LanProtocol::MaxHostiles)return false;
	Snapshot next;
	size_t i=2;
	for(unsigned j=0;j<data[1];++j) {
		if(size-i<10)return false;
		uint64_t id=0;
		for(int b=0;b<8;++b)id=id<<8|data[i++];
		const unsigned height=data[i++],bytes=data[i++];
		if(!id || !height || bytes>size-i)return false;
		const std::string_view name(reinterpret_cast<const char*>(data+i),bytes);
		if(!MobName::valid(name) || !next.emplace(id,Label{std::string(name),height/32.f}).second)return false;
		i+=bytes;
	}
	if(i!=size)return false;
	result=std::move(next);return true;
}
}
