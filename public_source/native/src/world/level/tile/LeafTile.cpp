#include "LeafTile.h"

#include "../TileSource.h"
#include "../TilePos.h"
#include "../Level.h"
#include "../ChunkSource.h"
#include "../TileTickingQueue.h"
#include "../../entity/player/Player.h"
#include "../../item/Item.h"
#include "../../item/ItemInstance.h"
#include <array>

namespace {
constexpr int Decay=4, Persistent=8, Radius=4;
bool isLeaf(int id) { return id && (id==Tile::leaves->id || id==Tile::leaves2->id); }
bool neighborhoodLoaded(TileSource& source,const TilePos& pos,int radius)
{
	auto* chunks=source.getLevel()->getChunkSource();
	for (int x=(pos.x-radius)>>4;x<=(pos.x+radius)>>4;++x)
		for (int z=(pos.z-radius)>>4;z<=(pos.z+radius)>>4;++z)
			if (!chunks->getExistingChunk(ChunkPos(x,z))) return false;
	return true;
}
void schedule(TileSource& source,const TilePos& pos,TileID id)
{
	if (auto* queue=source.getTickQueue(pos); queue && !queue->contains(pos,id))
		queue->add(source,pos,id,Tile::tiles[id]->getTickDelay());
}
}

// _ZN8LeafTileC2EiRKSs @ 0x2367e0
LeafTile::LeafTile(int id, const std::string& name)
	: Tile(id, name, Material::leaves),
	  fancy(false),
	  decayCounter(0),
	  fancy2(false),
	  tex()
{
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	Tile::shouldTick[id] = true;
	faceRandomizeMask = 3;
	renderLayer = 3;
	tileType = 6;
}

// _ZN8LeafTile11getResourceEiP6Random @ 0x196144
int LeafTile::getResource(int, Random*)
{
	return Tile::sapling ? Tile::sapling->id : 0;
}

// _ZN8LeafTile25getSpawnResourcesAuxValueEi @ 0x20d930
int LeafTile::getSpawnResourcesAuxValue(int data)
{
	return data & 3;
}

// _ZN8LeafTile16getResourceCountEP6Random @ 0x21a948
int LeafTile::getResourceCount(Random* random)
{
	return random->nextInt(20) == 0 ? 1 : 0;
}

// _ZN8LeafTile21onGraphicsModeChangedEbb @ 0x20e084
void LeafTile::onGraphicsModeChanged(bool fancy_, bool)
{
	fancy = fancy_;
	fancy2 = fancy_;
	fancyGraphics = fancy_;
	renderLayer = fancy_ ? 3 : 2;
}

// _ZN8LeafTile8setFancyEb @ 0x2368ac
void LeafTile::setFancy(bool fancy_)
{
	fancy = fancy_;
	fancy2 = fancy_;
}

// _ZN8LeafTile14isDeepLeafTileER10TileSourceRK7TilePos @ 0x2366b0
bool LeafTile::isDeepLeafTile(TileSource& level, const TilePos& pos)
{
	// Simplified: a leaf is "deep" when surrounded by other leaves/translucent
	// blocks. The exact six-neighbour test is in the decompile.
	int dx[6] = { 0, 0, 0, 0, -1, 1 };
	int dy[6] = { -1, 1, 0, 0, 0, 0 };
	int dz[6] = { 0, 0, -1, 1, 0, 0 };
	for (int i = 0; i < 6; ++i) {
		int id = level.getTile(pos.x + dx[i], pos.y + dy[i], pos.z + dz[i]);
		if (i == 5) {
			return (Tile::topSnow && id == Tile::topSnow->id) ||
			       (Tile::leaves && id == Tile::leaves->id) ||
			       (Tile::leaves2 && id == Tile::leaves2->id) ||
			       Tile::translucency[id] <= 0.0f;
		}
		if (!Tile::tiles[id] || Tile::translucency[id] > 0.0f) {
			return false;
		}
	}
	return false;
}

// _ZN8LeafTile8runDecayER10TileSourceRK7TilePos @ 0x236be4
void LeafTile::runDecay(TileSource& level, const TilePos& pos)
{
	if (level.getLevel()->isClientSide) return;
	auto* chunks=level.getLevel()->getChunkSource();
	for (int x=pos.x-Radius;x<=pos.x+Radius;++x)
		for (int y=pos.y-Radius;y<=pos.y+Radius;++y)
			for (int z=pos.z-Radius;z<=pos.z+Radius;++z) {
				if (!chunks->getExistingChunk(ChunkPos(x>>4,z>>4))) continue;
				const auto leaf=level.getTileAndData(x,y,z);
				if (!isLeaf(leaf.id) || (leaf.data&Persistent)) continue;
				if (!(leaf.data&Decay)) level.setTileAndDataNoUpdate(x,y,z,TileID(leaf.id),leaf.data|Decay);
				schedule(level,TilePos(x,y,z),TileID(leaf.id));
			}
}

void LeafTile::onRemove(TileSource* level,int x,int y,int z)
{
	runDecay(*level,TilePos(x,y,z));
}

// _ZN8LeafTile3dieEP10TileSourceiii @ 0x2368b8
void LeafTile::die(TileSource* level, int x, int y, int z)
{
	int data = level->getData(x, y, z);
	spawnResources(level, x, y, z, data, 1.0f);
	level->setTile(x, y, z, TileID::AIR, 3);
}

// _ZN8LeafTile4tickEP10TileSourceiiiP6Random @ 0x2368ec
void LeafTile::tick(TileSource* level, int x, int y, int z, Random*)
{
	if (level->getLevel()->isClientSide || level->getTile(x,y,z)!=id) return;
	const int data=level->getData(x,y,z);
	if ((data&(Persistent|Decay))!=Decay) return;
	const TilePos origin(x,y,z);
	if (!neighborhoodLoaded(*level,origin,Radius+1)) { schedule(*level,origin,TileID(id)); return; }
	constexpr int side=2*Radius+1;
	const auto index=[](int a,int b,int c) { return ((a+Radius)*side+b+Radius)*side+c+Radius; };
	std::array<bool,side*side*side> seen{};
	std::vector<TilePos> frontier{TilePos(0,0,0)};
	seen[index(0,0,0)]=true;
	constexpr int offsets[][3]={{1,0,0},{-1,0,0},{0,1,0},{0,-1,0},{0,0,1},{0,0,-1}};
	for (int distance=1;distance<=Radius && !frontier.empty();++distance) {
		std::vector<TilePos> next;
		for (const auto& p:frontier) for (const auto& d:offsets) {
			const int a=p.x+d[0],b=p.y+d[1],c=p.z+d[2];
			auto& visited=seen[index(a,b,c)];
			if (visited) continue;
			visited=true;
			const int neighbor=level->getTile(x+a,y+b,z+c);
			if (neighbor==Tile::log->id || neighbor==Tile::log2->id) {
				level->setTileAndDataNoUpdate(x,y,z,TileID(id),data&~Decay);
				return;
			}
			if (isLeaf(neighbor)) next.emplace_back(a,b,c);
		}
		frontier.swap(next);
	}
	die(level,x,y,z);
}

// _ZN8LeafTile14spawnResourcesEP10TileSourceiiiif @ 0x21ae18
void LeafTile::spawnResources(TileSource* level, int x, int y, int z, int data, float)
{
	auto* world=level->getLevel();
	if (world->isClientSide) return;
	auto& random=world->getRandom();
	if (getResourceCount(&random))
		popResource(level,x,y,z,ItemInstance(getResource(data,&random),1,getSpawnResourcesAuxValue(data)));
	if (random.nextInt(200)==0 && ((this==Tile::leaves && (data&3)==0) || (this==Tile::leaves2 && (data&3)==1)))
		popResource(level,x,y,z,ItemInstance(Item::apple,1,0));
}

// _ZN8LeafTile13playerDestroyEP6Playeriiii @ 0x20fb80
void LeafTile::playerDestroy(Player* player, int x, int y, int z, int data)
{
	const auto* selected=player->getCarriedItem();
	if (selected && selected->item==Item::shears) popResource(player->region,x,y,z,ItemInstance(this,1,data&3));
	else Tile::playerDestroy(player,x,y,z,data);
}

// _ZN8LeafTile8getColorEP10TileSourceiii @ 0x20f05c
int LeafTile::getColor(TileSource*, int, int, int)
{
	return Tile::grass ? Tile::grass->getColor(0) : -1;
}
