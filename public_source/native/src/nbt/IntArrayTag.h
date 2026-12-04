#ifndef COM_MOJANG_NBT__INTARRAYTAG_H__
#define COM_MOJANG_NBT__INTARRAYTAG_H__

#include "Tag.h"
#include "TagMemoryChunk.h"

#include <sstream>
#include <cstring>

// 0.11.1 addition (_ZN11IntArrayTag...). The chunk stores `size` ints, i.e.
// 4*size bytes of payload.
class IntArrayTag : public Tag
{
	typedef Tag super;
public:
	TagMemoryChunk data;

	IntArrayTag(const std::string& name)
		: super(name)
	{
	}

	IntArrayTag(const std::string& name, TagMemoryChunk data)
		: super(name),
		  data(data)
	{
	}

	virtual char getId() const {
		return TAG_Int_Array;
	}

	virtual std::string toString() const {
		std::stringstream ss;
		ss << "[" << data.size << " ints]";
		return ss.str();
	}

	virtual bool equals(const Tag& rhs) const {
		if (super::equals(rhs)) {
			IntArrayTag& o = (IntArrayTag&)rhs;
			if (data.size != o.data.size)
				return false;
			return std::memcmp(data.getData(), o.data.getData(), data.size * 4) == 0;
		}
		return false;
	}

	virtual std::unique_ptr<Tag> copy() const {
		TagMemoryChunk chunk(data.size * 4);
		std::memcpy(chunk.getData(), data.getData(), data.size * 4);
		return std::unique_ptr<Tag>(new IntArrayTag(getName(), chunk));
	}

	virtual void write(IDataOutput& dos) const {
		dos.writeInt(data.size);
		dos.writeBytes(data.getData(), data.size * 4);
	}

	// _ZN11IntArrayTag4loadER10IDataInput @ 0x198858
	virtual void load(IDataInput& dis) {
		data.size = dis.readInt();
		data.data.reset(data.size > 0 ? new unsigned char[data.size * 4] : NULL);
		int* values = (int*)data.getData();
		for (int i = 0; i < data.size; ++i)
			values[i] = dis.readInt();
	}
};

#endif /*COM_MOJANG_NBT__INTARRAYTAG_H__*/
