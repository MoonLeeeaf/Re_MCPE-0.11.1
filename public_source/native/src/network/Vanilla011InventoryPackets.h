#pragma once

#include "Vanilla011PacketWriter.h"

namespace Vanilla011 {
struct ContainerOpenPacket {
	uint8_t window,type;
	uint16_t slots;
	int32_t x,y,z;
	void write(Bytes& out) const {
		out.insert(out.end(),{0xa6,window,type}); detail::integer(out,slots,2);
		for (int32_t value:{x,y,z}) detail::integer(out,uint32_t(value),4);
	}
};

struct ContainerClosePacket {
	static constexpr uint8_t Id=0xa7;
	uint8_t window;
	bool read(const uint8_t* p,size_t n) { if (n!=2 || p[0]!=Id) return false; window=p[1]; return true; }
	void write(Bytes& out) const { out.insert(out.end(),{Id,window}); }
};

struct ContainerSetDataPacket {
	uint8_t window;
	uint16_t property,value;
	void write(Bytes& out) const {
		out.insert(out.end(),{0xa9,window}); detail::integer(out,property,2); detail::integer(out,value,2);
	}
};

struct EntityEventPacket {
	uint64_t entity;
	uint8_t event;
	bool read(const uint8_t* p,size_t n) {
		if (n!=10 || p[0]!=0x96) return false;
		entity=detail::readInteger(p+1,8); event=p[9]; return true;
	}
};

struct ContainerSetContentPacket {
	static constexpr uint8_t Id=0xaa;
	struct Stack { uint16_t id=0; uint8_t count=0; uint16_t data=0; };
	uint8_t window=0;
	std::vector<Stack> slots;
	std::vector<int32_t> hotbar;
	bool readHotbar(const uint8_t* p,size_t n)
	{
		if (n<6 || p[0]!=Id || p[1]!=0) return false;
		const auto count=detail::readInteger(p+2,2);
		if (count>36 || n<6+count*5) return false;
		const auto* links=p+4+count*5;
		const auto size=detail::readInteger(links,2);
		if (size!=9 || n!=6+count*5+size*4) return false;
		hotbar.clear();
		for (size_t i=0;i<size;++i) hotbar.push_back(int32_t(detail::readInteger(links+2+4*i,4)));
		return true;
	}
	void write(Bytes& out) const
	{
		out.insert(out.end(),{Id,window});
		detail::integer(out,slots.size(),2);
		// PacketUtil::readItemInstance reads all five bytes, even for air.
		for (const auto& slot:slots) {
			detail::integer(out,slot.id,2); out.push_back(slot.count);
			detail::integer(out,slot.data,2);
		}
		detail::integer(out,hotbar.size(),2);
		for (int32_t slot:hotbar) detail::integer(out,uint32_t(slot),4);
	}
};

struct ContainerSetSlotPacket {
	static constexpr uint8_t Id=0xa8;
	uint8_t window;
	uint16_t slot;
	ContainerSetContentPacket::Stack stack;
	bool read(const uint8_t* p,size_t n)
	{
		if (n!=9 || p[0]!=Id) return false;
		window=p[1]; slot=detail::readInteger(p+2,2);
		stack={uint16_t(detail::readInteger(p+4,2)),p[6],uint16_t(detail::readInteger(p+7,2))};
		return true;
	}
};

struct DropItemPacket {
	static constexpr uint8_t Id=0xa5;
	uint64_t entity;
	uint8_t mode;
	ContainerSetContentPacket::Stack stack;
	bool read(const uint8_t* p,size_t n)
	{
		if (n!=15 || p[0]!=Id) return false;
		entity=detail::readInteger(p+1,8); mode=p[9];
		stack={uint16_t(detail::readInteger(p+10,2)),p[12],uint16_t(detail::readInteger(p+13,2))};
		return true;
	}
};
}
