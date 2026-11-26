#include "Minecraft.h"

#include "../world/level/Level.h"
#include "../world/entity/player/Player.h"

Minecraft::Minecraft(AppPlatform* platform_)
	: hostedLevel(0),
	  hostedPlayer(0),
	  platform(platform_),
	  width(854),
	  height(480)
{
}

Minecraft::~Minecraft()
{
	// The level and player are owned by MinecraftClient for now; do not delete
	// them here to avoid double frees during shutdown ordering.
}

TileSource* Minecraft::getLevelSource()
{
	return hostedLevel ? hostedLevel->getLevelSource() : 0;
}

Level* Minecraft::getLevel()
{
	return hostedLevel;
}

Player* Minecraft::getLocalPlayer()
{
	return hostedPlayer;
}
