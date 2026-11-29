#pragma once

#include "LocalChunkStorage.h"
#include <cstdint>
#include <map>
#include <string>
#include <vector>

// Read-only terrain source for a closed 0.11.1 world directory.
class OriginalChunkStorage
{
public:
	explicit OriginalChunkStorage(const std::string& worldPath);
	LocalChunkStorage::LoadResult load(LevelChunk& chunk) const;
	bool usable() const { return !hasDatabase || databaseReady; }
	bool hasOriginalTerrain() const { return hasDatabase || hasRegion; }

private:
	struct Entry { uint64_t sequence = 0; bool present = false; std::string value; };
	struct Table { std::string path, first, last; };
	bool openDatabase();
	bool readRegionContainers();
	bool readTable(const std::string& path, const std::string& key, Entry& entry) const;
	bool readEntry(const std::string& key, Entry& entry) const;
	LocalChunkStorage::LoadResult loadRegion(LevelChunk& chunk) const;
	std::string world, db;
	bool hasDatabase = false, databaseReady = false, hasRegion = false;
	std::vector<Table> tables;
	std::map<std::string, Entry> journal;
	std::map<std::string, std::string> regionContainers;
	bool regionContainersReady = true;
};
