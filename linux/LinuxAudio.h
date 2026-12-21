#pragma once

#include <al.h>
#include <alc.h>

#include <array>
#include <filesystem>
#include <functional>
#include <string>
#include <unordered_map>

class LinuxAudio {
public:
	LinuxAudio();
	~LinuxAudio();
	LinuxAudio(const LinuxAudio&) = delete;
	LinuxAudio& operator=(const LinuxAudio&) = delete;
	void play(const std::filesystem::path& asset, float left, float right, float pitch);
	bool playPack(const std::string& key,const std::function<std::string()>& read,float left,float right,float pitch);

private:
	ALuint load(const std::filesystem::path& asset);
	ALuint load(const std::string& bytes);
	void playBuffer(ALuint,float,float,float);
	ALCdevice* device = nullptr;
	ALCcontext* context = nullptr;
	std::array<ALuint, 12> voices{};
	std::size_t nextVoice = 0;
	std::unordered_map<std::string, ALuint> buffers;
};
