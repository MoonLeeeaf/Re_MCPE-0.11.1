#pragma once

#include "client/LanProtocol.h"
#include "world/phys/Vec3.h"
#include <cmath>
#include <cstdint>
#include <cstring>
#include <vector>

struct LanSquidInkPacket {
	Vec3 origin;
	float yaw=0.f;
	bool valid() const {
		return std::abs(origin.x)<30000000.f && std::abs(origin.z)<30000000.f &&
		       origin.y>=-64.f && origin.y<=256.f && std::isfinite(yaw);
	}
	std::vector<uint8_t> write() const {
		std::vector<uint8_t> packet{LanProtocol::SquidInk};
		for (float value:{origin.x,origin.y,origin.z,yaw}) {
			uint32_t bits;
			std::memcpy(&bits,&value,4);
			for (int shift:{24,16,8,0}) packet.push_back(uint8_t(bits>>shift));
		}
		return packet;
	}
	bool read(const uint8_t* data,std::size_t size) {
		if (size!=17 || data[0]!=LanProtocol::SquidInk) return false;
		++data;
		for (float* value:{&origin.x,&origin.y,&origin.z,&yaw}) {
			uint32_t bits=0;
			for (int i=0;i<4;++i) bits=(bits<<8)|*data++;
			std::memcpy(value,&bits,4);
		}
		return valid();
	}
};
