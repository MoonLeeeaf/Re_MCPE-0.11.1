#ifndef COM_MOJANG_NBT__TAG_H__
#define COM_MOJANG_NBT__TAG_H__

//package com.mojang.nbt;
//
// Reconstructed from class_Tag_part1.c (0.11.1).
//
// Important difference vs 0.6.1: in 0.11.1 Tag no longer stores a name. The
// name is passed separately to readNamedTag/writeNamedTag and compound keys
// are the names. setName()/getName() remain virtual so that NamedTag (and
// CompoundTag, which derives from it) can carry a name.

#include "../util/DataIO.h"

#include <memory>
#include <string>

class NamedTag;

class Tag
{
public:
	virtual ~Tag() {}
	virtual void deleteChildren() {}

	static const char TAG_End        = 0;
	static const char TAG_Byte       = 1;
	static const char TAG_Short      = 2;
	static const char TAG_Int        = 3;
	static const char TAG_Long       = 4;
	static const char TAG_Float      = 5;
	static const char TAG_Double     = 6;
	static const char TAG_Byte_Array = 7;
	static const char TAG_String     = 8;
	static const char TAG_List       = 9;
	static const char TAG_Compound   = 10;
	static const char TAG_Int_Array  = 11;

	static const std::string NullString;

	// Virtual order is significant: the 0.11.1 vtable keeps the 0.6.1 order
	// (write, load, toString, getId, equals, print, print, setName, getName,
	// copy). CompoundTag's move ctor uses slot 44 (getName), putCompound uses
	// slot 40 (setName).
	virtual void write(IDataOutput& dos) const = 0;
	virtual void load(IDataInput& dis) = 0;

	virtual std::string toString() const = 0;
	virtual char getId() const = 0;

	virtual bool equals(const Tag& rhs) const;

	virtual void print(PrintStream& out) const;
	virtual void print(const std::string& prefix, PrintStream& out) const;

	virtual Tag* setName(const std::string& name);
	virtual std::string getName() const;

	virtual std::unique_ptr<Tag> copy() const = 0;

	static std::unique_ptr<Tag> readNamedTag(IDataInput& dis, std::string& name);
	static void writeNamedTag(const std::string& name, const Tag& tag, IDataOutput& dos);

	static std::unique_ptr<Tag> newTag(char type, const std::string& name);

	static std::string getTagName(char type);

	mutable int errorState;
	static const int TAGERR_OUT_OF_BOUNDS = 1;
	static const int TAGERR_BAD_TYPE = 2;

protected:
	Tag(const std::string& name);
};

#endif /*COM_MOJANG_NBT__TAG_H__*/
