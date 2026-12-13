#pragma once

#include "client/LanProtocol.h"
#include "Vanilla011PacketWriter.h"
#include "world/phys/Vec3.h"
#include <cmath>

struct LanCartControlPacket {
	static constexpr uint8_t Forward=1, Exit=2;
	bool riding=false;
	Vec3 feet;
	uint64_t cart=0;
	std::vector<uint8_t> write() const {
		std::vector<uint8_t> out{LanProtocol::CartControl,uint8_t(riding)};
		Vanilla011::detail::vector(out,{feet.x,feet.y,feet.z});
		Vanilla011::detail::integer(out,cart,8);
		return out;
	}
	bool read(const uint8_t* data,std::size_t size) {
		if (size!=22 || data[0]!=LanProtocol::CartControl || data[1]>1) return false;
		riding=data[1]!=0;
		data+=2;
		for (auto* value:{&feet.x,&feet.y,&feet.z}) {
			const auto bits=uint32_t(Vanilla011::detail::readInteger(data,4));
			std::memcpy(value,&bits,4);
			data+=4;
		}
		cart=Vanilla011::detail::readInteger(data,8);
		return riding==(cart!=0) && std::abs(feet.x)<30000000.f && feet.y>=-64.f && feet.y<=256.f && std::abs(feet.z)<30000000.f;
	}
};
