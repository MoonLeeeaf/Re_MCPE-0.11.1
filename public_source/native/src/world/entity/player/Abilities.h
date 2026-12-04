#ifndef NET_MINECRAFT_WORLD_ENTITY_PLAYER__ABILITIES_H__
#define NET_MINECRAFT_WORLD_ENTITY_PLAYER__ABILITIES_H__

//package net.minecraft.world.entity.player;
//
// Reconstructed from class_Abilities_part1.c (0.11.1). 5 bytes.

class CompoundTag;

class Abilities
{
public:
	Abilities();

	void loadSaveData(const CompoundTag& tag);

	bool invulnerable;
	bool flying;
	bool mayfly;
	bool instabuild;
	bool _pad04;
};

#endif /*NET_MINECRAFT_WORLD_ENTITY_PLAYER__ABILITIES_H__*/
