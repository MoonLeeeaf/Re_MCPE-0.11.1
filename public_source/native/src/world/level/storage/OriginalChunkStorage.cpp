#include "OriginalChunkStorage.h"
#include "StorageNbt.h"
#include "../../../nbt/CompoundTag.h"

#include "../LevelChunk.h"
#include <algorithm>
#include <array>
#include <cerrno>
#include <cstdio>
#include <cstring>
#include <dirent.h>
#include <fstream>
#include <limits>
#include <memory>
#include <string_view>
#include <sys/stat.h>
#include <zlib.h>

namespace {
using Result = LocalChunkStorage::LoadResult;
constexpr size_t terrainSize = LevelChunk::BLOCK_COUNT + 3 * LevelChunk::NIBBLE_COUNT;
constexpr size_t maxBlock = 32 * 1024 * 1024;
constexpr size_t logBlock = 32768;
constexpr uint64_t tableMagic = 0xdb4775248b80fb57ULL;

uint64_t fixed(std::string_view bytes)
{
	uint64_t value = 0;
	for (size_t i = 0; i < bytes.size(); ++i) value |= uint64_t(uint8_t(bytes[i])) << (8*i);
	return value;
}

bool varint(std::string_view& bytes, uint64_t& value)
{
	value = 0;
	for (unsigned shift = 0; shift <= 63 && !bytes.empty(); shift += 7) {
		const auto b = uint8_t(bytes.front());
		bytes.remove_prefix(1);
		if (shift == 63 && b > 1) return false;
		value |= uint64_t(b & 127) << shift;
		if (!(b & 128)) return true;
	}
	return false;
}

bool slice(std::string_view& bytes, std::string_view& value)
{
	uint64_t size;
	if (!varint(bytes, size) || size > bytes.size()) return false;
	value = bytes.substr(0, size);
	bytes.remove_prefix(size);
	return true;
}

uint32_t maskedCrc(std::string_view one, std::string_view two = {})
{
	static const auto table = [] {
		std::array<uint32_t, 256> values{};
		for (uint32_t i = 0; i < 256; ++i) {
			uint32_t n = i;
			for (int j=0; j<8; ++j) n = (n >> 1) ^ ((n & 1) ? 0x82f63b78u : 0u);
			values[i] = n;
		}
		return values;
	}();
	uint32_t crc = ~0u;
	for (const auto bytes : {one, two}) for (const unsigned char b : bytes)
		crc = table[(crc ^ b) & 255] ^ (crc >> 8);
	crc = ~crc;
	return ((crc >> 15) | (crc << 17)) + 0xa282ead8u;
}

bool exists(const std::string& path)
{
	struct stat st{};
	return ::stat(path.c_str(), &st) == 0;
}

std::string numbered(uint64_t n)
{
	auto name = std::to_string(n);
	return name.size() < 6 ? std::string(6-name.size(), '0') + name : name;
}

template<class Visit>
bool readLog(const std::string& path, Visit visit)
{
	std::ifstream file(path, std::ios::binary);
	if (!file) return false;
	std::array<char, logBlock> block{};
	std::string record;
	bool fragmented = false;
	while (file.read(block.data(), block.size()) || file.gcount() != 0) {
		std::string_view bytes(block.data(), static_cast<size_t>(file.gcount()));
		while (bytes.size() >= 7) {
			const auto size = fixed(bytes.substr(4,2));
			const auto type = uint8_t(bytes[6]);
			if (!type && !size) break;
			if (size > bytes.size()-7) return false;
			const auto fragment = bytes.substr(7,size);
			if (maskedCrc(bytes.substr(6,1), fragment) != fixed(bytes.substr(0,4))) return false;
			bytes.remove_prefix(7+size);
			if (type == 1 && !fragmented) {
				if (!visit(fragment)) return false;
			} else if (type == 2 && !fragmented) {
				record.assign(fragment);
				fragmented = true;
			} else if ((type == 3 || type == 4) && fragmented) {
				if (record.size()+size > maxBlock) return false;
				record.append(fragment);
				if (type == 4) { if (!visit(record)) return false; fragmented = false; record.clear(); }
			} else return false;
		}
	}
	return file.eof() && !file.bad() && !fragmented;
}

bool inflateBlock(std::string_view input, int window, std::string& output)
{
	z_stream stream{};
	if (inflateInit2(&stream, window) != Z_OK) return false;
	stream.next_in = reinterpret_cast<Bytef*>(const_cast<char*>(input.data()));
	stream.avail_in = static_cast<uInt>(input.size());
	std::array<char, 32768> buffer;
	int status;
	output.clear();
	do {
		stream.next_out = reinterpret_cast<Bytef*>(buffer.data());
		stream.avail_out = buffer.size();
		status = inflate(&stream, Z_NO_FLUSH);
		output.append(buffer.data(), buffer.size()-stream.avail_out);
	} while (status == Z_OK && output.size() <= maxBlock);
	const bool ok = status == Z_STREAM_END && !stream.avail_in && output.size() <= maxBlock;
	inflateEnd(&stream);
	return ok;
}

bool readBlock(std::ifstream& file, uint64_t limit, std::string_view handle, std::string& result)
{
	uint64_t offset, size;
	if (!varint(handle, offset) || !varint(handle, size) || size > maxBlock || offset > limit || limit-offset < size+5) return false;
	std::string bytes(size+5, '\0');
	file.seekg(static_cast<std::streamoff>(offset));
	if (!file.read(bytes.data(), bytes.size())) return false;
	const std::string_view contents(bytes.data(), size);
	if (maskedCrc(std::string_view(bytes.data(), size+1)) != fixed(std::string_view(bytes).substr(size+1,4))) return false;
	switch (uint8_t(bytes[size])) {
	case 0: result.assign(contents); return true;
	case 2: return inflateBlock(contents, MAX_WBITS, result);
	case 4: return inflateBlock(contents, -MAX_WBITS, result);
	default: return false;
	}
}

template<class Visit>
bool blockEntries(std::string_view block, Visit visit)
{
	if (block.size() < 4) return false;
	const auto count = fixed(block.substr(block.size()-4));
	if (count > (block.size()-4)/4) return false;
	block.remove_suffix(4 + count*4);
	std::string key;
	while (!block.empty()) {
		uint64_t shared, suffix, size;
		if (!varint(block, shared) || !varint(block, suffix) || !varint(block, size) ||
		    shared > key.size() || suffix > block.size() || size > block.size()-suffix) return false;
		key.resize(shared);
		key.append(block.substr(0,suffix));
		block.remove_prefix(suffix);
		if (!visit(std::string_view(key), block.substr(0,size))) return false;
		block.remove_prefix(size);
	}
	return true;
}

bool terrainKey(std::string_view key)
{
	return key.size() == 9 && (key.back() == '\x30' || key.back() == '\x31');
}

std::string chunkKey(int x, int z)
{
	std::string key;
	for (uint32_t n : {uint32_t(x), uint32_t(z)})
		for (int i=0; i<4; ++i) key.push_back(char(n >> (8*i)));
	key.push_back('\x30');
	return key;
}

void loadArrays(LevelChunk& chunk, std::string_view bytes)
{
	const auto copy = [&](auto& array) {
		std::memcpy(array, bytes.data(), sizeof(array));
		bytes.remove_prefix(sizeof(array));
	};
	for (size_t i=0;i<LevelChunk::BLOCK_COUNT;++i) {
		const auto id=uint8_t(bytes[i]);
		chunk.tileData[i]=id==126 ? 92 : id;
	}
	bytes.remove_prefix(LevelChunk::BLOCK_COUNT);
	copy(chunk.dataArray);
	chunk.recalcHeightmap();
	if (bytes.size() >= sizeof(chunk.skyLight)+sizeof(chunk.blockLight)) {
		copy(chunk.skyLight);
		copy(chunk.blockLight);
	}
	if (bytes.size()>=256+1024) {
		bytes.remove_prefix(256);
		const auto* p=reinterpret_cast<const uint8_t*>(bytes.data());
		for (int z=0;z<16;++z) for (int x=0;x<16;++x,p+=4) {
			chunk.setBiomeId(x,z,p[0]);
			chunk.setGrassColor(x,z,uint32_t(p[1])<<16 | uint32_t(p[2])<<8 | p[3]);
		}
	}
	chunk.restoreTerrainTileEntities();
	chunk.setSaved();
}
}

OriginalChunkStorage::OriginalChunkStorage(const std::string& worldPath)
	: world(worldPath), db(worldPath + "/db/")
{
	if (world.empty()) return;
	hasRegion = exists(world + "/chunks.dat");
	if (hasRegion) regionContainersReady = readRegionContainers();
	hasDatabase = exists(world + "/db");
	if (hasDatabase) databaseReady = openDatabase();
}

bool OriginalChunkStorage::openDatabase()
{
	std::ifstream current(db + "CURRENT", std::ios::binary);
	std::string manifest;
	if (!std::getline(current, manifest) || manifest.compare(0,9,"MANIFEST-") != 0 || manifest.size() <= 9 ||
	    manifest.find_first_not_of("0123456789",9) != std::string::npos) return false;
	std::map<std::pair<uint64_t,uint64_t>, std::pair<std::string,std::string>> live;
	uint64_t log = 0, previous = 0;
	if (!readLog(db + manifest, [&](std::string_view record) {
		while (!record.empty()) {
			uint64_t tag, level, n, size;
			std::string_view value, last;
			if (!varint(record, tag)) return false;
			switch (tag) {
			case 1: if (!slice(record,value) || value != "leveldb.BytewiseComparator") return false; break;
			case 2: if (!varint(record,log)) return false; break;
			case 3: case 4: if (!varint(record,n)) return false; break;
			case 5: if (!varint(record,level) || !slice(record,value)) return false; break;
			case 6: if (!varint(record,level) || !varint(record,n)) return false; live.erase({level,n}); break;
			case 7:
				if (!varint(record,level) || !varint(record,n) || !varint(record,size) ||
				    !slice(record,value) || !slice(record,last) || value.size() < 8 || last.size() < 8) return false;
				live[{level,n}] = {std::string(value.substr(0,value.size()-8)), std::string(last.substr(0,last.size()-8))};
				break;
			case 9: if (!varint(record,previous)) return false; break;
			default: return false;
			}
		}
		return true;
	})) return false;
	for (const auto& entry : live) {
		const auto base = db + numbered(entry.first.second);
		if (exists(base + ".ldb")) tables.push_back({base + ".ldb", entry.second.first, entry.second.second});
		else if (exists(base + ".sst")) tables.push_back({base + ".sst", entry.second.first, entry.second.second});
		else return false;
	}
	DIR* directory = ::opendir(db.c_str());
	if (!directory) return false;
	std::vector<std::string> journals;
	while (const auto* entry = ::readdir(directory)) {
		const std::string name(entry->d_name);
		if (name.size() <= 4 || name.compare(name.size()-4,4,".log") != 0) continue;
		const auto prefix = name.substr(0,name.size()-4);
		if (prefix.size() > 18 || prefix.find_first_not_of("0123456789") != std::string::npos) continue;
		uint64_t number = 0;
		for (char c : prefix) number = number*10 + (c-'0');
		if (number >= log || number == previous) journals.push_back(db + name);
	}
	::closedir(directory);
	for (const auto& path : journals) if (!readLog(path, [&](std::string_view record) {
		if (record.size() < 12) return false;
		const auto sequence = fixed(record.substr(0,8)), count = fixed(record.substr(8,4));
		if (sequence > (UINT64_MAX >> 8) || count > (UINT64_MAX >> 8)-sequence) return false;
		record.remove_prefix(12);
		for (uint64_t i=0; i<count; ++i) {
			if (record.empty()) return false;
			const auto type = uint8_t(record.front());
			record.remove_prefix(1);
			std::string_view key, value;
			if (type > 1 || !slice(record,key) || (type && !slice(record,value))) return false;
			if (terrainKey(key)) {
				auto& item = journal[std::string(key)];
				if (sequence+i >= item.sequence) item = {sequence+i, type != 0, std::string(value)};
			}
		}
		return record.empty();
	})) return false;
	return true;
}

bool OriginalChunkStorage::readTable(const std::string& path, const std::string& key, Entry& entry) const
{
	std::ifstream file(path, std::ios::binary | std::ios::ate);
	const auto size = file.tellg();
	if (size < std::streamoff(48)) return false;
	const auto limit = uint64_t(static_cast<std::streamoff>(size)) - 48;
	char footer[48];
	file.seekg(static_cast<std::streamoff>(limit));
	if (!file.read(footer,sizeof(footer)) || fixed(std::string_view(footer+40,8)) != tableMagic) return false;
	std::string_view handles(footer,40);
	uint64_t ignored;
	if (!varint(handles,ignored) || !varint(handles,ignored)) return false;
	std::string index;
	if (!readBlock(file,limit,handles,index)) return false;
	bool done = false;
	return blockEntries(index,[&](std::string_view separator, std::string_view blockHandle) {
		if (separator.size() < 8) return false;
		const auto upper = separator.substr(0,separator.size()-8);
		const std::string_view wanted(key);
		if (done || upper < wanted) return true;
		std::string data;
		if (!readBlock(file,limit,blockHandle,data)) return false;
		done = upper > wanted;
		return blockEntries(data,[&](std::string_view internal, std::string_view value) {
			if (internal.size() < 8) return false;
			if (internal.substr(0,internal.size()-8) != wanted) return true;
			const auto tag = fixed(internal.substr(internal.size()-8));
			const auto type = tag & 255;
			if (type > 1) return false;
			if ((tag >> 8) >= entry.sequence) entry = {tag >> 8, type != 0, std::string(value)};
			return true;
		});
	});
}

bool OriginalChunkStorage::readRegionContainers()
{
	const auto path = world + "/entities.dat";
	if (!exists(path)) return true;
	std::string bytes;
	if (!StorageNbt::readFile(path, bytes) || bytes.size() < 12) return false;
	const auto length = fixed(std::string_view(bytes).substr(8, 4));
	if (length > bytes.size() - 12) return false;
	auto payload = std::string_view(bytes).substr(12, length);
	auto root = StorageNbt::read(payload);
	if (!root || !payload.empty()) return false;
	if (const auto* list = root->getList("TileEntities")) {
		for (int i = 0; i < list->size(); ++i) {
			const auto* tag = dynamic_cast<const CompoundTag*>(list->get(i));
			if (!tag) continue;
			const auto id = tag->getString("id");
			if (id == "Chest" || id == "Furnace" || id == "MobSpawner" || id == "Dropper" || id == "Sign")
				regionContainers[chunkKey(tag->getInt("x") >> 4, tag->getInt("z") >> 4)] += StorageNbt::write(*tag);
		}
	}
	return true;
}

Result OriginalChunkStorage::loadRegion(LevelChunk& chunk) const
{
	if (!hasRegion || chunk.chunkX < 0 || chunk.chunkX >= 32 || chunk.chunkZ < 0 || chunk.chunkZ >= 32) return Result::Missing;
	// LegacyChunkStorage::_isImported @ 0x230110: never resurrect an already migrated chunk.
	if (chunk.chunkX < 16 && chunk.chunkZ < 16) {
		std::ifstream imported(world + "/importedchunks.dat", std::ios::binary);
		if (imported) {
			imported.seekg(chunk.chunkX + 16 * chunk.chunkZ);
			char mark;
			if (!imported.get(mark)) return Result::Error;
			if (mark) return Result::Missing;
		}
	}
	std::unique_ptr<FILE, decltype(&std::fclose)> file(std::fopen((world + "/chunks.dat").c_str(), "rb"), &std::fclose);
	if (!file) return Result::Error;
	char word[4];
	const auto readWord = [&] { return std::fread(word,1,4,file.get()) == 4; };
	if (std::fseek(file.get(), 4*(chunk.chunkX+32*chunk.chunkZ), SEEK_SET) || !readWord()) return Result::Error;
	const auto entry = fixed(std::string_view(word,4));
	if (!entry) return Result::Missing;
	const auto offset = (entry >> 8)*4096, capacity = (entry & 255)*4096;
	if (offset < 4096 || offset > uint64_t(std::numeric_limits<long>::max()) || !capacity ||
	    std::fseek(file.get(), static_cast<long>(offset), SEEK_SET) || !readWord()) return Result::Error;
	const auto length = fixed(std::string_view(word,4));
	if (length < 4 || length > capacity) return Result::Error;
	std::string bytes(length-4,'\0');
	if (std::fread(bytes.data(),1,bytes.size(),file.get()) != bytes.size()) return Result::Error;
	constexpr size_t withoutLight = LevelChunk::BLOCK_COUNT + LevelChunk::NIBBLE_COUNT;
	if (bytes.size() == withoutLight+256) loadArrays(chunk, std::string_view(bytes).substr(0,withoutLight));
	else if (bytes.size() >= terrainSize+256) loadArrays(chunk, bytes);
	else return Result::Error;
	if (!regionContainersReady) return Result::Error;
	const auto containers = regionContainers.find(chunkKey(chunk.chunkX, chunk.chunkZ));
	if (containers != regionContainers.end() && !chunk.loadContainerData(containers->second)) return Result::Error;
	return Result::Loaded;
}

bool OriginalChunkStorage::readEntry(const std::string& key, Entry& entry) const
{
	for (const auto& table : tables) {
		if (key < table.first || key > table.last) continue;
		if (!readTable(table.path,key,entry)) return false;
	}
	const auto found = journal.find(key);
	if (found != journal.end() && found->second.sequence >= entry.sequence) entry = found->second;
	return true;
}

Result OriginalChunkStorage::load(LevelChunk& chunk) const
{
	if (hasDatabase) {
		if (!databaseReady) return Result::Error;
		auto key = chunkKey(chunk.chunkX,chunk.chunkZ);
		Entry entry;
		if (!readEntry(key, entry)) return Result::Error;
		if (entry.present) {
			if (entry.value.size() != terrainSize+256+1024) return Result::Error;
			loadArrays(chunk,entry.value);
			key.back() = '\x31';
			Entry containers;
			if (!readEntry(key, containers) || (containers.present && !chunk.loadContainerData(containers.value))) return Result::Error;
			return Result::Loaded;
		}
		if (entry.sequence) return Result::Missing;
	}
	return loadRegion(chunk);
}
