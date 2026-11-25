#ifndef NET_MINECRAFT_CLIENT_RENDERER__PNG_H__
#define NET_MINECRAFT_CLIENT_RENDERER__PNG_H__

// Small PNG decoder used by the reconstructed client. Supports 8-bit
// non-interlaced PNGs (RGBA/RGB/gray/gray-alpha/palette) with zlib IDAT.

#include <cstddef>
#include <string>
#include <vector>

struct PNGImage {
	int width;
	int height;
	std::vector<unsigned char> pixels; // RGBA, 4 bytes per pixel

	PNGImage() : width(0), height(0), pixels() {}
};

bool decodePNG(const unsigned char* data, size_t size, PNGImage& out);
bool loadPNGFile(const std::string& path, PNGImage& out);

#endif /*NET_MINECRAFT_CLIENT_RENDERER__PNG_H__*/
