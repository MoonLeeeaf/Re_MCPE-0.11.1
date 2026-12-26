#include "LocalChunkStorage.h"
#include "../../../util/AtomicFile.h"

#include "../LevelChunk.h"
#include "../TileID.h"
#include <array>
#include <cerrno>
#include <cstdio>
#include <cstring>
#include <vector>
#include <sys/stat.h>
#include <unistd.h>
#include <zlib.h>

namespace {
constexpr char magic[] = "MCR5";
constexpr size_t maxContainers = 1024 * 1024;
constexpr size_t payloadSize = 2 * LevelChunk::BLOCK_COUNT + 3 * LevelChunk::NIBBLE_COUNT;
// Magic, chunk X/Z, uncompressed size, compressed size, CRC32 of raw data.
constexpr size_t headerSize = 24;
constexpr size_t maxRawSize = payloadSize + maxContainers;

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
	return path(chunk.chunkX,chunk.chunkZ);
}

std::string LocalChunkStorage::path(int cx,int cz) const
{
	return directory + "/" + std::to_string(cx) + "." + std::to_string(cz) + ".bin";
}

bool LocalChunkStorage::mayExist(int cx,int cz) const
{
	if(!enabled())return false;
	struct stat info{};
	return ::stat(path(cx,cz).c_str(),&info)==0 || errno!=ENOENT;
}

LocalChunkStorage::LoadResult LocalChunkStorage::load(LevelChunk& chunk) const
{
	if (!enabled()) return LoadResult::Missing;
	const auto name = path(chunk);
	FILE* file = std::fopen(name.c_str(), "rb");
	if (!file) return errno == ENOENT ? LoadResult::Missing : LoadResult::Error;
	std::array<uint8_t, headerSize> header;
	bool complete = std::fread(header.data(), 1, header.size(), file) == header.size() &&
	                std::memcmp(header.data(), magic, 4) == 0;
	std::vector<uint8_t> compressed;
	uint32_t rawSize=0;
	if (complete) {
		rawSize=get32(header.data()+12);
		const auto packedSize=get32(header.data()+16);
		complete = get32(header.data()+4)==uint32_t(chunk.chunkX) && get32(header.data()+8)==uint32_t(chunk.chunkZ) &&
		           rawSize>=payloadSize && rawSize<=maxRawSize && packedSize && packedSize<=compressBound(rawSize);
		if (complete) {
			compressed.resize(packedSize);
			complete = std::fread(compressed.data(), 1, compressed.size(), file) == compressed.size();
		}
	}
	complete = complete && std::fgetc(file) == EOF && !std::ferror(file);
	std::fclose(file);
	if (!complete) return LoadResult::Error;
	std::vector<uint8_t> raw(rawSize);
	z_stream stream{};
	stream.next_in=compressed.data(); stream.avail_in=compressed.size();
	stream.next_out=raw.data(); stream.avail_out=raw.size();
	if (inflateInit(&stream)!=Z_OK) return LoadResult::Error;
	const bool decoded=inflate(&stream,Z_FINISH)==Z_STREAM_END && !stream.avail_in && stream.total_out==raw.size();
	inflateEnd(&stream);
	if (!decoded || get32(header.data()+20)!=crc32(0,raw.data(),raw.size())) return LoadResult::Error;
	const auto* payload=raw.data();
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
	if (!chunk.loadContainerData(std::string_view(reinterpret_cast<const char*>(raw.data()+payloadSize),raw.size()-payloadSize)))
		return LoadResult::Error;
	chunk.markLocalSaved();
	return LoadResult::Loaded;
}

bool LocalChunkStorage::save(LevelChunk& chunk) const
{
	if (!enabled() || !chunk.needsLocalSave()) return true;
	if (::mkdir(directory.c_str(), 0700) != 0 && errno != EEXIST) return false;
	if (chunk.heightsDirty) chunk.recalcHeightmap();
	const auto containers = chunk.saveContainerData();
	if (containers.size() > maxContainers) return false;
	std::vector<uint8_t> raw(payloadSize+containers.size());
	auto* payload = raw.data();
	for (size_t i=0;i<LevelChunk::BLOCK_COUNT;++i) {
		payload[2*i]=uint8_t(chunk.tileData[i]);
		payload[2*i+1]=uint8_t(chunk.tileData[i]>>8);
	}
	payload += sizeof(chunk.tileData);
	std::memcpy(payload, chunk.dataArray, sizeof(chunk.dataArray));
	payload += sizeof(chunk.dataArray);
	std::memcpy(payload, chunk.skyLight, sizeof(chunk.skyLight));
	std::memcpy(payload + sizeof(chunk.skyLight), chunk.blockLight, sizeof(chunk.blockLight));
	std::memcpy(raw.data()+payloadSize, containers.data(), containers.size());
	uLongf packedSize=compressBound(raw.size());
	std::vector<uint8_t> compressed(packedSize);
	// Preserve the MCR5 stream and checksum, but bound match search during
	// synchronous portal and autosave flushes. Level 3 trades size for latency.
	if (compress2(compressed.data(),&packedSize,raw.data(),raw.size(),3)!=Z_OK) return false;
	std::array<uint8_t,headerSize> header;
	std::memcpy(header.data(),magic,4);
	put32(header.data()+4,uint32_t(chunk.chunkX));
	put32(header.data()+8,uint32_t(chunk.chunkZ));
	put32(header.data()+12,raw.size());
	put32(header.data()+16,packedSize);
	put32(header.data()+20,crc32(0,raw.data(),raw.size()));

	const auto name = path(chunk);
	const auto temp = name + ".tmp";
	FILE* file = std::fopen(temp.c_str(), "wb");
	if (!file) return false;
	const bool complete = std::fwrite(header.data(), 1, header.size(), file) == header.size() &&
	                      std::fwrite(compressed.data(), 1, packedSize, file) == packedSize &&
	                      std::fflush(file) == 0 && ::fsync(::fileno(file)) == 0;
	const bool closed = std::fclose(file) == 0;
	if (!complete || !closed || !AtomicFile::replace(temp.c_str(), name.c_str())) {
		std::remove(temp.c_str());
		return false;
	}
	chunk.markLocalSaved();
	return true;
}
