#pragma once

#include <string>

class LevelChunk;

// Reconstruction-only terrain files; keeps the original level.dat/db untouched.
class LocalChunkStorage
{
public:
	enum class LoadResult { Missing, Loaded, Error };
	explicit LocalChunkStorage(const std::string& worldPath);
	LoadResult load(LevelChunk& chunk) const;
	bool save(LevelChunk& chunk) const;
	bool enabled() const { return !directory.empty(); }
	bool mayExist(int cx,int cz) const;

private:
	std::string path(const LevelChunk& chunk) const;
	std::string path(int cx,int cz) const;
	std::string directory;
};
