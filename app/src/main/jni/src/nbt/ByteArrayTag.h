#ifndef COM_MOJANG_NBT__BYTEARRAYTAG_H__
#define COM_MOJANG_NBT__BYTEARRAYTAG_H__

#include "Tag.h"
#include "TagMemoryChunk.h"

#include <sstream>
#include <cstring>

class ByteArrayTag : public Tag
{
	typedef Tag super;
public:
	TagMemoryChunk data;

	ByteArrayTag(const std::string& name)
		: super(name)
	{
	}

	// _ZN12ByteArrayTagC2ERKSs14TagMemoryChunk @ 0x1d39f0
	ByteArrayTag(const std::string& name, TagMemoryChunk data)
		: super(name),
		  data(data)
	{
	}

	virtual char getId() const {
		return TAG_Byte_Array;
	}

	virtual std::string toString() const {
		std::stringstream ss;
		ss << "[" << data.size << " bytes]";
		return ss.str();
	}

	virtual bool equals(const Tag& rhs) const {
		if (super::equals(rhs)) {
			ByteArrayTag& o = (ByteArrayTag&)rhs;
			if (data.size != o.data.size)
				return false;
			return std::memcmp(data.getData(), o.data.getData(), data.size) == 0;
		}
		return false;
	}

	virtual std::unique_ptr<Tag> copy() const {
		TagMemoryChunk chunk(data.size);
		std::memcpy(chunk.getData(), data.getData(), data.size);
		return std::unique_ptr<Tag>(new ByteArrayTag(getName(), chunk));
	}

	virtual void write(IDataOutput& dos) const {
		dos.writeInt(data.size);
		dos.writeBytes(data.getData(), data.size);
	}

	// _ZN12ByteArrayTag4loadER10IDataInput @ 0x1c3d80
	virtual void load(IDataInput& dis) {
		data.size = dis.readInt();
		data.data.reset(data.size > 0 ? new unsigned char[data.size] : NULL);
		dis.readBytes(data.getData(), data.size);
	}
};

#endif /*COM_MOJANG_NBT__BYTEARRAYTAG_H__*/
