#pragma once

#include "Vanilla011PacketWriter.h"

namespace Vanilla011 {
struct PlayerInputPacket {
	static constexpr uint8_t Id=0xae; // getId() (45) + 0x81.
	float forward=0.f;
	bool read(const uint8_t* p,size_t n) {
		if (n!=10 || p[0]!=Id) return false;
		const auto strafeBits=uint32_t(detail::readInteger(p+1,4));
		const auto forwardBits=uint32_t(detail::readInteger(p+5,4));
		float strafe;
		std::memcpy(&strafe,&strafeBits,4);
		std::memcpy(&forward,&forwardBits,4);
		return strafe>=-1.f && strafe<=1.f && forward>=-1.f && forward<=1.f;
	}
};

struct InteractPacket {
	uint8_t action;
	uint64_t target;
	bool read(const uint8_t* p,size_t n) {
		if (n!=10 || p[0]!=0x9a) return false;
		action=p[1]; target=detail::readInteger(p+2,8); return true;
	}
};

struct SetHealthPacket {
	int health;
	void write(Bytes& out) const { out.push_back(0xa1); detail::integer(out,uint32_t(health),4); }
};

struct RespawnPacket {
	std::array<float,3> position;
	void write(Bytes& out) const { out.push_back(0xa4); detail::vector(out,position); }
};
}
