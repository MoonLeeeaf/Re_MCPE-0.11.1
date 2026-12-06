#pragma once
#include <array>
#include "PlayerSkin.h"
#include <chrono>
#include <cstdint>
#include <string>

struct LanPlayerView {
	float x,y,z,yaw,pitch;
	uint32_t id=0, swing=0;
	std::chrono::steady_clock::time_point swungAt{};
	uint16_t heldId=0, heldData=0;
	PlayerSkin skin=PlayerSkin::Steve;
	std::string skinPixels;
	std::array<uint16_t,4> armor{};
};
