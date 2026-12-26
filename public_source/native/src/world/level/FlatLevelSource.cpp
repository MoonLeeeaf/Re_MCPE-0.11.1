#include "FlatLevelSource.h"
#include "storage/NetherVersionFile.h"
#include "BiomeSpawns.h"

#include "Level.h"
#include "LevelChunk.h"
#include "RandomTerrain.h"
#include "TerrainNoise.h"
#include "NetherDecoration.h"
#include "NetherFortress.h"
#include "tile/entity/MobSpawnerTileEntity.h"
#include "tile/entity/ChestTileEntity.h"
#include "TileSource.h"
#include "TileTickingQueue.h"
#include "LightLayer.h"
#include "tile/Tile.h"
#include "material/Material.h"
#include "../entity/SpawnedAnimal.h"
#include "../entity/item/Minecart.h"
#include "../entity/player/Player.h"
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <set>

namespace {
float netherNoise(uint32_t seed,int x,int y,int z,int scale) {
	const auto value=[seed](int a,int b,int c) {
		uint32_t n=seed^uint32_t(a)*0x9e3779b9u^uint32_t(b)*0x85ebca6bu^uint32_t(c)*0xc2b2ae35u;
		n^=n>>16;n*=0x7feb352du;n^=n>>15;n*=0x846ca68bu;n^=n>>16;
		return float(n>>8)/8388608.f-1.f;
	};
	const auto cell=[scale](int v){return v>=0?v/scale:(v+1)/scale-1;};
	const int a=cell(x),b=cell(y),c=cell(z);
	const auto blend=[scale](int v,int grid){const float t=float(v-grid*scale)/scale;return t*t*(3.f-2.f*t);};
	const float fx=blend(x,a),fy=blend(y,b),fz=blend(z,c);
	const auto lerp=[](float t,float p,float q){return p+(q-p)*t;};
	return lerp(fz,lerp(fy,lerp(fx,value(a,b,c),value(a+1,b,c)),lerp(fx,value(a,b+1,c),value(a+1,b+1,c))),
	               lerp(fy,lerp(fx,value(a,b,c+1),value(a+1,b,c+1)),lerp(fx,value(a,b+1,c+1),value(a+1,b+1,c+1))));
}

void generateNether(LevelChunk& chunk,uint32_t seed) {
	for(int z=0;z<16;++z) for(int x=0;x<16;++x) for(int y=0;y<128;++y) {
		const int wx=chunk.pos.x+x,wz=chunk.pos.z+z;
		const float density=netherNoise(seed,wx,y,wz,32)+.42f*netherNoise(seed+1,wx,y,wz,12)+std::max(0.f,(std::abs(y-64)-40)/18.f);
		int id=density>.08f ? Tile::netherrack->id : y<32 ? Tile::calmLava->id : 0;
		if(y==0 || y==127 || ((y<4 || y>123) && netherNoise(seed+2,wx,y,wz,2)>0)) id=Tile::unbreakable->id;
		else if(id==Tile::netherrack->id && y>7 && y<119 && netherNoise(seed+3,wx,y,wz,3)>.68f) id=153;
		else if(id==Tile::netherrack->id && y>=32 && y<40 && netherNoise(seed+4,wx,y,wz,7)>.25f) id=88;
		else if(id==Tile::netherrack->id && y>40 && netherNoise(seed+5,wx,y,wz,4)>.79f) id=Tile::lightGem->id;
		chunk.tileData[LevelChunk::index(x,y,z)]=id;
	}
}

void generateNether015(LevelChunk& chunk,uint32_t seed,const TerrainNoise& noise,bool features,bool decorate,bool surfaceOrder) {
	std::array<float,17> grid[5][5];
	// Neighboring raw chunks share their outer density columns. Reuse the
	// exact samples without changing interpolation or the surface RNG stream.
	struct Column { std::array<float,17> values; int x,z; uint32_t seed; bool valid; };
	static thread_local Column columns[32][32]{};
	for(int x=0;x<5;++x)for(int z=0;z<5;++z) {
		const int gx=chunk.chunkX*4+x,gz=chunk.chunkZ*4+z;
		auto& column=columns[unsigned(gx)&31][unsigned(gz)&31];
		if(!column.valid || column.x!=gx || column.z!=gz || column.seed!=seed)
			column={noise.netherDensityColumn(gx,gz),gx,gz,seed,true};
		grid[x][z]=column.values;
	}
	const auto mix=[](float a,float b,float t){return a+(b-a)*t;};
	for(int x=0;x<16;++x)for(int z=0;z<16;++z) {
		const int cx=x/4,cz=z/4; const float fx=(x%4)*.25f,fz=(z%4)*.25f;
		const auto plane=[&](int yy){return mix(mix(grid[cx][cz][yy],grid[cx+1][cz][yy],fx),mix(grid[cx][cz+1][yy],grid[cx+1][cz+1][yy],fx),fz);};
		float low=plane(0);
		for(int cy=0;cy<16;++cy) {
			const float high=plane(cy+1);
			for(int k=0;k<8;++k) {
				const float density=mix(low,high,k*.125f);
				chunk.tileData[LevelChunk::index(x,cy*8+k,z)]=density>0?87:cy<4?11:0;
			}
			low=high;
		}
	}
	// buildSurfaces @ 0xd73b50: bedrock is applied separately on both
	// ends and surface replacement is limited to the 60..65 band.
	Random rng(int32_t(uint32_t(chunk.chunkX)*341872712u+uint32_t(chunk.chunkZ)*132899541u));
	for(int outer=0;outer<16;++outer)for(int inner=0;inner<16;++inner) {
		// buildSurfaces advances raw blocks by 2048 in the inner loop and
		// by 128 in the outer loop (0xd73b50, LABEL_48).
		const int x=surfaceOrder?inner:outer,z=surfaceOrder?outer:inner;
		const int wx=chunk.pos.x+x,wz=chunk.pos.z+z;
		const auto surface=noise.netherSurface(wx,wz);
		const bool soul=surface[0]+rng.nextFloat()*.2f>0;
		const bool gravel=surface[1]+rng.nextFloat()*.2f>0;
		const int depth=int(3.f+surface[2]/3.f+rng.nextFloat()*.25f);
		int remaining=-1,filler=87,top=87;
		for(int y=127;y>=0;--y) {
			auto& id=chunk.tileData[LevelChunk::index(x,y,z)];
			if(y>=127-rng.nextInt(5) || y<=rng.nextInt(5)) {id=7;continue;}
			if(!id) {remaining=-1;continue;}
			if(id!=87)continue;
			if(remaining==-1) {
				if(!surfaceOrder){top=87;filler=87;}
				if(depth<=0) {top=y<=63?11:0;if(surfaceOrder)filler=87;}
				if((!surfaceOrder || depth>0) && y>=60 && y<=65) {top=filler=87;if(gravel)top=13;if(soul)top=filler=88;}
				if(surfaceOrder && y<=63 && !top)top=11;
				id=y>=63?top:filler;remaining=depth;
			} else if(remaining>0) {id=filler;--remaining;}
		}
	}
	// Preserve access to the Nether's materials while the original
	// post-process ore and glowstone features are still being reconstructed.
	if(features) {carveNetherCaves(chunk,seed);if(decorate)decorateNether(chunk,seed);return;}
	for(int x=0;x<16;++x)for(int z=0;z<16;++z)for(int y=7;y<119;++y) {
		auto& id=chunk.tileData[LevelChunk::index(x,y,z)];
		if(id!=87) continue;
		const int wx=chunk.pos.x+x,wz=chunk.pos.z+z;
		if(netherNoise(seed+3,wx,y,wz,3)>.68f) id=153;
		else if(y>40 && netherNoise(seed+5,wx,y,wz,4)>.79f) id=89;
	}
}
}

// _ZN15FlatLevelSourceC2EP5LevelRKSs @ 0x188914 (layer part)
FlatLevelSource::FlatLevelSource(Level* level, const std::string& worldPath)
	: ChunkSource(level),
	  chunks(), storage(worldPath), original(worldPath)
{
	for (int i = 0; i < LEVEL_HEIGHT; ++i) layers[i] = 0;
	if(level && level->isNether()) {
		netherCache=std::make_unique<NetherTerrainCache>();
		generatorSupported=true;
		if(!worldPath.empty()) {
			bool missing=false;
			netherVersion=NetherVersionFile::read(worldPath,missing);
			generatorSupported=NetherGenerator::supported(netherVersion) && (!missing || NetherVersionFile::write(worldPath,netherVersion));
		}
		return;
	}

	const int requestedVersion = level ? level->getLevelData()->getEffectiveGeneratorVersion() : LevelData::LegacyGeneratorVersion;
	// Imported terrain always takes precedence. Keep its existing fallback
	// stable until an original-compatible generator can fill missing regions.
	const int version = original.hasOriginalTerrain() ? LevelData::LegacyGeneratorVersion : requestedVersion;
	switch (version) {
	case LevelData::VillageBuildings011TerrainVersion:
	case LevelData::VillageExtended011TerrainVersion:
	case LevelData::VillageSmithy011TerrainVersion:
	case LevelData::VillageLibrary011TerrainVersion:
	case LevelData::VillageProfessions011TerrainVersion:
	case LevelData::VillageSmithyLoot011TerrainVersion:
	case LevelData::VillageGround011TerrainVersion:
	case LevelData::VillageInteriors011TerrainVersion:
	case LevelData::VillageLayout011TerrainVersion:
	case LevelData::VillageCore011TerrainVersion:
	case LevelData::MineshaftLoot011TerrainVersion:
	case LevelData::MineshaftSpawners011TerrainVersion:
	case LevelData::ChunkDecoratedStructures011TerrainVersion:
	case LevelData::RefinedStructures011TerrainVersion:
	case LevelData::Structures011TerrainVersion:
	case LevelData::Decorated011TerrainVersion:
	case LevelData::Original011TerrainVersion:
	case LevelData::JavaTerrainVersion:
	case LevelData::SurfaceTerrainVersion:
	case LevelData::LayeredTerrainVersion:
	case LevelData::PerlinTerrainVersion:
	case LevelData::DensityTerrainVersion:
	case LevelData::BiomeTerrainVersion:
	case LevelData::RandomTerrainVersion:
		if (level && level->getLevelData()->getGenerator()==GeneratorType::NORMAL)
			if (const auto mode=RandomTerrain::fromGeneratorVersion(version))
				terrain=std::make_unique<RandomTerrain>(static_cast<uint32_t>(level->getLevelData()->getSeed()),*mode);
		[[fallthrough]];
	case LevelData::LegacyGeneratorVersion: {
		// flat-v1: preserve the exact historical layers as newer generators are added.
		static constexpr unsigned char flatV1[] = {7, 3, 3, 2};
		if (level) setLayers(flatV1, sizeof(flatV1));
		generatorSupported = true;
		break;
	}
	}
}

FlatLevelSource::~FlatLevelSource()
{
	// The job owns its detached chunk but borrows this source and its storage.
	if (viewJob.valid()) viewJob.wait();
	for (std::map<ChunkPos, LevelChunk*>::iterator it = chunks.begin();
	     it != chunks.end(); ++it) {
		delete it->second;
	}
	chunks.clear();
}

// _ZN15FlatLevelSource17getAvailableChunkERK8ChunkPos (base helper)
LevelChunk* FlatLevelSource::getExistingChunk(const ChunkPos& pos)
{
	std::map<ChunkPos, LevelChunk*>::iterator it = chunks.find(pos);
	return it == chunks.end() ? 0 : it->second;
}

// _ZN15FlatLevelSource12requestChunkERK8ChunkPosN11ChunkSource8LoadModeE @ 0x15ee18
LevelChunk* FlatLevelSource::requestChunk(const ChunkPos& pos, LoadMode mode)
{
	LevelChunk* existing = getExistingChunk(pos);
	if (existing) return existing;
	if (viewJob.valid() && viewJobPos->x==pos.x && viewJobPos->z==pos.z) {
		auto prepared=viewJob.get();
		viewJobPos.reset();
		return publishChunk(std::move(prepared.chunk),prepared.result,mode);
	}

	auto chunk=std::make_unique<LevelChunk>(*level,pos,level->isClientSide);
	const auto result=prepareTerrain(*chunk,terrain.get());
	return publishChunk(std::move(chunk),result,mode);
}

void FlatLevelSource::prefetchViewChunk(const ChunkPos& pos)
{
	if (!canPrefetchViewChunk() || getExistingChunk(pos)) return;
#ifndef MCPE_SINGLE_THREADED
	// On-demand gameplay uses its own generator/cache. Only the detached
	// chunk and read-only storage are touched by the background job.
	if (terrain && !viewTerrain) viewTerrain=std::make_unique<RandomTerrain>(*terrain);
	auto chunk=std::make_unique<LevelChunk>(*level,pos,level->isClientSide);
	try {
		viewJob=std::async(std::launch::async,[this,chunk=std::move(chunk)]() mutable {
			const auto result=prepareTerrain(*chunk,viewTerrain.get());
			return PreparedChunk{std::move(chunk),result};
		});
		viewJobPos.emplace(pos);
		return;
	} catch (const std::system_error&) {}
#endif
	requestChunk(pos,LOAD_MODE_VIEW);
}

void FlatLevelSource::publishViewChunk()
{
	if (!viewJob.valid() || viewJob.wait_for(std::chrono::seconds(0))!=std::future_status::ready) return;
	auto prepared=viewJob.get();
	viewJobPos.reset();
	publishChunk(std::move(prepared.chunk),prepared.result,LOAD_MODE_VIEW);
}

LevelChunk* FlatLevelSource::publishChunk(std::unique_ptr<LevelChunk> prepared, TerrainResult result, LoadMode mode)
{
	auto* chunk=prepared.get();
	chunks.emplace(ChunkPos(chunk->chunkX,chunk->chunkZ),chunk);
	prepared.release();
	if (result==TerrainResult::Loaded || (result==TerrainResult::Generated && level->isNether())) scheduleRestoredTiles(*chunk);
	auto& source=level->getTileSource();
	const int x=chunk->pos.x,z=chunk->pos.z;
	const TilePos lo(x,0,z), hi(x+15,127,z+15);
	const auto light=[&](const LightLayer& layer,const TilePos& min,const TilePos& max) {
		if (mode==LOAD_MODE_VIEW) viewLighting.emplace_back(std::in_place,source,layer,min,max);
		else source.runLightUpdates(layer,min,max);
	};
	for (const auto* layer : {&LightLayer::Sky,&LightLayer::Block}) {
		if (layer==&LightLayer::Sky) {
			if(level->isNether())continue;
			light(*layer,lo,hi);
		} else if(level->isNether()) {
			// A lava sea contains thousands of emitters. Use a single resumable
			// multi-source pass; the shared-border passes below still import light.
			if(mode==LOAD_MODE_VIEW)viewLighting.emplace_back(std::in_place,source,*layer,lo,hi,true);
			else LightUpdate(source,*layer,lo,hi,true).update();
		} else for (int lx=0;lx<16;++lx) for (int lz=0;lz<16;++lz) for (int y=0;y<128;++y) {
			if (!Tile::lightEmission[chunk->getTile(lx,y,lz)]) continue;
			const TilePos emitter(x+lx,y,z+lz);
			light(*layer,emitter,emitter);
		}
		for (int k : {-1,16,0,15}) {
			const int outside=k<=0 ? -1 : 16;
			if (getExistingChunk(ChunkPos((x+outside)>>4,z>>4)))
				light(*layer,TilePos(x+k,0,z),TilePos(x+k,127,z+15));
			if (getExistingChunk(ChunkPos(x>>4,(z+outside)>>4)))
				light(*layer,TilePos(x,0,z+k),TilePos(x+15,127,z+k));
		}
	}
	if (mode==LOAD_MODE_VIEW) {
		viewLighting.emplace_back(std::nullopt);
		++pendingViewChunks;
	}
	if (result==TerrainResult::Generated && !level->isClientSide) {
		if(level->isNether() || !chunk->generatedSmithyChests.empty()) chunk->restoreTerrainTileEntities();
		for(const auto& pos:chunk->generatedSmithyChests) {
			auto* chest=dynamic_cast<ChestTileEntity*>(source.getTileEntity(pos));
			if(!chest)continue;
			// Smithy::postProcess @ 0x189508, WeighedTreasureItem::addChestItems
			// @ 0x17c2d4. Use a position-local stream until all decoration draws
			// are reconstructed. A later roll can replace an occupied slot.
			struct Treasure {int id,weight,min,max;};
			constexpr Treasure items[]={{388,3,1,3},{265,10,1,5},{266,5,1,3},{297,15,1,3},{260,15,1,3},
				{257,5,1,1},{267,5,1,1},{307,5,1,1},{306,5,1,1},{308,5,1,1},{309,5,1,1},
				{49,5,3,7},{6,5,3,7},{351,15,3,14},{329,3,1,1}};
			int total=0;for(const auto& entry:items)total+=entry.weight;
			Random rng(int32_t(uint32_t(level->getLevelData()->getSeed())^uint32_t(pos.x)*341872712u^uint32_t(pos.z)*132899541u));
			for(int rolls=3+rng.nextInt(6);rolls>0;--rolls) {
				int pick=rng.nextInt(total);
				for(const auto& entry:items)if((pick-=entry.weight)<0) {
					const int count=entry.min==entry.max?entry.min:entry.min+rng.nextInt(entry.max-entry.min+1);
					ItemInstance stack(entry.id,count,0);
					chest->setItem(rng.nextInt(chest->getContainerSize()),&stack);break;
				}
			}
		}
		for(const auto& pos:chunk->generatedNetherSpawners) {
			// Raw terrain writes do not instantiate tile entities until publish.
			if(auto* spawner=dynamic_cast<MobSpawnerTileEntity*>(source.getTileEntity(pos))) spawner->setEntityId(SpawnedAnimal::BlazeType);
		}
		for(const auto& pos:chunk->generatedNetherChests) if(auto* chest=dynamic_cast<ChestTileEntity*>(source.getTileEntity(pos))) {
			Random random(int32_t(uint32_t(level->getLevelData()->getSeed())^uint32_t(pos.x)*341872712u^uint32_t(pos.z)*132899541u));
			if(netherVersion>=6) {
				// NetherBridgePiece::fillWeighedTreasureList (0.15.10): keep the
				// original order. v6–18 skipped the unregistered horse armor IDs.
				struct Loot {int id,weight,min,max;};
				const Loot entries[]={{264,5,1,3},{265,5,1,5},{266,15,1,3},{283,5,1,1},{315,5,1,1},{259,5,1,1},{372,5,3,7},{329,10,1,1},{418,8,1,1},{417,5,1,1},{419,3,1,1},{49,2,2,4}};
				const auto available=[&](int id){return (netherVersion>=19 || id<417 || id>419) && ItemInstance(id,1,0).getId()==id;};
				int total=0;
				for(const auto& entry:entries) if(available(entry.id))total+=entry.weight;
				for(int n=2+random.nextInt(3);n>0 && total>0;--n) {
					int roll=random.nextInt(total);
					for(const auto& entry:entries) {
						if(!available(entry.id) || (roll-=entry.weight)>=0)continue;
						ItemInstance item(entry.id,1,0);
						item.count=entry.min+random.nextInt(entry.max-entry.min+1);
						int slot=random.nextInt(27);
						while(chest->getItem(slot))slot=(slot+1)%27;
						chest->setItem(slot,&item);break;
					}
				}
				continue;
			}
			const int loot[]={264,265,266,283,284,329,372,371};
			for(int n=2+random.nextInt(4);n>0;--n) {
				const int slot=random.nextInt(27),id=loot[random.nextInt(8)];
				ItemInstance item(id,id==265 || id==266 || id==372 || id==371?1+random.nextInt(4):1,0);
				if(!chest->getItem(slot))chest->setItem(slot,&item);
			}
		}
		for (const auto& loot:chunk->generatedLootCarts)
			if (chunk->getTile(loot.pos.x&15,loot.pos.y,loot.pos.z&15)==Tile::rail->id)
				Minecart::placeMineshaftLoot(source,loot.pos,loot.seed,loot.rolls);
		if (!level->isNether() && level->getLevelData()->getSpawnMobs()) populateAnimals(*chunk);
		if(level->getLevelData()->getSpawnMobs()) for(const auto& villager:chunk->generatedVillagers) {
			const auto& pos=villager.pos;
			SpawnedAnimal::spawn(source,15,pos.x+.5f,pos.y,pos.z+.5f,false,villager.profession);
		}
	}
	chunk->generatedLootCarts.clear();
	chunk->generatedVillagers.clear();
	chunk->generatedNetherSpawners.clear();
	chunk->generatedNetherChests.clear();
	chunk->generatedSmithyChests.clear();
	if(storage.enabled() && !chunk->terrainReadFailed && chunk->needsLocalSave())
		initialSaves.push_back({ChunkPos(chunk->chunkX,chunk->chunkZ),completedViewChunks+pendingViewChunks});
	return chunk;
}

bool FlatLevelSource::advanceViewLighting(std::chrono::steady_clock::time_point deadline)
{
	while (!viewLighting.empty() && std::chrono::steady_clock::now()<deadline) {
		if (!viewLighting.front()) {
			viewLighting.pop_front();
			--pendingViewChunks;
			++completedViewChunks;
			continue;
		}
		unsigned work=512;
		if (viewLighting.front()->advance(work)) viewLighting.pop_front();
	}
	return viewLighting.empty();
}

// _ZN15FlatLevelSource9loadChunkER10LevelChunk @ 0x166168
void FlatLevelSource::loadChunk(LevelChunk* chunk)
{
	if (chunk && prepareTerrain(*chunk,terrain.get())==TerrainResult::Loaded) scheduleRestoredTiles(*chunk);
}

void FlatLevelSource::scheduleRestoredTiles(LevelChunk& chunk)
{
	if (level->isClientSide || !Tile::redStoneDust) return;
	auto& source=level->getTileSource();
	for (int x=0;x<LevelChunk::WIDTH;++x) for (int z=0;z<LevelChunk::DEPTH;++z)
		for (int y=0;y<LevelChunk::HEIGHT;++y) {
			auto* tile=Tile::tiles[chunk.getTile(x,y,z)];
			if (!tile) continue;
			const TilePos pos(chunk.pos.x+x,y,chunk.pos.z+z);
			int delay=0;
			if (tile==Tile::farmland) delay=20;
			if (tile==Tile::water) delay=5;
			if (tile==Tile::lava || tile==Tile::fire) delay=tile->getTickDelay();
			if (tile->isSignalSource() || tile==Tile::activatorRail || tile==Tile::tnt || tile==Tile::redstoneLamp || tile==Tile::litRedstoneLamp ||
			    tile==Tile::piston || tile==Tile::stickyPiston || tile==Tile::dropper || tile==Tile::door_iron || tile==Tile::door_wood ||
			    tile==Tile::trapdoor || tile==Tile::ironTrapdoor || tile->getRenderShape()==Tile::SHAPE_FENCE_GATE)
				source.queueRedstoneUpdate(pos);
			if ((tile==Tile::stoneButton || tile==Tile::woodButton || tile==Tile::observer || tile==Tile::detectorRail) && (chunk.getData(x,y,z)&8))
				delay=tile==Tile::observer ? 2 : tile->getTickDelay();
			if ((tile==Tile::stonePressurePlate || tile==Tile::woodPressurePlate) && chunk.getData(x,y,z)) delay=tile->getTickDelay();
			if (delay) if (auto* queue=source.getTickQueue(pos)) queue->add(source,pos,static_cast<TileID>(tile->id),delay);
		}
}

FlatLevelSource::TerrainResult FlatLevelSource::prepareTerrain(LevelChunk& value, RandomTerrain* generator)
{
	auto* chunk=&value;
	auto result=storage.load(*chunk);
	if (result==LocalChunkStorage::LoadResult::Missing) result=original.load(*chunk);
	if (result==LocalChunkStorage::LoadResult::Loaded) {
		if(level->isNether() && generatorSupported && netherVersion>=6 && !level->isClientSide)
			restoreFortressBounds(*chunk,uint32_t(level->getLevelData()->getSeed()),netherBridgeGeometry(netherVersion));
		chunk->initializeLighting();
		return TerrainResult::Loaded;
	}
	if (result == LocalChunkStorage::LoadResult::Error || !generatorSupported) {
		chunk->terrainReadFailed = true;
		std::fprintf(stderr, "Unable to read terrain for chunk (%d, %d); using read-only fallback\n", chunk->chunkX, chunk->chunkZ);
	}

	if(level->isNether() && generatorSupported && result==LocalChunkStorage::LoadResult::Missing) {
		if(netherVersion==1) generateNether(*chunk,level->getLevelData()->getSeed());
		else {
			const auto seed=uint32_t(level->getLevelData()->getSeed());
			// One noise bank per job, regardless of the number of neighbors.
			// Do not share mutable generator state with the view worker.
			std::unique_ptr<TerrainNoise> noise;
			const auto generate=[&](LevelChunk& part) {
				if(!noise)noise=std::make_unique<TerrainNoise>(seed,false,true);
				generateNether015(part,seed,*noise,netherVersion>=3,netherVersion<5,netherVersion>=7);
			};
			if(netherVersion>=5) {
				const auto prepare=[&](LevelChunk& part){netherCache->prepare(part,seed,netherVersion,generate);};
				prepare(*chunk);
				decorateNetherRegion(*chunk,seed,prepare,netherVersion>=8,netherVersion>=15,netherVersion>=16,netherVersion>=17);
			} else generate(*chunk);
			if(netherVersion>=6)placeBranchingNetherFortress(*chunk,seed,netherBridgeGeometry(netherVersion));
			else if(netherVersion>=4)placeNetherFortress(*chunk,seed);
		}
	} else if (generator && result==LocalChunkStorage::LoadResult::Missing) {
		generator->generate(*chunk);
	}
	else for (int x = 0; x < LevelChunk::WIDTH; ++x) {
		for (int z = 0; z < LevelChunk::DEPTH; ++z) {
			for (int y = 0; y < LevelChunk::HEIGHT; ++y) {
				int oldTile = 0;
				int oldData = 0;
				chunk->setTileAndData(x, y, z, layers[y], 0, 0, oldTile, oldData);
			}
		}
	}
	chunk->recalcHeightmap();
	// Generated terrain needs its first snapshot even if nobody edits it.
	// Imported worlds' missing regions were never generated by us; keep their
	// compatibility preview transient unless the player actually edits it.
	if (storage.enabled() && !chunk->terrainReadFailed && !original.hasOriginalTerrain()) chunk->setUnsaved();
	else chunk->setSaved();
	chunk->initializeLighting();
	return (generator || level->isNether()) && !chunk->terrainReadFailed && !original.hasOriginalTerrain() ? TerrainResult::Generated : TerrainResult::Fallback;
}

void FlatLevelSource::populateAnimals(LevelChunk& chunk)
{
	// MobFactory::postProcessSpawnMobs: roll the biome's creature probability,
	// pick a weighted group, then try up to four positions per group member.
	const int biome=chunk.getBiomeId(0,0);
	const bool water=BiomeSpawns::squidBiome(biome);
	const int land=BiomeSpawns::landGroup(biome);
	if (!water && !land) return;
	// Separate stream: request order must not change the initial group roll.
	uint32_t seed=level->getLevelData()->getSeed()^0xc2b2ae35u;
	seed^=uint32_t(chunk.chunkX)*0x9e3779b9u;
	seed^=uint32_t(chunk.chunkZ)*0x85ebca6bu;
	Random random(static_cast<int32_t>(seed));
	auto& source=level->getTileSource();
	for (int group=0;group<4 && random.nextFloat()<.08f;++group) {
		const auto [type,count]=water ? BiomeSpawns::Group{17,1+random.nextInt(2)} : BiomeSpawns::landAnimals(land,random);
		const int anchorX=random.nextInt(16), anchorZ=random.nextInt(16);
		int lx=anchorX,lz=anchorZ;
		for (int member=0;member<count;++member) for (int attempt=0;attempt<4;++attempt) {
			const int x=chunk.pos.x+lx,z=chunk.pos.z+lz;
			const int column=chunk.getBiomeId(lx,lz);
			bool spawned=false;
			if (water && BiomeSpawns::squidBiome(column)) {
				const int y=46+random.nextInt(level->getSeaLevel()-46);
				if (source.getMaterial(x,y,z)==Material::water && !source.isSolidBlockingTile(x,y+1,z))
					spawned=SpawnedAnimal::spawn(source,type,x+.5f,float(y),z+.5f,true);
			} else if (!water && BiomeSpawns::landGroup(column)==land) {
				const int y=chunk.getTopSolidBlock(lx,lz,true)+1;
				if (y>0 && y<127 && source.getTilePtr(x,y-1,z)==(land==2 ? Tile::mycelium : Tile::grass) &&
				    source.isEmptyTile(x,y,z) && source.isEmptyTile(x,y+1,z))
					spawned=SpawnedAnimal::spawn(source,type,x+.5f,float(y),z+.5f,true);
			}
			lx+=random.nextInt(5)-random.nextInt(5);
			lz+=random.nextInt(5)-random.nextInt(5);
			if (lx<0 || lx>=16 || lz<0 || lz>=16) { lx=anchorX; lz=anchorZ; }
			if (spawned) break;
		}
	}
}

void FlatLevelSource::setLayers(const unsigned char* source, int count)
{
	if (viewJob.valid()) viewJob.wait();
	for (int i = 0; i < LEVEL_HEIGHT; ++i) layers[i] = 0;
	if (!source) return;
	if (count > LEVEL_HEIGHT) count = LEVEL_HEIGHT;
	for (int i = 0; i < count; ++i) layers[i] = source[i];
}

void FlatLevelSource::tickChunks(TileSource& source)
{
	if (!level->isClientSide) tickRandomSamples(source);
	for (std::map<ChunkPos, LevelChunk*>::iterator it = chunks.begin();
	     it != chunks.end(); ++it) {
		if (it->second) it->second->tickTileEntities(source);
	}
	// Spread the compression cost of newly explored terrain over game ticks.
	// Keep the lighting tail in memory until the initial propagation finishes.
	// An unsuccessful write stays dirty for the next normal save barrier.
	if(!initialSaves.empty() && initialSaves.front().afterLighting<=completedViewChunks) {
		auto* chunk=getExistingChunk(initialSaves.front().pos);
		initialSaves.pop_front();
		if(chunk && !chunk->terrainReadFailed && chunk->needsLocalSave())storage.save(*chunk);
	}
}

void FlatLevelSource::tickRandomSamples(TileSource& source)
{
	// Player::tickWorld visits 57 nearby chunks, at most once per world tick.
	std::set<ChunkPos> active;
	for (auto* player:level->players) {
		if (!player || player->removed || player->isRemoved || !player->isAlive()) continue;
		const int cx=int(std::floor(player->posX/16.f)),cz=int(std::floor(player->posZ/16.f));
		for (int dx=-4;dx<=4;++dx) for (int dz=-4;dz<=4;++dz)
			if (dx*dx+dz*dz<=17) active.emplace(cx+dx,cz+dz);
	}
	for (const auto& pos:active) {
		auto* chunk=getExistingChunk(pos);
		if (!chunk || chunk->terrainReadFailed) continue;
		// LevelChunk::tick @ 0x1e7730: 20 samples over the full 16×128×16 chunk.
		for (int sample=0;sample<20;++sample) {
			randomTickState=randomTickState*3u+1013904223u;
			const int x=(randomTickState>>2)&15,z=(randomTickState>>10)&15,y=(randomTickState>>18)&127;
			auto* tile=Tile::tiles[chunk->getTile(x,y,z)];
			if(tile==Tile::netherPortal && !level->isNether() && level->getLevelData()->getSpawnMobs()) {
				const int difficulty=level->getLevelData()->getDifficulty();
				if(difficulty>=2 && level->getRandom().nextInt(2000)<difficulty) {
					int bottom=y;
					while(bottom>1 && !source.isSolidBlockingTile(chunk->pos.x+x,bottom-1,chunk->pos.z+z)) --bottom;
					if(source.getTilePtr(chunk->pos.x+x,bottom,chunk->pos.z+z)==Tile::netherPortal)
						SpawnedAnimal::spawn(source,SpawnedAnimal::PigZombieType,chunk->pos.x+x+.5f,bottom,chunk->pos.z+z+.5f);
				}
			}
			if (tile && (((tile==Tile::leaves || tile==Tile::leaves2) && (chunk->getData(x,y,z)&12)==4) ||
			    tile==Tile::crops || tile==Tile::carrots || tile==Tile::potatoes || tile==Tile::beetroot ||
			    tile==Tile::pumpkinStem || tile==Tile::melonStem || tile->id==115))
				tile->tick(&source,chunk->pos.x+x,y,chunk->pos.z+z,&level->getRandom());
		}
	}
}

bool FlatLevelSource::saveDirtyChunks()
{
	initialSaves.clear();
	bool saved = true;
	for (const auto& entry : chunks) {
		auto& chunk = *entry.second;
		if (chunk.needsLocalSave() && (chunk.terrainReadFailed || !storage.save(chunk))) {
			std::fprintf(stderr, "Unable to save terrain for chunk (%d, %d)\n", chunk.chunkX, chunk.chunkZ);
			saved = false;
		}
	}
	return saved;
}
