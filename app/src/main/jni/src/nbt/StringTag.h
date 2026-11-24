#ifndef COM_MOJANG_NBT__STRINGTAG_H__
#define COM_MOJANG_NBT__STRINGTAG_H__

#include "Tag.h"
#include <sstream>

class StringTag : public Tag
{
	typedef Tag super;
public:
	std::string data;
	int len;

	StringTag(const std::string& name)
		: super(name),
		  len((int)name.length())
	{
	}

	// _ZN9StringTagC1ERKSsS1_ @ 0x269780
	StringTag(const std::string& name, const std::string& data)
		: super(name),
		  data(data),
		  len((int)name.length())
	{
	}

	virtual void write(IDataOutput& dos) const {
		dos.writeString(data);
	}

	// _ZN9StringTag4loadER10IDataInput @ 0x2597f0
	virtual void load(IDataInput& dis) {
		data = dis.readString();
	}

	virtual char getId() const {
		return TAG_String;
	}

	virtual std::string toString() const {
		return data;
	}

	virtual bool equals(const Tag& rhs) const {
		if (super::equals(rhs)) {
			StringTag& o = (StringTag&)rhs;
			return data == o.data;
		}
		return false;
	}

	virtual std::unique_ptr<Tag> copy() const {
		return std::unique_ptr<Tag>(new StringTag(getName(), data));
	}
};

#endif /*COM_MOJANG_NBT__STRINGTAG_H__*/
