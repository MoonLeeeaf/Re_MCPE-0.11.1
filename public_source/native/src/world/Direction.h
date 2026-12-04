#ifndef NET_MINECRAFT__DIRECTION_H__
#define NET_MINECRAFT__DIRECTION_H__

// Reconstructed from class_Direction_part1.c (0.11.1).
//
// 0.11.1 changes vs 0.6.1:
//   * New STEP_X / STEP_Z byte tables (int[4]).
//   * DIRECTION_FACING and RELATIVE_DIRECTION_FACING are packed char tables
//     (DATA dumps at 0x3da8e4/0x3da8f4 show bytes, not ints).
//   * Other tables remain int[].

class Direction
{
public:
	static const int UNDEFINED = -1;
	static const int SOUTH = 0;
	static const int WEST  = 1;
	static const int NORTH = 2;
	static const int EAST  = 3;

	// direction -> step along X / Z (4 horizontal directions)
	static const int STEP_X[4]; // {0,-1,0,1}
	static const int STEP_Z[4]; // {1,0,-1,0}

	// direction -> tile face
	static const char DIRECTION_FACING[4]; // {3,4,2,5}

	// tile face -> direction
	static const int FACING_DIRECTION[6];  // {-1,-1,2,0,1,3}

	// direction -> opposite direction
	static const int DIRECTION_OPPOSITE[4]; // {2,3,0,1}

	// [direction][world-facing] -> tile-facing
	static const char RELATIVE_DIRECTION_FACING[4][6];
};

#endif /*NET_MINECRAFT__DIRECTION_H__*/
