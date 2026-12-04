#include "DataIO.h"

//
// BytesDataOutput
//
// _ZN15BytesDataOutput11writeStringERKSs @ 0x1c1da4
void BytesDataOutput::writeString(const std::string& v) {
	int length = v.length() & 0x7fff;
	writeShort(length);
	writeBytes(v.c_str(), length);
}

//
// BytesDataInput
//
// _ZN14BytesDataInput10readStringEv @ 0x1ce92c
std::string BytesDataInput::readString() {
	int len = readShort();
	if (len <= 0)
		return std::string();

	if (len > MAX_STRING_LENGTH - 1)
		len = MAX_STRING_LENGTH - 1;

	char* buffer = new char[len + 1];
	readBytes(buffer, len);
	buffer[len] = 0;

	std::string out(buffer);
	delete[] buffer;
	return out;
}
