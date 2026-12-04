#ifndef NET_MINECRAFT_WORLD_ENTITY__ENTITYUNIQUEID_H__
#define NET_MINECRAFT_WORLD_ENTITY__ENTITYUNIQUEID_H__

// 0.11.1 uses a 64-bit entity identifier (mangled EntityUniqueID). On 32-bit
// ARM it is 8-byte aligned, which explains the padding before Entity::uniqueID.

#include <cstdint>

typedef int64_t EntityUniqueID;

#endif /*NET_MINECRAFT_WORLD_ENTITY__ENTITYUNIQUEID_H__*/
