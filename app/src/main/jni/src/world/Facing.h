#ifndef NET_MINECRAFT__FACING_H__
#define NET_MINECRAFT__FACING_H__

// Reconstructed from class_Facing_part1.c (0.11.1).
//
// 0.11.1 changes vs 0.6.1:
//   * OPPOSITE_FACING / DIRECTIONS / BY2DDATA are byte tables (char[]), not
//     int[] (the DATA dumps at 0x3ef860..0x3ef8c0 show packed bytes).
//   * New Facing::DIRECTION / Facing::NORMAL flat int[18] tables (6 faces x
//     xyz) used by VisibilityExtimator and RenderChunk.
//   * New getClockWise() helper and Facing::Plane::HORIZONTAL.

#include <vector>

class Facing
{
public:
	static const int DOWN  = 0;
	static const int UP    = 1;
	static const int NORTH = 2;
	static const int SOUTH = 3;
	static const int WEST  = 4;
	static const int EAST  = 5;

	static const char* toString(int face) {
		switch (face) {
		case DOWN:  return "Down";
		case UP:    return "Up";
		case NORTH: return "North";
		case SOUTH: return "South";
		case WEST:  return "West";
		case EAST:  return "East";
		}
		return "Unknown facing";
	}

	// _ZN6Facing15OPPOSITE_FACINGE @ 0x3ef8b4 : {1,0,3,2,5,4}
	static const char OPPOSITE_FACING[6];

	static const int STEP_X[6];
	static const int STEP_Y[6];
	static const int STEP_Z[6];

	// _ZN6Facing10DIRECTIONSE @ 0x3ef864 : identity face order
	static const char DIRECTIONS[6];
	// _ZN6Facing8BY2DDATAE @ 0x3ef860 : {NORTH,SOUTH,WEST,EAST}
	static const char BY2DDATA[4];

	// Flat 6x3 tables: DIRECTION / NORMAL[face*3 + axis].
	// Values are recovered from STEP_X/Y/Z semantics; the raw image stores
	// them in a runtime-initialised data section.
	static const int DIRECTION[18];
	static const int NORMAL[18];

	// _ZN6Facing12getClockWiseEa @ 0x236f38
	// Rotate a horizontal face 90 degrees clockwise (as seen from above).
	static char getClockWise(char face) {
		int v = (unsigned char)(face - 2);
		if (v <= 3) {
			static const char clockwise[4] = { 5, 4, 2, 3 }; // N->E, S->W, W->N, E->S
			return clockwise[v];
		}
		return (char)NORTH;
	}

	class Plane
	{
	public:
		// _ZN6Facing5Plane10HORIZONTALE @ 0xf9ddbc : vector<char> of the four
		// horizontal faces {NORTH,SOUTH,WEST,EAST}.
		static const std::vector<char> HORIZONTAL;
	};
};

#endif /*NET_MINECRAFT__FACING_H__*/
