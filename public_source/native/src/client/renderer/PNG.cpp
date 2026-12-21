#include "PNG.h"

#include <zlib.h>

#include <cstdio>
#include <cstdint>
#include <cstring>
#include <fstream>

namespace {

unsigned int readU32(const unsigned char* p)
{
	return ((unsigned int)p[0] << 24) | ((unsigned int)p[1] << 16) |
	       ((unsigned int)p[2] << 8) | (unsigned int)p[3];
}

int paeth(int a, int b, int c)
{
	int p = a + b - c;
	int pa = p > a ? p - a : a - p;
	int pb = p > b ? p - b : b - p;
	int pc = p > c ? p - c : c - p;
	if (pa <= pb && pa <= pc) return a;
	if (pb <= pc) return b;
	return c;
}

bool matchSignature(const unsigned char* data)
{
	static const unsigned char sig[8] = { 0x89, 'P', 'N', 'G', 13, 10, 26, 10 };
	return std::memcmp(data, sig, 8) == 0;
}

}

bool decodePNG(const unsigned char* data, size_t size, PNGImage& out)
{
	out.width = 0;
	out.height = 0;
	out.pixels.clear();

	if (!data || size < 8 || !matchSignature(data)) return false;

	unsigned int width = 0, height = 0;
	int bitDepth = 0, colorType = -1, compression = -1, filterMethod = -1,
	    interlace = -1;

	const unsigned char* palette = 0;
	int paletteSize = 0;
	const unsigned char* transparency = 0;
	int transparencySize = 0;

	std::vector<unsigned char> idat;

	size_t pos = 8;
	while (size - pos >= 12) {
		unsigned int length = readU32(data + pos);
		const unsigned char* type = data + pos + 4;
		const unsigned char* chunk = data + pos + 8;
		if (length > size - pos - 12) return false;

		if (std::memcmp(type, "IHDR", 4) == 0) {
			if (pos != 8 || length != 13) return false;
			width = readU32(chunk);
			height = readU32(chunk + 4);
			bitDepth = chunk[8];
			colorType = chunk[9];
			compression = chunk[10];
			filterMethod = chunk[11];
			interlace = chunk[12];
		} else if (std::memcmp(type, "PLTE", 4) == 0) {
			palette = chunk;
			paletteSize = (int)length / 3;
		} else if (std::memcmp(type, "tRNS", 4) == 0) {
			transparency = chunk;
			transparencySize = (int)length;
		} else if (std::memcmp(type, "IDAT", 4) == 0) {
			idat.insert(idat.end(), chunk, chunk + length);
		} else if (std::memcmp(type, "IEND", 4) == 0) {
			break;
		}

		pos += 12 + length;
	}

	if (width == 0 || height == 0 || width > 8192 || height > 8192 || uint64_t(width)*height > 16777216) return false;
	if (bitDepth != 8 || compression != 0 || filterMethod != 0 || interlace != 0) {
		return false;
	}
	if (idat.empty()) return false;

	int channels = 0;
	switch (colorType) {
	case 0: channels = 1; break; // grayscale
	case 2: channels = 3; break; // RGB
	case 3: channels = 1; break; // palette
	case 4: channels = 2; break; // grayscale + alpha
	case 6: channels = 4; break; // RGBA
	default: return false;
	}
	if (colorType == 3 && !palette) return false;

	size_t rowBytes = (size_t)width * channels;
	size_t rawSize = (rowBytes + 1) * height;
	std::vector<unsigned char> raw(rawSize);
	uLongf destLen = (uLongf)rawSize;
	int zr = uncompress(&raw[0], &destLen, &idat[0], (uLong)idat.size());
	if (zr != Z_OK || destLen < rawSize) return false;

	std::vector<unsigned char> scanlines(rawSize);
	size_t src = 0;
	for (unsigned int y = 0; y < height; ++y) {
		int filter = raw[src++];
		unsigned char* row = &scanlines[(size_t)y * rowBytes];
		const unsigned char* in = &raw[src];
		const unsigned char* prev = y > 0 ? &scanlines[(size_t)(y - 1) * rowBytes] : 0;

		for (size_t x = 0; x < rowBytes; ++x) {
			int value = in[x];
			int a = x >= (size_t)channels ? row[x - channels] : 0;
			int b = prev ? prev[x] : 0;
			int c = (prev && x >= (size_t)channels) ? prev[x - channels] : 0;
			switch (filter) {
			case 0: break;
			case 1: value += a; break;
			case 2: value += b; break;
			case 3: value += (a + b) / 2; break;
			case 4: value += paeth(a, b, c); break;
			default: return false;
			}
			row[x] = (unsigned char)(value & 0xFF);
		}
		src += rowBytes;
	}

	out.width = (int)width;
	out.height = (int)height;
	out.pixels.resize((size_t)width * height * 4);

	for (unsigned int y = 0; y < height; ++y) {
		const unsigned char* row = &scanlines[(size_t)y * rowBytes];
		unsigned char* dst = &out.pixels[(size_t)y * width * 4];
		for (unsigned int x = 0; x < width; ++x) {
			unsigned char r = 0, g = 0, b = 0, a = 255;
			if (colorType == 0) {
				r = g = b = row[x];
			} else if (colorType == 2) {
				r = row[x * 3 + 0];
				g = row[x * 3 + 1];
				b = row[x * 3 + 2];
			} else if (colorType == 3) {
				int index = row[x];
				if (index >= paletteSize) return false;
				r = palette[index * 3 + 0];
				g = palette[index * 3 + 1];
				b = palette[index * 3 + 2];
				if (transparency && index < transparencySize) {
					a = transparency[index];
				}
			} else if (colorType == 4) {
				r = g = b = row[x * 2 + 0];
				a = row[x * 2 + 1];
			} else { // colorType == 6
				r = row[x * 4 + 0];
				g = row[x * 4 + 1];
				b = row[x * 4 + 2];
				a = row[x * 4 + 3];
			}
			dst[x * 4 + 0] = r;
			dst[x * 4 + 1] = g;
			dst[x * 4 + 2] = b;
			dst[x * 4 + 3] = a;
		}
	}

	return true;
}

bool loadPNGFile(const std::string& path, PNGImage& out)
{
	std::ifstream file(path.c_str(), std::ios::binary);
	if (!file) return false;
	file.seekg(0, std::ios::end);
	std::streamoff length = file.tellg();
	if (length <= 0) return false;
	file.seekg(0, std::ios::beg);
	std::vector<unsigned char> data((size_t)length);
	file.read((char*)&data[0], length);
	if (!file) return false;
	return decodePNG(&data[0], data.size(), out);
}
