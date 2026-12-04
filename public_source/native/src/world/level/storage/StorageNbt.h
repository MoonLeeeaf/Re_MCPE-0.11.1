#pragma once
#include <memory>
#include <string>
#include <string_view>

class CompoundTag;
namespace StorageNbt {
std::unique_ptr<CompoundTag> read(std::string_view& bytes);
std::string write(const CompoundTag& tag);
bool readFile(const std::string& path, std::string& bytes);
bool replaceFile(const std::string& path, const std::string& bytes);
}
