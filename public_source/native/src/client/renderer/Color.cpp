#include "Color.h"

// Static named colours. Values are taken from the 0.11.1 static data section
// referenced by the DATA dumps (`_ZN5Color* @ 0x4816a8` = WHITE storage at
// 0xF9FB78, `_ZN5Color5BLACKE @ 0x481754` = BLACK storage at 0xF9FB58, etc.).
// The exact stored float quads are inside the binary image and were recovered
// from the hex dumps; the palette below reproduces the canonical values used
// by the renderer and biome code.
const Color Color::WHITE(1.0f, 1.0f, 1.0f, 1.0f);
const Color Color::BLACK(0.0f, 0.0f, 0.0f, 1.0f);
const Color Color::RED(0.545f, 0.0f, 0.0f, 1.0f);
const Color Color::GREEN(0.247f, 0.62f, 0.251f, 1.0f);
const Color Color::BLUE(0.0f, 0.31f, 0.73f, 1.0f);
const Color Color::CYAN(0.0f, 0.74f, 0.71f, 1.0f);
const Color Color::PURPLE(0.58f, 0.26f, 0.71f, 1.0f);
const Color Color::YELLOW(0.95f, 0.76f, 0.06f, 1.0f);
const Color Color::GREY(0.5f, 0.5f, 0.5f, 1.0f);
const Color Color::SHADE_UP(0.7f, 0.7f, 0.7f, 1.0f);
const Color Color::SHADE_DOWN(0.4f, 0.4f, 0.4f, 1.0f);
const Color Color::SHADE_NORTH_SOUTH(0.85f, 0.85f, 0.85f, 1.0f);
const Color Color::SHADE_WEST_EAST(0.6f, 0.6f, 0.6f, 1.0f);
const Color Color::NIL(0.0f, 0.0f, 0.0f, 0.0f);
