#include "LinuxAudio.h"

#include <vorbis/vorbisfile.h>

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <fstream>
#include <iostream>
#include <limits>
#include <vector>

LinuxAudio::LinuxAudio()
{
	device = alcOpenDevice(nullptr);
	if (device) context = alcCreateContext(device, nullptr);
	if (!context || !alcMakeContextCurrent(context)) {
		if (context) alcDestroyContext(context);
		if (device) alcCloseDevice(device);
		context = nullptr;
		device = nullptr;
		std::cerr << "Re: MCPE: OpenAL device unavailable; sound disabled.\n";
		return;
	}
	alDistanceModel(AL_NONE); // The game already applies distance attenuation.
	// Generate sources individually so devices with fewer sources can still play.
	for (auto& voice : voices) {
		alGenSources(1, &voice);
		if (alGetError() != AL_NO_ERROR) { voice = 0; break; }
		alSourcei(voice, AL_SOURCE_RELATIVE, AL_TRUE);
	}
}

LinuxAudio::~LinuxAudio()
{
	if (!context) return;
	for (auto voice : voices) if (voice) alDeleteSources(1, &voice);
	for (const auto& entry : buffers) if (entry.second) alDeleteBuffers(1, &entry.second);
	alcMakeContextCurrent(nullptr);
	alcDestroyContext(context);
	alcCloseDevice(device);
}

namespace {
ALuint decodeBuffer(OggVorbis_File& file) {
	struct CloseFile { OggVorbis_File& file; ~CloseFile() { ov_clear(&file); } } close{file};
	const auto* info = ov_info(&file, 0);
	if (!info || (info->channels != 1 && info->channels != 2) ||
	    info->rate <= 0 || info->rate > std::numeric_limits<ALsizei>::max()) return 0;
	const int channels = info->channels;
	const auto rate = static_cast<ALsizei>(info->rate);
	std::vector<std::int16_t> pcm;
	std::int16_t chunk[2048];
	int section = 0;
	constexpr std::uint16_t endian = 0x0100;
	const int bigEndian = *reinterpret_cast<const unsigned char*>(&endian);
	while (true) {
		const long bytes = ov_read(&file, reinterpret_cast<char*>(chunk), sizeof(chunk), bigEndian, 2, 1, &section);
		if (bytes == 0) break;
		if (bytes < 0 || section != 0 || bytes % (channels * sizeof(chunk[0]))) return 0;
		const int samples = bytes / sizeof(chunk[0]);
		// OpenAL pans mono buffers; downmix stereo effects before uploading.
		for (int i = 0; i < samples; i += channels)
			pcm.push_back(channels == 1 ? chunk[i] : (int(chunk[i]) + int(chunk[i+1])) / 2);
		if (pcm.size() > std::size_t(rate) * 30) return 0;
	}
	if (pcm.empty() || pcm.size() > std::numeric_limits<ALsizei>::max()/sizeof(pcm[0])) return 0;
	ALuint buffer = 0;
	alGenBuffers(1, &buffer);
	if (alGetError() != AL_NO_ERROR) return 0;
	alBufferData(buffer, AL_FORMAT_MONO16, pcm.data(), static_cast<ALsizei>(pcm.size()*sizeof(pcm[0])), rate);
	if (alGetError() == AL_NO_ERROR) return buffer;
	alDeleteBuffers(1, &buffer);
	return 0;
}
}

ALuint LinuxAudio::load(const std::filesystem::path& asset) {
#ifdef _WIN32
	// MinGW filesystem paths are wide strings; ov_fopen accepts only char*.
	// Use the same in-memory callbacks as resource pack sounds.
	std::ifstream input(asset,std::ios::binary|std::ios::ate);
	if(!input)return 0;
	const auto size=input.tellg();
	if(size<=0 || size>std::streamoff(8*1024*1024))return 0;
	std::string bytes(size_t(size),'\0');input.seekg(0);
	return input.read(bytes.data(),std::streamsize(bytes.size()))?load(bytes):0;
#else
	OggVorbis_File file;
	return ov_fopen(asset.c_str(), &file)==0 ? decodeBuffer(file) : 0;
#endif
}

ALuint LinuxAudio::load(const std::string& bytes) {
	struct Input { const std::string& data; size_t pos=0; } input{bytes};
	ov_callbacks callbacks{};
	callbacks.read_func=[](void* dst,size_t size,size_t count,void* ctx) -> size_t {
		auto& in=*static_cast<Input*>(ctx);
		if(!size) return 0;
		count=std::min(count,(in.data.size()-in.pos)/size);
		std::memcpy(dst,in.data.data()+in.pos,count*size); in.pos+=count*size;
		return count;
	};
	OggVorbis_File file;
	return ov_open_callbacks(&input,&file,nullptr,0,callbacks)==0 ? decodeBuffer(file) : 0;
}

void LinuxAudio::play(const std::filesystem::path& asset, float left, float right, float pitch)
{
	if (!context || !voices.front() || !std::isfinite(left) || !std::isfinite(right) || !std::isfinite(pitch)) return;
	auto [buffer, fresh] = buffers.try_emplace(asset.string(), 0);
	if (fresh) buffer->second = load(asset);
	playBuffer(buffer->second,left,right,pitch);
}

bool LinuxAudio::playPack(const std::string& key,const std::function<std::string()>& read,float left,float right,float pitch) {
	if(!context || !voices.front()) return false;
	auto found=buffers.find(key);
	if(found==buffers.end()) {
		if(buffers.size()>=512) return false;
		const auto bytes=read();
		found=buffers.emplace(key,bytes.empty()?0:load(bytes)).first;
	}
	if(!found->second) return false;
	playBuffer(found->second,left,right,pitch);
	return true;
}

void LinuxAudio::playBuffer(ALuint buffer,float left,float right,float pitch) {
	if(!buffer || !std::isfinite(left) || !std::isfinite(right) || !std::isfinite(pitch)) return;
	const float gain=std::clamp(std::max(left,right),0.f,1.f);
	if(gain==0.f) return;
	ALuint voice = 0;
	for (std::size_t i = 0; i < voices.size(); ++i) {
		const auto candidate = voices[(nextVoice+i)%voices.size()];
		if (!candidate) continue;
		ALint state = AL_INITIAL;
		alGetSourcei(candidate, AL_SOURCE_STATE, &state);
		if (state != AL_PLAYING && state != AL_PAUSED) { voice = candidate; break; }
	}
	if (!voice) voice = voices[nextVoice] ? voices[nextVoice] : voices.front();
	nextVoice = (std::find(voices.begin(), voices.end(), voice)-voices.begin()+1)%voices.size();
	if (!voices[nextVoice]) nextVoice = 0;
	const float pan = std::clamp((right-left)/gain, -1.f, 1.f);
	alSourceStop(voice);
	alSourcei(voice, AL_BUFFER, static_cast<ALint>(buffer));
	alSourcef(voice, AL_GAIN, gain);
	alSourcef(voice, AL_PITCH, std::clamp(pitch, .5f, 2.f));
	alSource3f(voice, AL_POSITION, pan, 0.f, -std::sqrt(1.f-pan*pan));
	alSourcePlay(voice);
}
