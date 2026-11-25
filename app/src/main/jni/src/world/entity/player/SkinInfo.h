#ifndef NET_MINECRAFT_WORLD_ENTITY_PLAYER__SKININFO_H__
#define NET_MINECRAFT_WORLD_ENTITY_PLAYER__SKININFO_H__

//package net.minecraft.world.entity.player;

#include <string>

class SkinInfoData
{
public:
	virtual ~SkinInfoData() {}
	virtual void updateSkin(bool slim, const std::string& skin) {
		(void)slim; (void)skin;
	}
	virtual void* getTextureData() { return 0; }
	virtual bool hasValidTexture() { return false; }
	virtual bool isSlim() { return false; }
};

class SkinInfo
{
public:
	explicit SkinInfo(bool slim);
	~SkinInfo();

	void* getTextureData();
	void updateSkin(bool slim, const std::string& skin);
	bool hasValidTexture();
	bool isSlim();

	SkinInfoData* data;
};

#endif /*NET_MINECRAFT_WORLD_ENTITY_PLAYER__SKININFO_H__*/
