#pragma once

#include "Vanilla011PacketWriter.h"

namespace Vanilla011 {
struct SetDifficultyPacket {
	int difficulty;
	void write(Bytes& out) const { out.push_back(0xb0); detail::integer(out,uint32_t(difficulty),4); }
};
}
