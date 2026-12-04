#ifndef COM_MOJANG_NBT__NAMEDTAG_H__
#define COM_MOJANG_NBT__NAMEDTAG_H__

//package com.mojang.nbt;
//
// 0.11.1 addition: Tag itself has no name; NamedTag adds one. Confirmed by
// _ZN8NamedTag7setNameERKSs @ 0x20ecc8 (copies the string at offset 4) and by
// CompoundTag's constructor installing the NamedTag vtable before its own.

#include "Tag.h"

class NamedTag : public Tag
{
public:
	NamedTag(const std::string& name)
		: Tag(name),
		  name(name)
	{
	}

	virtual Tag* setName(const std::string& name) {
		this->name = name;
		return this;
	}

	virtual std::string getName() const {
		return name;
	}

protected:
	std::string name;
};

#endif /*COM_MOJANG_NBT__NAMEDTAG_H__*/
