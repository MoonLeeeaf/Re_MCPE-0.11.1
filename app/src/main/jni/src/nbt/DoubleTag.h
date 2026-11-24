#ifndef COM_MOJANG_NBT__DOUBLETAG_H__
#define COM_MOJANG_NBT__DOUBLETAG_H__

#include "Tag.h"
#include <sstream>

class DoubleTag : public Tag {
	typedef Tag super;
public:
	double data;

	DoubleTag(const std::string& name)
		: super(name),
		  data(0)
	{
	}

	DoubleTag(const std::string& name, double data)
		: super(name),
		  data(data)
	{
	}

	virtual void write(IDataOutput& dos) const {
		dos.writeDouble(data);
	}

	// _ZN9DoubleTag4loadER10IDataInput @ 0x2871c4
	virtual void load(IDataInput& dis) {
		data = dis.readDouble();
	}

	virtual char getId() const {
		return TAG_Double;
	}

	virtual std::string toString() const {
		std::stringstream ss;
		ss << data;
		return ss.str();
	}

	virtual bool equals(const Tag& rhs) const {
		if (super::equals(rhs))
			return data == ((DoubleTag&)rhs).data;
		return false;
	}

	virtual std::unique_ptr<Tag> copy() const {
		return std::unique_ptr<Tag>(new DoubleTag(getName(), data));
	}
};

#endif /*COM_MOJANG_NBT__DOUBLETAG_H__*/
