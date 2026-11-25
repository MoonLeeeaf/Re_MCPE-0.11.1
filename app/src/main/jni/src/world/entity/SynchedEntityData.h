#ifndef NET_MINECRAFT_WORLD_ENTITY__SYNCHEDENTITYDATA_H__
#define NET_MINECRAFT_WORLD_ENTITY__SYNCHEDENTITYDATA_H__

//package net.minecraft.world.entity;
//
// Reconstructed layout from Entity's constructor/_init and the 0.11.1 struct
// dump: `void** data; uint32 size; uint32 count; uint8 dirtyMin, dirtyMax;`
// (16 bytes on 32-bit ARM, including tail padding).
//
// The data-value classes (DataItem/DataItemByte/...) are reconstructed
// separately; Entity only needs the container here.

#include <cstdint>

class SynchedEntityData
{
public:
	SynchedEntityData()
		: data(0),
		  size(0),
		  count(0),
		  dirtyMin(0),
		  dirtyMax(0)
	{
	}

	~SynchedEntityData();

	// _ZN17SynchedEntityData5_findEi
	void* _find(int id);

	// _ZN17SynchedEntityData16_resizeToContainEi
	void _resizeToContain(int id);

	void** data;       // 0
	uint32_t size;     // 4
	uint32_t count;    // 8
	uint8_t dirtyMin;  // 12
	uint8_t dirtyMax;  // 13
};

#endif /*NET_MINECRAFT_WORLD_ENTITY__SYNCHEDENTITYDATA_H__*/
