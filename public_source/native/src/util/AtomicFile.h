#pragma once
#include <cstdio>
#ifdef _WIN32
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#include <filesystem>
#endif

namespace AtomicFile {
inline bool replace(const char* from,const char* to) {
#ifdef _WIN32
	return MoveFileExW(std::filesystem::u8path(from).c_str(),std::filesystem::u8path(to).c_str(),MOVEFILE_REPLACE_EXISTING|MOVEFILE_WRITE_THROUGH)!=0;
#else
	return std::rename(from,to)==0;
#endif
}
}
