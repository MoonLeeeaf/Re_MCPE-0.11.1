#include "TGA.h"

#include <cstdio>
#include <cstring>

bool decodeTGA(const unsigned char* data, size_t size, PNGImage& out)
{
	if (!data || size < 18) return false;

	int idLength = data[0];
	int colorMapType = data[1];
	int imageType = data[2];
	if (colorMapType != 0) return false;
	if (imageType != 2 && imageType != 3) return false;

	int width = data[12] | (data[13] << 8);
	int height = data[14] | (data[15] << 8);
	int bpp = data[16];
	int descriptor = data[17];
	if (width <= 0 || height <= 0) return false;
	if (imageType == 2 && bpp != 24 && bpp != 32) return false;
	if (imageType == 3 && bpp != 8) return false;

	size_t offset = 18 + (size_t)idLength;
	int bytesPerPixel = bpp / 8;
	size_t pixelCount = (size_t)width * height;
	if (offset + pixelCount * bytesPerPixel > size) return false;

	bool topOrigin = (descriptor & 0x20) != 0;
	out.width = width;
	out.height = height;
	out.pixels.assign(pixelCount * 4, 0);

	for (int y = 0; y < height; ++y) {
		int srcY = topOrigin ? y : (height - 1 - y);
		const unsigned char* src = data + offset +
		                          (size_t)srcY * width * bytesPerPixel;
		unsigned char* dst = &out.pixels[(size_t)y * width * 4];
		for (int x = 0; x < width; ++x) {
			if (imageType == 3) {
				unsigned char g = src[x];
				dst[x * 4 + 0] = g;
				dst[x * 4 + 1] = g;
				dst[x * 4 + 2] = g;
				dst[x * 4 + 3] = 255;
			} else if (bpp == 32) {
				const unsigned char* p = src + x * 4;
				dst[x * 4 + 0] = p[2];
				dst[x * 4 + 1] = p[1];
				dst[x * 4 + 2] = p[0];
				dst[x * 4 + 3] = p[3];
			} else {
				const unsigned char* p = src + x * 3;
				dst[x * 4 + 0] = p[2];
				dst[x * 4 + 1] = p[1];
				dst[x * 4 + 2] = p[0];
				dst[x * 4 + 3] = 255;
			}
		}
	}
	return true;
}

bool loadTGAFile(const std::string& path, PNGImage& out)
{
	FILE* f = std::fopen(path.c_str(), "rb");
	if (!f) return false;
	std::fseek(f, 0, SEEK_END);
	long length = std::ftell(f);
	if (length <= 0) { std::fclose(f); return false; }
	std::rewind(f);
	unsigned char* bytes = new unsigned char[(size_t)length];
	size_t got = std::fread(bytes, 1, (size_t)length, f);
	std::fclose(f);
	bool ok = decodeTGA(bytes, got, out);
	delete[] bytes;
	return ok;
}
