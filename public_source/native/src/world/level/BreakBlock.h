#pragma once

#include "Level.h"
#include "TileSource.h"
#include "tile/Tile.h"
#include "tile/entity/TileEntity.h"
#include "../Container.h"
#include "../entity/player/Player.h"
#include "../item/ItemInstance.h"

inline bool breakPlayerBlock(Player& player, TileSource& source, Tile& block, const TilePos& pos,
                             int data, ItemInstance* tool, bool creative)
{
	const auto [x,y,z]=pos;
	const bool harvest=!creative && player.canDestroy(&block);
	std::vector<ItemInstance> contents;
	// LevelChunk scatters chest and furnace contents on removal, including
	// non-player replacements. Only snapshot the other survival containers.
	if (!creative && block.tileEntityType!=TILE_ENTITY_NONE) {
		auto* entity=source.getTileEntity(x,y,z);
		if (auto* container=dynamic_cast<Container*>(entity); container && !scattersContentsOnRemoval(entity->type)) {
			for (int slot=0;slot<container->getContainerSize();++slot)
				if (const auto* item=container->getItem(slot); item && !item->isNull()) contents.push_back(*item);
		}
	}
	block.playerWillDestroy(&player,x,y,z,data);
	if (!source.removeTile(x,y,z)) return false;
	auto* level=source.getLevel();
	level->addBlockDebris(pos,block.id,data);
	if (block.soundType && block.soundType->getVolume()>0.f) {
		const auto& sound=*block.soundType;
		level->playSound(x+.5f,y+.5f,z+.5f,sound.getBreakSound(),(sound.getVolume()+1.f)*.5f,sound.getPitch()*.8f);
	}
	block.destroy(&source,x,y,z,data);
	if (!creative) {
		if (harvest) block.playerDestroy(&player,x,y,z,data);
		if (tool && !tool->isNull() && tool->item) tool->mineBlock(block.id,x,y,z,&player);
		for (const auto& item:contents) block.popResource(&source,x,y,z,item);
	}
	return true;
}
