#include "CustomSkin.h"
#include "renderer/PNG.h"
#include <cstdint>
#include <cstring>
#include <fstream>

std::string CustomSkin::normalize(std::string rgba)
{
	if (rgba.size()==Bytes/2) {
		rgba.resize(Bytes,0);
		// SkinInfoData::validateAndResizeSkinData @ 0x2f6e9c: mirror the six faces of each right limb.
		constexpr int faces[][5]={{20,48,4,16,4},{24,48,8,16,4},{16,52,8,20,12},
			{20,52,4,20,12},{24,52,0,20,12},{28,52,12,20,12},
			{36,48,44,16,4},{40,48,48,16,4},{32,52,48,20,12},
			{36,52,44,20,12},{40,52,40,20,12},{44,52,52,20,12}};
		for (const auto& f:faces) for (int y=0;y<f[4];++y) for (int x=0;x<4;++x)
			std::memcpy(&rgba[4*((f[1]+y)*64+f[0]+x)],&rgba[4*((f[3]+y)*64+f[2]+3-x)],4);
	}
	if (rgba.size()!=Bytes) return {};
	for (int y=0;y<64;++y) for (int x=0;x<64;++x) {
		auto& alpha=rgba[4*(64*y+x)+3];
		const bool base=(y<16 && x<32) || (y>=16 && y<32) || (y>=48 && x>=16 && x<48);
		alpha=base || static_cast<unsigned char>(alpha)>=26 ? char(255) : 0;
	}
	return rgba;
}

std::string CustomSkin::decode(std::string_view png)
{
	if (png.size()<33 || png.size()>MaxFile) return {};
	// Bound every IHDR before passing user data to the shared decoder.
	const auto* p=reinterpret_cast<const unsigned char*>(png.data());
	const auto be=[](const unsigned char* q) { return (uint32_t(q[0])<<24)|(uint32_t(q[1])<<16)|(uint32_t(q[2])<<8)|q[3]; };
	if (be(p+8)!=13 || std::memcmp(p+12,"IHDR",4)!=0 || be(p+16)!=64 || (be(p+20)!=32 && be(p+20)!=64)) return {};
	bool end=false;
	for (size_t i=8;i+12<=png.size();) {
		const auto n=be(p+i);
		if (n>png.size()-i-12 || (i!=8 && std::memcmp(p+i+4,"IHDR",4)==0)) return {};
		if (std::memcmp(p+i+4,"IEND",4)==0) { end=n==0; break; }
		i+=12+n;
	}
	PNGImage image;
	if (!end || !decodePNG(p,png.size(),image) || image.width!=64 || (image.height!=32 && image.height!=64)) return {};
	return normalize({reinterpret_cast<const char*>(image.pixels.data()),image.pixels.size()});
}

std::string CustomSkin::readFile(const std::string& path)
{
	std::ifstream file(path,std::ios::binary|std::ios::ate);
	const auto size=file.tellg();
	if (size<=0 || size>std::streamoff(MaxFile)) return {};
	std::string bytes(static_cast<size_t>(size),0);
	file.seekg(0);
	return file.read(bytes.data(),size) ? std::move(bytes) : std::string{};
}
