#include "TerrainAtlas.h"

#include <cstdlib>
#include <cstring>

#include "../../platform/AppPlatform.h"

TerrainAtlas::TerrainAtlas()
	: loaded(false),
	  entries()
{
}

TerrainAtlas& TerrainAtlas::instance()
{
	static TerrainAtlas atlas;
	return atlas;
}

bool TerrainAtlas::load(AppPlatform* platform, const char* path)
{
	if (loaded) return true;
	if (!platform) return false;

	std::string json = platform->readAssetFile(path);
	if (json.empty()) return false;
	parse(json);
	loaded = !entries.empty();
	return loaded;
}

const std::vector<TerrainUV>* TerrainAtlas::find(const std::string& name) const
{
	const auto it = entries.find(name);
	return it == entries.end() ? nullptr : &it->second;
}

bool TerrainAtlas::has(const std::string& name) const
{
	return entries.find(name) != entries.end();
}

bool TerrainAtlas::get(const std::string& name, int index, TerrainUV& out) const
{
	std::map<std::string, std::vector<TerrainUV> >::const_iterator it =
		entries.find(name);
	if (it == entries.end() || it->second.empty()) return false;
	if (index < 0) index = 0;
	if (index >= (int)it->second.size()) index = (int)it->second.size() - 1;
	out = it->second[index];
	return true;
}

void TerrainAtlas::parse(const std::string& json)
{
	size_t pos = 0;
	while (pos < json.size()) {
		size_t uvsKey = json.find("\"uvs\":", pos);
		if (uvsKey == std::string::npos) break;
		size_t arrStart = json.find('[', uvsKey);
		if (arrStart == std::string::npos) break;

		// Find the matching closing bracket of the outer uvs array.
		int depth = 0;
		size_t arrEnd = arrStart;
		for (; arrEnd < json.size(); ++arrEnd) {
			char c = json[arrEnd];
			if (c == '[') ++depth;
			else if (c == ']') {
				--depth;
				if (depth == 0) { ++arrEnd; break; }
			}
		}
		if (depth != 0) break;

		size_t nameKey = json.find("\"name\":\"", arrEnd);
		if (nameKey == std::string::npos) break;
		size_t nameStart = nameKey + 8;
		size_t nameEnd = json.find('"', nameStart);
		if (nameEnd == std::string::npos) break;
		std::string name = json.substr(nameStart, nameEnd - nameStart);

		std::vector<TerrainUV>& list = entries[name];
		size_t p = arrStart + 1;
		while (p < arrEnd) {
			size_t group = json.find('[', p);
			if (group == std::string::npos || group >= arrEnd) break;
			size_t groupEnd = json.find(']', group);
			if (groupEnd == std::string::npos || groupEnd > arrEnd) break;
			std::string numbers = json.substr(group + 1,
			                                  groupEnd - group - 1);
			float values[6] = {0, 0, 1, 1, 16, 16};
			const char* cursor = numbers.c_str();
			for (int i = 0; i < 6; ++i) {
				char* next = 0;
				values[i] = std::strtof(cursor, &next);
				if (!next || next == cursor) break;
				cursor = next;
				while (*cursor == ',' || *cursor == ' ') ++cursor;
			}
			TerrainUV uv;
			uv.u0 = values[0];
			uv.v0 = values[1];
			uv.u1 = values[2];
			uv.v1 = values[3];
			uv.width = values[4];
			uv.height = values[5];
			list.push_back(uv);
			p = groupEnd + 1;
		}

		pos = nameEnd + 1;
	}
}
