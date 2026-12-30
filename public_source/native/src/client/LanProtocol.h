#pragma once

#include <array>
#include <cstddef>
#include <string_view>

namespace LanProtocol {
inline constexpr int NativeProtocol = 27; // Re: MCPE 0.11.1; native peers use the extended wire format below.
inline constexpr char NativeLoginMarker[]="ReMCPE-LAN/2";
// Optional native extended-login capability byte in the otherwise empty
// client-secret field. MovePlayer bytes 5..8 count accepted 0xdd transfers.
inline constexpr unsigned char DimensionMoveCounter=1;
inline constexpr bool CrossVersionEnabled = false;
inline constexpr bool validUsername(std::string_view value)
{
	if (value.size()<3 || value.size()>16) return false;
	for (char c:value)
		if (!(c=='_' || (c>='0' && c<='9') || (c>='A' && c<='Z') || (c>='a' && c<='z'))) return false;
	return true;
}
// Re: MCPE player snapshot: id, swing serial, five floats, held item ID and data.
inline constexpr unsigned char PlayerSnapshot = 0xf7;
inline constexpr std::size_t PlayerSnapshotStride = 32;
inline constexpr unsigned char ChunkLighting = 0xf8;
inline constexpr unsigned char PlayerSkinUpdate = 0xf9; // Client: skin ID; host: list of view ID/skin ID pairs.
inline constexpr unsigned char PlayerSkinPixels = 0xfa;
inline constexpr std::size_t SkinPieceBytes = 1024;
inline constexpr unsigned char SwapInventorySlot = 0xfb;
// Craft request: station, recipe key (BE32), and station XYZ (BE32) if applicable.
inline constexpr unsigned char CraftItem = 0xf4;
inline constexpr unsigned char DroppedItems = 0xfc;
inline constexpr unsigned char MaxDrops = 48;
// Mining: gesture (BE32), optionally XYZ (BE32 each), slot, block ID and data.
// Host feedback: gesture followed by crack stage (255 clears it).
inline constexpr unsigned char Mining = 0xfd;
inline constexpr unsigned char WorldSound = 0xfe;
inline constexpr unsigned char BlockBreakEffect = 0xff;
inline constexpr unsigned char Chest = 0xee;
inline constexpr unsigned char Armor = 0xed; // Request: encoded source slot and expected stack; reply: player ID and four stacks.
inline constexpr unsigned char SurvivalHealth = 0xec;
inline constexpr unsigned char SurvivalRespawn = 0xeb;
inline constexpr unsigned char DropHotbarItem = 0xea;
inline constexpr unsigned char Hostiles = 0xe9;
inline constexpr unsigned char AttackHostile = 0xe8;
inline constexpr unsigned char InteractMob = 0xe5; // Same target, slot and ray layout as AttackHostile.
inline constexpr unsigned char SquidInk = 0xe4; // Host effect: XYZ and yaw (BE floats).
inline constexpr unsigned char DrowningBubbles = 0xe3;
inline constexpr unsigned char CartRiders = 0xe2; // Host snapshot of visible minecart riders.
inline constexpr unsigned char CartControl = 0xe1; // Rider command or authoritative seat position.
inline constexpr unsigned char UseBow = 0xe7; // Action (draw/release/cancel), selected slot.
inline constexpr unsigned char PlayerRoster = 0xe6; // Count, then byte-length-prefixed usernames, excluding the recipient.
inline constexpr std::size_t HostileStride = 26;
// Bit 1 is type-specific: bow aim for skeletons, grazing for sheep, water contact for squid.
// Magma cubes use bits 2–4 for size (1, 2, or 4).
// Endermen use bits 2–7 for the carried block code; they never have baby variants.
inline constexpr unsigned char MobActionFlag = 2;
inline constexpr unsigned char MaxHostiles = 24;
inline constexpr unsigned char MobNames = 0xd6; // Native: count, then (BE64 ID, height in 1/32 blocks, byte length, UTF-8).
inline constexpr unsigned char AnvilRequest = 0xd5; // BE32 XYZ, target, material (255 if absent), name byte length, UTF-8.
inline constexpr unsigned char ChestOpen = 0, ChestContents = 1, ChestMove = 2, ChestClose = 3;
inline constexpr unsigned char ChestSlots = 27;
inline constexpr unsigned char Experience = 0xe0, EnchantRequest = 0xdf;
inline constexpr unsigned char ThrowSplashPotion = 0xde;
inline constexpr unsigned char ChangeDimension = 0xdd; // Host: dimension byte and feet XYZ (BE floats).
inline constexpr unsigned char DrinkPotion = 0xdc, PotionEffects = 0xdb;
inline constexpr unsigned char EnchantmentDetails = 0xda;
inline constexpr unsigned char ExtendedEnchantments = 0xd8; // Native only: slots, level count, then slot records.
inline constexpr unsigned char EndermanTeleport = 0xd7; // Native only: dimension and two feet positions (BE floats).
inline constexpr unsigned char Fireballs = 0xd9; // count, XYZ floats, explosive byte, entity ID (8 bytes)
// Furnace contents share the container header, then three (id,data,count)
// records and two display values: flame height and cooking arrow width.
inline constexpr std::size_t FurnaceContentsSize = 6 + 3*5 + 2;
inline constexpr std::size_t BrewingContentsSize = 6 + 4*5 + 2;
struct PacketFormat {
	unsigned char transport, login, status, start, chunk, spawn, time;
	bool extendedLogin, dimensionInStart, columnOrder, byteTimeFlag, zeroSelfId;
	int dayLength;
	unsigned char alternateTransport = 0;
	unsigned char batch = 0;
	constexpr bool acceptsTransport(unsigned char version) const
	{
		return version==transport || (alternateTransport && version==alternateTransport);
	}
};
inline constexpr PacketFormat legacy{5,130,131,135,175,162,134,false,false,false,false,false,24000};
// The 0.12.1 phone client observed in testing requests RakNet 7; retain 6 for older builds.
inline constexpr PacketFormat extended{7,0x8f,0x90,0x95,0xbf,0xb1,0x94,true,true,true,true,true,19200,6,0x92};
inline constexpr PacketFormat nativeFormat{5,0x8f,0x90,0x95,0xbf,0xb1,0x94,true,true,true,true,true,19200,0,0x92};
struct Profile { int number; const char* version; const PacketFormat* format=nullptr; };
// Protocol 27 is from the 0.11.1 dump; later pairs are from period PocketMine builds.
inline constexpr std::array<Profile,7> Profiles{{
	{27,"0.11.1",&legacy}, {34,"0.12.1",&extended}, {38,"0.13.1"}, {41,"0.14.0.1"},
	{70,"0.14.3"}, {81,"0.15.0"}, {84,"0.15.10"}
}};
inline constexpr Profile byNumber(int number)
{
	for (const auto profile : Profiles) if (profile.number==number) return profile;
	return Profiles.front();
}
}
