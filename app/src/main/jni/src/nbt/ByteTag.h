#ifndef COM_MOJANG_NBT__BYTETAG_H__
#define COM_MOJANG_NBT__BYTETAG_H__

#include "Tag.h"
#include <string>

class ByteTag : public Tag
{
	typedef Tag super;
public:
	char data;

	ByteTag(const std::string& name)
		: super(name),
		  data(0)
	{
	}

	ByteTag(const std::string& name, char data)
		: super(name),
		  data(data)
	{
	}

	virtual void write(IDataOutput& dos) const {
		dos.writeByte(data);
	}

	// _ZN7ByteTag4loadER10IDataInput @ 0x286e1c
	virtual void load(IDataInput& dis) {
		data = dis.readByte();
	}

	virtual char getId() const {
		return TAG_Byte;
	}

	virtual std::string toString() const {
		return std::string(1, data);
	}

	virtual bool equals(const Tag& rhs) const {
		if (super::equals(rhs))
			return data == ((ByteTag&)rhs).data;
		return false;
	}

	virtual std::unique_ptr<Tag> copy() const {
		return std::unique_ptr<Tag>(new ByteTag(getName(), data));
	}
};

#endif /*COM_MOJANG_NBT__BYTETAG_H__*/
