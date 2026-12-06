#pragma once

#include "Vanilla011PacketWriter.h"

namespace Vanilla011 {
namespace detail {
inline float readReal(const uint8_t* in)
{
	const uint32_t bits=readInteger(in,4);
	float result;
	std::memcpy(&result,&bits,sizeof(result));
	return result;
}
}

struct PlayerActionPacket {
	static constexpr uint8_t Id=0x9c;
	uint64_t entity;
	int32_t action,x,y,z,face;
	bool read(const uint8_t* p,size_t n)
	{
		if (n!=29 || p[0]!=Id) return false;
		entity=detail::readInteger(p+1,8);
		action=detail::readInteger(p+9,4);
		x=detail::readInteger(p+13,4); y=detail::readInteger(p+17,4);
		z=detail::readInteger(p+21,4); face=detail::readInteger(p+25,4);
		return true;
	}
};

struct PlayerEquipmentPacket {
	static constexpr uint8_t Id=0x98;
	uint64_t entity;
	uint16_t item,data;
	uint8_t slot,hotbar;
	bool read(const uint8_t* p,size_t n)
	{
		if (n!=15 || p[0]!=Id) return false;
		entity=detail::readInteger(p+1,8);
		item=detail::readInteger(p+9,2); data=detail::readInteger(p+11,2);
		slot=p[13]; hotbar=p[14];
		return true;
	}
};

struct RemoveBlockPacket {
	static constexpr uint8_t Id=0x90;
	uint64_t entity;
	int32_t x,y,z;
	bool read(const uint8_t* p,size_t n)
	{
		if (n!=18 || p[0]!=Id) return false;
		entity=detail::readInteger(p+1,8);
		x=detail::readInteger(p+9,4); z=detail::readInteger(p+13,4); y=p[17];
		return true;
	}
};

struct UseItemPacket {
	static constexpr uint8_t Id=0x9b;
	uint64_t entity;
	int32_t x,y,z;
	uint8_t face;
	uint16_t item,data;
	std::array<float,3> hit;
	bool read(const uint8_t* p,size_t n)
	{
		if (n!=50 || p[0]!=Id) return false;
		x=detail::readInteger(p+1,4); y=detail::readInteger(p+5,4); z=detail::readInteger(p+9,4);
		face=p[13]; item=detail::readInteger(p+14,2); data=detail::readInteger(p+16,2);
		entity=detail::readInteger(p+18,8);
		hit={detail::readReal(p+26),detail::readReal(p+30),detail::readReal(p+34)};
		return true;
	}
};
}
