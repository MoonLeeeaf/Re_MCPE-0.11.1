#pragma once
#include <cstdint>
class LevelChunk;
void placeNetherFortress(LevelChunk&,uint32_t seed);
enum class NetherBridgeGeometry { Legacy, Straight, Crossing, Throne, Corridors, StairsAndEnds, Castle, PocketSelection, PocketStart, PocketChildren, PocketBounds, PocketDoors, PocketStartStream };
void placeBranchingNetherFortress(LevelChunk&,uint32_t seed,NetherBridgeGeometry geometry=NetherBridgeGeometry::Legacy);
NetherBridgeGeometry netherBridgeGeometry(int version);
void restoreFortressBounds(LevelChunk&,uint32_t seed,NetherBridgeGeometry);
bool inFortressSpawnArea(const LevelChunk&,int x,int y,int z);
