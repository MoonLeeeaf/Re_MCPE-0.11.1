#pragma once
#include <cstddef>
#include <string>
#include <string_view>

namespace CustomSkin {
inline constexpr std::size_t Bytes=64*64*4, MaxFile=256*1024;
std::string decode(std::string_view png);
std::string normalize(std::string rgba);
std::string readFile(const std::string& path);
}
