#include "Tag.h"

#include "EndTag.h"
#include "ByteTag.h"
#include "ShortTag.h"
#include "IntTag.h"
#include "Int64Tag.h"
#include "FloatTag.h"
#include "DoubleTag.h"
#include "ByteArrayTag.h"
#include "IntArrayTag.h"
#include "StringTag.h"
#include "ListTag.h"
#include "CompoundTag.h"

const std::string Tag::NullString = "";

// _ZN3TagC2ERKSs @ 0x2ba8d8
Tag::Tag(const std::string& name)
	: errorState(0)
{
	// 0.11.1: Tag no longer stores the name; derived NamedTag does.
	(void)name;
}

// _ZN3Tag7equalsERKS_ (inlined in 0.11.1) -- names are no longer part of a tag.
bool Tag::equals(const Tag& rhs) const {
	return getId() == rhs.getId();
}

void Tag::print(PrintStream& out) const {
	print("", out);
}

void Tag::print(const std::string& prefix, PrintStream& out) const {
	std::string name = getName();

	out.print(prefix);
	out.print(getTagName(getId()));
	if (name.length() > 0)
		out.print("(\"" + name + "\")");
	out.print(": ");
	out.println(toString());
}

// _ZN3Tag7setNameERKSs is an empty stub for plain tags in 0.11.1.
Tag* Tag::setName(const std::string& name) {
	(void)name;
	return this;
}

std::string Tag::getName() const {
	return NullString;
}

// _ZN3Tag12readNamedTagER10IDataInputRSs @ 0x2bab08
std::unique_ptr<Tag> Tag::readNamedTag(IDataInput& dis, std::string& name) {
	char type = dis.readByte();
	if (type == Tag::TAG_End)
		return std::unique_ptr<Tag>(new EndTag());

	name = dis.readString();

	std::unique_ptr<Tag> tag = newTag(type, name);
	if (tag)
		tag->load(dis);
	return tag;
}

// _ZN3Tag13writeNamedTagERKSsRKS_R11IDataOutput @ 0x2ba96c
void Tag::writeNamedTag(const std::string& name, const Tag& tag, IDataOutput& dos) {
	dos.writeByte(tag.getId());
	if (tag.getId() == Tag::TAG_End)
		return;

	dos.writeString(name);
	tag.write(dos);
}

// _ZN3Tag6newTagEcRKSs @ 0x2ba9a8
std::unique_ptr<Tag> Tag::newTag(char type, const std::string& name) {
	switch (type) {
	case TAG_End:
		return std::unique_ptr<Tag>(new EndTag());
	case TAG_Byte:
		return std::unique_ptr<Tag>(new ByteTag(name));
	case TAG_Short:
		return std::unique_ptr<Tag>(new ShortTag(name));
	case TAG_Int:
		return std::unique_ptr<Tag>(new IntTag(name));
	case TAG_Long:
		return std::unique_ptr<Tag>(new Int64Tag(name));
	case TAG_Float:
		return std::unique_ptr<Tag>(new FloatTag(name));
	case TAG_Double:
		return std::unique_ptr<Tag>(new DoubleTag(name));
	case TAG_Byte_Array:
		return std::unique_ptr<Tag>(new ByteArrayTag(name));
	case TAG_String:
		return std::unique_ptr<Tag>(new StringTag(name));
	case TAG_List:
		return std::unique_ptr<Tag>(new ListTag(name));
	case TAG_Compound:
		return std::unique_ptr<Tag>(new CompoundTag(name));
	case TAG_Int_Array:
		return std::unique_ptr<Tag>(new IntArrayTag(name));
	default:
		return std::unique_ptr<Tag>();
	}
}

// _ZN3Tag10getTagNameEc @ 0x2bac0c
std::string Tag::getTagName(char type) {
	switch (type) {
	case TAG_End:        return "TAG_End";
	case TAG_Byte:       return "TAG_Byte";
	case TAG_Short:      return "TAG_Short";
	case TAG_Int:        return "TAG_Int";
	case TAG_Long:       return "TAG_Long";
	case TAG_Float:      return "TAG_Float";
	case TAG_Double:     return "TAG_Double";
	case TAG_Byte_Array: return "TAG_Byte_Array";
	case TAG_String:     return "TAG_String";
	case TAG_List:       return "TAG_List";
	case TAG_Compound:   return "TAG_Compound";
	case TAG_Int_Array:  return "TAG_Int_Array";
	}
	return "UNKNOWN";
}
