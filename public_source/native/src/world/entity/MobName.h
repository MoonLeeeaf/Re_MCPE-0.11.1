#pragma once
#include <string_view>

namespace MobName {
// Anvil names are single lines. Reject invalid UTF-8 rather than allowing
// overlong sequences to turn back into line breaks in the font decoder.
inline bool valid(std::string_view text) {
	if(text.empty() || text.size()>128)return false;
	for(size_t i=0;i<text.size();) {
		const unsigned char c=text[i++];
		if(c<32 || c==127)return false;
		if(c<128)continue;
		if(c<0xc2 || c>0xf4)return false;
		const unsigned extra=c<0xe0?1:c<0xf0?2:3;
		if(text.size()-i<extra)return false;
		const unsigned char next=text[i];
		if((c==0xe0 && next<0xa0) || (c==0xed && next>=0xa0) ||
		   (c==0xf0 && next<0x90) || (c==0xf4 && next>=0x90))return false;
		for(unsigned j=0;j<extra;++j)if((text[i++]&0xc0)!=0x80)return false;
	}
	return true;
}
}
