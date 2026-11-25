#ifndef NET_MINECRAFT_CLIENT__MINECRAFT_H__
#define NET_MINECRAFT_CLIENT__MINECRAFT_H__

// Minimal base of Minecraft (0.11.1). The real class owns Options, the game
// loop counter, resource packs and the current screen; only the platform and
// size plumbing is reconstructed here.

class AppPlatform;

class Minecraft
{
public:
	explicit Minecraft(AppPlatform* platform = 0);
	virtual ~Minecraft();

	AppPlatform* getPlatform() const { return platform; }
	void setPlatform(AppPlatform* value) { platform = value; }

	AppPlatform* platform;
	int width;
	int height;
};

#endif /*NET_MINECRAFT_CLIENT__MINECRAFT_H__*/
