#pragma once

namespace VehicleSeat {
// Player::getRidingHeight lowers the visual origin by half a block.
// Keep the standing collision box elevated so it clears the hull and track bed.
inline constexpr float VisualDrop=.5f;
inline constexpr float RideHeight=-.3f;
inline constexpr float BoatOriginAboveHull=.375f;
}
