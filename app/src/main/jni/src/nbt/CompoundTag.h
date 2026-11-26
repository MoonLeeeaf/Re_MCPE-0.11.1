#ifndef COM_MOJANG_NBT__COMPOUNDTAG_H__
#define COM_MOJANG_NBT__COMPOUNDTAG_H__

#include "NamedTag.h"
#include "TagMemoryChunk.h"

#include "ByteTag.h"
#include "ShortTag.h"
#include "IntTag.h"
#include "Int64Tag.h"
#include "FloatTag.h"
#include "DoubleTag.h"
#include "StringTag.h"
#include "ByteArrayTag.h"
#include "IntArrayTag.h"
#include "ListTag.h"

#include <map>
#include <memory>
#include <vector>
#include <sstream>

// 0.11.1: CompoundTag derives from NamedTag (the constructor installs the
// NamedTag vtable, see _ZN11CompoundTagC2ERKSs) and stores its children in
// std::map<std::string, std::unique_ptr<Tag>>.
class CompoundTag : public NamedTag
{
	typedef NamedTag super;
	typedef std::map<std::string, std::unique_ptr<Tag> > TagMap;

public:
	CompoundTag()
		: super("")
	{
	}

	CompoundTag(const std::string& name)
		: super(name)
	{
	}

	virtual void write(IDataOutput& dos) const {
		for (TagMap::const_iterator it = tags.begin(); it != tags.end(); ++it)
			Tag::writeNamedTag(it->first, *it->second, dos);
		dos.writeByte(Tag::TAG_End);
	}

	// _ZN11CompoundTag4loadER10IDataInput @ 0x24c498
	virtual void load(IDataInput& dis) {
		tags.clear();

		std::string name;
		while (true) {
			std::unique_ptr<Tag> tag = Tag::readNamedTag(dis, name);
			if (!tag)
				break;
			if (tag->getId() == Tag::TAG_End)
				break;
			tags[name] = std::move(tag);
		}
	}

	void getAllTags(std::vector<Tag*>& tags_) const {
		for (TagMap::const_iterator it = tags.begin(); it != tags.end(); ++it)
			tags_.push_back(it->second.get());
	}

	virtual char getId() const {
		return TAG_Compound;
	}

	// _ZN11CompoundTag3putERKSsSt10unique_ptrI3Tag...
	void put(const std::string& name, std::unique_ptr<Tag> tag) {
		if (!tag)
			return;
		tag->setName(name);
		tags[name] = std::move(tag);
	}

	// _ZN11CompoundTag7putByteERKSsc @ 0x24ce74
	void putByte(const std::string& name, char value) {
		put(name, std::unique_ptr<Tag>(new ByteTag(name, value)));
	}

	// _ZN11CompoundTag10putBooleanERKSsb @ 0x24cf74
	void putBoolean(const std::string& name, bool value) {
		putByte(name, value ? (char)1 : (char)0);
	}

	// _ZN11CompoundTag8putShortERKSss @ 0x24cfe4
	void putShort(const std::string& name, short value) {
		put(name, std::unique_ptr<Tag>(new ShortTag(name, value)));
	}

	// _ZN11CompoundTag6putIntERKSsi @ 0x24d0e4
	void putInt(const std::string& name, int value) {
		put(name, std::unique_ptr<Tag>(new IntTag(name, value)));
	}

	// _ZN11CompoundTag8putInt64ERKSsx @ 0x24d338
	void putInt64(const std::string& name, long long value) {
		put(name, std::unique_ptr<Tag>(new Int64Tag(name, value)));
	}

	void putLong(const std::string& name, long long value) {
		putInt64(name, value);
	}

	// _ZN11CompoundTag8putFloatERKSsf @ 0x24d36c
	void putFloat(const std::string& name, float value) {
		put(name, std::unique_ptr<Tag>(new FloatTag(name, value)));
	}

	// _ZN11CompoundTag9putDoubleERKSsf @ 0x24d398
	void putDouble(const std::string& name, double value) {
		put(name, std::unique_ptr<Tag>(new DoubleTag(name, value)));
	}

	// _ZN11CompoundTag9putStringERKSsS1_ @ 0x24d3d4
	void putString(const std::string& name, const std::string& value) {
		put(name, std::unique_ptr<Tag>(new StringTag(name, value)));
	}

	// _ZN11CompoundTag12putByteArrayERKSs14TagMemoryChunk @ 0x24da28
	void putByteArray(const std::string& name, TagMemoryChunk mem) {
		put(name, std::unique_ptr<Tag>(new ByteArrayTag(name, mem)));
	}

	// _ZN11CompoundTag11putCompoundERKSsSt10unique_ptrIS_... @ 0x24daac
	void putCompound(const std::string& name, std::unique_ptr<CompoundTag> value) {
		put(name, std::unique_ptr<Tag>(value.release()));
	}

	void putCompound(const std::string& name, CompoundTag* value) {
		putCompound(name, std::unique_ptr<CompoundTag>(value));
	}

	void putIntArray(const std::string& name, TagMemoryChunk mem) {
		put(name, std::unique_ptr<Tag>(new IntArrayTag(name, mem)));
	}

	void putList(const std::string& name, std::unique_ptr<ListTag> value) {
		put(name, std::unique_ptr<Tag>(value.release()));
	}

	Tag* get(const std::string& name) const {
		TagMap::const_iterator it = tags.find(name);
		if (it == tags.end())
			return NULL;
		return it->second.get();
	}

	bool contains(const std::string& name) const {
		return tags.find(name) != tags.end();
	}

	bool contains(const std::string& name, int type) const {
		Tag* tag = get(name);
		return tag && tag->getId() == type;
	}

	char getByte(const std::string& name) const {
		if (!contains(name, TAG_Byte)) return 0;
		return ((ByteTag*)get(name))->data;
	}

	short getShort(const std::string& name) const {
		if (!contains(name, TAG_Short)) return 0;
		return ((ShortTag*)get(name))->data;
	}

	int getInt(const std::string& name) const {
		if (!contains(name, TAG_Int)) return 0;
		return ((IntTag*)get(name))->data;
	}

	long long getInt64(const std::string& name) const {
		if (!contains(name, TAG_Long)) return 0;
		return ((Int64Tag*)get(name))->data;
	}

	long long getLong(const std::string& name) const {
		return getInt64(name);
	}

	float getFloat(const std::string& name) const {
		if (!contains(name, TAG_Float)) return 0;
		return ((FloatTag*)get(name))->data;
	}

	double getDouble(const std::string& name) const {
		if (!contains(name, TAG_Double)) return 0;
		return ((DoubleTag*)get(name))->data;
	}

	std::string getString(const std::string& name) const {
		if (!contains(name, TAG_String)) return "";
		return ((StringTag*)get(name))->data;
	}

	TagMemoryChunk getByteArray(const std::string& name) const {
		if (!contains(name, TAG_Byte_Array)) return TagMemoryChunk();
		return ((ByteArrayTag*)get(name))->data;
	}

	TagMemoryChunk getIntArray(const std::string& name) const {
		if (!contains(name, TAG_Int_Array)) return TagMemoryChunk();
		return ((IntArrayTag*)get(name))->data;
	}

	CompoundTag* getCompound(const std::string& name) const {
		if (!contains(name, TAG_Compound)) return NULL;
		return (CompoundTag*)get(name);
	}

	ListTag* getList(const std::string& name) const {
		if (!contains(name, TAG_List)) return NULL;
		return (ListTag*)get(name);
	}

	bool getBoolean(const std::string& name) const {
		return getByte(name) != 0;
	}

	virtual std::string toString() const {
		std::stringstream ss;
		ss << tags.size() << " entries";
		return ss.str();
	}

	virtual void print(const std::string& prefix_, PrintStream& out) const {
		super::print(prefix_, out);
		std::string prefix = prefix_;
		out.print(prefix);
		out.println("{");
		prefix += "   ";
		for (TagMap::const_iterator it = tags.begin(); it != tags.end(); ++it)
			it->second->print(prefix, out);
		out.print(prefix_);
		out.println("}");
	}

	bool isEmpty() const {
		return tags.empty();
	}

	virtual std::unique_ptr<Tag> copy() const {
		std::unique_ptr<CompoundTag> tag(new CompoundTag(getName()));
		for (TagMap::const_iterator it = tags.begin(); it != tags.end(); ++it)
			tag->put(it->first, it->second->copy());
		return std::unique_ptr<Tag>(tag.release());
	}

	virtual bool equals(const Tag& obj) const {
		if (super::equals(obj)) {
			CompoundTag& o = (CompoundTag&)obj;
			if (tags.size() != o.tags.size())
				return false;

			TagMap::const_iterator jt = o.tags.begin();
			for (TagMap::const_iterator it = tags.begin(); it != tags.end(); ++it, ++jt) {
				if (it->first != jt->first) return false;
				if (!it->second->equals(*jt->second)) return false;
			}
			return true;
		}
		return false;
	}

	virtual void deleteChildren() {
		tags.clear();
	}

	// Reconstruction helper: deep-copy another compound's children into this
	// one. std::map<std::string, std::unique_ptr<Tag> > is not copyable, so
	// callers that need value semantics (e.g. LevelData::operator=) use this.
	void copyFrom(const CompoundTag& other) {
		tags.clear();
		for (TagMap::const_iterator it = other.tags.begin(); it != other.tags.end(); ++it)
			put(it->first, it->second->copy());
	}

private:
	TagMap tags;
};

#endif /*COM_MOJANG_NBT__COMPOUNDTAG_H__*/
