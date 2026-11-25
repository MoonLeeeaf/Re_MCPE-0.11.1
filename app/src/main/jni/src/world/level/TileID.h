#ifndef NET_MINECRAFT_WORLD_LEVEL__TILEID_H__
#define NET_MINECRAFT_WORLD_LEVEL__TILEID_H__

//package net.minecraft.world.level;
//
// 0.11.1 wraps block ids in the 1-byte TileID value type (mangled `6TileID`,
// e.g. _ZN4Tile23transformToValidBlockIdE6TileID @ 0x1d3be4 and
// _ZN10TileSource7setTileEiii6TileIDi). Only TileID::AIR is named in the
// decompiled code; every other id is produced by casting a stored byte.
//
// An unscoped enum with a fixed underlying type keeps the ABI (1 byte, passed
// by value in a register) and still allows TileID::AIR and TileID(byte).

enum TileID : unsigned char {
	AIR = 0
};

#endif /*NET_MINECRAFT_WORLD_LEVEL__TILEID_H__*/
