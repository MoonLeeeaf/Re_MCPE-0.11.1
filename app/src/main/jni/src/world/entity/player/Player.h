#ifndef NET_MINECRAFT_WORLD_ENTITY_PLAYER__PLAYER_H__
#define NET_MINECRAFT_WORLD_ENTITY_PLAYER__PLAYER_H__

// Partial declaration of Player (0.11.1), sufficient for Tile's
// getDestroyProgress(). The full class (Entity/Mob chain, inventory, game
// mode) is reconstructed separately; this header will grow with it.

class Tile;

class Player
{
public:
	// _ZN6Player10canDestroyEPK4Tile
	virtual bool canDestroy(const Tile* tile) const;

	// _ZN6Player15getDestroySpeedEPK4Tile
	virtual float getDestroySpeed(const Tile* tile) const;

	// Decompiler accesses this as *((_DWORD *)player + 12) == offset 48.
	int entityId;
};

#endif /*NET_MINECRAFT_WORLD_ENTITY_PLAYER__PLAYER_H__*/
