#include "Level.h"
#include "BiomeSpawns.h"
#include "LightLayer.h"
#include "NetherFortress.h"

#include "ChunkSource.h"
#include "FlatLevelSource.h"
#include "LevelChunk.h"
#include "TileSource.h"
#include "TileTickingQueue.h"
#include "tile/Tile.h"
#include "material/Material.h"
#include "../entity/Entity.h"
#include "../item/Item.h"
#include "../entity/Mob.h"
#include "../entity/SpawnedAnimal.h"
#include "../entity/item/Painting.h"
#include "../entity/item/Boat.h"
#include "../entity/item/Minecart.h"
#include "../entity/item/ItemEntity.h"
#include "storage/StorageNbt.h"
#include "../../nbt/CompoundTag.h"
#include "../entity/player/Player.h"
#include "../phys/Vec3.h"
#include "../../util/Mth.h"

#include <algorithm>
#include <cerrno>
#include <cmath>
#include <limits>
#include <utility>
#include <unistd.h>

// _ZN5LevelC2ER11SoundPlayerSt10unique_ptrI12LevelStorage... @ 0x2848c0
Level::Level(bool isClientSide_, const std::string& worldPath, const LevelData* savedData,bool remoteTerrain,Dimension dimension_)
	: isClientSide(isClientSide_),
	  sender(0),
	  random(),
	  chunkSource(0),
	  tileSource(0),
	  tickingQueue(0),
	  entities(),
	  entityMap(),
	  players(),
	  listeners(),
	  time(0),
	  nextEntityID(1),
	  skyDarken(0),
	  dimension(dimension_),
	  raining(false),
	  thundering(false),
	  nightMode(false),
	  rainLevel(0.0f),
	  thunderLevel(0.0f),
	  spawnPos(0, 64, 0),
	  levelData()
{
	// The real 0.11.1 Level constructor receives a LevelData built from
	// LevelSettings/storage. This simplified overload has no settings, so use
	// Survival + mob spawning as the functional default for a fresh world.
	if (savedData) levelData = *savedData;
	else {
		levelData.setGameType(GameType::Survival);
		levelData.setSpawnMobs(true);
		levelData.setSpawn(TilePos(128, 64, 128));
	}
	levelData.setDimension(isNether()?1:0);

	initializeSources(worldPath,remoteTerrain);
}

Level::~Level()
{
	for (const auto& owned : ownedEntities) forceRemoveEntity(owned.get());
	ownedEntities.clear();
	for (auto* entity : entities) if (entity && entity->isItemEntity()) delete entity;
	delete tileSource;
	delete tickingQueue;
	delete chunkSource;
}

void Level::initializeSources(const std::string& worldPath,bool remoteTerrain)
{
	if (chunkSource || tileSource) return;

	chunkSource = remoteTerrain ? static_cast<ChunkSource*>(new MemoryChunkSource(this,true)) : new FlatLevelSource(this, isClientSide ? std::string() : worldPath);
	tickingQueue = new TileTickingQueue();
	tileSource = new TileSource(*this, *chunkSource, isClientSide, false);
	tileSource->setTickingQueue(tickingQueue);
}

bool Level::resolveOverworldSpawn()
{
	if(isNether() || isClientSide)return false;
	auto spawn=levelData.getSpawn();
	if(spawn.x < -30000000 || spawn.x > 30000000 || spawn.z < -30000000 || spawn.z > 30000000)return false;
	const auto* chunk=getChunkAt(spawn);
	if(!chunk || chunk->terrainReadFailed)return false;
	auto& source=getTileSource();
	// Preserve a valid original spawn; reconstructed worlds can have a
	// placeholder Y in level.dat. Resolve that column before accepting joins.
	if(!chunkSource->hasOriginalTerrain() || spawn.y<1 || spawn.y>=127 ||
	   source.isSolidBlockingTile(spawn.x,spawn.y,spawn.z) || source.isSolidBlockingTile(spawn.x,spawn.y+1,spawn.z) ||
	   !source.isSolidBlockingTile(spawn.x,spawn.y-1,spawn.z)) {
		spawn.y=4;
		for(int y=127;y>=0;--y)if(source.isSolidBlockingTile(spawn.x,y,spawn.z)) {spawn.y=y+1;break;}
	}
	setDefaultSpawn(spawn);
	return true;
}

bool Level::saveDirtyChunks()
{
	if (tileSource) tileSource->tickRedstone();
	return !chunkSource || chunkSource->saveDirtyChunks();
}

bool Level::loadLocalAnimals(const std::string& worldPath)
{
	const auto path = worldPath + "/reconstructed-animals.dat";
	if (::access(path.c_str(), F_OK) != 0) return errno == ENOENT;
	std::string bytes;
	if (!StorageNbt::readFile(path, bytes)) return false;
	std::string_view payload(bytes);
	const auto root = StorageNbt::read(payload);
	const auto* list = root && root->getInt("Version") == 1 ? root->getList("Animals") : nullptr;
	if (!list || !payload.empty() || !entities.empty()) return false;
	std::vector<std::unique_ptr<Entity>> animals;
	for (int i = 0; i < list->size(); ++i) {
		const auto* tag = dynamic_cast<const CompoundTag*>(list->get(i));
		if (!tag) return false;
		auto animal = SpawnedAnimal::loadLocal(*tileSource, *tag);
		if (!animal) return false;
		animals.push_back(std::move(animal));
	}
	if (root->contains("Paintings")) {
		const auto* paintings=root->getList("Paintings");
		if (!paintings) return false;
		for (int i=0;i<paintings->size();++i) {
			const auto* tag=dynamic_cast<const CompoundTag*>(paintings->get(i));
			if (!tag) return false;
			auto painting=Painting::loadLocal(*tileSource,*tag);
			if (!painting) return false;
			animals.push_back(std::move(painting));
		}
	}
	if (root->contains("Boats")) {
		const auto* boats=root->getList("Boats");
		if (!boats) return false;
		for (int i=0;i<boats->size();++i) {
			const auto* tag=dynamic_cast<const CompoundTag*>(boats->get(i));
			if (!tag) return false;
			auto boat=Boat::loadLocal(*tileSource,*tag);
			if (!boat) return false;
			animals.push_back(std::move(boat));
		}
	}
	Minecart* localRide=nullptr;
	bool multipleLocalRides=false;
	if (root->contains("Minecarts")) {
		const auto* carts=root->getList("Minecarts");
		if (!carts) return false;
		for (int i=0;i<carts->size();++i) {
			const auto* tag=dynamic_cast<const CompoundTag*>(carts->get(i));
			if (!tag) return false;
			auto cart=Minecart::loadLocal(*tileSource,*tag);
			if (!cart) return false;
			if (tag->getBoolean("LocalRider")) {
				multipleLocalRides|=localRide!=nullptr;
				localRide=cart.get();
			}
			animals.push_back(std::move(cart));
		}
	}
	if (root->contains("Items")) {
		const auto* items=root->getList("Items");
		if (!items) return false;
		for (int i=0;i<items->size();++i) {
			const auto* tag=dynamic_cast<const CompoundTag*>(items->get(i));
			if (!tag) return false;
			auto drop=ItemEntity::loadLocal(*tileSource,*tag);
			if (!drop) return false;
			animals.push_back(std::move(drop));
		}
	}
	if(root->contains("tickList") && (!tickingQueue || !tickingQueue->load(*root)))return false;
	for (auto& animal : animals) addOwnedEntity(std::move(animal));
	savedLocalMinecart=localRide && !multipleLocalRides ? localRide->uniqueID : EntityUniqueID(0);
	return true;
}

bool Level::restoreLocalMinecartRider(Player& player)
{
	const auto id=savedLocalMinecart;
	savedLocalMinecart=0;
	auto* cart=id ? dynamic_cast<Minecart*>(getEntity(id,false)) : nullptr;
	return cart && cart->mount(player);
}

bool Level::saveLocalAnimals(const std::string& worldPath,const Player* localPlayer) const
{
	const auto path = worldPath + "/reconstructed-animals.dat";
	auto list = std::make_unique<ListTag>();
	auto paintings = std::make_unique<ListTag>();
	auto boats = std::make_unique<ListTag>();
	auto carts = std::make_unique<ListTag>();
	auto items = std::make_unique<ListTag>();
	for (auto* entity : entities) {
		if (auto* drop=dynamic_cast<ItemEntity*>(entity)) {
			if (!drop->removed && !drop->isRemoved && drop->health>0 && drop->age<drop->lifespan && !drop->item.isNull() && drop->item.count) {
				auto tag=std::make_unique<CompoundTag>();
				drop->saveLocal(*tag);
				items->add(std::move(tag));
			}
			continue;
		}
		if (auto* cart=dynamic_cast<Minecart*>(entity); cart && !cart->removed && !cart->isRemoved) {
			auto tag=std::make_unique<CompoundTag>();
			cart->saveLocal(*tag);
			if (localPlayer && cart->riddenBy==localPlayer && localPlayer->riding==cart)
				tag->putBoolean("LocalRider",true);
			carts->add(std::move(tag));
			continue;
		}
		if (auto* boat=dynamic_cast<Boat*>(entity); boat && !boat->removed && !boat->isRemoved) {
			auto tag=std::make_unique<CompoundTag>();
			boat->saveLocal(*tag);
			boats->add(std::move(tag));
			continue;
		}
		if (auto* painting=dynamic_cast<Painting*>(entity); painting && !painting->removed && !painting->isRemoved) {
			auto tag=std::make_unique<CompoundTag>();
			painting->saveLocal(*tag);
			paintings->add(std::move(tag));
			continue;
		}
		auto* animal = dynamic_cast<SpawnedAnimal*>(entity);
		if (!animal || animal->removed || !animal->isAlive()) continue;
		auto tag = std::make_unique<CompoundTag>();
		animal->saveLocal(*tag);
		list->add(std::move(tag));
	}
	if (list->size() == 0 && paintings->size()==0 && boats->size()==0 && carts->size()==0 && items->size()==0 && (!tickingQueue || tickingQueue->ticks.empty()) && ::access(path.c_str(), F_OK) != 0 && errno == ENOENT) return true;
	CompoundTag root;
	root.putInt("Version", 1);
	root.putList("Animals", std::move(list));
	if (paintings->size()) root.putList("Paintings",std::move(paintings));
	if (boats->size()) root.putList("Boats",std::move(boats));
	if (carts->size()) root.putList("Minecarts",std::move(carts));
	if (items->size()) root.putList("Items",std::move(items));
	if(tickingQueue && !tickingQueue->ticks.empty())tickingQueue->save(root);
	const auto bytes = StorageNbt::write(root);
	std::string previous;
	if (StorageNbt::readFile(path, previous) && previous == bytes) return true;
	return StorageNbt::replaceFile(path, bytes);
}

LevelChunk* Level::getChunkAt(int x, int z)
{
	return chunkSource ? chunkSource->getGeneratedChunk(ChunkPos(x >> 4, z >> 4)) : 0;
}

LevelChunk* Level::getChunkAt(const TilePos& pos)
{
	return getChunkAt(pos.x, pos.z);
}

// _ZN5Level9getEntityE14EntityUniqueIDb @ 0x266498
Entity* Level::getEntity(EntityUniqueID id, bool)
{
	std::map<EntityUniqueID, Entity*>::iterator it = entityMap.find(id);
	return it == entityMap.end() ? 0 : it->second;
}

Mob* Level::getMob(EntityUniqueID id)
{
	Entity* entity = getEntity(id, false);
	return (entity && entity->isMob()) ? (Mob*)entity : 0;
}

// _ZN5Level10addEntityEP6Entity (inlined in the original)
void Level::addEntity(Entity* entity)
{
	if (!entity) return;
	if (tileSource && !entity->region) {
		entity->region = tileSource;
		entity->setRegion(*tileSource);
	}
	if (entity->uniqueID <= 0) {
		entity->uniqueID = getNewUniqueID();
	}

	entities.push_back(entity);
	entityMap[entity->uniqueID] = entity;
	if (entity->isPlayer()) {
		players.push_back((Player*)entity);
	}
}

void Level::addOwnedEntity(std::unique_ptr<Entity> entity)
{
	if (!entity) return;
	ownedEntities.push_back(std::move(entity));
	addEntity(ownedEntities.back().get());
}

// _ZN5Level12removeEntityER6Entity @ 0x259648
void Level::removeEntity(Entity* entity)
{
	if (!entity) return;
	entity->isRemoved = true;
	forceRemoveEntity(entity);
}

// _ZN5Level17forceRemoveEntityER6Entity @ 0x266f20
void Level::forceRemoveEntity(Entity* entity)
{
	if (!entity) return;
	entity->stopRiding(true);
	if (entity->riddenBy) entity->riddenBy->stopRiding(true);
	entity->isRemoved = true;

	std::vector<Entity*>::iterator it = std::find(entities.begin(), entities.end(), entity);
	if (it != entities.end()) entities.erase(it);
	entityMap.erase(entity->uniqueID);

	if (entity->isPlayer()) {
		const auto pit = std::find(players.begin(), players.end(), static_cast<Player*>(entity));
		if (pit != players.end()) players.erase(pit);
	}
}

// _ZN5Level16getNearestPlayerEffff @ 0x264c1c
Player* Level::getNearestPlayer(float x, float y, float z, float distance)
{
	Player* nearest = nullptr;
	float best = distance < 0.f ? std::numeric_limits<float>::infinity() : distance * distance;
	for (auto* player : players) {
		if (!player || player->removed || !player->isAlive()) continue;
		const float dx = player->posX - x, dy = player->posY - y, dz = player->posZ - z;
		const float squared = dx*dx + dy*dy + dz*dz;
		if (squared < best || (squared == best && !nearest)) { nearest = player; best = squared; }
	}
	return nearest;
}

// _ZN5Level16getNearestPlayerEP6Entityf @ 0x264cc0
Player* Level::getNearestPlayer(Entity* entity, float distance)
{
	if (!entity) return 0;
	return getNearestPlayer(entity->posX, entity->posY, entity->posZ, distance);
}

// _ZN5Level15getRandomPlayerEv @ 0x26865c
Player* Level::getRandomPlayer()
{
	if (players.empty()) return 0;
	return players[random.nextInt((int)players.size())];
}

// _ZN5Level14getLocalPlayerEv @ 0x268638
Player* Level::getLocalPlayer()
{
	return players.empty() ? 0 : players[0];
}

// _ZN5Level9getPlayerERKSs @ 0x2685d8
Player* Level::getPlayer(const std::string&)
{
	return getLocalPlayer();
}

void Level::tickIfOccupied()
{
	if(!players.empty()) {tick();return;}
	// Keep the day clock running, but leave pending tile deadlines relative
	// to the paused simulation. Do not replay missed liquid/fire ticks on entry.
	if(levelData.getStopTime()<0)++time;
	skyDarken=getOldSkyDarken(1.f);
}

void Level::tick()
{
	// Smoke added by a splash starts moving on the next tick.
	for (size_t i=0,count=particles.size();i<count;++i) {
		auto& particle=particles[i];
		++particle.age;
		particle.previous=particle.pos;
		if (particle.kind==ParticleKind::Portal) {
			// PortalParticle::normalTick @ 0x15cc20 uses the pre-increment
			// age and an absolute offset, not accumulated velocity.
			const float t=float(particle.age-1)/particle.life;
			particle.pos=particle.origin+particle.velocity*(1.f+t-2.f*t*t);
			particle.pos.y+=1.f-t;
			continue;
		}
		if (particle.kind==ParticleKind::Bubble) {
			tickBubble(particle);
			continue;
		}
		if (particle.kind==ParticleKind::WaterDrip || particle.kind==ParticleKind::LavaDrip) {
			tickLiquidDrip(particle);
			continue;
		}
		const bool debris=particle.kind==ParticleKind::Debris || particle.kind==ParticleKind::ItemFragment;
		const bool redDust=particle.kind==ParticleKind::RedDust;
		const bool lavaSplash=particle.kind==ParticleKind::LavaSplash;
		const bool ink=particle.kind==ParticleKind::Ink;
		const bool trail=lavaSplash && particleRandom.nextFloat()>float(particle.age)/particle.life;
		const Vec3 trailVelocity=trail ? particle.velocity : Vec3();
		if (lavaSplash || particle.kind==ParticleKind::WaterSplash) particle.velocity.y-=.03f;
		else if (!redDust && !ink && particle.kind!=ParticleKind::Flame) particle.velocity.y+=debris ? -.035f : .004f;
		particle.pos=particle.pos+particle.velocity;
		if (ink && tileSource) {
			const TilePos cell(particle.pos);
			if (tileSource->getMaterial(cell.x,cell.y,cell.z)==Material::air) particle.velocity.y-=.008f;
		}
		particle.velocity=particle.velocity*(lavaSplash ? .999f : redDust ? .96f : debris ? .98f : ink ? .92f : .93f);
		if (trail) {
			const Vec3 origin=particle.previous;
			addParticle(ParticleKind::Smoke,origin,trailVelocity);
		}
	}
	particles.erase(std::remove_if(particles.begin(),particles.end(),[](const Particle& p) { return p.age>=p.life; }),particles.end());
	if (levelData.getStopTime() < 0) ++time;
	tickTiles();
	tickEntities();
	tickTileParticles();
	tickNaturalSpawning();
	if (!isClientSide && levelData.getStopTime()<0 && !players.empty()) {
		bool allAsleep=true, anyAsleep=false;
		for (auto* player : players) if (player && player->isAlive() && !player->removed) {
			anyAsleep|=player->isSleepingLongEnough();
			allAsleep&=player->isSleepingLongEnough();
		}
		if (anyAsleep && allAsleep) {
			// The reconstructed sky reaches daylight after the cycle boundary.
			time+=DayLength-time%DayLength+DayLength/8;
			for (auto* player : players) if (player && player->isSleeping()) player->stopSleepInBed(true,true);
		}
	}

	skyDarken = getOldSkyDarken(1.f);
}

void Level::tickNaturalSpawning()
{
	if (isClientSide || !levelData.getSpawnMobs() || players.empty() || !tileSource || !chunkSource || ++spawnTick%20) return;
	// MobFactory::tick samples a ring 24–54 blocks out and tries five
	// nearby positions per cluster. Keep the work bounded to loaded terrain.
	std::vector<Player*> active;
	for (auto* p:players) if (p && p->isAlive() && !p->removed && !p->isRemoved) active.push_back(p);
	if (active.empty()) return;
	const auto& center=*active[nextSpawnPlayer++%active.size()];
	if(isNether()) {
		if(levelData.getDifficulty()==0) return;
		int count=0;
		for(auto* e:entities)if(auto* mob=dynamic_cast<SpawnedAnimal*>(e);mob && mob->isAlive() && !mob->removed && !mob->isRemoved &&
		    (SpawnedAnimal::isNetherMob(mob->getEntityTypeId()) || mob->getEntityTypeId()==SpawnedAnimal::SkeletonType || mob->getEntityTypeId()==SpawnedAnimal::EndermanType))++count;
		const auto loaded=[&](int x,int z) {
			const auto* chunk=chunkSource->getExistingChunk(ChunkPos(x>>4,z>>4));
			return chunk && !chunk->terrainReadFailed?chunk:nullptr;
		};
		for(int attempt=0;attempt<12 && count<20;++attempt) {
			const float angle=random.nextFloat()*Mth::TWO_PI,radius=24.f+random.nextFloat()*30.f;
			const int x=int(std::floor(center.posX+radius*std::cos(angle))),z=int(std::floor(center.posZ+radius*std::sin(angle))),y=5+random.nextInt(118);
			const auto* origin=loaded(x,z);if(!origin)continue;
			const bool fortress=inFortressSpawnArea(*origin,x,y,z);
			const auto group=BiomeSpawns::netherGroup(fortress,random);
			if(!group.type)continue;
			int spawned=0;
			for(int member=0;member<group.size && count<20;++member) {
				const int px=x+(member?random.nextInt(5)-2:0),pz=z+(member?random.nextInt(5)-2:0);
				const auto* chunk=loaded(px,pz);
				if(!chunk || inFortressSpawnArea(*chunk,px,y,pz)!=fortress)continue;
				if(std::any_of(active.begin(),active.end(),[&](const Player* player){
					const float dx=px+.5f-player->posX,dy=y-player->bb.y0,dz=pz+.5f-player->posZ;
					return dx*dx+dy*dy+dz*dz<24.f*24.f;
				}))continue;
				if(!tileSource->isSolidBlockingTile(px,y-1,pz) || !tileSource->isEmptyTile(px,y,pz) || !tileSource->isEmptyTile(px,y+1,pz))continue;
				const int type=BiomeSpawns::netherMember(group.type,random);
				if(!BiomeSpawns::netherLightAllows(type,tileSource->getBrightness(LightLayer::Block,px,y,pz).value,random))continue;
				if(SpawnedAnimal::spawn(*tileSource,type,px+.5f,y,pz+.5f,true)){++count;++spawned;}
			}
			if(spawned)break;
		}
		return;
	}
	int passive=0, hostile=0, aquatic=0;
	for (auto* entity:entities) if (auto* mob=dynamic_cast<SpawnedAnimal*>(entity); mob && mob->isAlive() && !mob->removed && !mob->isRemoved) {
		if (mob->getEntityTypeId()>=32) ++hostile;
		else if (mob->getEntityTypeId()==17) ++aquatic;
		else ++passive;
	}
	constexpr int passiveCap=10, hostileCap=20, aquaticCap=3;
	if (passive>=passiveCap && hostile>=hostileCap && aquatic>=aquaticCap) return;
	auto& source=*tileSource;
	using namespace BiomeSpawns;
	for (int attempt=0;attempt<3;++attempt) {
		const float angle=random.nextFloat()*Mth::TWO_PI;
		const float radius=24.f+30.f*random.nextFloat();
		const int baseX=int(std::floor(center.posX+radius*std::cos(angle)));
		const int baseZ=int(std::floor(center.posZ+radius*std::sin(angle)));
		const auto* origin=chunkSource->getExistingChunk(ChunkPos(baseX>>4,baseZ>>4));
		if (!origin || origin->terrainReadFailed) continue;
		const int originBiome=origin->getBiomeId(baseX,baseZ), group=landGroup(originBiome);
		const auto [passiveType,passiveSize]=landAnimals(group,random);
		const int hostileType=random.nextInt(16)<12 ? 32 : SpawnedAnimal::SkeletonType;
		const int hostileSize=hostileType==32 ? 2+random.nextInt(3) : 1;
		const int squidSize=1+random.nextInt(2);
		int landSpawned=0, hostileSpawned=0, squidSpawned=0;
		int spawned=0;
		for (int member=0;member<5;++member) {
			const int x=baseX+random.nextInt(4)-2,z=baseZ+random.nextInt(4)-2;
			const auto* chunk=chunkSource->getExistingChunk(ChunkPos(x>>4,z>>4));
			if (!chunk || chunk->terrainReadFailed) continue;
			const auto distant=[&](int y) {
				for (const auto* p:active) {
					const auto dx=x+.5f-p->posX, dy=y-p->bb.y0, dz=z+.5f-p->posZ;
					if (dx*dx+dy*dy+dz*dz<24.f*24.f) return false;
				}
				return true;
			};
			const int top=std::min(126,chunk->getHeightmap(x&15,z&15)+1);
			const auto biome=chunk->getBiomeId(x,z);
			if (group && landGroup(biome)==group && passive<passiveCap && landSpawned<passiveSize && top>0 && distant(top)) {
				const auto* ground=source.getTilePtr(x,top-1,z);
				if (ground==(group==2 ? Tile::mycelium : Tile::grass) && source.getRawBrightness(x,top,z,true)>=9 &&
				    source.isEmptyTile(x,top,z) && source.isEmptyTile(x,top+1,z) &&
				    SpawnedAnimal::spawn(source,passiveType,x+.5f,float(top),z+.5f,true)) { ++passive; ++landSpawned; ++spawned; }
			}
			if (aquatic<aquaticCap && squidSpawned<squidSize && squidBiome(originBiome) && squidBiome(biome)) {
				const int y=46+random.nextInt(getSeaLevel()-46);
				if (distant(y) && source.getMaterial(x,y,z)==Material::water && !source.isSolidBlockingTile(x,y+1,z) &&
				    SpawnedAnimal::spawn(source,17,x+.5f,float(y),z+.5f,true)) { ++aquatic; ++squidSpawned; ++spawned; }
			}
			if (levelData.getDifficulty()==0 || hostile>=hostileCap || hostileSpawned>=hostileSize || group==2 || landGroup(biome)==2) continue;
			// Check the surface first, then a bounded underground sample.
			for (int y:{top,1+random.nextInt(std::max(1,top-1))}) {
				if (y<=0 || y>=127 || !distant(y) || source.getRawBrightness(x,y,z,true)>7 ||
				    !source.isSolidBlockingTile(x,y-1,z) || !source.isEmptyTile(x,y,z) || !source.isEmptyTile(x,y+1,z)) continue;
				if (SpawnedAnimal::spawn(source,hostileType,x+.5f,float(y),z+.5f,true)) { ++hostile; ++hostileSpawned; ++spawned; break; }
			}
		}
		if (spawned) break;
	}
}

void Level::tickTiles()
{
	if (tickingQueue && tileSource) {
		tickingQueue->tickPendingTicks(*tileSource, Tick(tickingQueue->currentTick.value + 1), 1000, true);
	}
	if (chunkSource && tileSource) {
		chunkSource->tickChunks(*tileSource);
	}
	if (tileSource && !isClientSide) for (auto* entity : entities) {
		if (!entity || entity->removed || entity->isRemoved || (!entity->isMob() && !entity->isItemEntity())) continue;
		const auto& box=entity->bb;
		for (int y=int(std::floor(box.y0-.25f)); y<=int(std::floor(box.y0)); ++y)
			for (int x=int(std::floor(box.x0)); x<=int(std::floor(box.x1)); ++x)
				for (int z=int(std::floor(box.z0)); z<=int(std::floor(box.z1)); ++z) {
					auto* tile=tileSource->getTilePtr(x,y,z);
					if (tile && (tile==Tile::stonePressurePlate || tile==Tile::woodPressurePlate))
						tile->entityInside(tileSource,x,y,z,entity);
				}
	}
	if (tileSource) tileSource->tickRedstone();
}

void Level::tickEntities()
{
	if (!isClientSide && levelData.getDifficulty()==0) {
		if (++peacefulHealTick==20) {
			peacefulHealTick=0;
			for (auto* player:players)
				if (player && !player->removed && !player->isRemoved && player->isAlive() && player->isHurt()) player->heal(1);
		}
	} else peacefulHealTick=0;
	std::vector<Entity*> snapshot = entities;
	for (size_t i = 0; i < snapshot.size(); ++i) {
		Entity* entity = snapshot[i];
		if (!entity || entity->isRemoved || entity->removed) continue;
		if (tileSource) entity->tick(*tileSource);
		if (tileSource && !isClientSide && Tile::detectorRail && !entity->removed && !entity->isRemoved && dynamic_cast<Minecart*>(entity)) {
			const auto& box=entity->bb;
			for (int y=int(std::floor(box.y0))-1;y<=int(std::floor(box.y1));++y)
				for (int x=int(std::floor(box.x0));x<=int(std::floor(box.x1));++x)
					for (int z=int(std::floor(box.z0));z<=int(std::floor(box.z1));++z)
						if (tileSource->getTilePtr(x,y,z)==Tile::detectorRail)
							Tile::detectorRail->entityInside(tileSource,x,y,z,entity);
		}
		if (tileSource && !isClientSide && !entity->removed && !entity->isRemoved &&
		    (entity->isMob() || entity->isItemEntity())) {
			if (entity->onGround && (entity->posX!=entity->prevPosX || entity->posZ!=entity->prevPosZ ||
			    entity->posY!=entity->prevPosY)) {
				const TilePos pos(Vec3(entity->posX,entity->bb.y0-.01f,entity->posZ));
				if (auto* tile=tileSource->getTilePtr(pos)) tile->stepOn(entity,pos.x,pos.y,pos.z);
			}
			tickCactusContact(*entity);
		}
	}
	entities.erase(std::remove_if(entities.begin(), entities.end(),
	                              [this](Entity* e) {
		if (!e) return true;
		if (!e->isRemoved && !e->removed) return false;
		e->stopRiding(true);
		if (e->riddenBy) e->riddenBy->stopRiding(true);
		entityMap.erase(e->uniqueID);
		if (e->isPlayer()) players.erase(std::remove(players.begin(), players.end(), static_cast<Player*>(e)), players.end());
		if (e->isItemEntity() && std::none_of(ownedEntities.begin(), ownedEntities.end(),
		                                    [e](const auto& owned) { return owned.get() == e; })) delete e;
		return true;
	}),
	               entities.end());
	ownedEntities.erase(std::remove_if(ownedEntities.begin(), ownedEntities.end(), [](const auto& entity) {
		return entity->removed || entity->isRemoved;
	}), ownedEntities.end());
}

void Level::tickCactusContact(Entity& entity)
{
	// Use occupied block cells, not the solid collision shape: cactus sides
	// are inset, so an entity can touch the plant without crossing its box.
	const auto box=entity.bb.grow(-.001f,-.001f,-.001f);
	for (int y=int(std::floor(box.y0)); y<=int(std::floor(box.y1)); ++y)
		for (int x=int(std::floor(box.x0)); x<=int(std::floor(box.x1)); ++x)
			for (int z=int(std::floor(box.z0)); z<=int(std::floor(box.z1)); ++z) {
				auto* tile=tileSource->getTilePtr(x,y,z);
				if (tile && tile==Tile::cactus) {
					tile->entityInside(tileSource,x,y,z,&entity);
					return;
				}
			}
}

void Level::animateTick(Entity* entity)
{
	if (entity && tileSource) entity->baseTick();
}

// _ZN5Level5isDayEv @ 0x2652a0
bool Level::isDay() const
{
	if(isNether()) return false;
	return getOldSkyDarken(1.f) <= 3;
}

// _ZN5Level12getTimeOfDayEf @ 0x2679f4
float Level::getTimeOfDay(float partialTick) const
{
	const auto clock = levelData.getStopTime() >= 0 ? levelData.getStopTime() : time;
	float t = (float(clock % DayLength) + partialTick) * .000052083f - .25f;
	if (t < 0.f) t += 1.f;
	if (t > 1.f) t -= 1.f;
	return t + (.5f-.5f*std::cos(t*3.1416f)-t)*.33333f;
}

float Level::getSunAngle(float partialTick) const { return 6.2832f*getTimeOfDay(partialTick); }

float Level::getDaylight(float partialTick) const
{
	return std::clamp(2.f*std::cos(getSunAngle(partialTick))+.5f,0.f,1.f);
}

float Level::getStarBrightness(float partialTick) const
{
	const float v=std::clamp(.25f-2.f*std::cos(getSunAngle(partialTick)),0.f,1.f);
	return .5f*v*v;
}

int Level::getOldSkyDarken(float partialTick) const
{
	return int(11.f*std::clamp(.5f-2.f*std::cos(getSunAngle(partialTick)),0.f,1.f));
}

int Level::getMoonPhase() const { return int((time/DayLength%8+8)%8); }

// _ZN5Level12getSkyDarkenEf @ 0x267ae8
float Level::getSkyDarken(float partialTick) const
{
	const float darkness = std::clamp(.8f-2.f*std::cos(getSunAngle(partialTick)),0.f,1.f);
	return .2f+.8f*(1.f-darkness);
}

int Level::getSkyDarken() const
{
	float value = getSkyDarken(0.0f);
	int result = (int)(value * Brightness::MAX);
	return result < 0 ? 0 : (result > Brightness::MAX ? Brightness::MAX : result);
}

float Level::getThunderLevel(float partialTick) const
{
	return thunderLevel * (0.5f + 0.5f * std::cos(getTimeOfDay(partialTick) * Mth::TWO_PI));
}

// _ZN5Level11mayInteractEP6Playeriii @ 0x26823c
bool Level::mayInteract(Player*, int, int, int)
{
	return true;
}

// _ZN5Level13destroyEffectER10TileSourceiiiRK4Vec3 @ 0x268e48
void Level::destroyEffect(TileSource* source, int x, int y, int z, const Vec3& pos)
{
	(void)pos;
	if (source) addBlockDebris(TilePos(x,y,z),source->getTile(x,y,z),source->getData(x,y,z));
}

void Level::addEndermanMotes(const Vec3& feet)
{
	// EnderMan::normalTick @ 0x21b0b8. Only the visual stream is advanced.
	auto& rng=particleRandom;
	if(rng.nextInt(5)!=0)return;
	const auto [width,height]=SpawnedAnimal::adultSize(SpawnedAnimal::EndermanType);
	for(int i=0;i<2;++i) {
		const float x=(rng.nextFloat()-.5f)*width,y=rng.nextFloat()*height-.25f,z=(rng.nextFloat()-.5f)*width;
		const float vx=rng.nextFloat()*2.f-1.f,vy=-rng.nextFloat(),vz=rng.nextFloat()*2.f-1.f;
		addParticle(ParticleKind::Portal,feet+Vec3(x,y,z),Vec3(vx,vy,vz));
	}
}

void Level::addEndermanTrail(const Vec3& from,const Vec3& to)
{
	if(!isClientSide && endermanTeleportListener)endermanTeleportListener(from,to);
	const auto [width,height]=SpawnedAnimal::adultSize(SpawnedAnimal::EndermanType);
	const Vec3 delta=to-from;
	auto& rng=particleRandom;
	for(int i=0;i<128 && particles.size()<2048;++i) {
		const float vx=(rng.nextFloat()-.5f)*.2f,vy=(rng.nextFloat()-.5f)*.2f,vz=(rng.nextFloat()-.5f)*.2f;
		const float ox=(rng.nextFloat()-.5f)*2.f*width,oy=rng.nextFloat()*height,oz=(rng.nextFloat()-.5f)*2.f*width;
		addParticle(ParticleKind::Portal,from+delta*(i/127.f)+Vec3(ox,oy,oz),Vec3(vx,vy,vz));
	}
}

void Level::addParticle(ParticleKind kind,const Vec3& pos,const Vec3& velocity,int tile,int data,int face)
{
	if (particles.size()>=2048) return;
	auto& rng=particleRandom;
	Particle p{pos,pos,velocity,kind,0,12+rng.nextInt(12),.11f,.45f,0,0,0,0};
	if (kind==ParticleKind::Debris) {
		if (tile<=0 || tile>=BlockIdCapacity || !Tile::tiles[tile]) return;
		const auto* uv=Tile::tiles[tile]->getTexture(face,data);
		if (!uv || uv->u1<=uv->u0 || uv->v1<=uv->v0) return;
		const float du=(uv->u1-uv->u0)*.25f,dv=(uv->v1-uv->v0)*.25f;
		p.u0=uv->u0+3*du*rng.nextFloat(); p.u1=p.u0+du;
		p.v0=uv->v0+3*dv*rng.nextFloat(); p.v1=p.v0+dv;
		p.life=int(4.f/(.1f+.9f*rng.nextFloat()));
		p.size=.045f+.045f*rng.nextFloat(); p.shade=.7f;
		const auto jitter=[&]{return .08f*(rng.nextFloat()-.5f);};
		p.velocity=velocity*.2f+Vec3(jitter(),.04f+jitter(),jitter());
		const int x=int(std::floor(pos.x)),y=int(std::floor(pos.y)),z=int(std::floor(pos.z));
		p.tintX=x; p.tintZ=z;
		p.biomeFoliage=Tile::tiles[tile]==Tile::leaves2 || (Tile::tiles[tile]==Tile::leaves && (data&3)!=1 && (data&3)!=2);
		const auto* block=Tile::tiles[tile];
		const int plantData=data&8 ? tileSource->getData(x,y-1,z) : data;
		p.biomeGrass=(block==Tile::grass && face==1) || (block==Tile::tallgrass && data!=0) ||
		             (block==Tile::doublePlant && ((plantData&7)==2 || (plantData&7)==3));
		p.tint=(Tile::tiles[tile]==Tile::leaves && (data&3)==1) ? 0x619961 :
		       (Tile::tiles[tile]==Tile::leaves && (data&3)==2) ? 0x80a755 :
		       Tile::tiles[tile]==Tile::grass ? 0xffffff : Tile::tiles[tile]->getColor(tileSource,x,y,z)&0xffffff;
		if (p.biomeGrass) p.tint=0x80bc52;
	} else if (kind==ParticleKind::Explosion) {
		p.size=.2f+.32f*rng.nextFloat(); p.shade=.65f+.25f*rng.nextFloat();
	} else if (kind==ParticleKind::RedDust) {
		p.life=int(8.f/(.2f+.8f*rng.nextFloat()));
		p.size=.055f; p.shade=(.6f+.4f*rng.nextFloat())*(.8f+.2f*rng.nextFloat());
	} else if (kind==ParticleKind::Flame) {
		p.life=4+int(8.f/(.2f+.8f*rng.nextFloat()));
		p.size=.075f; p.shade=1.f;
		p.u0=0.f; p.v0=3.f/16.f; p.u1=1.f/16.f; p.v1=4.f/16.f;
	} else if (kind==ParticleKind::LargeSmoke) {
		p.size*=2.5f;
	} else if (kind==ParticleKind::LavaSplash) {
		p.velocity.y=.05f+.4f*rng.nextFloat();
		p.size=.075f*(.2f+2.f*rng.nextFloat());
		p.life=int(16.f/(.2f+.8f*rng.nextFloat()));
		p.shade=1.f;
		p.u0=1.f/16.f; p.v0=3.f/16.f; p.u1=2.f/16.f; p.v1=4.f/16.f;
	} else if (kind==ParticleKind::WaterDrip || kind==ParticleKind::LavaDrip) {
		p.life=60; p.size=.055f; p.shade=1.f;
		p.u0=7.f/256.f; p.u1=9.f/256.f; p.v0=7.f/16.f; p.v1=p.v0+4.f/256.f;
	} else if (kind==ParticleKind::WaterSplash) {
		p.life=4; p.size=.075f; p.shade=1.f;
		p.u0=(4+rng.nextInt(4))/16.f; p.u1=p.u0+1.f/16.f;
		p.v0=1.f/16.f; p.v1=2.f/16.f;
	} else if (kind==ParticleKind::Bubble) {
		const auto jitter=[&] { return .04f*rng.nextFloat()-.02f; };
		p.velocity=velocity*.2f+Vec3(jitter(),jitter(),jitter());
		p.life=int(8.f/(.2f+.8f*rng.nextFloat()));
		p.size=.025f+.035f*rng.nextFloat(); p.shade=1.f;
		p.u0=0.f; p.u1=1.f/16.f; p.v0=2.f/16.f; p.v1=3.f/16.f;
	} else if (kind==ParticleKind::Portal) {
		// PortalParticle::init @ 0x1668d0, first eight atlas cells.
		p.origin=pos;
		p.u0=rng.nextInt(8)/16.f;p.v0=0;p.u1=p.u0+1.f/16.f;p.v1=1.f/16.f;
		p.life=40+rng.nextInt(10);
		p.size=.1f*(.5f+.2f*rng.nextFloat());
		p.shade=.4f+.6f*rng.nextFloat();p.tint=0xff4de6;
	} else if (kind==ParticleKind::Ink) {
		p.life=int(60.f/(.2f+.8f*rng.nextFloat()));
		p.size=.15f+.15f*rng.nextFloat();
		p.shade=.05f*rng.nextFloat();
	}
	particles.push_back(p);
}

void Level::addItemFragment(const Vec3& pos,const Vec3& velocity,const Item& item)
{
	if (particles.size()>=2048) return;
	const auto& uv=item.getIconForData(0);
	if (uv.u1<=uv.u0 || uv.v1<=uv.v0) return;
	const float du=(uv.u1-uv.u0)*.25f,dv=(uv.v1-uv.v0)*.25f;
	const float u=uv.u0+du*particleRandom.nextInt(4),v=uv.v0+dv*particleRandom.nextInt(4);
	particles.push_back({pos,pos,velocity,ParticleKind::ItemFragment,0,12,.035f,1.f,u,v,u+du,v+dv});
}

void Level::addBlockDebris(const TilePos& pos,int tile,int data)
{
	if (blockDebrisListener) blockDebrisListener(pos,tile,data);
	// ParticleEngine::_destroyEffect: fragments from a 4×4×4 grid.
	const Vec3 origin(pos.x,pos.y,pos.z), center(.5f,.5f,.5f);
	for (int x=0;x<4;++x) for (int y=0;y<4;++y) for (int z=0;z<4;++z) {
		const Vec3 offset((x+.5f)*.25f,(y+.5f)*.25f,(z+.5f)*.25f);
		addParticle(ParticleKind::Debris,origin+offset,offset-center,tile,data);
	}
}

void Level::addBlockCrack(const TilePos& pos,int face)
{
	if (face<0 || face>5) return;
	const auto block=tileSource->getTileAndData(pos);
	if (!block.id || !Tile::tiles[block.id]) return;
	AABB scratch;
	const auto* box=Tile::tiles[block.id]->getShape(tileSource,pos.x,pos.y,pos.z,scratch,false);
	if (!box || box->isEmpty()) return;
	const auto sample=[&](float lo,float hi) { const float margin=std::min(.1f,(hi-lo)*.5f); return lo+margin+(hi-lo-2*margin)*particleRandom.nextFloat(); };
	Vec3 point(sample(box->x0,box->x1),sample(box->y0,box->y1),sample(box->z0,box->z1));
	if (face<2) point.y=face==0 ? box->y0-.1f : box->y1+.1f;
	else if (face<4) point.z=face==2 ? box->z0-.1f : box->z1+.1f;
	else point.x=face==4 ? box->x0-.1f : box->x1+.1f;
	const auto before=particles.size();
	addParticle(ParticleKind::Debris,Vec3(pos.x,pos.y,pos.z)+point,Vec3(),block.id,block.data);
	if (particles.size()!=before) {
		particles.back().size*=.6f;
		particles.back().velocity=particles.back().velocity*.2f;
		particles.back().tintX=pos.x; particles.back().tintZ=pos.z;
		const auto color=Tile::tiles[block.id]->getColor(tileSource,pos.x,pos.y,pos.z);
		if (Tile::tiles[block.id]==Tile::doublePlant && (block.data&8)) {
			const int type=tileSource->getData(pos.x,pos.y-1,pos.z)&7;
			particles.back().biomeGrass=type==2 || type==3;
			particles.back().tint=particles.back().biomeGrass ? 0x80bc52 : 0xffffff;
		} else if (!particles.back().biomeGrass && Tile::tiles[block.id]!=Tile::grass && Tile::tiles[block.id]!=Tile::leaves)
			particles.back().tint=color&0xffffff;
	}
}

// _ZN5Level9playSoundEP6EntityRKSsff @ 0x2652b0
void Level::playSound(Entity* entity, const std::string& name, float volume, float pitch)
{
	if (!entity) return;
	playSound(entity->posX, entity->posY, entity->posZ, name, volume, pitch);
}

// _ZN5Level9playSoundEfffRKSsff @ 0x265314
void Level::playSound(float x, float y, float z, const std::string& name, float volume, float pitch)
{
	if (soundListener && volume > 0.f) soundListener(x, y, z, name, volume, pitch);
}

void Level::playSoundAt(const Vec3& pos, const std::string& name,
                        float volume, float pitch)
{
	playSound(pos.x, pos.y, pos.z, name, volume, pitch);
}
