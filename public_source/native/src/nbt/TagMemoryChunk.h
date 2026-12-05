#ifndef COM_MOJANG_NBT__TAGMEMORYCHUNK_H__
#define COM_MOJANG_NBT__TAGMEMORYCHUNK_H__

// 0.11.1 addition (passed by value to ByteArrayTag/IntArrayTag ctors and
// CompoundTag::putByteArray). The binary stores { int size; shared_ptr data; };
// std::shared_ptr gives the same copy/shared behaviour.

#include <memory>
#include <cstddef>

class TagMemoryChunk {
public:
	TagMemoryChunk()
		: size(0)
	{
	}

	explicit TagMemoryChunk(int size)
		: size(size),
		  data(size > 0 ? new unsigned char[(size_t)size] : nullptr, std::default_delete<unsigned char[]>())
	{
	}

	unsigned char* getData() const {
		return data.get();
	}

	unsigned char& operator[](int index) const {
		return data.get()[index];
	}

	int size;
	std::shared_ptr<unsigned char> data;
};

#endif /*COM_MOJANG_NBT__TAGMEMORYCHUNK_H__*/
