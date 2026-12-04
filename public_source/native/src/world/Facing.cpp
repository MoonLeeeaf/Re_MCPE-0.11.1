#include "Facing.h"

// _ZN6Facing15OPPOSITE_FACINGE @ 0x3ef8b4
const char Facing::OPPOSITE_FACING[6] = {
	Facing::UP, Facing::DOWN, Facing::SOUTH, Facing::NORTH, Facing::EAST, Facing::WEST
};

// _ZN6Facing6STEP_XE @ 0x3ef89c
const int Facing::STEP_X[6] = { 0, 0, 0, 0, -1, 1 };
// _ZN6Facing6STEP_YE @ 0x3ef884
const int Facing::STEP_Y[6] = { -1, 1, 0, 0, 0, 0 };
// _ZN6Facing6STEP_ZE @ 0x3ef86c
const int Facing::STEP_Z[6] = { 0, 0, -1, 1, 0, 0 };

// _ZN6Facing10DIRECTIONSE @ 0x3ef864
const char Facing::DIRECTIONS[6] = { 0, 1, 2, 3, 4, 5 };
// _ZN6Facing8BY2DDATAE @ 0x3ef860
const char Facing::BY2DDATA[4] = { Facing::NORTH, Facing::SOUTH, Facing::WEST, Facing::EAST };

// Facing::DIRECTION / NORMAL : flat 6x3 tables of unit steps.
// The raw image keeps these in a runtime-filled data section; the values are
// the same as the STEP_X/Y/Z combination for each face.
const int Facing::DIRECTION[18] = {
	0, -1, 0,  // DOWN
	0,  1, 0,  // UP
	0,  0, -1, // NORTH
	0,  0, 1,  // SOUTH
	-1, 0, 0,  // WEST
	1,  0, 0   // EAST
};
const int Facing::NORMAL[18] = {
	0, -1, 0,
	0,  1, 0,
	0,  0, -1,
	0,  0, 1,
	-1, 0, 0,
	1,  0, 0
};

// _ZN6Facing5Plane10HORIZONTALE @ 0xf9ddbc
const std::vector<char> Facing::Plane::HORIZONTAL = []() {
	std::vector<char> v;
	v.push_back(Facing::NORTH);
	v.push_back(Facing::SOUTH);
	v.push_back(Facing::WEST);
	v.push_back(Facing::EAST);
	return v;
}();
