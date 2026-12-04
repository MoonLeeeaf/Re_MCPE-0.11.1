#ifndef NET_MINECRAFT_WORLD_LEVEL_STORAGE__LEVELSUMMARY_H__
#define NET_MINECRAFT_WORLD_LEVEL_STORAGE__LEVELSUMMARY_H__

//package net.minecraft.world.level.storage;
//
// Reconstructed from the 32-byte LevelSummary records built by
// ExternalFileLevelStorageSource::addLevelSummaryIfExists @ 0x283190:
//     0  std::string id
//     4  std::string name
//     8  int       lastPlayed
//     12 int       gameType
//     16 int       seed
//     24 int64     size
//
// std::string is the host's SSO type, so the absolute offsets only match on
// the 0.11.1 libc++ ABI; member order is preserved.

#include <cstdint>
#include <string>

class LevelSummary
{
public:
	LevelSummary()
		: id(), name(), lastPlayed(0), gameType(0), seed(0), size(0) {}

	LevelSummary(const std::string& id_, const std::string& name_, int lastPlayed_,
	             int gameType_, int seed_, long long size_)
		: id(id_), name(name_), lastPlayed(lastPlayed_), gameType(gameType_),
		  seed(seed_), size(size_) {}

	std::string id;
	std::string name;
	int lastPlayed;
	int gameType;
	int seed;
	long long size;
	int generatorVersion=1;
	bool followsLatestGenerator=false;
	bool importedTerrain=false;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_STORAGE__LEVELSUMMARY_H__*/
