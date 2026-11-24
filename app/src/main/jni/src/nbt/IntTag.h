#ifndef COM_MOJANG_NBT__INTTAG_H__
#define COM_MOJANG_NBT__INTTAG_H__

#include "Tag.h"
#include <sstream>

class IntTag : public Tag {
	typedef Tag super;
public:
	int data;

	IntTag(const std::string& name)
		: super(name),
		  data(0)
	{
	}

	IntTag(const std::string& name, int data)
		: super(name),
		  data(data)
	{
	}

	virtual void write(IDataOutput& dos) const {
		dos.writeInt(data);
	}

	// _ZN6IntTag4loadER10IDataInput @ 0x286fb8
	virtual void load(IDataInput& dis) {
		data = dis.readInt();
	}

	virtual char getId() const {
		return TAG_Int;
	}

	virtual std::string toString() const {
		std::stringstream ss;
		ss << data;
		return ss.str();
	}

	virtual bool equals(const Tag& rhs) const {
		if (super::equals(rhs))
			return data == ((IntTag&)rhs).data;
		return false;
	}

	virtual std::unique_ptr<Tag> copy() const {
		return std::unique_ptr<Tag>(new IntTag(getName(), data));
	}
};

#endif /*COM_MOJANG_NBT__INTTAG_H__*/
