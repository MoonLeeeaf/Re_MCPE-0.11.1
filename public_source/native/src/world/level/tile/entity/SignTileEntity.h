#pragma once

#include "TileEntity.h"
#include <array>

class SignTileEntity final : public TileEntity {
public:
	using Lines=std::array<std::string,4>;
	explicit SignTileEntity(const TilePos& pos) : TileEntity(TILE_ENTITY_SIGN,pos,"Sign") {}
	static constexpr int MaxLength=15;
	static std::string cleanLine(const std::string& text);
	const Lines& getLines() const { return lines; }
	void setLines(const Lines& text);
	void load(CompoundTag&) override;
	bool save(CompoundTag&) override;
private:
	Lines lines;
};
