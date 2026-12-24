#ifndef NET_MINECRAFT_WORLD_LEVEL_STORAGE__LEVELSTORAGESOURCE_H__
#define NET_MINECRAFT_WORLD_LEVEL_STORAGE__LEVELSTORAGESOURCE_H__

//package net.minecraft.world.level.storage;
//
// Reconstruction of ExternalFileLevelStorageSource (0.11.1). Realms/MCOS
// storage is intentionally left out; only the on-device world directory is
// handled:
//
//     <dataPath>/games/com.mojang/minecraftWorlds/<levelId>/level.dat
//
// level.dat follows the reconstructed ExternalFileLevelStorage format:
//     4 bytes  storage version
//     4 bytes  NBT byte length
//     N bytes  named compound tag
//
// The file primitives are plain POSIX calls, which work both on Android and
// on the host syntax/link tests (dataPath may be a temporary directory).

#include <string>
#include <vector>

#include "LevelData.h"
#include "LevelSummary.h"

class LevelStorageSource
{
public:
	// _ZN30ExternalFileLevelStorageSourceC1ERKSs @ 0x260584
	explicit LevelStorageSource(const std::string& dataPath);
	~LevelStorageSource();

	// _ZN30ExternalFileLevelStorageSource12getLevelListERSt6vectorI12LevelSummarySaIS1_EE @ 0x253830
	bool getLevelList(std::vector<LevelSummary>& out) const;

	// _ZN30ExternalFileLevelStorageSource12getLevelDataERKSs @ 0x2830e4
	bool getLevelData(const std::string& id, LevelData& out) const;

	// _ZN30ExternalFileLevelStorageSource18createLevelStorageERKSs @ 0x2607c0
	bool createLevel(const std::string& id, const LevelData& data) const;
	bool createLevel(const std::string& id, const LevelData& data, int netherVersion) const;
	int getNetherVersion(const std::string& id) const;
	bool saveNetherVersion(const std::string& id,int version) const;

	// _ZN30ExternalFileLevelStorageSource12setLevelDataERKSsRK9LevelData @ 0x260760
	bool saveLevelData(const std::string& id, const LevelData& data) const;

	// _ZN30ExternalFileLevelStorageSource11deleteLevelERKSs @ 0x260704
	bool deleteLevel(const std::string& id) const;

	// _ZN30ExternalFileLevelStorageSource22isNewLevelIdAcceptableERKSs @ 0x251cc0
	bool isNewLevelIdAcceptable(const std::string& id) const;

	// _ZN30ExternalFileLevelStorageSource11getFullPathERKSs @ 0x260688
	std::string getFullPath(const std::string& id) const;

	const std::string& getRoot() const { return root; }

	// Helpers modelled on the 0.11.1 screen behaviour.
	std::string makeUniqueLevelId(const std::string& base) const;
	static std::string sanitizeLevelId(const std::string& name);

private:
	bool addLevelSummaryIfExists(const std::string& dirName,
	                             std::vector<LevelSummary>& out) const;
	bool readLevelFile(const std::string& path, LevelData& out,
	                   long long* fileSize) const;
	bool writeLevelFile(const std::string& path, const LevelData& data) const;

	std::string root;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL_STORAGE__LEVELSTORAGESOURCE_H__*/
