#ifndef COM_MOJANG_NBT__ENDTAG_H__
#define COM_MOJANG_NBT__ENDTAG_H__

#include "Tag.h"

class EndTag : public Tag {
	typedef Tag super;
public:
	EndTag()
		: super("")
	{
	}

	EndTag(const std::string& name)
		: super(name)
	{
	}

	virtual void load(IDataInput& dis) {
	}

	virtual void write(IDataOutput& dos) const {
	}

	virtual char getId() const {
		return TAG_End;
	}

	virtual std::string toString() const {
		return "END";
	}

	virtual std::unique_ptr<Tag> copy() const {
		return std::unique_ptr<Tag>(new EndTag());
	}

	virtual bool equals(const Tag& rhs) const {
		return super::equals(rhs);
	}
};

#endif /*COM_MOJANG_NBT__ENDTAG_H__*/
