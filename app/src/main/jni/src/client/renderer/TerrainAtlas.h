#ifndef NET_MINECRAFT_CLIENT_RENDERER__TERRAINATLAS_H__
#define NET_MINECRAFT_CLIENT_RENDERER__TERRAINATLAS_H__

// Loads images/terrain.meta into a name -> [u0,v0,u1,v1] table. Tile already
// owns per-face texture objects, but their UVs were built before the atlas
// was available; WorldRenderer uses this table directly for now.

#include <map>
#include <string>
#include <vector>

class AppPlatform;

struct TerrainUV {
	float u0, v0, u1, v1;
	float width, height;
};

class TerrainAtlas
{
public:
	TerrainAtlas();
	static TerrainAtlas& instance();

	// Each instance loads one atlas. The shared instance uses terrain.meta.
	bool load(AppPlatform* platform, const char* path = "images/terrain.meta");
	const std::vector<TerrainUV>* find(const std::string& name) const;

	bool get(const std::string& name, int index, TerrainUV& out) const;
	bool has(const std::string& name) const;

private:
	void parse(const std::string& json);

	bool loaded;
	std::map<std::string, std::vector<TerrainUV> > entries;
};

#endif /*NET_MINECRAFT_CLIENT_RENDERER__TERRAINATLAS_H__*/
