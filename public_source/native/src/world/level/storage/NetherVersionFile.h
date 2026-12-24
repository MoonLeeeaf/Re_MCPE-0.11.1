#pragma once

#include "../NetherGenerator.h"
#include "../../../util/AtomicFile.h"
#include <cerrno>
#include <cstdio>
#include <fstream>
#include <string>
#include <sys/stat.h>

namespace NetherVersionFile {
// Looking at a world in the editor must not create a dimension or lock it.
// An unreadable or malformed marker is not the same as an absent one.
inline int read(const std::string& directory,bool& missing)
{
	struct stat info{};
	const auto marker=directory+"/nether-generator";
	missing=false;
	if(::stat(marker.c_str(),&info)!=0) {
		if(errno!=ENOENT)return 0;
		const bool chunks=::stat((directory+"/reconstructed-chunks").c_str(),&info)==0;
		if((chunks && !S_ISDIR(info.st_mode)) || (!chunks && errno!=ENOENT))return 0;
		missing=true;
		return NetherGenerator::defaultVersion(chunks);
	}
	// Reject pipes, devices, and oversized markers before opening. A marker
	// normally contains one short decimal number and an optional newline.
	if(!S_ISREG(info.st_mode) || info.st_size<=0 || info.st_size>64)return 0;
	std::ifstream input(marker);
	int version=0;
	if(!(input>>version))return 0;
	input>>std::ws;
	return input.eof() && !input.bad()?version:0;
}

inline bool write(const std::string& directory,int version)
{
	if(!NetherGenerator::supported(version))return false;
	const auto marker=directory+"/nether-generator",temp=marker+".tmp";
	std::ofstream output(temp,std::ios::trunc);
	output<<version<<'\n';output.close();
	if(output && AtomicFile::replace(temp.c_str(),marker.c_str()))return true;
	std::remove(temp.c_str());
	return false;
}
}
