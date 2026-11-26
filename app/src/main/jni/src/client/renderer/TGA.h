#ifndef NET_MINECRAFT_CLIENT_RENDERER__TGA_H__
#define NET_MINECRAFT_CLIENT_RENDERER__TGA_H__

#include <cstddef>

#include "PNG.h"

// Decodes uncompressed/type-2 TGA files (24 or 32 bpp) into PNGImage's RGBA
// buffer. The 0.11.1 terrain atlas (images/terrain-atlas.tga) is 32 bpp.
bool decodeTGA(const unsigned char* data, size_t size, PNGImage& out);
bool loadTGAFile(const std::string& path, PNGImage& out);

#endif /*NET_MINECRAFT_CLIENT_RENDERER__TGA_H__*/
