#ifndef COM_MOJANG_NBT__INT64TAG_H__
#define COM_MOJANG_NBT__INT64TAG_H__

#include "Tag.h"
#include <sstream>

// 0.11.1: the old LongTag is called Int64Tag (_ZN8Int64Tag...). The value
// lives at offset 8 (vtable + padding).
class Int64Tag : public Tag {
	typedef Tag super;
public:
	long long data;

	Int64Tag(const std::string& name)
		: super(name),
		  data(0)
	{
	}

	Int64Tag(const std::string& name, long long data)
		: super(name),
		  data(data)
	{
	}

	virtual void write(IDataOutput& dos) const {
		dos.writeLongLong(data);
	}

	// _ZN8Int64Tag4loadER10IDataInput @ 0x251b74
	virtual void load(IDataInput& dis) {
		data = dis.readLongLong();
	}

	virtual char getId() const {
		return TAG_Long;
	}

	virtual std::string toString() const {
		std::stringstream ss;
		ss << data;
		return ss.str();
	}

	virtual bool equals(const Tag& rhs) const {
		if (super::equals(rhs))
			return data == ((Int64Tag&)rhs).data;
		return false;
	}

	virtual std::unique_ptr<Tag> copy() const {
		return std::unique_ptr<Tag>(new Int64Tag(getName(), data));
	}
};

#endif /*COM_MOJANG_NBT__INT64TAG_H__*/
