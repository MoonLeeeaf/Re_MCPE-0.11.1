#include "RedStoneOreTile.h"

#include "../TileSource.h"
#include "../Level.h"
#include "../../entity/player/Player.h"

RedStoneOreTile::RedStoneOreTile(int id, const std::string& name, bool lit_)
	: Tile(id, name, Material::stone),
	  lit(lit_)
{
	Tile::shouldTick[id]=lit;
}

int RedStoneOreTile::miningId(int id)
{
	return Tile::redStoneOre_lit && id==Tile::redStoneOre_lit->id ? Tile::redStoneOre->id : id;
}

void RedStoneOreTile::lightUp(Entity* entity, int x, int y, int z)
{
	if (lit || !entity || !entity->region) return;
	auto& source=*entity->region;
	if (!source.getLevel()->isClientSide && source.getTilePtr(x,y,z)==this)
		source.setTile(x,y,z,TileID(Tile::redStoneOre_lit->id),2);
}

// _ZN15RedStoneOreTile12getTickDelayEv @ 0x1c1900
int RedStoneOreTile::getTickDelay()
{
	return 30;
}

// _ZN15RedStoneOreTile11getResourceEiP6Random @ 0x1c1904
int RedStoneOreTile::getResource(int, Random*)
{
	return Item::redStone ? Item::redStone->id : 0;
}

// _ZN15RedStoneOreTile16getResourceCountEP6Random @ 0x1d1928
int RedStoneOreTile::getResourceCount(Random* random)
{
	return random->nextInt(2) + 4;
}

// _ZN15RedStoneOreTile13poofParticlesEP10TileSourceiii @ 0x1ea4f0
void RedStoneOreTile::animateTick(TileSource*, int, int, int, Random*)
{
	// TODO(reconstruction): red dust particles.
}

// _ZN15RedStoneOreTile3useEP6Playeriii @ 0x203e70
bool RedStoneOreTile::use(Player* player, int x, int y, int z)
{
	lightUp(player,x,y,z);
	return false;
}

// _ZN15RedStoneOreTile4tickEP10TileSourceiiiP6Random @ 0x203ef0
void RedStoneOreTile::tick(TileSource* level, int x, int y, int z, Random*)
{
	if (lit && Tile::redStoneOre) {
		level->setTile(x, y, z, (TileID)Tile::redStoneOre->id, 2);
	}
}

// _ZN15RedStoneOreTile6stepOnEP6Entityiii @ 0x204344
void RedStoneOreTile::stepOn(Entity* entity, int x, int y, int z)
{
	lightUp(entity,x,y,z);
}

// _ZN15RedStoneOreTile6attackEP6Playeriii @ 0x2043b0
void RedStoneOreTile::attack(Player* player, int x, int y, int z)
{
	lightUp(player,x,y,z);
}
