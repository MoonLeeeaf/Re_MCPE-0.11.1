#include "LocalChunkStorage.h"

#include "../LevelChunk.h"
#include "../TileID.h"
#include <array>
#include <cerrno>
#include <cstdio>
#include <cstring>
#include <sys/stat.h>
#include <unistd.h>
#include <zlib.h>

namespace {
constexpr char magic[] = "MCR4";
constexpr size_t maxContainers = 1024 * 1024;
constexpr size_t payloadSize = 2 * LevelChunk::BLOCK_COUNT + 3 * LevelChunk::NIBBLE_COUNT;
constexpr size_t headerSize = 16;

void put32(uint8_t* out, uint32_t value)
{
	for (int i = 0; i < 4; ++i) out[i] = uint8_t(value >> (i * 8));
}

uint32_t get32(const uint8_t* in)
{
	return uint32_t(in[0]) | (uint32_t(in[1]) << 8) | (uint32_t(in[2]) << 16) | (uint32_t(in[3]) << 24);
}
}

LocalChunkStorage::LocalChunkStorage(const std::string& worldPath)
	: directory(worldPath.empty() ? std::string() : worldPath + "/reconstructed-chunks") {}

std::string LocalChunkStorage::path(const LevelChunk& chunk) const
{
	return directory + "/" + std::to_string(chunk.chunkX) + "." + std::to_string(chunk.chunkZ) + ".bin";
}

LocalChunkStorage::LoadResult LocalChunkStorage::load(LevelChunk& chunk) const
{
	if (!enabled()) return LoadResult::Missing;
	const auto name = path(chunk);
	FILE* file = std::fopen(name.c_str(), "rb");
	if (!file) return errno == ENOENT ? LoadResult::Missing : LoadResult::Error;
	std::array<uint8_t, headerSize + payloadSize> bytes;
	bool complete = std::fread(bytes.data(), 1, bytes.size(), file) == bytes.size() &&
	                std::memcmp(bytes.data(), magic, 4) == 0;
	std::string containers;
	if (complete) {
		uint8_t length[4];
		complete = std::fread(length, 1, 4, file) == 4 && get32(length) <= maxContainers;
		if (complete) {
			containers.resize(get32(length));
			complete = std::fread(containers.data(), 1, containers.size(), file) == containers.size();
		}
	}
	complete = complete && std::fgetc(file) == EOF && !std::ferror(file);
	std::fclose(file);
	const auto* payload = bytes.data() + headerSize;
	if (!complete ||
	    get32(bytes.data()+4) != uint32_t(chunk.chunkX) || get32(bytes.data()+8) != uint32_t(chunk.chunkZ) ||
	    get32(bytes.data()+12) != crc32(crc32(0, payload, payloadSize),
	        reinterpret_cast<const Bytef*>(containers.data()), containers.size())) return LoadResult::Error;
	// Array order follows LevelChunk::deserializeTerrain @ 0x1d5964.
	for (size_t i=0;i<LevelChunk::BLOCK_COUNT;++i) {
		const auto id=uint16_t(payload[2*i]|(uint16_t(payload[2*i+1])<<8));
		if (id>=BlockIdCapacity) return LoadResult::Error;
		chunk.tileData[i]=id;
	}
	payload += sizeof(chunk.tileData);
	std::memcpy(chunk.dataArray, payload, sizeof(chunk.dataArray));
	payload += sizeof(chunk.dataArray);
	chunk.recalcHeightmap();
	std::memcpy(chunk.skyLight, payload, sizeof(chunk.skyLight));
	std::memcpy(chunk.blockLight, payload + sizeof(chunk.skyLight), sizeof(chunk.blockLight));
	chunk.restoreTerrainTileEntities();
	if (!chunk.loadContainerData(containers)) return LoadResult::Error;
	chunk.markLocalSaved();
	return LoadResult::Loaded;
}

bool LocalChunkStorage::save(LevelChunk& chunk) const
{
	if (!enabled() || !chunk.needsLocalSave()) return true;
	if (::mkdir(directory.c_str(), 0700) != 0 && errno != EEXIST) return false;
	if (chunk.heightsDirty) chunk.recalcHeightmap();
	std::array<uint8_t, headerSize + payloadSize> bytes;
	std::memcpy(bytes.data(), magic, 4);
	put32(bytes.data()+4, uint32_t(chunk.chunkX));
	put32(bytes.data()+8, uint32_t(chunk.chunkZ));
	auto* payload = bytes.data() + headerSize;
	for (size_t i=0;i<LevelChunk::BLOCK_COUNT;++i) {
		payload[2*i]=uint8_t(chunk.tileData[i]);
		payload[2*i+1]=uint8_t(chunk.tileData[i]>>8);
	}
	payload += sizeof(chunk.tileData);
	std::memcpy(payload, chunk.dataArray, sizeof(chunk.dataArray));
	payload += sizeof(chunk.dataArray);
	std::memcpy(payload, chunk.skyLight, sizeof(chunk.skyLight));
	std::memcpy(payload + sizeof(chunk.skyLight), chunk.blockLight, sizeof(chunk.blockLight));
	const auto containers = chunk.saveContainerData();
	if (containers.size() > maxContainers) return false;
	uint8_t length[4];
	put32(length, containers.size());
	put32(bytes.data()+12, uint32_t(crc32(crc32(0, bytes.data()+headerSize, payloadSize),
	      reinterpret_cast<const Bytef*>(containers.data()), containers.size())));

	const auto name = path(chunk);
	const auto temp = name + ".tmp";
	FILE* file = std::fopen(temp.c_str(), "wb");
	if (!file) return false;
	const bool complete = std::fwrite(bytes.data(), 1, bytes.size(), file) == bytes.size() &&
	                      std::fwrite(length, 1, sizeof(length), file) == sizeof(length) &&
	                      std::fwrite(containers.data(), 1, containers.size(), file) == containers.size() &&
	                      std::fflush(file) == 0 && ::fsync(::fileno(file)) == 0;
	const bool closed = std::fclose(file) == 0;
	if (!complete || !closed || std::rename(temp.c_str(), name.c_str()) != 0) {
		std::remove(temp.c_str());
		return false;
	}
	chunk.markLocalSaved();
	return true;
}
