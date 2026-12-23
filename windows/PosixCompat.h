#pragma once
#ifdef _WIN32
#include <direct.h>
#include <io.h>
#include <sys/stat.h>
inline int mkdir(const char* path,int) {return _mkdir(path);}
inline int fsync(int fd) {return _commit(fd);}
inline int lstat(const char* path,struct stat* st) {return stat(path,st);}
#endif
