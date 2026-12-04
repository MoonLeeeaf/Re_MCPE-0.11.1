#include "SignTileEntity.h"
#include "../../../../nbt/CompoundTag.h"

std::string SignTileEntity::cleanLine(const std::string& text)
{
	std::string result;
	for (size_t i=0,count=0;i<text.size() && count<MaxLength;) {
		const unsigned char lead=text[i];
		const size_t n=lead<0x80 ? 1 : lead>=0xc2 && lead<=0xdf ? 2 : lead>=0xe0 && lead<=0xef ? 3 : lead>=0xf0 && lead<=0xf4 ? 4 : 0;
		if (!n || n>text.size()-i) { ++i; continue; }
		unsigned cp=lead & (n==1 ? 0x7f : n==2 ? 0x1f : n==3 ? 0x0f : 0x07);
		bool valid=true;
		for (size_t j=1;j<n;++j) {
			const unsigned char byte=text[i+j];
			if ((byte&0xc0)!=0x80) { valid=false; break; }
			cp=(cp<<6)|(byte&0x3f);
		}
		if (!valid) { ++i; continue; }
		if (cp>=32 && !(cp>=127 && cp<=159) && !(cp>=0xd800 && cp<=0xdfff) && cp<=0x10ffff &&
		    (n<3 || cp>=(n==3 ? 0x800u : 0x10000u))) {
			result.append(text,i,n);
			++count;
		}
		i+=n;
	}
	return result;
}

void SignTileEntity::setLines(const Lines& text)
{
	Lines cleaned;
	for (size_t i=0;i<lines.size();++i) cleaned[i]=cleanLine(text[i]);
	if (lines!=cleaned) { lines=cleaned; setChanged(); }
}

void SignTileEntity::load(CompoundTag& tag)
{
	TileEntity::load(tag);
	for (size_t i=0;i<lines.size();++i) lines[i]=cleanLine(tag.getString("Text"+std::to_string(i+1)));
}

bool SignTileEntity::save(CompoundTag& tag)
{
	if (!TileEntity::save(tag)) return false;
	tag.putString("id","Sign");
	for (size_t i=0;i<lines.size();++i) tag.putString("Text"+std::to_string(i+1),lines[i]);
	return true;
}
