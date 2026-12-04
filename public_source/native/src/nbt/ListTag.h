#ifndef COM_MOJANG_NBT__LISTTAG_H__
#define COM_MOJANG_NBT__LISTTAG_H__

#include "Tag.h"
#include "FloatTag.h"

#include <vector>
#include <memory>
#include <sstream>

// 0.11.1 layout: vtable + std::vector<std::unique_ptr<Tag>> + char type
// (size 20 on the 32-bit target).
class ListTag : public Tag
{
	typedef Tag super;
	typedef std::unique_ptr<Tag> T;
	typedef std::vector<T> List;

public:
	ListTag()
		: super(""),
		  type(TAG_End)
	{
	}

	ListTag(const std::string& name)
		: super(name),
		  type(TAG_End)
	{
	}

	virtual void write(IDataOutput& dos) const {
		char writeType = list.size() > 0 ? list.front()->getId() : TAG_Byte;

		dos.writeByte(writeType);
		dos.writeInt((int)list.size());

		for (List::const_iterator it = list.begin(); it != list.end(); ++it)
			(*it)->write(dos);
	}

	// _ZN7ListTag4loadER10IDataInput @ 0x27289c
	virtual void load(IDataInput& dis) {
		type = dis.readByte();
		int size = dis.readInt();

		list.clear();
		for (int i = 0; i < size; ++i) {
			std::unique_ptr<Tag> tag = Tag::newTag(type, NullString);
			if (tag)
				tag->load(dis);
			list.push_back(std::move(tag));
		}
	}

	virtual char getId() const {
		return TAG_List;
	}

	virtual std::string toString() const {
		std::stringstream ss;
		ss << list.size() << " entries of type " << Tag::getTagName(type);
		return ss.str();
	}

	virtual void print(const std::string& prefix_, PrintStream& out) const {
		super::print(prefix_, out);

		std::string prefix = prefix_;
		out.print(prefix);
		out.println("{");
		prefix += "   ";

		for (List::const_iterator it = list.begin(); it != list.end(); ++it)
			(*it)->print(prefix, out);

		out.print(prefix_);
		out.println("}");
	}

	// _ZN7ListTag3addESt10unique_ptrI3TagSt14default_deleteIS1_EE @ 0x2720b0
	void add(std::unique_ptr<Tag> tag) {
		type = tag->getId();
		list.push_back(std::move(tag));
	}

	void add(Tag* tag) {
		add(std::unique_ptr<Tag>(tag));
	}

	Tag* get(int index) const {
		if (index < 0 || index >= (int)list.size()) {
			errorState |= TAGERR_OUT_OF_BOUNDS;
			return NULL;
		}
		return list[index].get();
	}

	float getFloat(int index) const {
		Tag* tag = get(index);
		if (!tag)
			return 0;
		if (tag->getId() != TAG_Float) {
			errorState |= TAGERR_BAD_TYPE;
			return 0;
		}
		return ((FloatTag*)tag)->data;
	}

	int size() const {
		return (int)list.size();
	}

	virtual std::unique_ptr<Tag> copy() const {
		std::unique_ptr<ListTag> res(new ListTag(getName()));
		res->type = type;
		for (List::const_iterator it = list.begin(); it != list.end(); ++it)
			res->list.push_back((*it)->copy());
		return std::unique_ptr<Tag>(res.release());
	}

	virtual bool equals(const Tag& rhs) const {
		if (super::equals(rhs)) {
			ListTag& o = (ListTag&)rhs;
			if (type != o.type || list.size() != o.list.size())
				return false;
			for (size_t i = 0; i < list.size(); ++i) {
				if (!list[i]->equals(*o.list[i]))
					return false;
			}
			return true;
		}
		return false;
	}

	virtual void deleteChildren() {
		list.clear();
	}

private:
	List list;
	char type;
};

class ListTagFloatAdder {
public:
	ListTagFloatAdder()
		: tag(NULL)
	{
	}

	ListTagFloatAdder(float f)
		: tag(NULL)
	{
		operator()(f);
	}

	ListTagFloatAdder(ListTag* tag)
		: tag(tag)
	{
	}

	// _ZN17ListTagFloatAdderclERKSsf @ ...
	ListTagFloatAdder& operator()(const std::string& name, float f) {
		if (!tag)
			tag = new ListTag();
		tag->add(new FloatTag(name, f));
		return *this;
	}

	ListTagFloatAdder& operator()(float f) {
		return operator()("", f);
	}

	ListTag* tag;
};

#endif /*COM_MOJANG_NBT__LISTTAG_H__*/
