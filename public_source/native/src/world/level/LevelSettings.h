#ifndef NET_MINECRAFT_WORLD_LEVEL__LEVELSETTINGS_H__
#define NET_MINECRAFT_WORLD_LEVEL__LEVELSETTINGS_H__

//package net.minecraft.world.level;
//
// Reconstructed from the 0.6.1 LevelSettings.h. 0.11.1 keeps the same
// (seed, gameType) pair: LevelData's settings constructor reads a2[0] as the
// seed and a2[1] as the game type (see _ZN9LevelDataC2ERK13LevelSettings... @
// 0x2342e0). The seed is only stored as 32 bits there, so this reconstruction
// uses uint32_t instead of the 0.6.1 `long`.

#include <cstdint>
#include <string>

namespace GameType {
	const int Undefined = -1;
	const int Survival = 0;
	const int Creative = 1;

	const int Default = Creative;
}

// 0.11.1 uses GeneratorType values 0, 1 and 2:
//   * 0 is compared against in CreateWorldScreen (class_CreateWorldScreen @
//     0x25d... "getGenerator() == 0").
//   * 2 is compared against in DBChunkStorage (class_DBChunkStorage @ 0x...).
//   * 1 is the default installed by the LevelData constructors.
namespace GeneratorType {
	const int OLD = 0;
	const int NORMAL = 1;
	const int FLAT = 2;
}

class LevelSettings
{
public:
	LevelSettings(uint32_t seed_, int gameType_)
		: seed(seed_),
		  gameType(gameType_)
	{
	}

	static LevelSettings None() {
		return LevelSettings((uint32_t)-1, GameType::Undefined);
	}

	uint32_t getSeed() const {
		return seed;
	}

	int getGameType() const {
		return gameType;
	}

	static int validateGameType(int gameType_) {
		if (gameType_ == GameType::Creative || gameType_ == GameType::Survival)
			return gameType_;
		return GameType::Default;
	}

	static std::string gameTypeToString(int gameType_) {
		if (gameType_ == GameType::Survival) return "Survival";
		if (gameType_ == GameType::Creative) return "Creative";
		return "Undefined";
	}

private:
	uint32_t seed;
	int gameType;
};

#endif /*NET_MINECRAFT_WORLD_LEVEL__LEVELSETTINGS_H__*/
