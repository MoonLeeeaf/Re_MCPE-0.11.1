#ifndef COM_MOJANG_NBT__SHORTTAG_H__
#define COM_MOJANG_NBT__SHORTTAG_H__

#include "Tag.h"
#include <sstream>

class ShortTag : public Tag {
	typedef Tag super;
public:
	short data;

	ShortTag(const std::string& name)
		: super(name),
		  data(0)
	{
	}

	ShortTag(const std::string& name, short data)
		: super(name),
		  data(data)
	{
	}

	virtual void write(IDataOutput& dos) const {
		dos.writeShort(data);
	}

	// _ZN8ShortTag4loadER10IDataInput @ 0x2db3a0
	virtual void load(IDataInput& dis) {
		data = dis.readShort();
	}

	virtual char getId() const {
		return TAG_Short;
	}

	virtual std::string toString() const {
		std::stringstream ss;
		ss << data;
		return ss.str();
	}

	virtual bool equals(const Tag& rhs) const {
		if (super::equals(rhs))
			return data == ((ShortTag&)rhs).data;
		return false;
	}

	virtual std::unique_ptr<Tag> copy() const {
		return std::unique_ptr<Tag>(new ShortTag(getName(), data));
	}
};

#endif /*COM_MOJANG_NBT__SHORTTAG_H__*/
