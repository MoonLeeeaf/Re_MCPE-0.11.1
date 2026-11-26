#include "LevelStorageSource.h"

#include <algorithm>
#include <cerrno>
#include <cstdio>
#include <cstring>
#include <dirent.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <unistd.h>

#include "../../../nbt/NbtIo.h"
#include "../../../util/DataIO.h"

namespace {

class MemoryDataOutput : public BytesDataOutput
{
public:
	std::string data;

	void writeBytes(const void* bytes, int count) override {
		if (count > 0) data.append((const char*)bytes, (size_t)count);
	}
};

class MemoryDataInput : public BytesDataInput
{
public:
	MemoryDataInput(const char* data_, size_t size_)
		: data(data_), size(size_), pos(0) {}

	void readBytes(void* out, int count) override {
		if (count <= 0) return;
		size_t available = size - pos;
		size_t take = (size_t)count < available ? (size_t)count : available;
		if (take > 0) std::memcpy(out, data + pos, take);
		if (take < (size_t)count)
			std::memset((char*)out + take, 0, (size_t)count - take);
		pos += take;
	}

private:
	const char* data;
	size_t size;
	size_t pos;
};

bool readWholeFile(const std::string& path, std::string& out)
{
	FILE* f = std::fopen(path.c_str(), "rb");
	if (!f) return false;
	if (std::fseek(f, 0, SEEK_END) != 0) { std::fclose(f); return false; }
	long size = std::ftell(f);
	if (size < 0) { std::fclose(f); return false; }
	std::rewind(f);
	out.resize((size_t)size);
	size_t got = size > 0 ? std::fread(&out[0], 1, (size_t)size, f) : 0;
	std::fclose(f);
	out.resize(got);
	return true;
}

bool writeWholeFile(const std::string& path, const std::string& bytes)
{
	FILE* f = std::fopen(path.c_str(), "wb");
	if (!f) return false;
	bool ok = bytes.empty() ||
	          std::fwrite(bytes.data(), 1, bytes.size(), f) == bytes.size();
	std::fclose(f);
	return ok;
}

bool fileExists(const std::string& path)
{
	struct stat st;
	return ::stat(path.c_str(), &st) == 0;
}

bool makeDir(const std::string& path)
{
	if (path.empty()) return false;
	if (::mkdir(path.c_str(), 0777) == 0) return true;
	return errno == EEXIST;
}

bool makeDirs(const std::string& path)
{
	if (path.empty()) return false;
	std::string current;
	size_t i = 0;
	if (path[0] == '/') { current = "/"; i = 1; }
	for (; i <= path.size(); ++i) {
		if (i == path.size() || path[i] == '/') {
			if (!current.empty() && current != "/") makeDir(current);
			if (i < path.size()) current += '/';
		} else {
			current += path[i];
		}
	}
	return true;
}

bool removeDirs(const std::string& path)
{
	DIR* dir = ::opendir(path.c_str());
	if (dir) {
		struct dirent* entry;
		while ((entry = ::readdir(dir)) != 0) {
			if (!std::strcmp(entry->d_name, ".") || !std::strcmp(entry->d_name, ".."))
				continue;
			std::string child = path + "/" + entry->d_name;
			struct stat st;
			if (::stat(child.c_str(), &st) == 0 && S_ISDIR(st.st_mode))
				removeDirs(child);
			else
				::unlink(child.c_str());
		}
		::closedir(dir);
	}
	return ::rmdir(path.c_str()) == 0;
}

} // namespace

// _ZN30ExternalFileLevelStorageSourceC1ERKSs @ 0x260584
LevelStorageSource::LevelStorageSource(const std::string& dataPath)
	: root()
{
	root = dataPath;
	if (root.empty()) root = ".";
	while (root.size() > 1 && root[root.size() - 1] == '/')
		root.erase(root.size() - 1);
	root += "/games/com.mojang/minecraftWorlds";
	makeDirs(root);
}

LevelStorageSource::~LevelStorageSource()
{
}

// _ZN30ExternalFileLevelStorageSource11getFullPathERKSs @ 0x260688
std::string LevelStorageSource::getFullPath(const std::string& id) const
{
	return root + "/" + id;
}

std::string LevelStorageSource::sanitizeLevelId(const std::string& name)
{
	std::string id;
	for (size_t i = 0; i < name.size(); ++i) {
		char c = name[i];
		if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') ||
		    (c >= '0' && c <= '9') || c == '-' || c == '_') {
			id += c;
		} else if (c == ' ') {
			id += '_';
		}
	}
	if (id.size() > 48) id.resize(48);
	if (id.empty()) id = "world";
	return id;
}

std::string LevelStorageSource::makeUniqueLevelId(const std::string& base) const
{
	std::string id = sanitizeLevelId(base);
	if (isNewLevelIdAcceptable(id)) return id;
	for (int i = 2; i < 10000; ++i) {
		char suffix[16];
		std::snprintf(suffix, sizeof(suffix), "-%d", i);
		std::string candidate = id + suffix;
		if (isNewLevelIdAcceptable(candidate)) return candidate;
	}
	return id;
}

bool LevelStorageSource::isNewLevelIdAcceptable(const std::string& id) const
{
	if (id.empty()) return false;
	return !fileExists(getFullPath(id));
}

bool LevelStorageSource::readLevelFile(const std::string& path, LevelData& out,
                                       long long* fileSize) const
{
	std::string bytes;
	if (!readWholeFile(path, bytes) || bytes.size() < 8)
		return false;

	unsigned int version = 0;
	unsigned int length = 0;
	std::memcpy(&version, bytes.data(), 4);
	std::memcpy(&length, bytes.data() + 4, 4);
	if (length > bytes.size() - 8)
		length = (unsigned int)(bytes.size() - 8);
	(void)version;

	MemoryDataInput input(bytes.data() + 8, length);
	std::unique_ptr<CompoundTag> tag = NbtIo::read(input);
	if (!tag) return false;
	out = LevelData(*tag);
	if (fileSize) *fileSize = (long long)bytes.size();
	return true;
}

bool LevelStorageSource::addLevelSummaryIfExists(
	const std::string& dirName, std::vector<LevelSummary>& out) const
{
	std::string dir = getFullPath(dirName);
	std::string levelPath = dir + "/level.dat";
	if (!fileExists(levelPath)) return false;

	LevelData data;
	long long size = 0;
	if (!readLevelFile(levelPath, data, &size)) return false;

	std::string name = data.getLevelName();
	if (name.empty()) {
		std::string namePath = dir + "/levelname.txt";
		std::string nameBytes;
		if (readWholeFile(namePath, nameBytes)) {
			while (!nameBytes.empty() &&
			       (nameBytes[nameBytes.size() - 1] == '\n' ||
			        nameBytes[nameBytes.size() - 1] == '\r'))
				nameBytes.erase(nameBytes.size() - 1);
			name = nameBytes;
		}
	}
	if (name.empty()) name = dirName;

	out.push_back(LevelSummary(dirName, name, data.getLastPlayed(),
	                           data.getGameType(), data.getSeed(), size));
	return true;
}

// _ZN30ExternalFileLevelStorageSource12getLevelListERSt6vectorI12LevelSummarySaIS1_EE @ 0x253830
bool LevelStorageSource::getLevelList(std::vector<LevelSummary>& out) const
{
	out.clear();
	DIR* dir = ::opendir(root.c_str());
	if (!dir) return false;

	struct dirent* entry;
	while ((entry = ::readdir(dir)) != 0) {
		if (!std::strcmp(entry->d_name, ".") || !std::strcmp(entry->d_name, ".."))
			continue;
		std::string name(entry->d_name);
		std::string full = getFullPath(name);
		struct stat st;
		if (::stat(full.c_str(), &st) != 0 || !S_ISDIR(st.st_mode))
			continue;
		addLevelSummaryIfExists(name, out);
	}
	::closedir(dir);

	std::sort(out.begin(), out.end(), [](const LevelSummary& a, const LevelSummary& b) {
		if (a.lastPlayed != b.lastPlayed) return a.lastPlayed > b.lastPlayed;
		return a.name < b.name;
	});
	return true;
}

// _ZN30ExternalFileLevelStorageSource12getLevelDataERKSs @ 0x2830e4
bool LevelStorageSource::getLevelData(const std::string& id, LevelData& out) const
{
	return readLevelFile(getFullPath(id) + "/level.dat", out, 0);
}

bool LevelStorageSource::writeLevelFile(const std::string& path,
                                        const LevelData& data) const
{
	std::unique_ptr<CompoundTag> tag = data.createTag();
	if (!tag) return false;

	MemoryDataOutput output;
	if (!NbtIo::write(tag.get(), output)) return false;

	std::string file;
	int version = data.getStorageVersion();
	unsigned int length = (unsigned int)output.data.size();
	file.append((const char*)&version, 4);
	file.append((const char*)&length, 4);
	file += output.data;
	return writeWholeFile(path, file);
}

// _ZN30ExternalFileLevelStorageSource18createLevelStorageERKSs @ 0x2607c0
bool LevelStorageSource::createLevel(const std::string& id,
                                     const LevelData& data) const
{
	std::string dir = getFullPath(id);
	if (!makeDirs(dir)) return false;
	if (!writeLevelFile(dir + "/level.dat", data)) return false;

	// ExternalFileLevelStorage::makeReadableLevelnameFile @ 0x17a560
	writeWholeFile(dir + "/levelname.txt", data.getLevelName() + "\n");
	return true;
}

// _ZN30ExternalFileLevelStorageSource12setLevelDataERKSsRK9LevelData @ 0x260760
bool LevelStorageSource::saveLevelData(const std::string& id,
                                       const LevelData& data) const
{
	std::string dir = getFullPath(id);
	makeDirs(dir);
	bool ok = writeLevelFile(dir + "/level.dat", data);
	writeWholeFile(dir + "/levelname.txt", data.getLevelName() + "\n");
	return ok;
}

// _ZN30ExternalFileLevelStorageSource11deleteLevelERKSs @ 0x260704
bool LevelStorageSource::deleteLevel(const std::string& id) const
{
	if (id.empty() || id == "." || id == ".." || id.find('/') != std::string::npos)
		return false;
	return removeDirs(getFullPath(id));
}
