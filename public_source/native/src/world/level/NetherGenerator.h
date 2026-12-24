#pragma once

namespace NetherGenerator {
inline constexpr int Latest=18;
inline constexpr int defaultVersion(bool existingChunks) {return existingChunks?1:Latest;}
inline constexpr bool supported(int version) {return version>=1 && version<=Latest;}
inline constexpr int next(int version) {return supported(version) && version<Latest?version+1:1;}
}
