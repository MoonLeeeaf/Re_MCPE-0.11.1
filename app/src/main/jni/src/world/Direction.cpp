#include "Direction.h"
#include "Facing.h"

// _ZN9Direction6STEP_XE @ 0x3da8e4
const int Direction::STEP_X[4] = { 0, -1, 0, 1 };
// _ZN9Direction6STEP_ZE @ 0x3da8d4
const int Direction::STEP_Z[4] = { 1, 0, -1, 0 };

// _ZN9Direction16DIRECTION_FACINGE @ 0x3da934
const char Direction::DIRECTION_FACING[4] = {
	Facing::SOUTH, // SOUTH
	Facing::WEST,  // WEST
	Facing::NORTH, // NORTH
	Facing::EAST   // EAST
};

// _ZN9Direction16FACING_DIRECTIONE @ 0x3da91c
const int Direction::FACING_DIRECTION[6] = {
	Direction::UNDEFINED, // DOWN
	Direction::UNDEFINED, // UP
	Direction::NORTH,
	Direction::SOUTH,
	Direction::WEST,
	Direction::EAST
};

// _ZN9Direction18DIRECTION_OPPOSITEE @ 0x3da90c
const int Direction::DIRECTION_OPPOSITE[4] = {
	Direction::NORTH,
	Direction::EAST,
	Direction::SOUTH,
	Direction::WEST
};

// _ZN9Direction25RELATIVE_DIRECTION_FACINGE @ 0x3da8f4
const char Direction::RELATIVE_DIRECTION_FACING[4][6] = {
	// south
	{	Facing::DOWN,
		Facing::UP,
		Facing::SOUTH,
		Facing::NORTH,
		Facing::EAST,
		Facing::WEST },
	// west
	{	Facing::DOWN,
		Facing::UP,
		Facing::EAST,
		Facing::WEST,
		Facing::NORTH,
		Facing::SOUTH },
	// north
	{	Facing::DOWN,
		Facing::UP,
		Facing::NORTH,
		Facing::SOUTH,
		Facing::WEST,
		Facing::EAST },
	// east
	{	Facing::DOWN,
		Facing::UP,
		Facing::WEST,
		Facing::EAST,
		Facing::SOUTH,
		Facing::NORTH }
};
