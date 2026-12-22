#include "FireTile.h"

#include "../TileSource.h"
#include "../Level.h"
#include "../NetherPortal.h"
#include "../ChunkSource.h"
#include "../TileTickingQueue.h"
#include <algorithm>

namespace {
constexpr int neighbors[6][3] = {{1,0,0},{-1,0,0},{0,-1,0},{0,1,0},{0,0,-1},{0,0,1}};
}

// _ZN8FireTileC1EiRKSs @ 0x22a3b8
FireTile::FireTile(int id, const std::string& name)
	: Tile(id, name, Material::fire),
	  fireAABB(), secondTexture(getTextureUVCoordinateSet(name,1))
{
	for (int i = 0; i < NUM_BLOCK_TYPES; ++i) {
		flammability[i] = 0;
		burnOdds[i] = 0;
	}
	// 0x22a3b8: IDs are fixed in this registry. Some fuels are registered after fire.
	const auto fuel = [&](std::initializer_list<int> ids, int spread, int burn) {
		for (int tile : ids) { flammability[tile] = spread; burnOdds[tile] = burn; }
	};
	fuel({5,157,158,85,107,183,184,185,186,187,63,68,53,134,135,136,163,164},5,20);
	fuel({17,162,173},5,5);
	fuel({18,161,35,171,19},30,60);
	fuel({47},30,20);
	fuel({46},15,100);
	fuel({170},60,20);
	isReplaceable = true;
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	renderShape = SHAPE_FIRE;
}

TextureUVCoordinateSet* FireTile::getTexture(int face) { return face == 1 ? &secondTexture : &tex; }

void FireTile::onPlace(TileSource* source, int x, int y, int z)
{
	if(!source->getLevel()->isClientSide && NetherPortal::ignite(*source,TilePos(x,y,z))) return;
	if (!mayPlace(source,x,y,z)) { source->removeTile(x,y,z); return; }
	const TilePos pos(x,y,z);
	if (auto* queue = source->getTickQueue(pos)) queue->add(*source,pos,static_cast<TileID>(id),getTickDelay());
}

void FireTile::onRemove(TileSource* source, int x, int y, int z)
{
	const TilePos pos(x,y,z);
	if (auto* queue = source->getTickQueue(pos)) queue->remove(pos,static_cast<TileID>(id));
}

void FireTile::neighborChanged(TileSource* source, int x, int y, int z, int, int, int)
{
	if (!mayPlace(source,x,y,z)) source->removeTile(x,y,z);
}

// _ZN8FireTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x20da20
AABB* FireTile::getAABB(TileSource*, int, int, int, AABB&, int, bool, int)
{
	return &fireAABB;
}

// _ZN8FireTile16getResourceCountEP6Random @ 0x20da28
int FireTile::getResourceCount(Random*)
{
	return 0;
}

// _ZN8FireTile12getTickDelayEv @ 0x20da2c
int FireTile::getTickDelay()
{
	return 30;
}

// _ZN8FireTile7mayPickEv @ 0x20da30
bool FireTile::mayPick()
{
	return false;
}

// _ZN8FireTile8mayPlaceEP10TileSourceiii @ 0x22c420
bool FireTile::mayPlace(TileSource* level, int x, int y, int z)
{
	return level->isSolidBlockingTile(x, y - 1, z) ||
	       isValidFireLocation(level, x, y, z);
}

// _ZN8FireTile7canBurnEP10TileSourceiii @ 0x22a7b0
bool FireTile::canBurn(TileSource* level, int x, int y, int z)
{
	int tileId = level->getTile(x, y, z);
	return tileId > 0 && flammability[tileId] > 0;
}

// _ZN8FireTile15getFlammabilityEP10TileSourceiiii @ 0x22c158
int FireTile::getFlammability(TileSource* level, int x, int y, int z, int previous)
{
	int tileId = level->getTile(x, y, z);
	return std::max(previous,flammability[tileId]);
}

// _ZN8FireTile19isValidFireLocationEP10TileSourceiii @ 0x22c39c
bool FireTile::isValidFireLocation(TileSource* level, int x, int y, int z)
{
	return canBurn(level, x - 1, y, z) || canBurn(level, x + 1, y, z) ||
	       canBurn(level, x, y, z - 1) || canBurn(level, x, y, z + 1) ||
	       canBurn(level, x, y - 1, z) || canBurn(level, x, y + 1, z);
}

// _ZN8FireTile9checkBurnEP10TileSourceiiiiP6Random @ 0x22c180
void FireTile::checkBurn(TileSource* level, int x, int y, int z, int chance, Random* random)
{
	int tileId = level->getTile(x, y, z);
	if (random->nextInt(chance) >= burnOdds[tileId]) return;
	const auto replacement = random->nextInt(2) ? TileID::AIR : static_cast<TileID>(id);
	if (level->setTile(x,y,z,replacement,3) && Tile::tiles[tileId] == Tile::tnt)
		Tile::tnt->destroy(level,x,y,z,1);
}

// _ZN8FireTile4tickEP10TileSourceiiiP6Random @ 0x22c5ec
void FireTile::tick(TileSource* level, int x, int y, int z, Random* random)
{
	if (level->getLevel()->isClientSide || level->getTile(x,y,z) != id) return;
	if (!mayPlace(level,x,y,z)) { level->removeTile(x,y,z); return; }
	const TilePos pos(x,y,z);
	const auto fireId = static_cast<TileID>(id);
	int age = level->getData(pos);
	if (age < 15) {
		age += random->nextInt(3) >> 1;
		level->setTileAndDataNoUpdate(x,y,z,fireId,age);
	}
	if (auto* queue = level->getTickQueue(pos)) queue->add(*level,pos,fireId,getTickDelay()+random->nextInt(10));
	if (level->getTilePtr(x,y-1,z) != Tile::netherrack) {
		if (!isValidFireLocation(level,x,y,z)) {
			if (age > 3) level->removeTile(x,y,z);
			return;
		}
		if (age == 15 && !canBurn(level,x,y-1,z) && random->nextInt(4) == 0) {
			level->removeTile(x,y,z);
			return;
		}
	}
	if (age == 15) {
		for (const auto& d : neighbors) checkBurn(level,x+d[0],y+d[1],z+d[2],1,random);
	} else if (age > 2 && !(age & 1)) {
		// The current world source has no biome humidity. Use the original dry branch.
		for (const auto& d : neighbors) checkBurn(level,x+d[0],y+d[1],z+d[2],d[1] ? 250 : 300,random);
		for (int tx=x-1; tx<=x+1; ++tx) for (int tz=z-1; tz<=z+1; ++tz)
			for (int ty=std::max(0,y-1); ty<=std::min(127,y+4); ++ty) {
				if ((tx==x && ty==y && tz==z) || !level->isEmptyTile(tx,ty,tz)) continue;
				int odds = 0;
				for (const auto& d : neighbors) odds = getFlammability(level,tx+d[0],ty+d[1],tz+d[2],odds);
				const int chance = ty <= y+1 ? 100 : (ty-y-2)*100;
				if (odds && (!chance || random->nextInt(chance) <= odds)) level->setTile(tx,ty,tz,fireId,3);
			}
	}
}

// _ZN8FireTile11animateTickEP10TileSourceiiiP6Random @ 0x22bbb8
void FireTile::animateTick(TileSource* source, int x, int y, int z, Random* random)
{
	auto& level=*source->getLevel();
	const float volume=1.f+random->nextFloat();
	const float pitch=.3f+.7f*random->nextFloat();
	level.playSound(x+.5f,y+.5f,z+.5f,"fire.fire",volume,pitch);
	const auto smoke=[&](float px,float py,float pz) {
		level.addParticle(Level::ParticleKind::LargeSmoke,Vec3(x+px,y+py,z+pz),Vec3());
	};
	if (source->isSolidBlockingTile(x,y-1,z) || canBurn(source,x,y-1,z)) {
		for (int i=0;i<3;++i) smoke(random->nextFloat(),.5f+.5f*random->nextFloat(),random->nextFloat());
		return;
	}
	for (const auto& d:neighbors) {
		if (d[1]<0 || !level.getChunkSource()->getExistingChunk(ChunkPos((x+d[0])>>4,(z+d[2])>>4)) ||
		    !canBurn(source,x+d[0],y+d[1],z+d[2])) continue;
		const auto offset=[&](int side) {
			const float value=random->nextFloat();
			return side<0 ? .1f*value : side>0 ? 1.f-.1f*value : value;
		};
		for (int i=0;i<2;++i) smoke(offset(d[0]),offset(d[1]),offset(d[2]));
	}
}

// _ZN8FireTile9tryIgniteEP10TileSourceiii @ 0x22cc3c
bool FireTile::tryIgnite(TileSource* level, int x, int y, int z)
{
	const auto fireId = static_cast<TileID>(Tile::fire->id);
	if (level->getTile(x,y,z) == fireId) return true;
	if (y < 0 || y >= 128 || !level->isEmptyTile(x,y,z)) return false;
	level->setTile(x,y,z,fireId,3);
	return true;
}

// _ZN8FireTile6igniteEP10TileSourceiii @ 0x22cca0
void FireTile::ignite(TileSource* level, int x, int y, int z)
{
	constexpr int order[] = {3,1,0,4,5,2};
	for (int side : order) {
		const auto& d = neighbors[side];
		if (tryIgnite(level,x+d[0],y+d[1],z+d[2])) return;
	}
	level->setTile(x,y,z,static_cast<TileID>(Tile::fire->id),3);
}
