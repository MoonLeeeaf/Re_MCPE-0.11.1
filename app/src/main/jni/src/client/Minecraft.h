#ifndef NET_MINECRAFT_CLIENT__MINECRAFT_H__
#define NET_MINECRAFT_CLIENT__MINECRAFT_H__

// Minimal base of Minecraft (0.11.1). The real class owns Options, the game
// loop counter, resource packs and the current screen; only the platform and
// size plumbing is reconstructed here.

class AppPlatform;
class Level;
class Player;
class TileSource;

class Minecraft
{
public:
	explicit Minecraft(AppPlatform* platform = 0);
	virtual ~Minecraft();

	AppPlatform* getPlatform() const { return platform; }
	void setPlatform(AppPlatform* value) { platform = value; }

	// _ZN9Minecraft13getLevelSourceEv @ 0x1eea30 (rebuilt shell)
	virtual TileSource* getLevelSource();
	// _ZN9Minecraft8getLevelEv @ 0x1eea2c (rebuilt shell)
	virtual Level* getLevel();
	virtual Player* getLocalPlayer();

	void setMinecraftLevel(Level* level) { hostedLevel = level; }
	void setMinecraftPlayer(Player* player) { hostedPlayer = player; }

	// Hosts the active level (0.11.1 stores it inside Minecraft).
	Level* hostedLevel;
	Player* hostedPlayer;

	AppPlatform* platform;
	int width;
	int height;
};

#endif /*NET_MINECRAFT_CLIENT__MINECRAFT_H__*/
