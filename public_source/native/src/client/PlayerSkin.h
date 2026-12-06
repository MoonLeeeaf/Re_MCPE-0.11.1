#pragma once

#include <cstdint>

enum class PlayerSkin : uint8_t { Steve, Alex };

inline constexpr bool slimSkin(PlayerSkin skin) { return skin==PlayerSkin::Alex; }
inline constexpr const char* skinTexture(PlayerSkin skin) { return slimSkin(skin) ? "mob/alex.png" : "mob/steve.png"; }
