#ifndef COM_MOJANG_NBT__NBTIO_H__
#define COM_MOJANG_NBT__NBTIO_H__

//package com.mojang.nbt;

#include "CompoundTag.h"
#include "../util/DataIO.h"

class NbtIo
{
public:
	// _ZN5NbtIo4readER10IDataInput @ 0x17a244
	static std::unique_ptr<CompoundTag> read(IDataInput& dis) {
		std::string name;
		std::unique_ptr<Tag> tag = Tag::readNamedTag(dis, name);
		if (tag && tag->getId() == Tag::TAG_Compound)
			return std::unique_ptr<CompoundTag>((CompoundTag*)tag.release());
		return std::unique_ptr<CompoundTag>();
	}

	static bool write(CompoundTag* tag, IDataOutput& dos) {
		if (!tag) return false;
		Tag::writeNamedTag(tag->getName(), *tag, dos);
		return true;
	}

	static bool write(const CompoundTag& tag, IDataOutput& dos) {
		Tag::writeNamedTag(tag.getName(), tag, dos);
		return true;
	}
};

#endif /*COM_MOJANG_NBT__NBTIO_H__*/
