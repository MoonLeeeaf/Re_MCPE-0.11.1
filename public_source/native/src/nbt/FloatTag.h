#ifndef COM_MOJANG_NBT__FLOATTAG_H__
#define COM_MOJANG_NBT__FLOATTAG_H__

#include "Tag.h"
#include <sstream>

class FloatTag : public Tag {
	typedef Tag super;
public:
	float data;

	FloatTag(const std::string& name)
		: super(name),
		  data(0)
	{
	}

	FloatTag(const std::string& name, float data)
		: super(name),
		  data(data)
	{
	}

	virtual void write(IDataOutput& dos) const {
		dos.writeFloat(data);
	}

	// _ZN8FloatTag4loadER10IDataInput @ 0x252058
	virtual void load(IDataInput& dis) {
		data = dis.readFloat();
	}

	virtual char getId() const {
		return TAG_Float;
	}

	virtual std::string toString() const {
		std::stringstream ss;
		ss << data;
		return ss.str();
	}

	virtual bool equals(const Tag& rhs) const {
		if (super::equals(rhs))
			return data == ((FloatTag&)rhs).data;
		return false;
	}

	virtual std::unique_ptr<Tag> copy() const {
		return std::unique_ptr<Tag>(new FloatTag(getName(), data));
	}
};

#endif /*COM_MOJANG_NBT__FLOATTAG_H__*/
