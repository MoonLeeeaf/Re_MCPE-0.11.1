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
};

class TerrainAtlas
{
public:
	static TerrainAtlas& instance();

	// Idempotent. Reads images/terrain.meta through AppPlatform.
	bool load(AppPlatform* platform);

	bool get(const std::string& name, int index, TerrainUV& out) const;
	bool has(const std::string& name) const;

private:
	TerrainAtlas();
	void parse(const std::string& json);

	bool loaded;
	std::map<std::string, std::vector<TerrainUV> > entries;
};

#endif /*NET_MINECRAFT_CLIENT_RENDERER__TERRAINATLAS_H__*/
