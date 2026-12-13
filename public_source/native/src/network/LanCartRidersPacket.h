#pragma once

#include "client/LanProtocol.h"
#include <cstdint>
#include <cstddef>
#include <map>
#include <vector>

struct LanCartRidersPacket {
	std::map<uint32_t,uint64_t> riders; // Player view ID (0 is the host) -> cart entity ID.
	std::vector<uint8_t> write() const {
		std::vector<uint8_t> packet{LanProtocol::CartRiders,uint8_t(riders.size())};
		for (const auto& [rider,cart]:riders) {
			for (int shift=24;shift>=0;shift-=8) packet.push_back(uint8_t(rider>>shift));
			for (int shift=56;shift>=0;shift-=8) packet.push_back(uint8_t(cart>>shift));
		}
		return packet;
	}
	bool read(const uint8_t* data,std::size_t size) {
		if (size<2 || data[0]!=LanProtocol::CartRiders || data[1]>8 || size!=2+std::size_t(data[1])*12) return false;
		std::map<uint32_t,uint64_t> decoded;
		for (std::size_t i=2;i<size;i+=12) {
			uint32_t rider=0;
			uint64_t cart=0;
			for (int j=0;j<4;++j) rider=(rider<<8)|data[i+j];
			for (int j=4;j<12;++j) cart=(cart<<8)|data[i+j];
			if (!cart || !decoded.emplace(rider,cart).second) return false;
		}
		riders.swap(decoded);
		return true;
	}
};
