#pragma once

#include "Vanilla011PacketWriter.h"

namespace Vanilla011 {
struct SetEntityLinkPacket {
	static constexpr uint8_t Id=0xa0;
	static constexpr uint8_t Unlink=0, Ride=1;
	uint64_t vehicle,rider;
	uint8_t type;
	void write(Bytes& out) const {
		out.push_back(Id);
		detail::integer(out,vehicle,8); detail::integer(out,rider,8);
		out.push_back(type);
	}
};

struct EntityEventPacket {
	static constexpr uint8_t Id=0x96;
	static constexpr uint8_t Hurt=2;
	static constexpr uint8_t SheepGraze=10;
	static constexpr uint8_t SquidInk=15;
	uint64_t entity;
	uint8_t event;
	bool read(const uint8_t* p,size_t n) {
		if (n!=10 || p[0]!=Id) return false;
		entity=detail::readInteger(p+1,8); event=p[9]; return true;
	}
	void write(Bytes& out) const {
		out.push_back(Id); detail::integer(out,entity,8); out.push_back(event);
	}
};

struct MovePlayerPacket {
	static constexpr uint8_t Id=0x8f;
	uint64_t entityId;
	std::array<float,3> position;
	float yaw, headYaw, pitch;
	uint8_t mode=0;
	void write(Bytes& out) const
	{
		out.push_back(Id);
		detail::integer(out,entityId,8); detail::vector(out,position);
		for (float value:{yaw,headYaw,pitch}) detail::real(out,value);
		out.insert(out.end(),{mode,0});
	}
};

struct AddEntityPacket {
	static constexpr uint8_t Id=0x8a;
	uint64_t entityId;
	uint32_t type;
	std::array<float,3> position, velocity;
	float yaw, pitch;
	int sheepMetadata=-1;
	int animalFlags=-1;
	void write(Bytes& out) const
	{
		out.push_back(Id);
		detail::integer(out,entityId,8); detail::integer(out,type,4);
		detail::vector(out,position); detail::vector(out,velocity);
		detail::real(out,yaw); detail::real(out,pitch);
		if (sheepMetadata>=0) out.insert(out.end(),{0x10,uint8_t(sheepMetadata)});
		if (animalFlags>=0) out.insert(out.end(),{0x0e,uint8_t(animalFlags)});
		out.insert(out.end(),{0x7f,0,0}); // Metadata terminator, zero riding links.
	}
};

struct SetAnimalDataPacket {
	uint64_t entityId;
	int wool, flags;
	void write(Bytes& out) const
	{
		out.push_back(0x9e);
		detail::integer(out,entityId,8);
		if (wool>=0) out.insert(out.end(),{0x10,uint8_t(wool)});
		if (flags>=0) out.insert(out.end(),{0x0e,uint8_t(flags)});
		out.push_back(0x7f);
	}
};

struct AddItemEntityPacket {
	static constexpr uint8_t Id=0x8c;
	uint64_t entityId;
	uint16_t itemId, data;
	uint8_t count;
	std::array<float,3> position, velocity;
	void write(Bytes& out) const
	{
		out.push_back(Id);
		detail::integer(out,entityId,8); detail::integer(out,itemId,2);
		out.push_back(count); detail::integer(out,data,2);
		detail::vector(out,position); detail::vector(out,velocity);
	}
};

struct MoveEntityPacket {
	static constexpr uint8_t Id=0x8e;
	struct Pose {
		std::array<float,3> position;
		float yaw, headYaw, pitch;
		bool operator==(const Pose& other) const
		{
			return position==other.position && yaw==other.yaw && headYaw==other.headYaw && pitch==other.pitch;
		}
	};
	struct Entry { uint64_t entityId; Pose pose; };
	std::vector<Entry> entries;
	void write(Bytes& out) const
	{
		out.push_back(Id);
		detail::integer(out,entries.size(),4);
		for (const auto& [id,pose]:entries) {
			detail::integer(out,id,8); detail::vector(out,pose.position);
			for (float value:{pose.yaw,pose.headYaw,pose.pitch}) detail::real(out,value);
		}
	}
};

struct RemoveEntityPacket {
	static constexpr uint8_t Id=0x8b;
	uint64_t entityId;
	void write(Bytes& out) const
	{
		out.push_back(Id);
		detail::integer(out,entityId,8);
	}
};
}
