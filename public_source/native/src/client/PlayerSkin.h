#pragma once

#include <cstdint>

enum class PlayerSkin : uint8_t { Steve, Alex, Custom, CustomSlim };

inline constexpr bool slimSkin(PlayerSkin skin) { return skin==PlayerSkin::Alex || skin==PlayerSkin::CustomSlim; }
inline constexpr bool customSkin(PlayerSkin skin) { return skin==PlayerSkin::Custom || skin==PlayerSkin::CustomSlim; }
inline constexpr const char* skinTexture(PlayerSkin skin) { return slimSkin(skin) ? "mob/alex.png" : "mob/steve.png"; }
