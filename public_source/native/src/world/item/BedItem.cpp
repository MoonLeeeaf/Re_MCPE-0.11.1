#include "BedItem.h"

// _ZN7BedItem5useOnEP12ItemInstanceP6Playeriiiafff @ 0x2091e0
int BedItem::useOn(ItemInstance*, Player*, int, int, int, int,
                   float, float, float)
{
	// TODO(reconstruction): offset along the face, derive the foot/head
	// direction from the player rotation, verify both support blocks are
	// solid and place Tile::bed with HEAD_PIECE_DATA on the head block.
	return 0;
}
