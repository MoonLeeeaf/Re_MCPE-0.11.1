#pragma once

#include <array>
#include <cstdint>
#include <cstring>
#include <vector>

namespace Vanilla011 {
using Bytes=std::vector<uint8_t>;

namespace detail {
inline uint64_t readInteger(const uint8_t* in,int size)
{
	uint64_t result=0;
	while (size--) result=(result<<8)|*in++;
	return result;
}

inline void integer(Bytes& out,uint64_t value,int size)
{
	for (int i=size-1;i>=0;--i) out.push_back(uint8_t(value>>(8*i)));
}

inline void real(Bytes& out,float value)
{
	uint32_t bits;
	std::memcpy(&bits,&value,sizeof(bits));
	integer(out,bits,4);
}

inline void vector(Bytes& out,const std::array<float,3>& values)
{
	for (float value:values) real(out,value);
}
}
}
