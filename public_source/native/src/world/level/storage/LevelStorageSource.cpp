#include "LevelStorageSource.h"
#include "NetherVersionFile.h"
#include "../../../util/AtomicFile.h"
#include "StorageNbt.h"

#include <algorithm>
#include <cerrno>
#include <cstdio>
#include <cstring>
#include <limits>
#include <string_view>
#include <utility>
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
	if (size < 0 || size > 16 * 1024 * 1024) { std::fclose(f); return false; }
	std::rewind(f);
	out.resize((size_t)size);
	size_t got = size > 0 ? std::fread(&out[0], 1, (size_t)size, f) : 0;
	std::fclose(f);
	out.resize(got);
	return got == static_cast<size_t>(size);
}

bool writeWholeFile(const std::string& path, const std::string& bytes)
{
	FILE* f = std::fopen(path.c_str(), "wb");
	if (!f) return false;
	bool ok = bytes.empty() ||
	          std::fwrite(bytes.data(), 1, bytes.size(), f) == bytes.size();
	return std::fclose(f) == 0 && ok;
}

bool fileExists(const std::string& path)
{
	struct stat st;
	return ::stat(path.c_str(), &st) == 0;
}

long long worldDirectorySize(const std::string& path)
{
	long long size=0;
	std::vector<std::string> pending{path};
	while (!pending.empty()) {
		const auto current=std::move(pending.back());
		pending.pop_back();
		DIR* dir=::opendir(current.c_str());
		if (!dir) continue;
		while (auto* entry=::readdir(dir)) {
			if (!std::strcmp(entry->d_name,".") || !std::strcmp(entry->d_name,"..")) continue;
			const auto child=current+"/"+entry->d_name;
			struct stat st;
			if (::lstat(child.c_str(),&st)!=0) continue;
			if (S_ISDIR(st.st_mode)) pending.push_back(child);
			else if (S_ISREG(st.st_mode) && st.st_size>0) {
				const auto remaining=std::numeric_limits<long long>::max()-size;
				size+=std::min(remaining,static_cast<long long>(st.st_size));
			}
		}
		::closedir(dir);
	}
	return size;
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
	if (root.empty()) return;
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
	if (root.empty()) return {};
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
	if (root.empty() || id.empty() || id=="." || id==".." || id.find_first_of("/\\")!=std::string::npos || id.find('\0')!=std::string::npos) return false;
	struct stat info{};
	return ::lstat(getFullPath(id).c_str(),&info)!=0 && errno==ENOENT;
}

namespace {
bool take(std::string_view& data, size_t size)
{
	if (size > data.size()) return false;
	data.remove_prefix(size);
	return true;
}

uint32_t readLE(const char* data, int count)
{
	uint32_t result = 0;
	for (int i = 0; i < count; ++i) result |= uint32_t(uint8_t(data[i])) << (8 * i);
	return result;
}

bool skipNbtString(std::string_view& data)
{
	if (data.size() < 2) return false;
	const auto size = readLE(data.data(), 2);
	return size <= 32767 && take(data, 2 + size);
}

// Validate sizes and nesting before handing external NBT to the reconstructed tag classes.
bool validateNbt(std::string_view& data, uint8_t type, unsigned depth)
{
	if (depth > 64) return false;
	switch (type) {
	case 1: return take(data, 1);
	case 2: return take(data, 2);
	case 3: case 5: return take(data, 4);
	case 4: case 6: return take(data, 8);
	case 7: case 11: {
		if (data.size() < 4) return false;
		const auto count = readLE(data.data(), 4);
		const size_t unit = type == 7 ? 1 : 4;
		data.remove_prefix(4);
		return count <= data.size() / unit && take(data, count * unit);
	}
	case 8: return skipNbtString(data);
	case 9: {
		if (data.size() < 5) return false;
		const auto item = uint8_t(data.front());
		const auto count = readLE(data.data()+1, 4);
		data.remove_prefix(5);
		if (item > 11 || (item == 0 && count) || count > data.size() || count > 1000000) return false;
		for (uint32_t i = 0; i < count; ++i) if (!validateNbt(data, item, depth+1)) return false;
		return true;
	}
	case 10:
		while (!data.empty()) {
			const auto child = uint8_t(data.front());
			data.remove_prefix(1);
			if (!child) return true;
			if (!skipNbtString(data) || !validateNbt(data, child, depth+1)) return false;
		}
		return false;
	default: return false;
	}
}

std::unique_ptr<CompoundTag> readLevelTag(const std::string& path, unsigned int& version,
                                         long long* fileSize)
{
	std::string bytes;
	if (!readWholeFile(path, bytes) || bytes.size() < 8)
		return nullptr;

	version = readLE(bytes.data(), 4);
	const auto length = readLE(bytes.data() + 4, 4);
	if (version < 2 || version > 4 || !length || length > bytes.size()-8 || uint8_t(bytes[8]) != 10) return nullptr;
	std::string_view payload(bytes.data()+9, length-1);
	if (!skipNbtString(payload) || !validateNbt(payload, 10, 0) || !payload.empty()) return nullptr;

	MemoryDataInput input(bytes.data() + 8, length);
	if (fileSize) *fileSize = (long long)bytes.size();
	return NbtIo::read(input);
}

bool writeLevelTag(const std::string& path, const CompoundTag& tag, unsigned int version)
{
	MemoryDataOutput output;
	if (!NbtIo::write(tag, output)) return false;
	const auto length = static_cast<unsigned int>(output.data.size());
	std::string file(reinterpret_cast<const char*>(&version), 4);
	file.append(reinterpret_cast<const char*>(&length), 4);
	file += output.data;
	return writeWholeFile(path, file);
}
}

bool LevelStorageSource::readLevelFile(const std::string& path, LevelData& out,
                                       long long* fileSize) const
{
	unsigned int version = 0;
	auto tag = readLevelTag(path, version, fileSize);
	if (!tag) tag = readLevelTag(path + "_old", version, fileSize);
	if (!tag) return false;
	out = LevelData(*tag);
	if (!tag->contains("StorageVersion", Tag::TAG_Int)) out.setStorageVersion(version);
	return true;
}

std::unique_ptr<CompoundTag> StorageNbt::read(std::string_view& bytes)
{
	if (bytes.empty() || uint8_t(bytes.front()) != 10) return nullptr;
	auto remainder = bytes.substr(1);
	if (!skipNbtString(remainder) || !validateNbt(remainder, 10, 0)) return nullptr;
	const auto length = bytes.size() - remainder.size();
	MemoryDataInput input(bytes.data(), length);
	auto tag = NbtIo::read(input);
	if (tag) bytes.remove_prefix(length);
	return tag;
}

std::string StorageNbt::write(const CompoundTag& tag)
{
	MemoryDataOutput output;
	NbtIo::write(tag, output);
	return std::move(output.data);
}

bool StorageNbt::readFile(const std::string& path, std::string& bytes)
{
	return readWholeFile(path, bytes);
}

bool StorageNbt::replaceFile(const std::string& path, const std::string& bytes)
{
	const auto tmp = path + ".tmp";
	FILE* file = std::fopen(tmp.c_str(), "wb");
	if (!file) return false;
	const bool written = std::fwrite(bytes.data(), 1, bytes.size(), file) == bytes.size() &&
	                     std::fflush(file) == 0 && ::fsync(::fileno(file)) == 0;
	const bool closed = std::fclose(file) == 0;
	if (written && closed && AtomicFile::replace(tmp.c_str(), path.c_str())) return true;
	std::remove(tmp.c_str());
	return false;
}

bool LevelStorageSource::addLevelSummaryIfExists(
	const std::string& dirName, std::vector<LevelSummary>& out) const
{
	std::string dir = getFullPath(dirName);
	std::string levelPath = dir + "/level.dat";

	LevelData data;
	if (!readLevelFile(levelPath, data, nullptr)) return false;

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
	                           data.getGameType(), data.getSeed(), worldDirectorySize(dir)));
	auto& summary=out.back();
	summary.importedTerrain=fileExists(dir+"/chunks.dat") || fileExists(dir+"/db");
	const int version=data.getEffectiveGeneratorVersion();
	summary.generatorVersion=summary.importedTerrain || (data.getGenerator()!=GeneratorType::NORMAL &&
	    version>=LevelData::LegacyGeneratorVersion && version<=LevelData::VillageProfessions011TerrainVersion)
	    ? LevelData::LegacyGeneratorVersion : version;
	summary.followsLatestGenerator=!summary.importedTerrain && data.getGeneratorVersionLock()==LevelData::FollowLatestGenerator;
	return true;
}

// _ZN30ExternalFileLevelStorageSource12getLevelListERSt6vectorI12LevelSummarySaIS1_EE @ 0x253830
bool LevelStorageSource::getLevelList(std::vector<LevelSummary>& out) const
{
	out.clear();
	if (root.empty()) return false;
	DIR* dir = ::opendir(root.c_str());
	if (!dir) return false;

	struct dirent* entry;
	while ((entry = ::readdir(dir)) != 0) {
		if (!std::strcmp(entry->d_name, ".") || !std::strcmp(entry->d_name, ".."))
			continue;
		std::string name(entry->d_name);
		std::string full = getFullPath(name);
		struct stat st;
		if (::lstat(full.c_str(), &st) != 0 || !S_ISDIR(st.st_mode))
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
	if (root.empty() || id.empty()) return false;
	return readLevelFile(getFullPath(id) + "/level.dat", out, 0);
}

bool LevelStorageSource::writeLevelFile(const std::string& path,
                                        const LevelData& data) const
{
	std::unique_ptr<CompoundTag> tag = data.createTag();
	return tag && writeLevelTag(path, *tag, data.getStorageVersion());
}

// _ZN30ExternalFileLevelStorageSource18createLevelStorageERKSs @ 0x2607c0
bool LevelStorageSource::createLevel(const std::string& id,
                                     const LevelData& data) const
{
	return createLevel(id,data,0); // Non-GUI callers keep lazy Nether initialization.
}

int LevelStorageSource::getNetherVersion(const std::string& id) const
{
	bool missing=false;
	return NetherVersionFile::read(getFullPath(id)+"/DIM-1",missing);
}

bool LevelStorageSource::saveNetherVersion(const std::string& id,int version) const
{
	if(root.empty() || id.empty() || !NetherGenerator::supported(version))return false;
	const auto directory=getFullPath(id)+"/DIM-1";
	return makeDir(directory) && NetherVersionFile::write(directory,version);
}

bool LevelStorageSource::createLevel(const std::string& id,const LevelData& data,int netherVersion) const
{
	if ((netherVersion && !NetherGenerator::supported(netherVersion)) || !isNewLevelIdAcceptable(id))return false;
	const auto dir=getFullPath(id);
	// A failed load on the dedicated server is not proof of an unused ID.
	// Claim a new directory exclusively, even for lazy dimension creation.
	if (::mkdir(dir.c_str(),0777)!=0)return false;
	const auto staging=dir+"/level.dat.new";
	if (!writeLevelFile(staging,data) || (netherVersion && !saveNetherVersion(id,netherVersion)) ||
	    !AtomicFile::replace(staging.c_str(),(dir+"/level.dat").c_str())) {
		// Never recursively delete content that another writer may have added.
		::unlink(staging.c_str());
		if(netherVersion) {
			::unlink((dir+"/DIM-1/nether-generator").c_str());
			::rmdir((dir+"/DIM-1").c_str());
		}
		::rmdir(dir.c_str());
		return false;
	}

	// ExternalFileLevelStorage::makeReadableLevelnameFile @ 0x17a560
	writeWholeFile(dir + "/levelname.txt", data.getLevelName() + "\n");
	return true;
}

// _ZN30ExternalFileLevelStorageSource12setLevelDataERKSsRK9LevelData @ 0x260760
bool LevelStorageSource::saveLevelData(const std::string& id,
                                       const LevelData& data) const
{
	if (root.empty() || id.empty()) return false;
	const std::string dir = getFullPath(id);
	const std::string path = dir + "/level.dat";
	unsigned int version = 0;
	auto tag = readLevelTag(path, version, nullptr);
	if (!tag) tag = readLevelTag(path + "_old", version, nullptr);
	if (!tag) return false;
	// Preserve original metadata that is not modeled by reconstructed LevelData.
	const LevelData before(*tag);
	if (data.getLevelName() != before.getLevelName()) tag->putString("LevelName", data.getLevelName());
	if (data.getGameType() != before.getGameType()) tag->putInt("GameType", data.getGameType());
	if (data.getDifficulty() != before.getDifficulty()) tag->putInt("Difficulty",data.getDifficulty());
	if (data.getSpawnMobs() != before.getSpawnMobs()) tag->putBoolean("spawnMobs", data.getSpawnMobs());
	if (data.getStopTime() != before.getStopTime()) tag->putInt("DayCycleStopTime", data.getStopTime());
	if (data.getGeneratorVersionLock() != before.getGeneratorVersionLock())
		tag->putInt(LevelData::GeneratorVersionKey, data.getGeneratorVersionLock());
	const std::string staging = path + ".reconstruction.tmp";
	if (!writeLevelTag(staging, *tag, version) || !AtomicFile::replace(staging.c_str(), path.c_str())) {
		std::remove(staging.c_str());
		return false;
	}
	if (data.getLevelName() != before.getLevelName()) writeWholeFile(dir + "/levelname.txt", data.getLevelName() + "\n");
	return true;
}

// _ZN30ExternalFileLevelStorageSource11deleteLevelERKSs @ 0x260704
bool LevelStorageSource::deleteLevel(const std::string& id) const
{
	if (root.empty() || id.empty() || id == "." || id == ".." || id.find('/') != std::string::npos)
		return false;
	return removeDirs(getFullPath(id));
}
