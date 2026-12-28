#include "WorldRenderer.h"
#include "renderer/JavaBlockModel.h"
#include "LanProtocol.h"

#include <algorithm>
#include <cmath>
#include <vector>

#include "gui/GuiRenderContext.h"
#include "renderer/TerrainAtlas.h"
#include "renderer/PNG.h"
#include "../platform/AppPlatform.h"
#include "renderer/BlockItemGeometry.h"
#include "../world/item/ArmorItem.h"
#include "renderer/ItemSpriteGeometry.h"
#include "renderer/ItemInHandRenderer.h"
#include "../world/level/TileSource.h"
#include "../world/level/tile/Tile.h"
#include "../world/level/tile/GrassTile.h"
#include "../world/level/tile/BaseRailTile.h"
#include "../world/level/tile/RedStoneWireTile.h"
#include "../world/level/tile/RedstoneDeviceTile.h"
#include "../world/level/tile/DiodeTile.h"
#include "../world/level/tile/FireTile.h"
#include "../world/level/LightLayer.h"
#include "renderer/Color.h"
#include "../world/level/tile/RedstoneMachineTile.h"
#include "../world/level/tile/LiquidTile.h"
#include "../world/level/tile/SlabTile.h"
#include "../world/level/tile/ChestTile.h"
#include "../world/level/tile/DoorTile.h"
#include "../world/level/tile/FenceTile.h"
#include "../world/level/tile/ThinFenceTile.h"
#include "../world/level/tile/TrapDoorTile.h"
#include "../world/level/tile/VineTile.h"
#include "../world/level/tile/entity/MobSpawnerTileEntity.h"
#include "../world/level/tile/entity/SignTileEntity.h"
#include "../world/level/LevelConstants.h"
#include "../world/level/LevelChunk.h"
#include "../world/level/Level.h"
#include "../world/level/ChunkSource.h"
#include "../world/Facing.h"
#include "../world/entity/item/ItemEntity.h"
#include "../world/entity/item/PrimedTnt.h"
#include "../world/entity/FallingTile.h"
#include "../world/entity/item/ThrownItem.h"
#include "../world/entity/item/Fireball.h"
#include "../world/entity/item/Arrow.h"
#include "../world/entity/item/FishingHook.h"
#include "../world/entity/item/Painting.h"
#include "../world/entity/item/Boat.h"
#include "../world/entity/item/Minecart.h"
#include "../world/entity/item/VehicleSeat.h"
#include "../world/entity/player/Player.h"
#include "../world/level/material/Material.h"
#include "../world/entity/SpawnedAnimal.h"
#include "../world/item/Item.h"
#include <atomic>
#include <chrono>
#include <limits>
#include <condition_variable>
#include <deque>
#include <mutex>
#include <thread>

namespace {
const float DEG2RAD = 0.017453292519943295f;
const float NEAR_PLANE = 0.05f;
constexpr int SECTION_SIZE = 16;
std::atomic<uint64_t> nextMesh{1};

// All reads on the worker are from this immutable two-cell halo. Missing
// neighbors are reconciled through the section revisions when they load.
class MeshSnapshot final : public TileSource {
	static constexpr int Width=20;
	struct Cell { uint16_t id=0; unsigned char data=0, block=0, sky=15, comparator=0; };
	std::array<Cell,Width*Width*Width> cells{};
	std::array<std::array<unsigned,2>,Width*Width> colors{};
	std::map<std::array<int,3>,AABB> chestShapes;
	std::map<int,std::shared_ptr<const JavaBlockModel::State>> models;
	int x0,y0,z0;
	const Cell& at(int x,int y,int z) const {
		static const Cell empty;
		x-=x0; y-=y0; z-=z0;
		if (x<0 || x>=Width || y<0 || y>=Width || z<0 || z>=Width) return empty;
		return cells[(x*Width+z)*Width+y];
	}
public:
	MeshSnapshot(TileSource& source,ChunkSource& chunks,int sx,int sy,int sz,
	             const std::array<std::array<unsigned,2>,256>& palette,const std::map<int,std::shared_ptr<const JavaBlockModel::State>>& modelOverrides={}) : models(modelOverrides),x0(sx*16-2),y0(sy*16-2),z0(sz*16-2) {
		const LevelChunk* neighbors[3][3];
		for (int dx=0;dx<3;++dx) for (int dz=0;dz<3;++dz)
			neighbors[dx][dz]=chunks.getExistingChunk(ChunkPos(sx+dx-1,sz+dz-1));
		for (int dx=0;dx<Width;++dx) for (int dz=0;dz<Width;++dz) {
			const int x=x0+dx,z=z0+dz;
			const auto* chunk=neighbors[(x>>4)-sx+1][(z>>4)-sz+1];
			if (chunk && dx>=2 && dx<18 && dz>=2 && dz<18) {
				auto& color=colors[dx*Width+dz];
				const auto biome=chunk->getBiomeId(x,z);
				const auto base=palette[biome];
				for (int channel=0;channel<2;++channel) {
					if (!channel && chunk->getGrassColor(x,z)!=BiomeTint::Unset) {
						color[0]=chunk->getGrassColor(x,z); continue;
					}
					if (!base[channel]) continue;
					color[channel]=BiomeTint::blend(x,z,channel!=0,base[channel],[&](int bx,int bz) {
						const auto* neighbor=neighbors[(bx>>4)-sx+1][(bz>>4)-sz+1];
						const auto tint=neighbor ? palette[neighbor->getBiomeId(bx,bz)][channel] : 0;
						return tint ? tint : BiomeTint::Unset;
					},BiomeTint::isTaiga(biome));
				}
			}
			for (int dy=0;dy<Width;++dy) {
				const int y=y0+dy;
				auto& c=cells[(dx*Width+dz)*Width+dy];
				if (y<0) c.sky=0;
				if (!chunk || y<0 || y>=LEVEL_HEIGHT) continue;
				int data=0;
				c.id=chunk->getTileAndData(x&15,y,z&15,data); c.data=data;
				if (Tile::tiles[c.id]==Tile::comparatorOn) c.comparator=source.getComparatorOutput(TilePos(x,y,z));
				c.block=chunk->getBrightness(LightLayer::Block,x&15,y,z&15).value;
				c.sky=chunk->getBrightness(LightLayer::Sky,x&15,y,z&15).value;
			}
		}
		for (int x=x0+2;x<x0+18;++x) for (int z=z0+2;z<z0+18;++z) for (int y=y0+2;y<y0+18;++y)
			if (Tile::tiles[at(x,y,z).id]==Tile::chest) {
				AABB box;
				Tile::chest->getShape(uint8_t(0),box,false);
				const auto face=at(x,y,z).data;
				for (int side : {Facing::WEST,Facing::NORTH,Facing::EAST,Facing::SOUTH}) {
					const int dx=Facing::STEP_X[side],dz=Facing::STEP_Z[side];
					if (dx ? face!=Facing::NORTH && face!=Facing::SOUTH : face!=Facing::WEST && face!=Facing::EAST) continue;
					const auto& neighbor=at(x+dx,y,z+dz);
					if (Tile::tiles[neighbor.id]!=Tile::chest || neighbor.data!=face) continue;
					if (dx<0) box.x0=0.f;
					if (dx>0) box.x1=1.f;
					if (dz<0) box.z0=0.f;
					if (dz>0) box.z1=1.f;
					break;
				}
				chestShapes.emplace(std::array<int,3>{x,y,z},box);
			}
	}
	unsigned biomeColor(int x,int z,bool foliage) const {
		return colors[(x-x0)*Width+z-z0][foliage];
	}
	const AABB* chestShape(int x,int y,int z) const {
		const auto it=chestShapes.find({x,y,z});
		return it==chestShapes.end() ? nullptr : &it->second;
	}
	const JavaBlockModel::State* model(int id,int data)const {auto it=models.find(id*16+data);return it==models.end()?nullptr:it->second.get();}
	bool hasConnectedModels(int id)const {
		const auto it=models.lower_bound(JavaBlockModel::fenceKey(id,15));
		return it!=models.end() && it->first<=JavaBlockModel::fenceKey(id,0);
	}
	const JavaBlockModel::State* fenceModel(int id,int mask)const {
		const auto it=models.find(JavaBlockModel::fenceKey(id,mask));return it==models.end()?nullptr:it->second.get();
	}
	int getTile(int x,int y,int z) const override { return at(x,y,z).id; }
	int getData(int x,int y,int z) const override { return at(x,y,z).data; }
	int getComparatorOutput(const TilePos& p) const override { return at(p.x,p.y,p.z).comparator; }
	FullTile getTileAndData(int x,int y,int z) const override { const auto& c=at(x,y,z); return FullTile(c.id,c.data); }
	Brightness getBrightness(const LightLayer& layer,int x,int y,int z) const override {
		const auto& c=at(x,y,z);
		return Brightness(&layer==&LightLayer::Sky ? c.sky : c.block);
	}
};

int sectionAt(float value) { return int(std::floor(value / SECTION_SIZE)); }

enum FaceKind {
	FACE_TOP = 0,
	FACE_POS_X = 1,
	FACE_POS_Z = 2
};

struct TexUV {
	float u0, v0, u1, v1;
	bool valid;
};

bool tileUV(int tileId, FaceKind kind, const TerrainAtlas& atlas, TexUV& out)
{
	const char* name = "missing_tile";
	int index = 0;

	switch (tileId) {
	case 1: name = "stone"; break;
	case 2:
		if (kind == FACE_TOP) { name = "grass"; index = 0; }
		else { name = "grass"; index = 1; }
		break;
	case 3: name = "dirt"; break;
	case 4: name = "cobblestone"; break;
	case 5: name = "planks"; break;
	case 7: name = "bedrock"; break;
	case 8:
	case 9: name = "still_water"; break;
	case 10:
	case 11: name = "still_lava"; break;
	case 12: name = "sand"; break;
	case 13: name = "gravel"; break;
	case 14: name = "gold_ore"; break;
	case 15: name = "iron_ore"; break;
	case 16: name = "coal_ore"; break;
	case 17: name = "log"; break;
	case 18: name = "leaves"; break;
	case 20: name = "glass"; break;
	case 24: name = "sandstone"; break;
	case 45: name = "brick"; break;
	case 48: name = "cobblestone_mossy"; break;
	case 54: name = "chest_inventory"; break;
	default: break;
	}

	TerrainUV uv;
	if (!atlas.get(name, index, uv)) {
		out.valid = false;
		return false;
	}
	out.u0 = uv.u0;
	out.v0 = uv.v0;
	out.u1 = uv.u1;
	out.v1 = uv.v1;
	out.valid = true;
	return true;
}

unsigned colorForTile(int tileId)
{
	switch (tileId) {
	case 1:  return 0xFF7A7A7A;
	case 2:  return 0xFF5FA544;
	case 3:  return 0xFF8C6144;
	case 12: return 0xFFE3DCB0;
	case 17: return 0xFF8A6A44;
	case 18: return 0xFF4C8C36;
	default: break;
	}
	if (tileId <= 0) return 0;
	unsigned hash = (unsigned)tileId * 2654435761u;
	return 0xFF000000u | (hash & 0x007F7F7F) | 0x00202020;
}
}

class WorldRenderer::MeshWorkers {
public:
#ifdef MCPE_SINGLE_THREADED
	explicit MeshWorkers(int) = delete;
	int size() const { return 0; }
	std::future<Section> submit(std::packaged_task<Section()> task) { auto result=task.get_future(); task(); return result; }
#else
	explicit MeshWorkers(int count) {
		try {
			for (int i=0;i<count;++i) threads.emplace_back([this] {
				for (;;) {
					std::packaged_task<Section()> task;
					{
						std::unique_lock<std::mutex> lock(mutex);
						wake.wait(lock,[&] { return stopping || !queue.empty(); });
						if (stopping) return;
						task=std::move(queue.front()); queue.pop_front();
					}
					task();
				}
			});
		} catch (...) { stop(); throw; }
	}
	~MeshWorkers() { stop(); }
	int size() const { return int(threads.size()); }
	std::future<Section> submit(std::packaged_task<Section()> task) {
		auto result=task.get_future();
		{ std::lock_guard<std::mutex> lock(mutex); queue.push_back(std::move(task)); }
		wake.notify_one();
		return result;
	}
private:
	void stop() {
		{ std::lock_guard<std::mutex> lock(mutex); stopping=true; queue.clear(); }
		wake.notify_all();
		for (auto& thread : threads) thread.join();
	}
	std::mutex mutex;
	std::condition_variable wake;
	std::deque<std::packaged_task<Section()>> queue;
	std::vector<std::thread> threads;
	bool stopping=false;
#endif
};

WorldRenderer::WorldRenderer()
	: camX(0.5f), camY(4.6f), camZ(0.5f), yaw(0.0f), pitch(-20.0f), fov(70.0f)
{
}

WorldRenderer::~WorldRenderer() = default;

void WorldRenderer::clearMeshes(GuiRenderContext& context)
{
	workers.reset(); // Join before swapping worlds or renderer contexts.
	pendingMeshes.clear();
	for (const auto& entry : sections)
		for (auto handle : entry.second.handles) if (handle) context.releaseWorldMesh(handle);
	sections.clear();
}

void WorldRenderer::updateSprintFov(bool sprinting)
{
	using Clock = std::chrono::steady_clock;
	const auto now = Clock::now();
	const float elapsed = lastFovUpdate == Clock::time_point{} ? 1.f / 60.f :
		std::clamp(std::chrono::duration<float>(now - lastFovUpdate).count(), 0.f, 0.05f);
	lastFovUpdate = now;
	const float target = sprinting ? 85.f : 70.f;
	// Webcraft Player::render blends by 0.15 per frame; match that at 60 Hz.
	fov += (target - fov) * (1.f - std::pow(0.85f, elapsed * 60.f));
	if (std::abs(target - fov) < 0.01f) fov = target;
}

// GameRenderer::pick @ 0x23ac28; traverse the touched ray in voxel order,
// then use each block's own clip shape rather than its entire voxel.
void WorldRenderer::offsetCamera(TileSource& source,int perspective)
{
	const float a=aimYaw*DEG2RAD,b=aimPitch*DEG2RAD;
	const Vec3 forward(std::sin(a)*std::cos(b),-std::sin(b),std::cos(a)*std::cos(b));
	const Vec3 direction=forward*(perspective==2 ? 1.f : -1.f);
	auto* level=source.getLevel();
	auto* chunks=level ? level->getChunkSource() : nullptr;
	float distance=4.f;
	for (float x : {-.1f,.1f}) for (float y : {-.1f,.1f}) for (float z : {-.1f,.1f}) {
		const Vec3 start=playerEye+Vec3(x,y,z),end=start+direction*4.f;
		for (int bx=int(std::floor(std::min(start.x,end.x)));bx<=int(std::floor(std::max(start.x,end.x)));++bx)
			for (int by=int(std::floor(std::min(start.y,end.y)))-1;by<=int(std::floor(std::max(start.y,end.y)));++by)
				for (int bz=int(std::floor(std::min(start.z,end.z)));bz<=int(std::floor(std::max(start.z,end.z)));++bz) {
					if (by<0 || by>=LEVEL_HEIGHT) continue;
					// Camera probes must not generate terrain beyond the frame's load budget.
					if (chunks && !chunks->getExistingChunk(ChunkPos(bx>>4,bz>>4))) continue;
					auto* tile=source.getTilePtr(bx,by,bz);
					if (!tile || !tile->material->blocksMotion()) continue;
					const auto hit=tile->clip(&source,bx,by,bz,start,end,false,0);
					if (hit.isHit()) distance=std::min(distance,std::max(0.f,(hit.pos-start).dot(direction)-.08f));
				}
	}
	const auto camera=playerEye+direction*distance;
	camX=camera.x; camY=camera.y; camZ=camera.z;
	if (perspective==2) { yaw=aimYaw+180.f; pitch=-aimPitch; }
}

std::array<float,5> WorldRenderer::sampleRemoteMotion(const RemoteMotion& motion,float fraction)
{
	auto result=motion.from;
	for (size_t i=0;i<result.size();++i) {
		const float delta=motion.target[i]-motion.from[i];
		result[i]+=fraction*(i==3 ? std::remainder(delta,360.f) : delta);
	}
	return result;
}

HitResult WorldRenderer::pick(TileSource& source, int width, int height, int x, int y, float range, bool liquids,uint64_t* hostileId,bool* hitPlayer) const
{
	if (hostileId) *hostileId=0;
	if (hitPlayer) *hitPlayer=false;
	if (width <= 0 || height <= 0 || range <= 0) return {};
	const Vec3 start=cameraPlayer ? playerEye : Vec3(camX,camY,camZ);
	const float viewFov = LiquidTile::isWaterAt(source,start.x,start.y,start.z) ? 60.f : fov;
	const float focal = height * 0.5f / std::tan(viewFov * 0.5f * DEG2RAD);
	const float rx = (width * 0.5f - x) / focal;
	const float ry = (height * 0.5f - y) / focal;
	const float b=(cameraPlayer ? aimPitch : pitch)*DEG2RAD, a=(cameraPlayer ? aimYaw : yaw)*DEG2RAD;
	const float cp=std::cos(b),sp=std::sin(b),cy=std::cos(a),sy=std::sin(a);
	const float rz = ry * sp + cp;
	const Vec3 delta = Vec3(rx * cy + rz * sy, ry * cp - sp, -rx * sy + rz * cy) *
	                   (range / std::sqrt(rx * rx + ry * ry + 1));
	const Vec3 end = start + delta;
	const float origin[] = {start.x, start.y, start.z};
	const float velocity[] = {delta.x, delta.y, delta.z};
	int voxel[3], step[3];
	float next[3], increment[3];
	for (int i = 0; i < 3; ++i) {
		voxel[i] = int(std::floor(origin[i]));
		step[i] = velocity[i] > 0 ? 1 : (velocity[i] < 0 ? -1 : 0);
		increment[i] = step[i] ? std::abs(1.0f / velocity[i]) : std::numeric_limits<float>::infinity();
		next[i] = step[i] ? (voxel[i] + (step[i] > 0) - origin[i]) / velocity[i] : increment[i];
	}
	HitResult result;
	result.pos = end;
	for (int n = 0; n < 128; ++n) {
		const int bx = voxel[0], by = voxel[1], bz = voxel[2];
		if (auto* tile = source.getTilePtr(bx, by, bz)) {
			if (tile->mayPick(source.getData(bx, by, bz), liquids) || (tile==Tile::netherPortal && source.getLevel()->getLevelData()->getGameType()==GameType::Creative)) {
				const auto hit = tile->clip(&source, bx, by, bz, start, end, false, 0);
				if (hit.isHit()) { result = hit; break; }
			}
		}
		const int axis = int(std::min_element(next, next + 3) - next);
		if (next[axis] > 1.0f) break;
		voxel[axis] += step[axis];
		next[axis] += increment[axis];
	}
	float closest = result.isHit() ? start.distanceToSqr(result.pos) : range * range;
	if (const auto* level = source.getLevel()) for (auto* entity : level->getEntities()) {
		if (!entity || entity->removed || entity->isRemoved || !entity->isAlive() || (entity->riddenBy && dynamic_cast<Minecart*>(entity)) ||
		    (!dynamic_cast<SpawnedAnimal*>(entity) && !dynamic_cast<Painting*>(entity) && !dynamic_cast<Fireball*>(entity) &&
		     !dynamic_cast<Minecart*>(entity) &&
		     (!dynamic_cast<Boat*>(entity) || entity->riddenBy))) continue;
		const auto hit = entity->bb.clip(start, end);
		if (!hit.isHit()) continue;
		const float distance = start.distanceToSqr(hit.pos);
		if (distance >= closest) continue;
		closest = distance;
		result = HitResult();
		result.type = ENTITY;
		result.entity = entity;
		result.pos = hit.pos;
	}
	if (hostileId) for (const auto& mob:lanHostiles) {
		const bool cart=Minecart::isCartType(mob.type);
		if (!cart && source.getLevel()->getLevelData()->getGameType()==GameType::Creative) continue;
		const float scale=mob.type==SpawnedAnimal::MagmaCubeType?std::max(1,(mob.flags>>2)&7)*.5f:!cart && mob.type!=SpawnedAnimal::EndermanType && (mob.flags&128) ? .5f : 1.f;
		const auto [width,height]=cart ? std::pair<float,float>{.98f,.7f} : SpawnedAnimal::adultSize(mob.type);
		const float half=width*scale*.5f;
		const AABB bounds(mob.x-half,mob.y,mob.z-half,mob.x+half,mob.y+height*scale,mob.z+half);
		const auto hit=bounds.clip(start,end);
		if (!hit.isHit()) continue;
		const float distance=start.distanceToSqr(hit.pos);
		if (distance>=closest) continue;
		closest=distance;
		*hostileId=mob.id;
		result=HitResult(); result.type=ENTITY; result.pos=hit.pos;
	}
	if(hostileId)for(const auto& ball:lanFireballs)if(ball.explosive) {
		const auto& p=ball.position;const auto hit=AABB(p.x-.5f,p.y,p.z-.5f,p.x+.5f,p.y+1.f,p.z+.5f).clip(start,end);
		if(!hit.isHit() || start.distanceToSqr(hit.pos)>=closest)continue;
		closest=start.distanceToSqr(hit.pos);*hostileId=ball.id;result=HitResult();result.type=ENTITY;result.pos=hit.pos;
	}
	const auto now=std::chrono::steady_clock::now();
	for (const auto& player:lanPlayers) {
		std::array<float,5> pose{player.x,player.y,player.z,player.yaw,player.pitch};
		if (const auto it=remoteMotion.find(player.id); it!=remoteMotion.end())
			pose=sampleRemoteMotion(it->second,std::clamp(std::chrono::duration<float>(now-it->second.start).count()/.15f,0.f,1.f));
		const auto [px,py,pz,heading,lookPitch]=pose;
		const auto hit=AABB(px-.3f,py,pz-.3f,px+.3f,py+1.8f,pz+.3f).clip(start,end);
		if (!hit.isHit() || start.distanceToSqr(hit.pos)>=closest) continue;
		closest=start.distanceToSqr(hit.pos);
		if (hostileId) *hostileId=0;
		if (hitPlayer) *hitPlayer=true;
		result=HitResult(); result.type=ENTITY; result.pos=hit.pos;
	}
	return result;
}

void WorldRenderer::buildSection(TileSource& source, int sx, int sy, int sz, Section& section)
{
	const auto* biomeSnapshot=dynamic_cast<const MeshSnapshot*>(&source);
	const TerrainAtlas& atlas = TerrainAtlas::instance();
	std::vector<AABB> pieces;
	std::vector<JavaBlockModel::ElementFaces> modelFaces;
	const int x0 = sx * SECTION_SIZE, y0 = sy * SECTION_SIZE, z0 = sz * SECTION_SIZE;
	constexpr int corners[6][4] = {{2,3,1,0},{4,5,7,6},{1,0,4,5},{2,3,7,6},{0,2,6,4},{3,1,5,7}};
	constexpr float shades[] = {0.50f,1.0f,0.58f,0.58f,0.74f,0.74f};
	constexpr int quad[] = {0,1,2,0,2,3};
	const auto lightAt=[&](int x,int y,int z,int emission=0) {
		return std::array<float,2>{std::max(emission,int(source.getBrightness(LightLayer::Block,x,y,z).value))/15.f,
		                           source.getBrightness(LightLayer::Sky,x,y,z).value/15.f};
	};
	std::array<float,2> light;
	const auto emit = [&](const Vec3 (&points)[4], const float (&us)[4], const float (&vs)[4],
	                      bool hasTexture, bool blend, unsigned color, float shade, bool singleSided = false,
	                      bool reverse = false, bool dustSide = false, const std::array<float,2>* cornerLight = nullptr,
	                      const float* cornerShade = nullptr, bool grassSide = false, bool portal=false) {
		auto& vertices = section.layers[portal?PortalLayer:dustSide ? DustSideLayer : hasTexture ? (singleSided ? 3 : blend ? 2 : 1) : 0];
		for (int i : quad) {
			if (reverse) i = (4 - i) & 3;
			const auto& p = points[i];
			const auto& lit=cornerLight ? cornerLight[i] : light;
			const float brightness=shade*(cornerShade ? cornerShade[i] : 1.f);
			vertices.push_back({p.x-x0,p.y-y0,p.z-z0,us[i],vs[i],
				((color>>16)&255)*brightness/255.f, ((color>>8)&255)*brightness/255.f, (color&255)*brightness/255.f,lit[0],lit[1],0.f,grassSide ? brightness : -1.f});
		}
	};

	for (int bx = x0; bx < x0 + SECTION_SIZE; ++bx) {
		for (int bz = z0; bz < z0 + SECTION_SIZE; ++bz) {
			const unsigned grassColor=biomeSnapshot ? biomeSnapshot->biomeColor(bx,bz,false) : 0;
			const unsigned foliageColor=biomeSnapshot ? biomeSnapshot->biomeColor(bx,bz,true) : 0;
			for (int by = y0; by < y0 + SECTION_SIZE; ++by) {
				if (std::find(section.hidden.begin(),section.hidden.end(),SectionPos{bx,by,bz}) != section.hidden.end()) continue;
				auto* block = source.getTilePtr(bx, by, bz);
				if (!block) continue;
				const int tile = block->id;
				const auto localLight=lightAt(bx,by,bz,Tile::lightEmission[tile]);
				light=localLight;
				const int renderShape = block->getRenderShape();
				if (renderShape == Tile::SHAPE_INVISIBLE) continue;
				const auto* door = renderShape == Tile::SHAPE_DOOR ? dynamic_cast<DoorTile*>(block) : nullptr;
				const int doorData = door ? door->getCompositeData(&source, TilePos(bx, by, bz)) : 0;
				const int trapdoorData = block == Tile::trapdoor || block == Tile::ironTrapdoor ? source.getData(bx, by, bz) : 0;
				const bool glass = block == Tile::glass;
				auto* pane = dynamic_cast<ThinFenceTile*>(block);
				const bool glassPane = pane && !pane->isIronBars;
				const bool blend = block->isLiquid;
				const int data = source.getData(bx, by, bz);
				const auto texture = [&](int side) {
					TexUV uv{};
					const auto* actual = block->getTexture(&source, bx, by, bz, side);
					if (block==Tile::grass && side>=Facing::NORTH && side<=Facing::EAST) {
						const auto* grass=static_cast<const GrassTile*>(block);
						if (actual!=&grass->snowySideTex && grass->sideTex.u1>grass->sideTex.u0) actual=&grass->sideTex;
					}
					if (actual && actual->u1 > actual->u0 && actual->v1 > actual->v0)
						return TexUV{actual->u0, actual->v0, actual->u1, actual->v1, true};
					tileUV(tile, side == Facing::UP ? FACE_TOP : FACE_POS_X, atlas, uv);
					return uv;
				};
				if (block==Tile::waterlily) {
					const auto uv=texture(Facing::UP);
					const float x=bx,y=by+1.f/64.f,z=bz;
					const Vec3 points[]={{x,y,z},{x,y,z+1},{x+1,y,z+1},{x+1,y,z}};
					const float u[]={uv.u0,uv.u0,uv.u1,uv.u1},v[]={uv.v0,uv.v1,uv.v1,uv.v0};
					emit(points,u,v,uv.valid,false,block->getColor(&source,bx,by,bz),1.f);
					continue;
				}
				if (renderShape == Tile::SHAPE_WATER) {
					auto* liquid = static_cast<LiquidTile*>(block);
					const auto flow = liquid->getFlow(source,bx,by,bz);
					const bool flowingTop = flow.x != 0.f || flow.z != 0.f;
					const float angle = std::atan2(flow.z,flow.x) - 1.57079633f;
					const float sn = std::sin(angle), cs = std::cos(angle);
					float h[4];
					for (int i=0;i<4;++i)
						h[i] = LiquidTile::cornerHeight(source,block->material,bx+(i&1),by,bz+(i>>1));
					for (int face=0;face<6;++face) {
						const int nx=bx+Facing::STEP_X[face], ny=by+Facing::STEP_Y[face], nz=bz+Facing::STEP_Z[face];
						if (source.getMaterial(nx,ny,nz)==block->material || source.isSolidBlockingTile(nx,ny,nz)) continue;
						auto uv = texture(face == Facing::UP && flowingTop ? Facing::NORTH : face);
						if (!uv.valid) continue;
						if (face == Facing::UP && flowingTop) {
							// The atlas names only the first 16×16 cell of the repeated 32×32 frame.
							uv.u1=uv.u0+32.f/512.f;
							uv.v1=uv.v0+32.f/256.f;
						}
						Vec3 points[4]; float u[4],v[4];
						for (int i=0;i<4;++i) {
							const int c=corners[face][i], x=c&1, z=(c>>1)&1;
							const float y=c&4 ? h[c&3] : 0.f;
							const float edge = face >= Facing::NORTH ? .001f : 0.f;
							points[i]=Vec3(bx+x-edge*Facing::STEP_X[face],by+y-(face == Facing::UP ? .001f : 0.f),bz+z-edge*Facing::STEP_Z[face]);
							float su = face>=Facing::WEST ? z : x, sv = face<=Facing::UP ? float(z) : 1.f-y;
							if (face == Facing::SOUTH || face == Facing::WEST) su=1.f-su;
							if (face == Facing::UP && flowingTop) {
								// Original winding: increasing V points downstream.
								su = .5f+((x-.5f)*cs+(z-.5f)*sn)*.5f;
								sv = .5f+(-(x-.5f)*sn+(z-.5f)*cs)*.5f;
							}
							u[i]=uv.u0+(uv.u1-uv.u0)*su;
							v[i]=uv.v0+(uv.v1-uv.v0)*sv;
						}
						const float shade = face == Facing::UP ? 1.f : face == Facing::DOWN ? .5f : face < Facing::WEST ? .8f : .6f;
						light=lightAt(nx,ny,nz,Tile::lightEmission[tile]);
						emit(points,u,v,true,block->material==Material::water,0xffffffu,shade);
					}
					continue;
				}
				if (renderShape == Tile::SHAPE_DIODE) {
					const bool comparator = block == Tile::comparatorOff || block == Tile::comparatorOn;
					const bool powered = block == Tile::comparatorOn || block == Tile::repeaterOn;
					const int face = DiodeTile::direction(data);
					const Vec3 forward(Facing::STEP_X[face],0,Facing::STEP_Z[face]);
					const Vec3 side(forward.z,0,-forward.x), center(bx+.5f,by,bz+.5f);
					const auto box = [&](Vec3 origin,float w,float d,float height,const TextureUVCoordinateSet& top,const TextureUVCoordinateSet& wall) {
						for (int f=0;f<6;++f) {
							const auto& uv=f==Facing::UP ? top : wall;
							if (uv.u0>=uv.u1 || uv.v0>=uv.v1) continue;
							Vec3 p[4]; float u[4],v[4];
							for (int i=0;i<4;++i) {
								const int c=corners[f][i];
								p[i]=origin+side*(c&1 ? w:-w)+forward*(c&2 ? d:-d)+Vec3(0,c&4 ? height:0.f,0);
								u[i]=(c&(f>=Facing::WEST ? 2:1)) ? uv.u1:uv.u0;
								v[i]=(f<=Facing::UP ? bool(c&2) : bool(c&4)) ? uv.v0:uv.v1;
							}
							emit(p,u,v,true,false,0xffffffu,shades[f]);
						}
					};
					const auto crop=[](TextureUVCoordinateSet uv,int x,int y,int w,int h) {
						const float du=(uv.u1-uv.u0)/16.f,dv=(uv.v1-uv.v0)/16.f;
						uv.u0+=x*du; uv.u1=uv.u0+w*du; uv.v0+=y*dv; uv.v1=uv.v0+h*dv;
						return uv;
					};
					const auto stone=Tile::getTextureUVCoordinateSet("stone_slab",0);
					const int atlasX=powered ? 448 : 432;
					const auto top=comparator ? TextureUVCoordinateSet((atlasX+.0625f)/512.f,224.0625f/256.f,
						(atlasX+15.9375f)/512.f,239.9375f/256.f,512,256,448+atlasX/16,TextureUVCoordinateSet::TERRAIN)
						: Tile::getTextureUVCoordinateSet(powered ? "repeater_on":"repeater_off",0);
					box(center,.5f,.5f,.125f,top,crop(stone,0,14,16,2));
					const auto torch=[&](float x,float z,bool lit,float height) {
						const auto uv=Tile::getTextureUVCoordinateSet(lit ? "redstone_torch_on":"redstone_torch_off",0);
						const Vec3 base=center+side*x+forward*z+Vec3(0,.125f,0);
						// Java diode models: a 2×2 cap and four cutout side faces.
						// The 0.15.10 diode tessellators did not decompile.
						for (int f=1;f<6;++f) {
							const bool cap=f==Facing::UP;
							const auto tex=cap ? crop(uv,7,6,2,2) : crop(uv,6,5,4,int(height*16)+1);
							const float w=f==Facing::WEST || f==Facing::EAST || cap ? .0625f : .125f;
							const float d=f==Facing::NORTH || f==Facing::SOUTH || cap ? .0625f : .125f;
							Vec3 p[4]; float u[4],v[4];
							for (int i=0;i<4;++i) {
								const int c=corners[f][i];
								p[i]=base+side*(c&1 ? w:-w)+forward*(c&2 ? d:-d)+Vec3(0,cap ? height : c&4 ? height+.0625f : 0.f,0);
								u[i]=(c&(f>=Facing::WEST ? 2:1)) ? tex.u1:tex.u0;
								v[i]=(c&(cap ? 2:4)) ? tex.v0:tex.v1;
							}
							emit(p,u,v,true,false,0xffffffu,1.f);
						}
					};
					if (comparator) { torch(-.1875f,-.25f,powered,.3125f); torch(.1875f,-.25f,powered,.3125f); torch(0,.3125f,data&4,data&4 ? .3125f:.125f); }
					else {
						torch(0,.3125f,powered,.3125f);
						const float delayPos=.0625f-(data>>2)*.125f;
						if (static_cast<DiodeTile*>(block)->locked(source,TilePos(bx,by,bz))) {
							// Java repeater_locked_*tick: 12×2×2 bar in place of the delay torch.
							const auto bedrock=Tile::getTextureUVCoordinateSet("bedrock",0);
							box(center+forward*delayPos+Vec3(0,.125f,0),.375f,.0625f,.125f,
							    crop(bedrock,2,7,12,2),crop(bedrock,2,7,12,2));
						} else torch(0,delayPos,powered,.3125f);
					}
					continue;
				}
				if (renderShape == Tile::SHAPE_RED_DUST) {
					const TilePos pos(bx,by,bz);
					bool links[6] = {};
					bool rises[6] = {};
					for (int face = Facing::NORTH; face <= Facing::EAST; ++face) {
						const TilePos next = RedStoneWireTile::connection(source,pos,face);
						const auto* neighbor = source.getTilePtr(bx+Facing::STEP_X[face],by,bz+Facing::STEP_Z[face]);
						links[face] = next != pos || (neighbor && neighbor == Tile::goldenRail) ||
						              RedStoneWireTile::connectsHorizontally(source,pos,face);
						rises[face] = next.y > by;
					}
					const bool ns = links[Facing::NORTH] || links[Facing::SOUTH];
					const bool ew = links[Facing::WEST] || links[Facing::EAST];
					const auto line = Tile::getTextureUVCoordinateSet("redstone_dust_line",0);
					const auto cross = texture(Facing::UP);
					const bool straight = ns != ew && line.u1 > line.u0 && line.v1 > line.v0;
					const TexUV uv = straight ? TexUV{line.u0,line.v0,line.u1,line.v1,true} : cross;
					const float loX = links[Facing::WEST] ? 0.f : .3125f, hiX = links[Facing::EAST] ? 1.f : .6875f;
					const float loZ = links[Facing::NORTH] ? 0.f : .3125f, hiZ = links[Facing::SOUTH] ? 1.f : .6875f;
					const float y = by + .015625f;
					const unsigned tint = unsigned(76 + 179 * data / 15) << 16;
					const Vec3 top[] = {{bx+loX,y,bz+loZ},{bx+loX,y,bz+hiZ},{bx+hiX,y,bz+hiZ},{bx+hiX,y,bz+loZ}};
					const float xs[] = {loX,loX,hiX,hiX}, zs[] = {loZ,hiZ,hiZ,loZ};
					const auto sample = [](float lo, float hi, float t) {
						return lo + (hi-lo)*std::clamp(t,.5f/16.f,15.5f/16.f);
					};
					float u[4], v[4];
					for (int i = 0; i < 4; ++i) {
						u[i] = sample(uv.u0,uv.u1,straight && ns ? zs[i] : xs[i]);
						v[i] = sample(uv.v0,uv.v1,straight && ns ? xs[i] : zs[i]);
					}
					if (uv.valid) emit(top,u,v,true,false,tint,1.f);
					if (line.u1 > line.u0 && line.v1 > line.v0) for (int face = Facing::NORTH; face <= Facing::EAST; ++face) {
						if (!rises[face]) continue;
						const float dx = Facing::STEP_X[face], dz = Facing::STEP_Z[face];
						const Vec3 base(bx+.5f+dx*.499f,y,bz+.5f+dz*.499f);
						const Vec3 across(dz*.1875f,0,dx*.1875f), up(0,1,0);
						const Vec3 side[] = {base-across,base-across+up,base+across+up,base+across};
						const float u0 = sample(line.u0,line.u1,0), u1 = sample(line.u0,line.u1,1);
						const float v0 = sample(line.v0,line.v1,.3125f), v1 = sample(line.v0,line.v1,.6875f);
						const float su[] = {u0,u1,u1,u0}, sv[] = {v0,v0,v1,v1};
						emit(side,su,sv,true,false,tint,1.f,false,false,true);
					}
					continue;
				}
				if (renderShape == Tile::SHAPE_RAIL) {
					const auto* rail = dynamic_cast<const BaseRailTile*>(block);
					if (!rail) continue;
					const int shape = rail->isUsesDataBit() ? data & 7 : data;
					const auto uv = texture(Facing::UP);
					constexpr int order[][4] = {{1,3,2,0},{3,2,0,1},{2,0,1,3},{0,1,3,2}};
					const int turn = (shape >= 1 && shape <= 3) || shape == 7 ? 1 : shape == 8 ? 2 : shape == 9 ? 3 : 0;
					Vec3 points[4];
					for (int i = 0; i < 4; ++i) {
						const int corner = order[turn][i], x = corner & 1, z = corner >> 1;
						const bool raised = (shape == 2 && x) || (shape == 3 && !x) ||
						                    (shape == 4 && !z) || (shape == 5 && z);
						points[i] = Vec3(bx+x, by+.0625f+(raised ? 1.f : 0.f), bz+z);
					}
					const float u[] = {uv.u1,uv.u1,uv.u0,uv.u0}, v[] = {uv.v0,uv.v1,uv.v1,uv.v0};
					if (uv.valid) emit(points,u,v,true,false,0xFFFFFFu,1.f);
					continue;
				}
				if (renderShape == Tile::SHAPE_FIRE) {
					// TileTessellator::tessellateFireInWorld @ 0x22a7d8.
					auto* fire=static_cast<FireTile*>(block);
					const auto sheet = [&](Vec3 a,Vec3 b,Vec3 c,Vec3 d,int frame,bool flip=false) {
						const auto uv=texture(frame);
						if (!uv.valid) return;
						const Vec3 origin(bx,by,bz);
						const Vec3 p[]{origin+a,origin+b,origin+c,origin+d};
						const float l=flip?uv.u1:uv.u0, r=flip?uv.u0:uv.u1;
						const float u[]{l,l,r,r},v[]{uv.v0,uv.v1,uv.v1,uv.v0};
						emit(p,u,v,true,false,0xffffffu,1.f);
					};
					const auto xSheet=[&](float top,float bottom,float low,float high,int frame,bool flip) {
						sheet({top,high,0},{bottom,low,0},{bottom,low,1},{top,high,1},frame,flip);
					};
					const auto zSheet=[&](float top,float bottom,float low,float high,int frame,bool flip) {
						sheet({0,high,top},{0,low,bottom},{1,low,bottom},{1,high,top},frame,flip);
					};
					if (source.isSolidBlockingTile(bx,by-1,bz) || fire->canBurn(&source,bx,by-1,bz)) {
						xSheet(.2f,.7f,0,1.4f,0,false); xSheet(.8f,.3f,0,1.4f,0,true);
						zSheet(.8f,.3f,0,1.4f,1,false); zSheet(.2f,.7f,0,1.4f,1,true);
						xSheet(.1f,0,0,1.4f,1,false); xSheet(.9f,1,0,1.4f,1,true);
						zSheet(.1f,0,0,1.4f,0,true); zSheet(.9f,1,0,1.4f,0,false);
					} else {
						const int frame=(bx+by+bz)&1;
						const bool flip=((bx/2+by/2+bz/2)&1)==0;
						if (fire->canBurn(&source,bx-1,by,bz)) xSheet(.2f,0,.0625f,1.4625f,frame,!flip);
						if (fire->canBurn(&source,bx+1,by,bz)) xSheet(.8f,1,.0625f,1.4625f,frame,!flip);
						if (fire->canBurn(&source,bx,by,bz-1)) zSheet(.2f,0,.0625f,1.4625f,frame,flip);
						if (fire->canBurn(&source,bx,by,bz+1)) zSheet(.8f,1,.0625f,1.4625f,frame,flip);
						if (fire->canBurn(&source,bx,by+1,bz)) {
							if (!frame) {
								sheet({0,.8f,1},{0,1,0},{1,1,0},{1,.8f,1},0,true);
								sheet({1,.8f,0},{1,1,1},{0,1,1},{0,.8f,0},1,true);
							} else {
								sheet({0,.8f,0},{1,1,0},{1,1,1},{0,.8f,1},0,true);
								sheet({1,.8f,1},{0,1,1},{0,1,0},{1,.8f,0},1,true);
							}
						}
					}
					continue;
				}
				if(block==Tile::netherPortal) {
					const auto uv=texture(Facing::NORTH);
					const float x=bx,y=by,z=bz;
					const float u[]={uv.u0,uv.u0,uv.u1,uv.u1},v[]={uv.v0,uv.v1,uv.v1,uv.v0};
					const int axis=(data&3)?(data&3):(source.getTilePtr(bx-1,by,bz)==block || source.getTilePtr(bx+1,by,bz)==block?1:2);
					for(float offset:{.375f,.625f}) {
						const Vec3 alongX[]={{x,y+1,z+offset},{x,y,z+offset},{x+1,y,z+offset},{x+1,y+1,z+offset}};
						const Vec3 alongZ[]={{x+offset,y+1,z},{x+offset,y,z},{x+offset,y,z+1},{x+offset,y+1,z+1}};
						if(axis==2) emit(alongZ,u,v,true,true,0xffffffu,1.f,true,offset==.625f,false,nullptr,nullptr,false,true);
						else emit(alongX,u,v,true,true,0xffffffu,1.f,true,offset==.375f,false,nullptr,nullptr,false,true);
					}
					continue;
				}
				if (renderShape == Tile::SHAPE_CROSS_TEXTURE || renderShape == 65 || renderShape == 40 ||
				    renderShape == 66 || renderShape == Tile::SHAPE_ROWS || renderShape == Tile::SHAPE_STEM) {
					// TileTessellator::tessellateCrossTexture @ 0x221f60.
					const auto* sprite = block->getTexture(&source, bx, by, bz, Facing::NORTH);
					if (!sprite || sprite->u0 >= sprite->u1 || sprite->v0 >= sprite->v1) continue;
					const TexUV uv{sprite->u0, sprite->v0, sprite->u1, sprite->v1, true};
					const int data = source.getData(bx, by, bz);
					const bool stem = renderShape == Tile::SHAPE_STEM;
					const float inset = stem ? .05f : .14f;
					const float loX = bx + inset, hiX = bx + 1.f - inset;
					const float loZ = bz + inset, hiZ = bz + 1.f - inset;
					const float height = stem ? (std::min(data, 7) + 1) / 8.f : 1.f;
					const float bottom = by - (renderShape == Tile::SHAPE_ROWS || stem ? .0625f : 0.f);
					const float top = bottom + height;
					const Vec3 first[] = {{loX,top,loZ},{loX,bottom,loZ},{hiX,bottom,hiZ},{hiX,top,hiZ}};
					const Vec3 second[] = {{loX,top,hiZ},{loX,bottom,hiZ},{hiX,bottom,loZ},{hiX,top,loZ}};
					const float vEnd = uv.v0 + (uv.v1 - uv.v0) * height;
					const float u[] = {uv.u0,uv.u0,uv.u1,uv.u1}, v[] = {uv.v0,vEnd,vEnd,uv.v0};
					const int plantType = data & 8 ? source.getData(bx, by - 1, bz) & 7 : data & 7;
					const unsigned tint = stem || (block == Tile::tallgrass && data != 0) ||
					                      ((renderShape == 40 || renderShape == 66) && (plantType == 2 || plantType == 3)) ? (grassColor ? grassColor : 0x80BC52u) : 0xFFFFFFu;
					if (renderShape == Tile::SHAPE_ROWS) {
						for (float offset : {.25f, .75f}) {
							const Vec3 rowX[] = {{bx+offset,top,float(bz)},{bx+offset,bottom,float(bz)},
							                     {bx+offset,bottom,bz+1.f},{bx+offset,top,bz+1.f}};
							const Vec3 rowZ[] = {{float(bx),top,bz+offset},{float(bx),bottom,bz+offset},
							                     {bx+1.f,bottom,bz+offset},{bx+1.f,top,bz+offset}};
							emit(rowX, u, v, true, false, tint, 1.f);
							emit(rowZ, u, v, true, false, tint, 1.f);
						}
					} else {
						emit(first, u, v, true, false, tint, 1.f);
						emit(second, u, v, true, false, tint, 1.f);
					}
					continue;
				}
				if (renderShape == Tile::SHAPE_LADDER) {
					const auto uv = texture(Facing::NORTH);
					const float x = float(bx), y = float(by), z = float(bz), e = .05f;
					const float u[] = {uv.u0,uv.u0,uv.u1,uv.u1}, v[] = {uv.v0,uv.v1,uv.v1,uv.v0};
					const Vec3 planes[][4] = {
						{{x+1,y+1,z+1-e},{x+1,y,z+1-e},{x,y,z+1-e},{x,y+1,z+1-e}},
						{{x,y+1,z+e},{x,y,z+e},{x+1,y,z+e},{x+1,y+1,z+e}},
						{{x+1-e,y+1,z},{x+1-e,y,z},{x+1-e,y,z+1},{x+1-e,y+1,z+1}},
						{{x+e,y+1,z+1},{x+e,y,z+1},{x+e,y,z},{x+e,y+1,z}}
					};
					const int data = source.getData(bx, by, bz);
					if (uv.valid && data >= 2 && data <= 5) emit(planes[data-2], u, v, true, false, 0xFFFFFFu, 1.f);
					continue;
				}
				if (renderShape == Tile::SHAPE_VINE) {
					const auto* uv = block->getTexture(&source, bx, by, bz, Facing::NORTH);
					if (!uv || uv->u0 >= uv->u1 || uv->v0 >= uv->v1) continue;
					const int data = source.getData(bx, by, bz);
					const float x = float(bx), y = float(by), z = float(bz), e = .01f;
					const float u[] = {uv->u0,uv->u0,uv->u1,uv->u1}, v[] = {uv->v0,uv->v1,uv->v1,uv->v0};
					const Vec3 north[] = {{x,y+1,z+e},{x,y,z+e},{x+1,y,z+e},{x+1,y+1,z+e}};
					const Vec3 south[] = {{x+1,y+1,z+1-e},{x+1,y,z+1-e},{x,y,z+1-e},{x,y+1,z+1-e}};
					const Vec3 west[] = {{x+e,y+1,z+1},{x+e,y,z+1},{x+e,y,z},{x+e,y+1,z}};
					const Vec3 east[] = {{x+1-e,y+1,z},{x+1-e,y,z},{x+1-e,y,z+1},{x+1-e,y+1,z+1}};
					if (data & VineTile::VINE_NORTH) emit(north,u,v,true,false,0x80bc52u,1.f);
					if (data & VineTile::VINE_SOUTH) emit(south,u,v,true,false,0x80bc52u,1.f);
					if (data & VineTile::VINE_WEST) emit(west,u,v,true,false,0x80bc52u,1.f);
					if (data & VineTile::VINE_EAST) emit(east,u,v,true,false,0x80bc52u,1.f);
					if (data == 0 && (source.isSolidBlockingTile(bx, by + 1, bz) ||
					                  source.getTilePtr(bx, by + 1, bz) == block)) {
						const Vec3 ceiling[] = {{x,y+1-e,z},{x,y+1-e,z+1},{x+1,y+1-e,z+1},{x+1,y+1-e,z}};
						emit(ceiling,u,v,true,false,0x80bc52u,1.f);
					}
					continue;
				}
				if (block == Tile::mobSpawner) {
					// Keep the cage cutout on the walls, with a dark floor just inside it.
					const float y = by + .01f;
					const Vec3 floor[] = {{float(bx),y,float(bz)},{bx+1.f,y,float(bz)},
					                      {bx+1.f,y,bz+1.f},{float(bx),y,bz+1.f}};
					const float unused[] = {0,0,0,0};
					emit(floor, unused, unused, false, false, 0x242b30u, 1.f);
				}
				AABB local;
				const auto* snapshot=dynamic_cast<const MeshSnapshot*>(&source);
				const auto* shape = snapshot && block==Tile::chest ? snapshot->chestShape(bx,by,bz) : block->getShape(&source,bx,by,bz,local,false);
				if (!shape || shape->isEmpty()) continue;
				if (block == Tile::lever || block == Tile::stoneButton || block == Tile::woodButton) {
					const bool lever = block == Tile::lever;
					const int face = RedstoneSwitchTile::facing(data,lever);
					if (face < 0) continue;
					const Vec3 normal(Facing::STEP_X[face],Facing::STEP_Y[face],Facing::STEP_Z[face]);
					const int orientation = data & 7;
					const Vec3 along = lever ? (face <= Facing::UP ? (orientation >= 6 ? Vec3(1,0,0) : Vec3(0,0,1)) : Vec3(0,1,0))
					                         : (face <= Facing::UP ? Vec3(0,0,1) : Vec3(0,1,0));
					const Vec3 across = normal.cross(along);
					const Vec3 center = Vec3(bx+.5f,by+.5f,bz+.5f) - normal*.5f;
					const auto base = Tile::getTextureUVCoordinateSet("cobblestone",0);
					const auto handle = texture(0);
					// Java 1.12.2 lever/button model dimensions and per-face atlas crops.
					const auto prism = [&](float width, float length, float height, float pivot, float angle,
					                       const TexUV& uv, int model) {
						if (!uv.valid) return;
						const float sinA = std::sin(angle), cosA = std::cos(angle);
						for (int side = 0; side < 6; ++side) {
							if (side == Facing::DOWN && model != 1) continue;
							const bool cap = side <= Facing::UP;
							const float halfU = side >= Facing::WEST ? length : width;
							const float loV = model == 1 ? 6.f : cap ? 8.f-length : model == 0 ? 0.f : 16.f-height;
							const float hiV = model == 1 ? (cap ? 8.f : 16.f) : cap ? 8.f+length : model == 0 ? height : 16.f;
							Vec3 p[4]; float u[4], v[4];
							for (int i = 0; i < 4; ++i) {
								const int c = corners[side][i];
								const float h = c&4 ? height : 0.f, l = c&2 ? length : -length;
								p[i] = center + across*((c&1 ? width : -width)/16.f) +
								       normal*((pivot+h*cosA-l*sinA)/16.f) + along*((l*cosA+h*sinA)/16.f);
								const float su = 8.f + ((c & (side >= Facing::WEST ? 2 : 1)) ? halfU : -halfU);
								const bool highV = cap ? (bool(c&2) != (model == 2)) : !(c&4);
								u[i] = uv.u0 + (uv.u1-uv.u0)*su/16.f;
								v[i] = uv.v0 + (uv.v1-uv.v0)*(highV ? hiV : loV)/16.f;
							}
							emit(p,u,v,true,false,0xffffffu,shades[side]);
						}
					};
					if (lever) {
						prism(3,4,3,0,0,TexUV{base.u0,base.v0,base.u1,base.v1,base.u1>base.u0},0);
						prism(1,1,10,1,(data & 8) ? -.7853982f : .7853982f,handle,1);
					} else prism(3,2,(data & 8) ? 1.f : 2.f,0,0,handle,2);
					continue;
				}
				if (renderShape == Tile::SHAPE_TORCH) {
					// TileTessellator::tessellateTorch / tessellateTorchInWorld.
					const auto uv = texture(0);
					const int data = source.getData(bx, by, bz) & 7;
					const float dx = data == 1 ? -0.4f : data == 2 ? 0.4f : 0.f;
					const float dz = data == 3 ? -0.4f : data == 4 ? 0.4f : 0.f;
					const float x = bx + 0.5f + dx*0.25f, z = bz + 0.5f + dz*0.25f;
					const float y = by + (dx != 0 || dz != 0 ? 0.2f : 0.f);
					constexpr float h = 0.61875f, r = 0.0625f;
					const bool redstone=block==Tile::redstoneTorch || block==Tile::unlitRedstoneTorch;
					const float u0 = uv.u0 + (uv.u1-uv.u0)*0.4375f, u1 = uv.u0 + (uv.u1-uv.u0)*0.5625f;
					const float v0 = uv.v0 + (uv.v1-uv.v0)*0.375f, v1 = uv.v0 + (uv.v1-uv.v0)*0.5f;
					for (int side = 0; side < 6; ++side) {
						const bool cutout=redstone && side>=Facing::NORTH;
						Vec3 p[4];
						float us[4], vs[4];
						for (int i = 0; i < 4; ++i) {
							const int c = corners[side][i];
							const bool high = (c&4) != 0;
							// Keep the original cap and tilt. Extend only the cutout sides,
							// so the red halo in columns 6 and 9 is not cropped away.
							const float py=high ? (cutout ? h+.0625f : h) : 0.f, offset=h*h+h-py;
							const float rx=cutout && side<Facing::WEST ? 2*r : r;
							const float rz=cutout && side>=Facing::WEST ? 2*r : r;
							p[i] = Vec3(x + dx*offset + (c&1 ? rx : -rx), y + py, z + dz*offset + (c&2 ? rz : -rz));
							const bool rightEdge=(c & (side >= Facing::WEST ? 2 : 1)) != 0;
							us[i] = rightEdge ? u1 : u0;
							vs[i] = side==Facing::UP ? (c&2 ? v1 : v0) : high ? v0 : uv.v1;
							if (cutout) {
								us[i]=uv.u0+(uv.u1-uv.u0)*(rightEdge ? .625f : .375f);
								if (high) vs[i]=uv.v0+(uv.v1-uv.v0)*.3125f;
							}
						}
						emit(p, us, vs, uv.valid, false, uv.valid ? 0xFFFFFFu : 0xBA813Eu, 1.f);
					}
					continue;
				}
				pieces.clear();
				modelFaces.clear();
				if (block == Tile::pistonHead) {
					PistonTile::headBoxes(data,pieces);
					for (auto& piece : pieces) piece.move(bx,by,bz);
				} else if (renderShape == Tile::SHAPE_FENCE_GATE) {
					const auto part = [&](float x0,float y0,float z0,float x1,float y1,float z1) {
						if (data & 1) pieces.emplace_back(bx+z0,by+y0,bz+x0,bx+z1,by+y1,bz+x1);
						else pieces.emplace_back(bx+x0,by+y0,bz+z0,bx+x1,by+y1,bz+z1);
					};
					part(0,.3125f,.4375f,.125f,1,.5625f);
					part(.875f,.3125f,.4375f,1,1,.5625f);
					for (float y : {.375f,.75f}) {
						if (data & 4) {
							const float z = (data & 2) ? .0625f : .5625f;
							part(.0625f,y,z,.1875f,y+.125f,z+.375f);
							part(.8125f,y,z,.9375f,y+.125f,z+.375f);
						} else part(.125f,y,.4375f,.875f,y+.125f,.5625f);
					}
				} else if (pane) {
					const auto* model=[&]() -> const JavaBlockModel::State* {
						if(!snapshot || !snapshot->hasConnectedModels(tile))return nullptr;
						const int mask=int(pane->connectsTo(&source,bx-1,by,bz)) |
						               (int(pane->connectsTo(&source,bx+1,by,bz))<<1) |
						               (int(pane->connectsTo(&source,bx,by,bz-1))<<2) |
						               (int(pane->connectsTo(&source,bx,by,bz+1))<<3);
						return snapshot->fenceModel(tile,mask);
					}();
					if(model) {
						model->select(bx,by,bz,pieces,&modelFaces);
						for(auto& part:pieces)part=part.translated(bx,by,bz);
					} else pane->appendModelBoxes(&source,bx,by,bz,pieces);
				} else if (auto* fence = dynamic_cast<FenceTile*>(block); fence && renderShape == Tile::SHAPE_FENCE) {
					// The collision hull is not the model: original tessellation has a post and paired rails.
					const TilePos self(bx, by, bz);
					const bool west = fence->connectsTo(&source, self, TilePos(bx-1,by,bz));
					const bool east = fence->connectsTo(&source, self, TilePos(bx+1,by,bz));
					const bool north = fence->connectsTo(&source, self, TilePos(bx,by,bz-1));
					const bool south = fence->connectsTo(&source, self, TilePos(bx,by,bz+1));
					const int mask=int(west)|(int(east)<<1)|(int(north)<<2)|(int(south)<<3);
					if(const auto* model=snapshot?snapshot->fenceModel(tile,mask):nullptr) {
						model->select(bx,by,bz,pieces,&modelFaces);
						for(auto& part:pieces)part=part.translated(bx,by,bz);
					} else {
					const auto part = [&](float x0, float y0, float z0, float x1, float y1, float z1) {
						pieces.emplace_back(bx+x0,by+y0,bz+z0,bx+x1,by+y1,bz+z1);
					};
					part(.375f,0,.375f,.625f,1,.625f);
					for (float y : {.375f, .75f}) {
						if (west) part(0,y,.4375f,.375f,y+.1875f,.5625f);
						if (east) part(.625f,y,.4375f,1,y+.1875f,.5625f);
						if (north) part(.4375f,y,0,.5625f,y+.1875f,.375f);
						if (south) part(.4375f,y,.625f,.5625f,y+.1875f,1);
					}
					}
				} else if(block==Tile::anvil) {
					for(const auto& box:BlockItemGeometry::boxes(*block,data)) pieces.push_back(box.translated(bx,by,bz));
				} else if (renderShape == Tile::SHAPE_STAIRS) {
					const AABB bounds(bx-1.f, by-1.f, bz-1.f, bx+2.f, by+2.f, bz+2.f);
					block->addAABBs(&source, bx, by, bz, &bounds, pieces);
				} else if(const auto* model=snapshot?snapshot->model(tile,data):nullptr) {
					model->select(bx,by,bz,pieces,&modelFaces);
					for(auto& part:pieces)part=part.translated(bx,by,bz);
				} else pieces.push_back(shape->translated(bx, by, bz));
				// The stair tessellator uses the same base/step/corner pieces as
				// addAABBs. Subdivide on their half-block boundaries so a covered
				// part of a face is omitted without dropping the exposed part.
				const auto occupied = [&](float x, float y, float z) {
					for (const auto& b : pieces)
						if (x > b.x0 && x < b.x1 && y > b.y0 && y < b.y1 && z > b.z0 && z < b.z1) return true;
					return false;
				};
				const auto emitBox = [&](const AABB& box, bool stairCell, const JavaBlockModel::ElementFaces* faces=nullptr) {
					const float low[] = {box.x0,box.y0,box.z0}, high[] = {box.x1,box.y1,box.z1};
					const float origin[] = {float(bx),float(by),float(bz)};
					for (int side = 0; side < 6; ++side) {
						if(faces && !(faces->mask&(1u<<side)))continue;
						const int dx = Facing::STEP_X[side], dy = Facing::STEP_Y[side], dz = Facing::STEP_Z[side];
						const int axis = dx ? 0 : dy ? 1 : 2;
						const bool positive = dx+dy+dz > 0;
						const float plane = positive ? high[axis] : low[axis];
						const int cull=faces?faces->cull[side]:JavaBlockModel::ElementFaces::Automatic;
						const bool automatic=cull==JavaBlockModel::ElementFaces::Automatic;
						const bool tilted=faces && faces->rotated;
						if (pane && automatic && !tilted) {
							float sample[] = {(low[0]+high[0])*.5f, (low[1]+high[1])*.5f, (low[2]+high[2])*.5f};
							sample[axis] = plane + (positive ? .001f : -.001f);
							if (occupied(sample[0],sample[1],sample[2])) continue;
						}
						if (stairCell && occupied((low[0]+high[0])*0.5f + dx*0.375f,
						                          (low[1]+high[1])*0.5f + dy*0.375f,
						                          (low[2]+high[2])*0.5f + dz*0.375f)) continue;
						if(cull>=0) {
							const SectionPos adjacent{bx+Facing::STEP_X[cull],by+Facing::STEP_Y[cull],bz+Facing::STEP_Z[cull]};
							if(std::find(section.hidden.begin(),section.hidden.end(),adjacent)==section.hidden.end()) {
								auto* neighbor=source.getTilePtr(adjacent[0],adjacent[1],adjacent[2]);
								if(neighbor && ((neighbor->isCubeShaped() && neighbor->isSolidRender()) ||
								   (neighbor==block && (glass || blend || pane))))continue;
							}
						} else if (automatic && !tilted && plane == origin[axis] + (positive ? 1.f : 0.f)) {
							const SectionPos adjacent{bx+dx,by+dy,bz+dz};
								auto* neighbor = std::find(section.hidden.begin(),section.hidden.end(),adjacent) != section.hidden.end()
								               ? nullptr : source.getTilePtr(bx+dx, by+dy, bz+dz);
								if (renderShape==Tile::SHAPE_BED && !dy && neighbor==block) {
									const int other=source.getData(bx+dx,by,bz+dz);
									constexpr int headFace[]={Facing::SOUTH,Facing::WEST,Facing::NORTH,Facing::EAST};
									const int join=(data&8) ? (headFace[data&3]^1) : headFace[data&3];
									if (side==join && ((data^other)&11)==8) continue;
								}
							const bool transparentNeighbor = neighbor == Tile::glass || dynamic_cast<ThinFenceTile*>(neighbor);
							if (neighbor && !transparentNeighbor && ((neighbor->isCubeShaped() && neighbor->isSolidRender()) ||
							    (renderShape == Tile::SHAPE_FENCE && side >= Facing::NORTH && neighbor->getRenderShape() == Tile::SHAPE_FENCE) ||
							    (blend && neighbor == block))) continue;
							if (glass && neighbor == Tile::glass) continue;
							if (pane && !dy && (neighbor == block || neighbor == Tile::glass)) continue;
							if (neighbor && !transparentNeighbor && !blend) {
								const int nx = bx+dx, ny = by+dy, nz = bz+dz;
								const auto covers = [&](const AABB& other) {
									const float lo[] = {other.x0, other.y0, other.z0};
									const float hi[] = {other.x1, other.y1, other.z1};
									if (positive ? lo[axis] != plane : hi[axis] != plane) return false;
									for (int i = 0; i < 3; ++i)
										if (i != axis && (lo[i] > low[i] || hi[i] < high[i])) return false;
									return true;
								};
								if (neighbor->getRenderShape() == Tile::SHAPE_STAIRS) {
									std::vector<AABB> neighborPieces;
									const AABB bounds(nx-1.f, ny-1.f, nz-1.f, nx+2.f, ny+2.f, nz+2.f);
									neighbor->addAABBs(&source, nx, ny, nz, &bounds, neighborPieces);
									if (std::any_of(neighborPieces.begin(), neighborPieces.end(), covers)) continue;
								} else if (neighbor->getRenderShape() == SlabTile::RENDER_SHAPE || neighbor == Tile::farmland) {
									AABB scratch;
									const auto* slab = neighbor->getShape(&source, nx, ny, nz, scratch, false);
									if (slab && covers(slab->translated(nx,ny,nz))) continue;
								}
							}
						}
						bool paneEdge = pane && (dy || plane == origin[axis] || plane == origin[axis] + 1.f ||
						    (axis == 0 ? high[2]-low[2] : high[0]-low[0]) <= .125f);
						if (glassPane && !dy && high[0]-low[0] == .125f && high[2]-low[2] == .125f) {
							// The center joins the broad face of any arm running along
							// it. Continue the glass UVs instead of adding an edge stripe.
							const int tangent = dx ? 2 : 0;
							for (const auto& part : pieces) {
								const float start = dx ? part.z0 : part.x0;
								const float end = dx ? part.z1 : part.x1;
								if (start < low[tangent] || end > high[tangent]) paneEdge = false;
							}
						}
						const auto* grass=block==Tile::grass ? static_cast<const GrassTile*>(block) : nullptr;
						const bool grassSide=grass && !dy && grass->sideTex.u1>grass->sideTex.u0 &&
						    block->getTexture(&source,bx,by,bz,side)!=&grass->snowySideTex;
						auto uv = paneEdge && pane->topTex.u0 < pane->topTex.u1
						    ? TexUV{pane->topTex.u0,pane->topTex.v0,pane->topTex.u1,pane->topTex.v1,true} : texture(side);
						if(faces && faces->uv[side].cell>=0) {
							const int cell=faces->uv[side].cell;
							const float left=(cell%32)/32.f,top=(cell/32)/16.f;
							uv=TexUV{left,top,left+1.f/32.f,top+1.f/16.f,true};
						}
						Vec3 p[4]; float us[4], vs[4];
						for (int i = 0; i < 4; ++i) {
							const int c = corners[side][i];
							if(tilted) {
								const auto& vertex=faces->positions[c];
								p[i]=Vec3(bx+vertex[0],by+vertex[1],bz+vertex[2]);
							} else p[i] = Vec3(c&1 ? high[0] : low[0], c&4 ? high[1] : low[1], c&2 ? high[2] : low[2]);
							float u = dx ? p[i].z-bz : p[i].x-bx;
							if (door && DoorTile::reversesTextureU(doorData, side)) u = 1.f - u;
							float v = dy ? p[i].z-bz : 1.f-(p[i].y-by);
							if (renderShape==Tile::SHAPE_BED && side!=Facing::DOWN) {
								const float x=p[i].x-bx, z=p[i].z-bz;
								const int dir=data&3;
								const float along[]={z,1.f-x,1.f-z,x};
								const float across[]={x,z,1.f-x,1.f-z};
								if (side==Facing::UP) { u=along[dir]; v=across[dir]; }
								else {
									const bool longSide=(dir&1) ? dz!=0 : dx!=0;
									u=longSide ? along[dir] : across[dir];
								}
							}
							if (glassPane && paneEdge && dy) {
								// glass_pane_top is opaque only in columns 7 and 8.
								// U runs across the strip, inset from the transparent columns.
								if (high[0]-low[0] > high[2]-low[2]) {
									u = p[i].z - bz;
									v = p[i].x - bx;
								}
								u = std::clamp(u, 7.01f / 16.f, 8.99f / 16.f);
							}
							BlockItemGeometry::orientLogUV(block,data,side,u,v);
							PistonTile::orientUV(block,data,side,p[i]-Vec3(bx,by,bz),u,v);
							if (TrapDoorTile::isOpen(trapdoorData)) {
								const int dir = trapdoorData & 3;
								if ((dir < 2 && dz) || (dir >= 2 && dx)) {
									const float edge = dir == 0 || dir == 2 ? p[i].y - by : 1.f - (p[i].y - by);
									if (dir < 2) v = edge;
									else { v = p[i].z - bz; u = edge; }
								}
							}
							if(faces && faces->uv[side].custom)faces->uv[side].map(c,u,v);
							// Keep dirt sides inside their atlas cell at the outer edges.
							const float inset = glass || glassPane || (block == Tile::farmland && !dy) ? 1.f / 32.f : 0.f;
							us[i] = uv.u0 + (uv.u1-uv.u0)*std::clamp(u,inset,1.f-inset);
							vs[i] = uv.v0 + (uv.v1-uv.v0)*std::clamp(v,inset,1.f-inset);
						}
						unsigned tint = BlockItemGeometry::tint(block,data,side);
						if (block==Tile::grass && (side==Facing::UP || grassSide)) tint=grassColor ? grassColor : 0x80bc52;
						if (foliageColor && (block==Tile::leaves2 || (block==Tile::leaves && (data&3)!=1 && (data&3)!=2))) tint=foliageColor;
						const bool singleSided = glass || glassPane;
						const bool reverse = singleSided && (p[1] - p[0]).cross(p[2] - p[0]).dot(Vec3(dx, dy, dz)) < 0.f;
						const float shade = block == Tile::litRedstoneLamp ? 1.f : shades[side];
						light=lightAt(bx+dx,by+dy,bz+dz,Tile::lightEmission[tile]);
						for (int channel=0;channel<2;++channel) light[channel]=std::max(light[channel],localLight[channel]);
						std::array<float,2> samples[4];
						float ao[4];
						if (section.smooth && !tilted && !glass && !pane && !Tile::lightEmission[tile] && plane==origin[axis]+(positive ? 1.f : 0.f)) {
							// AmbientOcclusionCalculator: sample four cells per corner,
							// suppress a diagonal hidden by both sides, and blend light
							// separately from the occlusion tint.
							const int a=(axis+1)%3,b=(axis+2)%3;
							const std::array<int,3> front{bx+dx,by+dy,bz+dz};
							const auto solid=[&](const auto& q) { return source.isSolidRenderTile(q[0],q[1],q[2]); };
							const auto shadeAt=[&](const auto& q) { return solid(q) ? .2f : 1.f; };
							std::array<float,2> cornersLight[2][2];
							float cornersAO[2][2];
							for (int i=0;i<2;++i) for (int j=0;j<2;++j) {
								auto qa=front,qb=front,qd=front;
								qa[a]+=i ? 1:-1; qb[b]+=j ? 1:-1;
								qd[a]=qa[a]; qd[b]=qb[b];
								if (solid(qa) && solid(qb)) qd=qa;
								cornersAO[i][j]=(shadeAt(front)+shadeAt(qa)+shadeAt(qb)+shadeAt(qd))*.25f;
								auto sum=light;
								for (const auto& q : {qa,qb,qd}) {
									auto value=lightAt(q[0],q[1],q[2]);
									if (value[0]==0 && value[1]==0) value=light;
									for (int c=0;c<2;++c) sum[c]+=value[c];
								}
								cornersLight[i][j]={sum[0]*.25f,sum[1]*.25f};
							}
							for (int i=0;i<4;++i) {
								const float coord[]={p[i].x,p[i].y,p[i].z};
								const float wa=std::clamp(coord[a]-origin[a],0.f,1.f),wb=std::clamp(coord[b]-origin[b],0.f,1.f);
								ao[i]=0.f; samples[i]={};
								for (int u=0;u<2;++u) for (int v=0;v<2;++v) {
									const float weight=(u ? wa : 1-wa)*(v ? wb : 1-wb);
									ao[i]+=cornersAO[u][v]*weight;
									for (int c=0;c<2;++c) samples[i][c]+=cornersLight[u][v][c]*weight;
								}
							}
							emit(p,us,vs,uv.valid,blend,uv.valid ? tint : colorForTile(tile),shade,singleSided,reverse,false,samples,ao,grassSide && uv.valid);
						} else emit(p, us, vs, uv.valid, blend, uv.valid ? tint : colorForTile(tile), shade, singleSided, reverse,false,nullptr,nullptr,grassSide && uv.valid);
					}
				};
				if (renderShape == Tile::SHAPE_STAIRS) {
					for (int i = 0; i < 8; ++i) {
						const float x = bx + ((i&1) ? 0.5f : 0.f);
						const float y = by + ((i&4) ? 0.5f : 0.f);
						const float z = bz + ((i&2) ? 0.5f : 0.f);
						if (occupied(x+0.25f, y+0.25f, z+0.25f)) emitBox(AABB(x,y,z,x+0.5f,y+0.5f,z+0.5f), true);
					}
				} else {
					for(size_t i=0;i<pieces.size();++i)emitBox(pieces[i],false,i<modelFaces.size()?&modelFaces[i]:nullptr);
				}
			}
		}
	}

}

void WorldRenderer::loadResourceModels(AppPlatform* platform,const std::string& pack) {
	resourceModels.clear();
	if(!platform || pack.empty())return;
	const auto cells=JavaBlockModel::terrainCells(platform);
	const std::pair<int,const char*> mapping[]={{1,"stone"},{4,"cobblestone"},{20,"glass"},{41,"gold_block"},{42,"iron_block"},{45,"brick_block"},{49,"obsidian"},{57,"diamond_block"},{87,"netherrack"},{89,"glowstone"},{112,"nether_brick"},{133,"emerald_block"}};
	for(const auto& [id,name]:mapping) {
		auto model=std::make_shared<JavaBlockModel::State>();
		if(JavaBlockModel::loadState(platform,pack,name,"normal",*model,&cells))for(int data=0;data<16;++data)resourceModels.emplace(id*16+data,model);
	}
	const char* woods[]={"oak","spruce","birch","jungle","acacia","dark_oak"};
	const char* stones[]={"stone","granite","smooth_granite","diorite","smooth_diorite","andesite","smooth_andesite"};
	const auto variant=[&](int key,const char* block,const char* name) {
		auto model=std::make_shared<JavaBlockModel::State>();
		if(JavaBlockModel::loadState(platform,pack,block,std::string("variant=")+name,*model,&cells))resourceModels[key]=std::move(model);
	};
	for(int i=0;i<6;++i)variant(5*16+i,"planks",woods[i]);
	for(int i=0;i<7;++i)variant(16+i,"stone",stones[i]);
	for(int id:{17,162})for(int data=0;data<16;++data) {
		const auto properties=JavaBlockModel::logProperties(id,data);
		if(properties.empty())continue;
		auto model=std::make_shared<JavaBlockModel::State>();
		if(JavaBlockModel::loadState(platform,pack,id==17?"log":"log2",properties,*model,&cells))
			resourceModels[id*16+data]=std::move(model);
	}
	for(const auto& [id,name]:{std::pair<int,const char*>{85,"oak_fence"},{113,"nether_brick_fence"},{101,"iron_bars"},{102,"glass_pane"}}) {
		for(int mask=0;mask<16;++mask) {
			auto model=std::make_shared<JavaBlockModel::State>();
			if(JavaBlockModel::loadState(platform,pack,name,JavaBlockModel::fenceProperties(mask),*model,&cells))
				resourceModels[JavaBlockModel::fenceKey(id,mask)]=std::move(model);
		}
	}
}

void WorldRenderer::loadCloudMask(AppPlatform* platform)
{
	cloudMask.clear();
	biomeColors={};
	if (!platform) return;
	const auto loadColors=[&](const char* name, unsigned channel) {
		const auto bytes=platform->readAssetFile(name);
		PNGImage map;
		if (!decodePNG(reinterpret_cast<const unsigned char*>(bytes.data()),bytes.size(),map) || map.width!=256 || map.height!=256) return;
		// Base temperature/rainfall pairs in Java biome-ID order.
		constexpr float climate[][2]={{.5,.5},{.8,.4},{2,0},{.2,.3},{.7,.8},{.25,.8},{.8,.9},{.5,.5},
			{2,0},{.5,.5},{0,.5},{0,.5},{0,.5},{0,.5},{.9,1},{.9,1},{.8,.4},{2,0},{.7,.8},{.25,.8},
			{.2,.3},{.95,.9},{.95,.9},{.95,.8},{.5,.5},{.2,.3},{.05,.3},{.6,.6},{.6,.6},{.7,.8},
			{-.5,.4},{-.5,.4},{.3,.8},{.3,.8},{.2,.3},{1.2,0},{1,0},{2,0},{2,0},{2,0}};
		for (unsigned id=0;id<biomeColors.size();++id) {
			const unsigned base=id&127;
			if (base>=std::size(climate)) continue;
			const float t=std::clamp(climate[base][0],0.f,1.f), rain=climate[base][1]*t;
			const auto* pixel=&map.pixels[4*(int((1.f-t)*255)+256*int((1.f-rain)*255))];
			unsigned color=(unsigned(pixel[0])<<16)|(unsigned(pixel[1])<<8)|pixel[2];
			if (base==6) color=0x6a7039;
			if (base>=37 && base<=39) color=channel ? 0x9e814d : 0x90814d;
			if (base==29 && !channel) color=((color&0xfefefe)+0x28340a)/2;
			biomeColors[id][channel]=color;
		}
	};
	loadColors("images/colormap/grass.png",0);
	loadColors("images/colormap/foliage.png",1);
	const auto bytes = platform->readAssetFile("images/environment/clouds.png");
	PNGImage image;
	if (!decodePNG(reinterpret_cast<const unsigned char*>(bytes.data()),bytes.size(),image) || image.width != 256 || image.height != 256) return;
	cloudMask.resize(256*256);
	for (size_t i=0;i<cloudMask.size();++i) cloudMask[i] = image.pixels[i*4+3] >= 128;
}

void WorldRenderer::advanceViewChunks(TileSource& source, float playerX, float playerZ)
{
	auto* level=source.getLevel();
	if (!level || level->isClientSide) return;
	auto& chunks=*level->getChunkSource();
	const auto deadline=std::chrono::steady_clock::now()+std::chrono::milliseconds(2);
	chunks.publishViewChunk();
	// Keep a small pipeline of terrain and lighting, instead of waiting for
	// the previous chunk to finish lighting before any more terrain appears.
	if (!chunks.canPrefetchViewChunk()) { chunks.advanceViewLighting(deadline); return; }
	// First service the missing column closest to the player. The latest
	// rendered view replaces old requests after turning or moving.
	auto best=missingViewChunks.end();
	float nearest=0.f;
	const float range=(std::clamp(renderChunks,2,level->isNether()?4:16)+1)*16.f;
	for (auto it=missingViewChunks.begin();it!=missingViewChunks.end();++it) {
		const float dx=it->x*16.f+8.f-playerX,dz=it->z*16.f+8.f-playerZ;
		const float distance=dx*dx+dz*dz;
		if (distance>=range*range || (best!=missingViewChunks.end() && distance>=nearest) || chunks.getExistingChunk(*it)) continue;
		best=it;
		nearest=distance;
	}
	if (best!=missingViewChunks.end()) {
		chunks.prefetchViewChunk(*best);
	}
	chunks.advanceViewLighting(deadline);
}

void WorldRenderer::render(GuiRenderContext& context, TileSource& source,
                           int width, int height, const HitResult& selection, int crackStage)
{
	if (width <= 0 || height <= 0) return;
	TileSource::LoadedChunksOnly loaded(source);
	const bool underwater = LiquidTile::isWaterAt(source,camX,camY,camZ);
	// LevelRenderer::_setupFog @ 0x1a89c4; use the default Biome fog RGB in flat worlds.
	const float fogLight = underwater ? .35f+.65f*source.getBrightness(int(std::floor(camX)),int(std::floor(camY)),int(std::floor(camZ))) : 1.f;
	const unsigned fogColor = 0xff000000u | (unsigned(5*fogLight)<<16) | (unsigned(5*fogLight)<<8) | unsigned(50*fogLight);
	auto* level = source.getLevel();
	const float angle = level ? level->getSunAngle(skyPartialTick) : 0.f;
	const float daylight = level ? level->getDaylight(skyPartialTick) : 1.f;
	const float terrainLight = level ? level->getSkyDarken(skyPartialTick) : 1.f;
	// Biome::getSkyColor @ 0x221528, using plains temperature for the flat source.
	Color zenith;
	constexpr float temperature=.8f*.33333f;
	zenith.fromHSB(.62222f-temperature*.05f,.5f+temperature*.1f,1.f);
	zenith.mul(daylight,false);
	const float cy = std::cos(yaw * DEG2RAD), sy = std::sin(yaw * DEG2RAD);
	const float cp = std::cos(pitch * DEG2RAD), sp = std::sin(pitch * DEG2RAD);
	// LevelRenderer::_setupFog and Level::getSunriseColor. Indoor ambient
	// adaptation is not part of the current renderer.
	Color horizon(.67059f*(.94f*daylight+.06f),.82353f*(.94f*daylight+.06f),.91f*daylight+.09f);
	const float solarY=std::cos(angle), solarZ=std::sin(angle);
	if (std::abs(solarY)<=.4f) {
		const float t=(solarY*2.5f+1.f)*.5f;
		const float opacity=.01f+.99f*std::sin(t*3.1416f);
		const float facing=.5f*(1.f+.25f*sy*cp-solarY*sp+solarZ*cy*cp);
		const float mix=opacity*opacity*std::clamp((facing-.35f)/.65f,0.f,1.f);
		horizon.r+=(.7f+.3f*t-horizon.r)*mix;
		horizon.g+=(.2f+.7f*t*t-horizon.g)*mix;
		horizon.b+=(.2f-horizon.b)*mix;
	}
	const unsigned horizonRGB=0xff000000u|(unsigned(horizon.r*255)<<16)|(unsigned(horizon.g*255)<<8)|unsigned(horizon.b*255);
	const bool nether=level && level->isNether();
	context.fill(0,0,width,height,underwater ? fogColor : nether ? 0xff331010u : horizonRGB);
	// GameRenderer::getFov @ 0x23104c uses 60 degrees underwater.
	const float viewFov = underwater ? 60.f : fov;
	const float ys = 1.f / std::tan(viewFov * 0.5f * DEG2RAD), xs = ys * height / width;
	const auto viewAt = [&](float x, float y, float z) {
		x -= camX; y -= camY; z -= camZ;
		const float forward = x*sy + z*cy;
		std::array<float,12> view{cy,0,-sy,x*cy-z*sy, sy*sp,cp,cy*sp,y*cp+forward*sp,
		                          sy*cp,-sp,cy*cp,forward*cp-y*sp};
		const auto rotate = [&](int a,int b,float degrees) {
			const float c=std::cos(degrees*DEG2RAD), s=std::sin(degrees*DEG2RAD);
			for (int i=0;i<4;++i) { const float p=view[a+i],q=view[b+i]; view[a+i]=c*p-s*q; view[b+i]=s*p+c*q; }
		};
		if (hurtRoll != 0.f) { rotate(0,8,hurtDirection); rotate(0,4,hurtRoll); rotate(0,8,-hurtDirection); }
		return view;
	};
	struct Visible { SectionPos pos; std::array<float,12> view; float distance, depth; };
	std::vector<Visible> visible;
	// Nether fog saturates at 32 blocks of view depth. Keep a two-chunk
	// margin for wide FOV and turns, rather than meshing an entire distant
	// lava ocean and bedrock ceiling behind solid fog.
	const float distance = std::clamp(renderChunks,2,nether?4:16)*16.f;
	const float farPlane = 640.f; // Clouds are drawn on a separate, more distant plane.
	const int minX = sectionAt(camX-distance), maxX = sectionAt(camX+distance);
	const int minZ = sectionAt(camZ-distance), maxZ = sectionAt(camZ+distance);
	const int minY = 0, maxY = LEVEL_HEIGHT / SECTION_SIZE - 1;
	for (auto it = sections.begin(); it != sections.end();) {
		const auto& p = it->first;
		if (p[0] < minX-1 || p[0] > maxX+1 || p[1] < minY-1 || p[1] > maxY+1 || p[2] < minZ-1 || p[2] > maxZ+1) {
			for (auto handle : it->second.handles) if (handle) context.releaseWorldMesh(handle);
			it = sections.erase(it);
		} else ++it;
	}
	auto* chunkSource = level ? level->getChunkSource() : nullptr;
	missingViewChunks.clear();
	for (int x = minX; x <= maxX; ++x) for (int z = minZ; z <= maxZ; ++z) {
		const float dx = camX-std::clamp(camX,x*16.f,x*16.f+16.f), dz = camZ-std::clamp(camZ,z*16.f,z*16.f+16.f);
		if (dx*dx+dz*dz >= distance*distance) continue;
		const auto* chunk = chunkSource ? chunkSource->getExistingChunk(ChunkPos(x,z)) : nullptr;
		for (int y = minY; y <= maxY; ++y) {
			if(nether) {
				const float dy=camY-std::clamp(camY,y*16.f-1.f,y*16.f+17.f);
				if(dx*dx+dy*dy+dz*dz>=distance*distance)continue;
			}
			if (chunk && !chunk->hasSectionTiles(y)) continue;
			const auto view = viewAt(x*16.f,y*16.f,z*16.f);
			// Reject only when all corners are outside the same plane. Torch and
			// special geometry can extend slightly beyond the nominal section.
			unsigned outside = 63;
			for (int i = 0; i < 8 && outside; ++i) {
				const float a = i&1 ? 17.f : -1.f, b = i&2 ? 17.f : -1.f, c = i&4 ? 17.f : -1.f;
				const float px = (view[0]*a+view[1]*b+view[2]*c+view[3])*xs;
				const float py = (view[4]*a+view[5]*b+view[6]*c+view[7])*ys;
				const float pz = view[8]*a+view[9]*b+view[10]*c+view[11];
				outside &= (px < -pz ? 1u : 0u) | (px > pz ? 2u : 0u) | (py < -pz ? 4u : 0u) |
				           (py > pz ? 8u : 0u) | (pz < NEAR_PLANE ? 16u : 0u) | (pz > farPlane ? 32u : 0u);
			}
			if (!outside) {
				if (!chunk) {
					if (level && !level->isClientSide) missingViewChunks.emplace_back(x,z);
					break;
				}
				const float dx = x*16.f+8-camX, dy = y*16.f+8-camY, dz = z*16.f+8-camZ;
				visible.push_back({{x,y,z},view,dx*dx+dy*dy+dz*dz,(dx*sy+dz*cy)*cp-dy*sp});
			}
		}
	}
	std::sort(visible.begin(),visible.end(),[](const Visible& a,const Visible& b) { return a.distance < b.distance; });
	using Clock = std::chrono::steady_clock;
	const auto frameTime = Clock::now();
	std::vector<const TileSource::PistonMotion*> movingBlocks;
	for (const auto& m : source.getPistonMotions()) {
		if (frameTime-m.start >= TileSource::pistonMotionDuration) continue;
		if (m.replacesCell && (source.getTile(m.to) != m.tile || source.getData(m.to) != m.data)) continue;
		movingBlocks.push_back(&m);
	}
	const auto deadline = Clock::now() + std::chrono::milliseconds(4);
	const auto readRevisions = [&](const SectionPos& p) {
		std::array<uint64_t,27> revisions{};
		auto* chunks=source.getLevel()->getChunkSource();
		for (int dx=-1;dx<=1;++dx) for (int dz=-1;dz<=1;++dz) {
			const auto* chunk=chunks->getExistingChunk(ChunkPos(p[0]+dx,p[2]+dz));
			if (!chunk) continue;
			for (int dy=-1;dy<=1;++dy) if (p[1]+dy>=0 && p[1]+dy<LEVEL_HEIGHT/16)
				revisions[(dx+1)*9+(dz+1)*3+dy+1]=chunk->meshRevision[p[1]+dy][(1-dx)*9+(1-dz)*3+1-dy]+1;
		}
		return revisions;
	};
	const auto publish=[&](const SectionPos& p,Section&& mesh) {
		auto& previous=sections[p];
		for (unsigned layer=0;layer<mesh.layers.size();++layer) {
			if (previous.handles[layer]) context.releaseWorldMesh(previous.handles[layer]);
			mesh.handles[layer]=nextMesh.fetch_add(1,std::memory_order_relaxed);
		}
		previous=std::move(mesh);
	};
	if (workers && (!asyncChunks || workers->size()!=meshThreads)) { workers.reset(); pendingMeshes.clear(); }
#ifndef MCPE_SINGLE_THREADED
	if (asyncChunks && !workers) {
		try { workers=std::make_unique<MeshWorkers>(meshThreads); }
		catch (const std::system_error&) { asyncChunks=false; }
	}
#endif
	std::map<SectionPos,Section> ready;
	for (auto it=pendingMeshes.begin();it!=pendingMeshes.end();) {
		if (it->second.wait_for(std::chrono::seconds(0))!=std::future_status::ready) { ++it; continue; }
		ready.emplace(it->first,it->second.get());
		it=pendingMeshes.erase(it);
	}
	int rebuilt=0,published=0;
	auto& chunks=*source.getLevel()->getChunkSource();
	for (const auto& item : visible) {
		const auto& p = item.pos;
		std::vector<SectionPos> hidden;
		// Include a one-cell halo so neighboring cached faces are restored at the end of motion.
		for (const auto* m : movingBlocks) if (m->replacesCell &&
		    m->to.x >= p[0]*16-1 && m->to.x <= p[0]*16+16 &&
		    m->to.y >= p[1]*16-1 && m->to.y <= p[1]*16+16 &&
		    m->to.z >= p[2]*16-1 && m->to.z <= p[2]*16+16)
			hidden.push_back({m->to.x,m->to.y,m->to.z});
		const auto previous = sections.find(p);
		const bool transition = previous == sections.end() ? !hidden.empty() : previous->second.hidden != hidden;
		const auto revisions=readRevisions(p);
		if (auto it=ready.find(p); it!=ready.end() && it->second.revisions==revisions && it->second.hidden==hidden && it->second.smooth==smoothLighting) {
			publish(p,std::move(it->second));
			++published;
			continue;
		}
		if (previous!=sections.end() && !transition && previous->second.smooth==smoothLighting && previous->second.revisions==revisions) continue;
		if (!transition && (rebuilt >= (workers ? meshThreads : 2) || ((rebuilt || published) && Clock::now() >= deadline))) continue;
		if (!transition && workers && (int(pendingMeshes.size())>=meshThreads || pendingMeshes.count(p))) continue;
		Section section;
		section.hidden=std::move(hidden);
		section.smooth=smoothLighting;
		MeshSnapshot snapshot(source,chunks,p[0],p[1],p[2],biomeColors,resourceModels);
		section.revisions=readRevisions(p);
		if (workers && !transition) {
			pendingMeshes.emplace(p,workers->submit(std::packaged_task<Section()>([p,section=std::move(section),snapshot=std::move(snapshot)]() mutable {
				buildSection(snapshot,p[0],p[1],p[2],section);
				return std::move(section);
			})));
		} else {
			buildSection(snapshot,p[0],p[1],p[2],section);
			publish(p,std::move(section));
		}
		++rebuilt;
	}
	if (!underwater && !(level && level->isNether())) {
		// Sky geometry has its own depth range so it cannot fight with terrain depth.
		context.beginWorld(-xs,ys,2.f,4096.f);
		// _buildSkyMesh @ 0x1a7188 and sky.vertex: fan from sky color to fog color.
		const auto skyView=viewAt(camX,camY,camZ);
		const auto vertex = [&](const Vec3& p, float u, float v, const Color& c) {
			return WorldVertex{skyView[0]*p.x+skyView[1]*p.y+skyView[2]*p.z,
			                   skyView[4]*p.x+skyView[5]*p.y+skyView[6]*p.z,
			                   skyView[8]*p.x+skyView[9]*p.y+skyView[10]*p.z,u,v,c.r,c.g,c.b};
		};
		std::vector<WorldVertex> skyFan;
		for (int i=0;i<10;++i) {
			skyFan.push_back(vertex({0,128,0},0,0,zenith));
			for (int j : {i,i+1}) {
				const float a=j*.62832f;
				skyFan.push_back(vertex({2000*std::cos(a),128,2000*std::sin(a)},0,0,horizon));
			}
		}
		// The original skyplane material does not write depth.
		context.drawWorld("",skyFan,false,true);
		// LevelRenderer::_renderSunOrMoon @ 0x1b3910: orbit the camera at the current celestial angle.
		for (bool moon : {false,true}) {
			const float a = angle+(moon ? 3.14159265f : 0.f);
			if (std::cos(a) < -.25881905f) continue; // Original visible range: ±105 degrees.
			const Vec3 center(camX,camY+100.f*std::cos(a),camZ+100.f*std::sin(a));
			const float size = moon ? 20.f : 30.f;
			const Vec3 right(size,0,0), up(0,std::sin(a)*size,-std::cos(a)*size);
			const int phase = level ? level->getMoonPhase() : 0;
			std::vector<WorldVertex> disc;
			for (int i : {0,1,2,0,2,3}) {
				const bool east=i==1 || i==2, top=i<2;
				const Vec3 p=center+right*(east ? 1.f : -1.f)+up*(top ? 1.f : -1.f);
				const auto view=viewAt(p.x,p.y,p.z);
				const float u = moon ? (phase%4*32+(east ? .5f : 31.5f))/128.f : float(!east);
				const float v = moon ? (phase/4*32+(top ? .5f : 31.5f))/64.f : float(!top);
				disc.push_back({view[3],view[7],view[11],u,v,1,1,1});
			}
			context.drawCelestial(moon ? "environment/moon_phases.png" : "environment/sun.png",disc);
		}
		const float starLight=level ? level->getStarBrightness(skyPartialTick) : 0.f;
		if (starLight>0.f) {
			// _buildStarsMesh @ 0x1a72a8: deterministic tangent quads on a sphere.
			static const auto stars=[] {
				Random rng(10842);
				std::vector<Vec3> positions;
				for (int i=0;i<1500;++i) {
					const float x=2*rng.nextFloat()-1, y=2*rng.nextFloat()-1, z=2*rng.nextFloat()-1;
					const Vec3 p(x,y,z);
					const float size=.15f+.1f*rng.nextFloat(), len=p.dot(p);
					if (len<=.01f || len>=1.f) continue;
					const Vec3 n=p*(1.f/std::sqrt(len));
					const float yaw=std::atan2(n.x,n.z), roll=6.2832f*rng.nextFloat();
					const Vec3 side(-std::cos(yaw),0,std::sin(yaw));
					const Vec3 up(n.y*std::sin(yaw),-std::sqrt(n.x*n.x+n.z*n.z),n.y*std::cos(yaw));
					for (int corner : {0,1,2,0,2,3}) {
						const float x=corner>=2 ? size:-size, y=(corner==1||corner==2) ? size:-size;
						positions.push_back(n*100.f+side*(x*std::sin(roll)+y*std::cos(roll))-
						                    up*(x*std::cos(roll)-y*std::sin(roll)));
					}
				}
				return positions;
			}();
			const float orbit=level->getSunAngle(1.f), c=std::cos(orbit), s=std::sin(orbit);
			const Color tint(starLight,starLight,starLight);
			std::vector<WorldVertex> mesh;
			mesh.reserve(stars.size());
			for (const auto& p : stars) mesh.push_back(vertex({p.x,p.y*c-p.z*s,p.y*s+p.z*c},0,0,tint));
			context.drawCelestial("",mesh);
		}
		// Original cloud mesh scale: 16 horizontally and 4 vertically, at y=128.33.
		if (!cloudMask.empty()) {
			std::vector<WorldVertex> clouds;
			const float drift = level ? float(std::fmod((double(level->getTime())+skyPartialTick)*.03,4096.0)) : 0.f;
			const int cx=int(std::floor((camX+drift)/16)),cz=int(std::floor(camZ/16));
			const auto occupied = [&](int x,int z) { return cloudMask[(unsigned(z)&255u)*256+(unsigned(x)&255u)] != 0; };
			const float rg=.1f+.9f*daylight,b=.15f+.85f*daylight;
			for (int z=cz-32;z<cz+32;++z) for (int x=cx-32;x<cx+32;++x) {
				if (!occupied(x,z)) continue;
				const auto view=viewAt(float(x)*16.f-drift,128.33f,float(z)*16.f);
				for (int face=0;face<6;++face) {
					if (face>=Facing::NORTH && occupied(x+Facing::STEP_X[face],z+Facing::STEP_Z[face])) continue;
					const float shade=face==Facing::UP ? 1.f : face==Facing::DOWN ? .7f : face<Facing::WEST ? .8f : .9f;
					const float u=(float(unsigned(x)&255u)+.5f)/256.f,v=(float(unsigned(z)&255u)+.5f)/256.f;
					for (int i : {0,1,2,0,2,3}) {
						const int c=BlockItemGeometry::corners[face][i];
						const float a=c&1 ? 16.f : 0.f,h=c&4 ? 4.f : 0.f,d=c&2 ? 16.f : 0.f;
						clouds.push_back({view[0]*a+view[1]*h+view[2]*d+view[3],view[4]*a+view[5]*h+view[6]*d+view[7],
						                  view[8]*a+view[9]*h+view[10]*d+view[11],u,v,rg*shade,rg*shade,b*shade});
					}
				}
			}
			context.drawWorld("environment/clouds.png",clouds);
		}
	}
	// Camera-space depth is positive forward. At yaw zero (+Z), screen right is -X.
	context.beginWorld(-xs,ys,NEAR_PLANE,farPlane);
	context.setWorldLight(terrainLight);
	if (nether) context.setWorldFog(.2f,.063f,.063f,32.f);
	else if (!underwater) {
		context.setWorldFog(horizon.r,horizon.g,horizon.b,0.f);
		context.setWorldDistanceFade(distance*.7f,distance);
	}
	if (underwater) context.setWorldFog(5.f*fogLight/255.f,5.f*fogLight/255.f,50.f*fogLight/255.f,10.f);
	const auto draw = [&](const Visible& item, unsigned layer) {
		const auto it = sections.find(item.pos);
		if (it == sections.end() || it->second.layers[layer].empty()) return;
		const auto& s = it->second;
		context.drawWorldMesh(s.handles[layer],layer==PortalLayer?"@portal-atlas":layer ? "terrain-atlas.tga" : "",s.layers[layer],item.view.data(),layer == 2 || layer==PortalLayer,layer == 3 || layer==PortalLayer);
	};
	for (const auto& item : visible) { draw(item,0); draw(item,1); }
	for (const auto& item : visible) draw(item,3);
	context.setWorldDecalOffset(true);
	for (const auto& item : visible) draw(item,DustSideLayer);
	context.setWorldDecalOffset(false);
	std::vector<WorldVertex> movingMesh;
	for (const auto* motion : movingBlocks) {
		const auto& m = *motion;
		auto* tile = Tile::tiles[m.tile];
		if (!tile) continue;
		const float t = std::clamp(std::chrono::duration<float>(frameTime-m.start).count() /
		                           std::chrono::duration<float>(TileSource::pistonMotionDuration).count(),0.f,1.f);
		const auto view = viewAt(m.from.x+(m.to.x-m.from.x)*t,m.from.y+(m.to.y-m.from.y)*t,m.from.z+(m.to.z-m.from.z)*t);
		std::vector<AABB> boxes;
		if (tile == Tile::pistonHead) PistonTile::headBoxes(m.data,boxes);
		else boxes = BlockItemGeometry::boxes(*tile,m.data);
		for (const auto& box : boxes) for (int side = 0; side < 6; ++side) {
			const auto* uv = tile->getTexture(side,m.data);
			if (!uv || uv->u1 <= uv->u0 || uv->v1 <= uv->v0) continue;
			const unsigned tint = BlockItemGeometry::tint(tile,m.data,side);
			const float light = BlockItemGeometry::light[side]/255.f;
			for (int i : {0,1,2,0,2,3}) {
				const auto p = BlockItemGeometry::vertex(box,BlockItemGeometry::corners[side][i]);
				float u = BlockItemGeometry::textureU(p,side), v = BlockItemGeometry::textureV(p,side);
				BlockItemGeometry::orientLogUV(tile,m.data,side,u,v);
				PistonTile::orientUV(tile,m.data,side,p,u,v);
				movingMesh.push_back({view[0]*p.x+view[1]*p.y+view[2]*p.z+view[3],
				                      view[4]*p.x+view[5]*p.y+view[6]*p.z+view[7],
				                      view[8]*p.x+view[9]*p.y+view[10]*p.z+view[11],
				                      uv->u0+(uv->u1-uv->u0)*std::clamp(u,0.f,1.f), uv->v0+(uv->v1-uv->v0)*std::clamp(v,0.f,1.f),
				                      ((tint>>16)&255)*light,((tint>>8)&255)*light,(tint&255)*light});
			}
		}
	}
	if (level) for (const auto* entity : level->getEntities()) {
		if (const auto* falling=dynamic_cast<const FallingTile*>(entity)) {
			if (falling->removed || falling->isRemoved || falling->state!=0) continue;
			auto* block=Tile::tiles[falling->tile.id];
			if (!block) continue;
			// FallingTileRenderer draws the original terrain tile, including its aux value.
			const float t=skyPartialTick;
			const auto view=viewAt(falling->prevPosX+(falling->posX-falling->prevPosX)*t,
			                       falling->prevPosY+(falling->posY-falling->prevPosY)*t,
			                       falling->prevPosZ+(falling->posZ-falling->prevPosZ)*t);
			const int x=int(std::floor(falling->posX)),y=int(std::floor(falling->posY)),z=int(std::floor(falling->posZ));
			const float blockLight=source.getBrightness(LightLayer::Block,x,y,z).value/15.f;
			const float skyLight=source.getBrightness(LightLayer::Sky,x,y,z).value/15.f;
			for (int face=0;face<6;++face) {
				const auto* uv=block->getTexture(face,falling->tile.data);
				if (!uv || uv->u1<=uv->u0 || uv->v1<=uv->v0) continue;
				const float shade=BlockItemGeometry::light[face];
				for (int i : {0,1,2,0,2,3}) {
					const int c=BlockItemGeometry::corners[face][i];
					const Vec3 cell(c&1 ? 1.f:0.f,c&4 ? 1.f:0.f,c&2 ? 1.f:0.f);
					const Vec3 p=cell-Vec3(.5f,.5f,.5f);
					movingMesh.push_back({view[0]*p.x+view[1]*p.y+view[2]*p.z+view[3],
					                      view[4]*p.x+view[5]*p.y+view[6]*p.z+view[7],
					                      view[8]*p.x+view[9]*p.y+view[10]*p.z+view[11],
					                      uv->u0+(uv->u1-uv->u0)*BlockItemGeometry::textureU(cell,face),
					                      uv->v0+(uv->v1-uv->v0)*BlockItemGeometry::textureV(cell,face),
					                      shade,shade,shade,blockLight,skyLight});
				}
			}
			continue;
		}
		const auto* tnt=dynamic_cast<const PrimedTnt*>(entity);
		if (!tnt || tnt->removed || tnt->isRemoved) continue;
		const float remaining=tnt->remainingFuse()-skyPartialTick;
		const float progress=std::clamp((9.f-remaining)/10.f,0.f,1.f);
		const float size=1.f+.3f*progress*progress*progress*progress;
		const auto view=viewAt(tnt->posX,tnt->posY,tnt->posZ);
		const bool flash=(tnt->remainingFuse()/5)%2==0;
		// TntRenderer @ 0x292538 keeps the atlas bound in both phases.
		const float white=flash ? std::clamp((1.f-(remaining+1.f)*.01f)*.8f,0.f,1.f) : 0.f;
		for (int face=0;face<6;++face) {
			const auto* uv=Tile::tnt->getTexture(face);
			for (int i : {0,1,2,0,2,3}) {
				const int c=BlockItemGeometry::corners[face][i];
				const Vec3 cell(c&1 ? 1.f:0.f,c&4 ? 1.f:0.f,c&2 ? 1.f:0.f);
				const Vec3 p=(cell-Vec3(.5f,.5f,.5f))*size;
				const float shade=BlockItemGeometry::light[face];
				WorldVertex vertex{view[0]*p.x+view[1]*p.y+view[2]*p.z+view[3],
				                   view[4]*p.x+view[5]*p.y+view[6]*p.z+view[7],
				                   view[8]*p.x+view[9]*p.y+view[10]*p.z+view[11],
				                   uv->u0+(uv->u1-uv->u0)*BlockItemGeometry::textureU(cell,face),
				                   uv->v0+(uv->v1-uv->v0)*BlockItemGeometry::textureV(cell,face),shade,shade,shade};
				vertex.overlay=white;
				movingMesh.push_back(vertex);
			}
		}
	}
	if (!movingMesh.empty()) context.drawWorld("terrain-atlas.tga",movingMesh);
	std::sort(visible.begin(),visible.end(),[](const Visible& a,const Visible& b) { return a.depth > b.depth; });
	for (const auto& item : visible) draw(item,2);
	for (const auto& item : visible) draw(item,PortalLayer);
	const auto quad = [](std::vector<WorldVertex>& vertices, const std::array<float,12>& view,
	                     const Vec3 (&points)[4], float u0, float v0, float u1, float v1) {
		const float u[] = {u0,u1,u1,u0}, v[] = {v1,v1,v0,v0};
		for (int i : {0,1,2,0,2,3}) {
			const auto& p = points[i];
			vertices.push_back({view[0]*p.x+view[1]*p.y+view[2]*p.z+view[3],
			                    view[4]*p.x+view[5]*p.y+view[6]*p.z+view[7],
			                    view[8]*p.x+view[9]*p.y+view[10]*p.z+view[11],u[i],v[i],1,1,1});
		}
	};
	const auto poseNow=std::chrono::steady_clock::now();
	const float netherPhase=float(std::fmod(std::chrono::duration<double>(poseNow.time_since_epoch()).count()*1.5,6.283185307179586));
	const auto drawMobModel = [&](int type, float x, float y, float z, float yawDegrees,
	                              float scale, int woolColor, int profession, bool hurt, bool aiming=false, float remotePitch=0.f, float remoteSwing=0.f,
	                              const ItemInstance* remoteHeld=nullptr, PlayerSkin remoteSkin=PlayerSkin::Steve, const char* customTexture=nullptr,
	                              const std::array<uint16_t,4>* remoteArmor=nullptr, float remoteStride=0.f, bool sheared=false, float wingAngle=0.f,
	                              int grazingTicks=0, float tentacleAngle=0.f, bool remoteRiding=false,int carriedCode=0) {
			std::vector<WorldVertex> mesh;
			std::vector<WorldVertex> cargoMesh;
			bool cargoLayer=false;
			std::array<std::vector<WorldVertex>,4> armorMeshes;
			std::array<std::string,4> armorTextures;
			auto* vertices=&mesh;
			bool armorLayer=false;
			const bool sheep = type == 13, pig = type == 12, villager = type == 15;
			const bool chicken=type==10, zombie=type==32 || type==SpawnedAnimal::PigZombieType, mooshroom=type==16, squid=type==17;
			const bool minecart=Minecart::isCartType(type);
			const float cartTilt=minecart ? Minecart::renderSlope(source,Vec3(x,y,z),yawDegrees) : 0.f;
			const float cartSin=std::sin(cartTilt), cartCos=std::cos(cartTilt);
			const bool skeleton=type==SpawnedAnimal::SkeletonType || type==SpawnedAnimal::WitherSkeletonType;
			const bool enderman=type==SpawnedAnimal::EndermanType;
			const bool ghast=type==SpawnedAnimal::GhastType,blaze=type==SpawnedAnimal::BlazeType,magma=type==SpawnedAnimal::MagmaCubeType;
			const bool creeper=type==SpawnedAnimal::CreeperType;
			const bool caveSpider=type==SpawnedAnimal::CaveSpiderType;
			const bool rabbit=type==SpawnedAnimal::RabbitType;
			if(rabbit)scale*=.75f;
			if (caveSpider) scale*=.7f;
			const bool localPlayer=type==-1, humanoid=localPlayer || type==-2;
			const auto skin=localPlayer ? playerSkin : remoteSkin;
			const float angle = yawDegrees * DEG2RAD;
			const float c = std::cos(angle), s = std::sin(angle);
			const auto view = viewAt(x, y, z);
			const int lx=int(std::floor(x)),ly=int(std::floor(y+scale*.5f)),lz=int(std::floor(z));
			const float blockLight=source.getBrightness(LightLayer::Block,lx,ly,lz).value/15.f;
			const float skyLight=source.getBrightness(LightLayer::Sky,lx,ly,lz).value/15.f;
			constexpr unsigned colors[] = {0xffffff,0xd87f33,0xb24cd8,0x6699d8,0xe5e533,0x7fcc19,0xf27fa5,0x4c4c4c,
			                               0x999999,0x4c7f99,0x7f3fb2,0x334cb2,0x664c33,0x667f33,0x993333,0x191919};
			// ModelPart cube UVs; quad vertices use the Cube constructor's face order.
			struct PartPose {
				Vec3 pivot, offset;
				float pitch, yaw, roll;
				Vec3 apply(Vec3 p) const {
					p=p-pivot;
					p={p.x,p.y*std::cos(pitch)-p.z*std::sin(pitch),p.y*std::sin(pitch)+p.z*std::cos(pitch)};
					p={p.x*std::cos(yaw)+p.z*std::sin(yaw),p.y,-p.x*std::sin(yaw)+p.z*std::cos(yaw)};
					p={p.x*std::cos(roll)-p.y*std::sin(roll),p.x*std::sin(roll)+p.y*std::cos(roll),p.z};
					return p+pivot+offset;
				}
			};
			const auto box = [&](float x, float y, float z, int w, int h, int d, int u, int v,
					                     unsigned tint = 0xffffff, float inflate = 0.f, bool body = false, bool arms = false,
					                     bool aimArm = false, float stride = 0.f, float pivot = 0.f, const PartPose* pose=nullptr) {
				const int indices[][4] = {{3,2,0,1},{5,4,6,7},{1,0,4,5},{2,3,7,6},{0,2,6,4},{3,1,5,7}};
				const int rects[][4] = {{u+d,v,u+d+w,v+d},{u+d+w,v+d,u+d+2*w,v},
				                         {u+d,v+d,u+d+w,v+d+h},{u+2*d+w,v+d,u+2*d+2*w,v+d+h},
				                         {u,v+d,u+d,v+d+h},{u+d+w,v+d,u+2*d+w,v+d+h}};
				for (int face = 0; face < 6; ++face) {
					const auto* r = rects[face];
					const float us[] = {float(r[2]),float(r[0]),float(r[0]),float(r[2])};
					const float vs[] = {float(r[1]),float(r[1]),float(r[3]),float(r[3])};
					for (int i : {0,1,2,0,2,3}) {
						const int corner = indices[face][i];
						float px = x + ((corner & 1) ? w + inflate : -inflate);
						float py = y + ((corner & 4) ? h + inflate : -inflate);
						float pz = z + ((corner & 2) ? d + inflate : -inflate);
						if (body) { const float oldY = py; py = (chicken ? 16.f : pig ? 11.f : 5.f) - pz; pz = (chicken ? 0.f : 2.f) + oldY; }
						if (arms) {
							const float oldY = py;
							py = 3.f + .877583f * py + .479426f * pz;
							pz = -1.f - .479426f * oldY + .877583f * pz;
						}
						if (aimArm) { const float oldY=py; py=2.f+pz; pz=2.f-oldY; }
						if (stride!=0.f) {
							const float y=py-pivot,z=pz;
							py=pivot+y*std::cos(stride)-z*std::sin(stride);
							pz=y*std::sin(stride)+z*std::cos(stride);
						}
						if (pose) { const auto p=pose->apply({px,py,pz}); px=p.x; py=p.y; pz=p.z; }
						if (cartTilt!=0.f) {
							const float modelX=px;
							px=modelX*cartCos-py*cartSin;
							py=modelX*cartSin+py*cartCos;
						}
						const float headingX = (c * px - s * pz) * scale / 16.f;
						const float headingZ = (-s * px - c * pz) * scale / 16.f;
						// MinecartRenderer flips Y around the cart origin, not the humanoid foot plane.
						py = ((minecart ? 0.f : 24.f) - py) * scale / 16.f;
						// EntityShaderManager::getOverlayColor @ 0x2c0494: RGBA (1,0,0,.6).
						float texU=us[i]/64.f,texV=vs[i]/(!armorLayer && (sheep || villager || humanoid || ghast) ? 64.f : 32.f);
						if (cargoLayer) {
							const auto* uv=Tile::chest->getTexture(face<2 ? face : face==2 ? 3 : 2);
							texU=(i==0 || i==3) ? uv->u1 : uv->u0;
							texV=(i<2) ? uv->v0 : uv->v1;
						}
						vertices->push_back({view[0]*headingX+view[1]*py+view[2]*headingZ+view[3],
						                view[4]*headingX+view[5]*py+view[6]*headingZ+view[7],
						                view[8]*headingX+view[9]*py+view[10]*headingZ+view[11],
							                texU,texV,
						                ((tint>>16)&255)/255.f, ((tint>>8)&255)/255.f, (tint&255)/255.f,blockLight,skyLight,hurt ? -.6f : 0.f});
					}
				}
			};
			const unsigned wool = colors[woolColor];
			if (humanoid) {
				const bool riding=remoteRiding || (localPlayer && cameraPlayer->riding);
				const float stride=riding ? 0.f : localPlayer ?
				    std::sin(float(source.getLevel()->getTime()%2000)*.67f)*std::min(.7f,5.f*std::hypot(cameraPlayer->motionX,cameraPlayer->motionZ)) : remoteStride;
				const bool leftHanded=localPlayer && playerLeftHanded;
				const float headPitch=(localPlayer ? aimPitch : remotePitch)*DEG2RAD;
				const auto* heldItem=localPlayer ? playerHeld : remoteHeld;
				const bool hasItem=heldItem && !heldItem->isNull();
				// Adapt Java 1.12.2 ModelBiped: turn the torso, move the shoulders,
				// then sweep the active arm with the same transform as the held item.
				constexpr float pi=3.14159265f;
				const float progress=std::clamp(localPlayer ? playerSwing : remoteSwing,0.f,1.f);
				const float side=leftHanded ? -1.f : 1.f;
				const float twist=progress>0.f && progress<1.f ? side*.2f*std::sin(2.f*pi*std::sqrt(progress)) : 0.f;
				const float swing=progress>0.f && progress<1.f ? std::sin(pi*progress) : 0.f;
				const float remaining=1.f-progress, square=remaining*remaining;
				const float lift=swing>0.f ? 1.2f*std::sin(pi*(1.f-square*square))+.75f*swing*(.7f-headPitch) : 0.f;
				const PartPose torso{{},{},0.f,twist,0.f};
				const auto armPose=[&](float x,float walk,bool active) {
					const Vec3 pivot(x,2.f,0.f);
					const float rest=active && hasItem ? walk*.5f-pi/10.f : walk;
					return PartPose{pivot,torso.apply(pivot)-pivot,rest+(riding ? -.2f*pi : 0.f)+(x>0.f ? twist : 0.f)-(active ? lift : 0.f),
					                twist*(active ? 3.f : 1.f),active ? -.4f*side*swing : 0.f};
				};
				const auto rightArm=armPose(-6.f,stride,!leftHanded), leftArm=armPose(6.f,-stride,leftHanded);
				const int armWidth=slimSkin(skin) ? 3 : 4;
				box(-4,-8,-4,8,8,8,0,0,0xffffff,0,false,false,false,headPitch);
				box(-4,-8,-4,8,8,8,32,0,0xffffff,.5f,false,false,false,headPitch);
				box(-4,0,-2,8,12,4,16,16,0xffffff,0,false,false,false,0,0,&torso);
				box(-4-armWidth,0,-2,armWidth,12,4,40,16,0xffffff,0,false,false,false,0,0,&rightArm);
				box(4,0,-2,armWidth,12,4,32,48,0xffffff,0,false,false,false,0,0,&leftArm);
				box(-4,0,-2,8,12,4,16,32,0xffffff,.25f,false,false,false,0,0,&torso);
				box(-4-armWidth,0,-2,armWidth,12,4,40,32,0xffffff,.25f,false,false,false,0,0,&rightArm);
				box(4,0,-2,armWidth,12,4,48,48,0xffffff,.25f,false,false,false,0,0,&leftArm);
				// HumanoidModel::setupAnim: both knees forward, with opposite hip yaw.
				const PartPose rightLeg{Vec3(-1.9f,12,0),Vec3(),riding ? -.4f*pi : -stride,riding ? .1f*pi : 0.f,0.f};
				const PartPose leftLeg{Vec3(1.9f,12,0),Vec3(),riding ? -.4f*pi : stride,riding ? -.1f*pi : 0.f,0.f};
				box(-4,12,-2,4,12,4,0,16,0xffffff,0,false,false,false,0,0,&rightLeg);
				box(0,12,-2,4,12,4,16,48,0xffffff,0,false,false,false,0,0,&leftLeg);
				box(-4,12,-2,4,12,4,0,32,0xffffff,.25f,false,false,false,0,0,&rightLeg);
				box(0,12,-2,4,12,4,0,48,0xffffff,.25f,false,false,false,0,0,&leftLeg);
				// Armor atlases use the older 64x32 biped layout. Follow the same poses as the skin.
				armorLayer=true;
				for (int slot=0;slot<4;++slot) {
					const auto* equipped=localPlayer ? cameraPlayer->getArmor(slot) : nullptr;
					const unsigned id=equipped ? equipped->getId() : remoteArmor ? (*remoteArmor)[slot] : 0;
					const auto* armor=id>0 && id<Item::MAX_ITEMS ? dynamic_cast<const ArmorItem*>(Item::items[id]) : nullptr;
					if (!armor || armor->slot!=slot) continue;
					const auto* material=armor->armorType;
					const char* name=material==&ArmorItem::IRON ? "iron" : material==&ArmorItem::DIAMOND ? "diamond" :
					                 material==&ArmorItem::GOLD ? "gold" : material==&ArmorItem::CHAIN ? "chain" : "cloth";
					armorTextures[slot]=std::string("armor/")+name+(slot==ArmorItem::SLOT_LEGS ? "_2.png" : "_1.png");
					vertices=&armorMeshes[slot];
					const float inflate=slot==ArmorItem::SLOT_LEGS ? .5f : 1.f;
					if (slot==ArmorItem::SLOT_HEAD) box(-4,-8,-4,8,8,8,0,0,0xffffff,inflate,false,false,false,headPitch);
					if (slot==ArmorItem::SLOT_TORSO || slot==ArmorItem::SLOT_LEGS)
						box(-4,0,-2,8,12,4,16,16,0xffffff,inflate,false,false,false,0,0,&torso);
					if (slot==ArmorItem::SLOT_TORSO) {
						box(-8,0,-2,4,12,4,40,16,0xffffff,inflate,false,false,false,0,0,&rightArm);
						box(4,0,-2,4,12,4,40,16,0xffffff,inflate,false,false,false,0,0,&leftArm);
					}
					if (slot==ArmorItem::SLOT_LEGS || slot==ArmorItem::SLOT_FEET) {
						box(-4,12,-2,4,12,4,0,16,0xffffff,inflate,false,false,false,0,0,&rightLeg);
						box(0,12,-2,4,12,4,0,16,0xffffff,inflate,false,false,false,0,0,&leftLeg);
					}
				}
				vertices=&mesh;
				armorLayer=false;
				if (hasItem) {
					const auto& arm=leftHanded ? leftArm : rightArm;
					const auto hand=[&](Vec3 p) {
						p=arm.apply(p+arm.pivot+Vec3(slimSkin(skin) ? (leftHanded ? -.5f : .5f) : 0.f,9,0));
						return Vec3(c*p.x-s*p.z,24.f-p.y,-s*p.x-c*p.z)*(scale/16.f);
					};
					std::vector<WorldVertex> held;
					const auto drawHeldQuad=[&](const Vec3 (&p)[4],const TextureUVCoordinateSet& uv) {
						quad(held,view,p,uv.u0,uv.v0,uv.u1,uv.v1);
					};
					const char* texture="terrain-atlas.tga";
					if (auto* tile=heldItem->tile; tile && tile->isCubeShaped()) {
						const AABB cube(-3,-3,-6,3,3,0);
						for (int side=0;side<6;++side) if (const auto* uv=tile->getCarriedTexture(side,heldItem->getAuxValue())) {
							Vec3 p[4];
							for (int i=0;i<4;++i) p[i]=hand(BlockItemGeometry::vertex(cube,BlockItemGeometry::corners[side][i]));
							drawHeldQuad(p,*uv);
						}
					} else if (const auto* uv=heldItem->getIcon()) {
						// The lower-left grip of a tool sprite rests at the fist. Tilt the
						// blade forward and turn its face outward with the wrist.
						const auto point=[&](float x,float y,float depth) {
							const float across=(x-.2f)*9.f, rise=(y-.8f)*9.f;
							return hand(Vec3(across*.5f+depth*.49f,rise*.82f,-across*.866f+rise*.57f+depth*.28f));
						};
						const PNGImage empty;
						extrudeItemSprite(heldItemRenderer ? heldItemRenderer->spriteAtlas(*uv) : empty,*uv,point,
						    [&](const Vec3 (&p)[4],float u0,float v0,float u1,float v1,float light) {
							const auto first=held.size();
							quad(held,view,p,u0,v0,u1,v1);
							for (auto i=first;i<held.size();++i) held[i].r=held[i].g=held[i].b=light;
						});
						if (uv->file==TextureUVCoordinateSet::ITEM) texture="items-opaque.png";
					}
					for (auto& p : held) { p.blockLight=blockLight; p.skyLight=skyLight; }
					if (!held.empty()) context.drawWorld(texture,held);
				}
			} else if (minecart) {
				// MinecartModel's floor and four walls, using the original 64x32 atlas.
				const PartPose floor{Vec3(),Vec3(0,4,0),1.5707963f,0,0};
				box(-10,-8,-1,20,16,2,0,10,0xffffff,0.f,false,false,false,0.f,0.f,&floor);
				for (int side:{-1,1}) {
					const PartPose wall{Vec3(),Vec3(9.f*side,4,0),0,1.5707963f*side,0};
					box(-8,-9,-1,16,8,2,0,0,0xffffff,0.f,false,false,false,0.f,0.f,&wall);
					const PartPose end{Vec3(),Vec3(0,4,7.f*side),0,side<0 ? 3.14159265f : 0.f,0};
					box(-8,-9,-1,16,8,2,0,0,0xffffff,0.f,false,false,false,0.f,0.f,&end);
				}
				if (type==Minecart::ChestType) {
					vertices=&cargoMesh;
					cargoLayer=true;
					box(-6,-9,-6,12,12,12,0,0);
					cargoLayer=false;
					vertices=&mesh;
				}
			} else if(ghast) {
				box(-8,0,-8,16,16,16,0,0);
				for(int i=0;i<9;++i)box(-6+(i%3)*5,16,-6+(i/3)*5,2,8+i%3,2,0,0);
			} else if(blaze) {
				box(-4,-8,-4,8,8,8,0,0);
				for(int i=0;i<12;++i) {
					const int ring=i/4;
					const float angle=(i%4)*1.5707963f+netherPhase*(ring==1?1.f:-1.f);
					const float radius=(ring==0?9.f:ring==1?7.f:5.f)+(aiming?1.f:0.f);
					box(std::cos(angle)*radius-1,ring*6+std::sin(netherPhase*2.f+i),std::sin(angle)*radius-1,2,8,2,0,16);
				}
			} else if(magma) {
				for(int i=0;i<8;++i)box(-4,16+i,-4,8,1,8,0,0);
			} else if (squid) {
				box(-6,-10,-6,12,16,12,0,0);
				for (int i=0;i<8;++i) {
					const float a=i*.785398f;
					const Vec3 root(5.f*std::cos(a),7.f,5.f*std::sin(a));
					const PartPose arm{root,Vec3(),tentacleAngle,1.5707963f-a,0.f};
					box(root.x-1.f,root.y,root.z-1.f,2,18,2,48,0,0xffffff,0.f,false,false,false,0.f,0.f,&arm);
				}
			} else if (chicken) {
				// ChickenModel @ 0x2a1cb0, with part offsets applied to the boxes.
				box(-2,9,-6,4,6,3,0,0);
				box(-2,11,-8,4,2,2,14,0);
				box(-1,13,-7,2,2,2,14,4);
				box(-3,-4,-3,6,8,6,0,9,0xffffff,0.f,true);
				for (int px : {-3,0}) box(px,19,-2,3,5,3,26,0,0xffffff,0.f,false,false,false,px<0 ? remoteStride : -remoteStride,19);
				for (int px : {-4,3}) {
					const PartPose wing{Vec3(px<0 ? -3.f : 3.f,13.f,0.f),Vec3(),0.f,0.f,px<0 ? wingAngle : -wingAngle};
					box(px,13,-3,1,4,6,24,13,0xffffff,0.f,false,false,false,0.f,0.f,&wing);
				}
			} else if (enderman) {
				// Keep the feet at model Y=24; arms and legs are 30 pixels long.
				box(-4,aiming?-31:-26,-4,8,8,8,0,0);
				box(-4,-18,-2,8,12,4,16,16);
				const int carriedId=SpawnedAnimal::endermanBlockId(carriedCode);
				for(int px:{-7,5})box(px,-18,-1,2,30,2,56,0,0xffffff,0.f,false,false,false,carriedId?-.5f:px<0?-remoteStride*.4f:remoteStride*.4f,-18);
				if(carriedId && Tile::tiles[carriedId]) {
					const int data=SpawnedAnimal::endermanBlockData(carriedCode);
					const AABB block(-5,-2,-15,5,8,-5);
					for(int side=0;side<6;++side)if(const auto* uv=Tile::tiles[carriedId]->getCarriedTexture(side,data)) {
						Vec3 points[4];
						for(int i=0;i<4;++i) {
							const auto p=BlockItemGeometry::vertex(block,BlockItemGeometry::corners[side][i]);
							points[i]=Vec3(c*p.x-s*p.z,24.f-p.y,-s*p.x-c*p.z)*(scale/16.f);
						}
						quad(cargoMesh,view,points,uv->u0,uv->v0,uv->u1,uv->v1);
					}
					for(auto& vertex:cargoMesh){vertex.blockLight=blockLight;vertex.skyLight=skyLight;}
				}
				for(int px:{-3,1})box(px,-6,-1,2,30,2,56,0,0xffffff,0.f,false,false,false,px<0?remoteStride*.4f:-remoteStride*.4f,-6);
			} else if (skeleton) {
				box(-4,-8,-4,8,8,8,0,0);
				box(-4,0,-2,8,12,4,16,16);
				for (int px : {-6,4}) box(px,0,-1,2,12,2,40,16,0xffffff,0.f,false,false,aiming);
				for (int px : {-3,1}) box(px,12,-1,2,12,2,0,16,0xffffff,0.f,false,false,false,px<0 ? remoteStride : -remoteStride,12);
				const auto& uv=Item::bow->getIconForData(0);
				const Vec3 center((c*-5.f+s*(aiming ? 11.f : 1.f))*scale/16.f,
				                  (aiming ? 22.f : 13.f)*scale/16.f,
				                  (s*5.f+c*(aiming ? 11.f : 1.f))*scale/16.f);
				const Vec3 across(s*.23f*scale,0,c*.23f*scale), rise(0,.23f*scale,0);
				const Vec3 points[]={center-across-rise,center+across-rise,center+across+rise,center-across+rise};
				std::vector<WorldVertex> bow;
				quad(bow,view,points,uv.u0,uv.v0,uv.u1,uv.v1);
				for (auto& vertex : bow) { vertex.blockLight=blockLight; vertex.skyLight=skyLight; }
				context.drawWorld("items-opaque.png",bow);
			} else if (rabbit) {
				// 64x32 rabbit skin. The feet stay on the model's Y=24 plane.
				box(-3,15,-2,6,5,10,0,0);
				box(-2.5f,12,-6,5,4,5,32,0);
				box(-.5f,13.5f,-6.5f,1,1,1,32,9);
				box(-2.5f,7,-2,2,5,1,52,0);box(.5f,7,-2,2,5,1,58,0);
				box(-1.5f,18.5f,7,3,3,2,52,6);
				for(int side:{-1,1}) {
					const float px=side*3.f-1.f;
					box(px,17,-2,2,7,2,side<0?0:8,15,0xffffff,0.f,false,false,false,remoteStride*.4f,17);
					box(px,18,3,2,4,5,side<0?16:30,15);
					box(px,23,0,2,1,7,side<0?8:26,24);
				}
			} else if (caveSpider) {
				// SpiderModel @ 0x1e0308; cave spiders use the same mesh at 0.7 scale.
				box(-4,11,-11,8,8,8,32,4);
				box(-3,12,-3,6,6,6,0,0);
				box(-5,11,3,10,8,12,0,12);
				for (int side:{-1,1}) for (int leg=0;leg<4;++leg) {
					const Vec3 pivot(side*4.f,15.f,2.f-leg);
					const PartPose pose{pivot,{},0.f,side*((leg-1.5f)*.38f+(leg%2 ? -remoteStride : remoteStride)*.45f),-side*.42f};
					box(side<0 ? -19 : 3,14,1-leg,16,2,2,18,0,0xffffff,0.f,false,false,false,0.f,0.f,&pose);
				}
			} else if (creeper) {
				box(-4,-8,-4,8,8,8,0,0);
				box(-4,0,-2,8,12,4,16,16);
				for (int px:{-4,0}) for (int pz:{-4,2})
					box(px,12,pz,4,6,4,0,16,0xffffff,0.f,false,false,false,remoteStride*(px<0 ? 1.f : -1.f)*(pz<0 ? 1.f : -1.f),12);
			} else if (zombie) {
				box(-4,-8,-4,8,8,8,0,0);
				box(-4,0,-2,8,12,4,16,16);
				for (int px : {-8,4}) box(px,0,-12,4,4,12,40,16);
				for (int px : {-4,0}) box(px,12,-2,4,12,4,0,16,0xffffff,0.f,false,false,false,px<0 ? remoteStride : -remoteStride,12);
			} else if (villager) {
				// VillagerModel @ 0x2f37a4: head, nose, robe, folded arms and legs.
				box(-4,-10,-4,8,10,8,0,0);
				box(-1,-3,-6,2,4,2,24,0);
				box(-4,0,-3,8,12,6,16,20);
				box(-4,0,-3,8,18,6,0,38,0xffffff,.5f);
				box(-4,2,-2,8,4,4,40,38,0xffffff,0.f,false,true);
				for (int x : {-8,4}) box(x,-2,-2,4,8,4,44,22,0xffffff,0.f,false,true);
				for (int x : {-4,0}) box(x,12,-2,4,12,4,0,22);
			} else if (sheep) {
				box(-4,-10,-7,8,16,6,28,sheared ? 8 : 40,wool,sheared ? 0.f : 1.75f,true);
				// SheepModel shares the (0,6,-8) pivot between the face and its wool.
				const float t=entityPartialTick;
				const float lower=grazingTicks<=0 ? 0.f : grazingTicks<4 ? (grazingTicks-t)*.25f :
				    grazingTicks>36 ? (40.f-grazingTicks+t)*.25f : 1.f;
				float headPitch=remotePitch*DEG2RAD;
				if (grazingTicks>0) {
					headPitch=.62832f;
					if (grazingTicks>=5 && grazingTicks<=36) headPitch+=.21991f*std::sin(.89760f*(grazingTicks-4.f-t));
				}
				const PartPose head{Vec3(0,6,-8),Vec3(0,9.f*lower,0),headPitch,0,0};
				box(-3,2,-14,6,6,8,0,0,wool,0.f,false,false,false,0.f,0.f,&head);
				if (!sheared) box(-3,2,-12,6,6,6,0,32,wool,.6f,false,false,false,0.f,0.f,&head);
			} else if (pig) {
				box(-5,-10,-7,10,16,8,28,8,0xffffff,0.f,true);
				box(-4,8,-14,8,8,8,0,0);
				box(-2,12,-15,4,3,1,16,16);
			} else {
				box(-6,-10,-7,12,18,10,18,4,0xffffff,0.f,true);
				box(-4,0,-14,8,8,6,0,0);
				box(-5,-1,-12,1,3,1,22,0);
				box(4,-1,-12,1,3,1,22,0);
			}
			if (!rabbit && !humanoid && !villager && !chicken && !zombie && !squid && !skeleton && !enderman && !creeper && !caveSpider && !minecart) for (int x : {-5,1}) for (int z : {-7,5}) {
				const int top=pig ? 18 : 12;
				const float stride=remoteStride*(x<0 ? 1.f : -1.f)*(z<0 ? 1.f : -1.f);
				if (sheep) {
					const PartPose leg{Vec3(x+2.f,12.f,z+2.f),Vec3(),stride,0,0};
					box(x,12,z,4,12,4,0,16,wool,0.f,false,false,false,0.f,0.f,&leg);
					if (!sheared) box(x,12,z,4,6,4,0,48,wool,.5f,false,false,false,0.f,0.f,&leg);
				} else box(x,top,z,4,pig ? 6 : 12,4,0,16,0xffffff,0.f,false,false,false,stride,top);
			}
			constexpr const char* villagerSkins[] = {"mob/villager/farmer.png", "mob/villager/librarian.png",
			                                       "mob/villager/priest.png", "mob/villager/smith.png", "mob/villager/butcher.png"};
			// RabbitRenderer @ 0x9df61c. Wool and coat share the type-specific
			// appearance bits in native snapshots, never the baby flag.
			constexpr const char* rabbitSkins[]={"mob/rabbit.png","mob/rabbit/white.png","mob/rabbit/black.png",
			                                     "mob/rabbit/white_splotched.png","mob/rabbit/gold.png","mob/rabbit/salt.png","mob/rabbit/toast.png"};
			context.drawWorld(rabbit ? rabbitSkins[unsigned(woolColor)<7?woolColor:0] : humanoid ? (customTexture ? customTexture : localPlayer && customSkin(skin) ? "@skin/local" : skinTexture(skin)) : villager ? villagerSkins[profession] : sheep ? "mob/sheep.tga" : pig ? "mob/pig.png" :
				ghast?(aiming?"mob/ghast_shooting.png":"mob/ghast.png"):blaze?"mob/blaze.tga":magma?"mob/magmacube.tga":chicken ? "mob/chicken.png" : zombie ? (type==SpawnedAnimal::PigZombieType?"mob/pigzombie.png":"mob/zombie.png") : squid ? "mob/squid.png" : skeleton ? (type==SpawnedAnimal::WitherSkeletonType?"mob/wither_skeleton.png":"mob/skeleton.png") :
			                  enderman ? "mob/enderman.tga" : creeper ? "mob/creeper.png" : caveSpider ? "mob/cave_spider.tga" : mooshroom ? "mob/mooshroom.png" : minecart ? "entity/minecart.png" : "mob/cow.png", mesh);
			for (int i=0;i<4;++i) if (!armorMeshes[i].empty()) context.drawWorld(armorTextures[i],armorMeshes[i]);
			if (!cargoMesh.empty()) context.drawWorld("terrain-atlas.tga",cargoMesh);
	};
	if (cameraPlayer) drawMobModel(-1,playerEye.x,playerEye.y-1.62f,playerEye.z,aimYaw,1.f,0,0,cameraPlayer->hurtTime>0,
	                             false,0.f,0.f,nullptr,PlayerSkin::Steve,nullptr,nullptr,0.f,false,0.f,0,0.f,localCartRiding);
	for (auto it=remoteMotion.begin();it!=remoteMotion.end();) {
		if (std::none_of(lanPlayers.begin(),lanPlayers.end(),[&](const auto& p){return p.id==it->first;})) it=remoteMotion.erase(it);
		else ++it;
	}
	for (size_t i=0;i<lanPlayers.size();++i) {
		const auto& player=lanPlayers[i];
		const std::array<float,5> target{player.x,player.y,player.z,player.yaw,player.pitch};
		auto& motion=remoteMotion.try_emplace(player.id,RemoteMotion{target,target,poseNow}).first->second;
		const auto fraction=[&] { return std::clamp(std::chrono::duration<float>(poseNow-motion.start).count()/.15f,0.f,1.f); };
		if (target!=motion.target) {
			const float t=fraction();
			const auto current=sampleRemoteMotion(motion,t);
			motion.phase=std::fmod(motion.phase+4.f*t*std::hypot(motion.target[0]-motion.from[0],motion.target[2]-motion.from[2]),6.2831853f);
			motion.from=std::hypot(target[0]-current[0],target[1]-current[1],target[2]-current[2])>4.f ? target : current;
			motion.target=target; motion.start=poseNow;
		}
		const float t=fraction();
		auto [px,py,pz,heading,lookPitch]=sampleRemoteMotion(motion,t);
		bool riding=false;
		if (const auto link=lanCartRiders.find(player.id); link!=lanCartRiders.end()) {
			const auto cart=std::find_if(lanHostiles.begin(),lanHostiles.end(),[&](const auto& entity) {
				return entity.type==Minecart::Type && entity.id==link->second;
			});
			if (cart!=lanHostiles.end()) {
				px=cart->x; py=cart->y+VehicleSeat::RideHeight-VehicleSeat::VisualDrop; pz=cart->z;
				riding=true;
			}
		}
		const float travel=std::hypot(motion.target[0]-motion.from[0],motion.target[2]-motion.from[2]);
		const float stride=std::sin(motion.phase+4.f*t*travel)*std::min(.7f,2.f*travel)*std::min(1.f,4.f*(1.f-t));
		const float dx=px-camX, dz=pz-camZ;
		if (dx*dx+dz*dz<distance*distance) {
			ItemInstance held;
			if (player.heldId>0 && player.heldId<Item::MAX_ITEMS && (player.heldId>=256 || player.heldData<=15))
				held=ItemInstance(player.heldId,1,player.heldData);
			std::string texture;
			if (customSkin(player.skin) && !player.skinPixels.empty()) {
				// Reuse at most one texture slot per visible network player.
				texture="@skin/peer/"+std::to_string(i);
				context.setSkinTexture(texture,player.skinPixels);
			}
			drawMobModel(-2,px,py,pz,heading,1.f,0,0,false,false,lookPitch,
			             std::clamp(std::chrono::duration<float>(poseNow-player.swungAt).count()/.3f,0.f,1.f),&held,player.skin,
			             texture.empty() ? nullptr : texture.c_str(),&player.armor,stride,false,0.f,0,0.f,riding);
		}
	}
	if (auto* level = source.getLevel()) for (const auto& item : visible) {
		const auto* chunk = level->getChunkSource()->getExistingChunk(ChunkPos(item.pos[0], item.pos[2]));
		if (!chunk) continue;
		for (const auto& entry : chunk->tileEntities) {
			if (const auto* sign=dynamic_cast<const SignTileEntity*>(entry.second); sign && !sign->removed && sectionAt(float(sign->pos.y))==item.pos[1]) {
				const auto& p=sign->pos;
				const bool standing=source.getTilePtr(p.x,p.y,p.z)==Tile::sign;
				const int data=source.getData(p);
				if (!standing && (data<Facing::NORTH || data>Facing::EAST)) continue;
				const float angle=-data*22.5f*DEG2RAD;
				const Vec3 front=standing ? Vec3(std::sin(angle),0,std::cos(angle)) : Vec3(Facing::STEP_X[data],0,Facing::STEP_Z[data]);
				const Vec3 right=Vec3::UNIT_Y.cross(front);
				const Vec3 center=Vec3(p.x+.5f,p.y+(standing ? .69f : .53125f),p.z+.5f)-front*(standing ? 0.f : .4375f);
				const auto view=viewAt(center.x,center.y,center.z);
				const float light=source.getBrightness(LightLayer::Block,p.x,p.y,p.z).value/15.f;
				const float sky=source.getBrightness(LightLayer::Sky,p.x,p.y,p.z).value/15.f;
				std::vector<WorldVertex> mesh;
				const auto box=[&](const AABB& bounds,int u,int v,int w,int h,int d) {
					const int uv[][4]={{u+d+w,v,u+d+2*w,v+d},{u+d,v,u+d+w,v+d},
					                   {u+d+w+d,v+d,u+2*d+2*w,v+d+h},{u+d,v+d,u+d+w,v+d+h},
					                   {u,v+d,u+d,v+d+h},{u+d+w,v+d,u+2*d+w,v+d+h}};
					for (int face=0;face<6;++face) {
						Vec3 points[4];
						for (int i=0;i<4;++i) {
							const auto q=BlockItemGeometry::vertex(bounds,BlockItemGeometry::corners[face][i]);
							points[i]=right*q.x+Vec3(0,q.y,0)+front*q.z;
						}
						quad(mesh,view,points,uv[face][0]/64.f,uv[face][1]/32.f,uv[face][2]/64.f,uv[face][3]/32.f);
					}
				};
				box(AABB(-.375f,-.1875f,-.03125f,.375f,.1875f,.03125f),0,0,24,12,2);
				if (standing) box(AABB(-.03125f,-.69f,-.03125f,.03125f,-.1875f,.03125f),0,14,2,14,2);
				for (auto& vertex : mesh) { vertex.blockLight=light; vertex.skyLight=sky; }
				context.drawWorld("item/sign.png",mesh);
				const Vec3 camera(camX,camY,camZ);
				if ((camera-center).dot(front)>0.f && camera.distanceToSqr(center)<32.f*32.f) {
					const WorldVertex xAxis{view[0]*right.x+view[2]*right.z,view[4]*right.x+view[6]*right.z,view[8]*right.x+view[10]*right.z};
					const WorldVertex yAxis{-view[1],-view[5],-view[9]};
					for (int i=0;i<4;++i) {
						const Vec3 pos=center+front*.032f+Vec3(0,.156f-i*.077f,0);
						const auto textView=viewAt(pos.x,pos.y,pos.z);
						context.drawWorldText(sign->getLines()[i],{textView[3],textView[7],textView[11],0,0,.09f,.06f,.035f,light,sky},xAxis,yAxis,.69f,.008f);
					}
				}
				continue;
			}
			const auto* cage = dynamic_cast<const MobSpawnerTileEntity*>(entry.second);
			if (!cage || cage->removed || sectionAt(float(cage->pos.y)) != item.pos[1] ||
			    !SpawnedAnimal::supportsType(cage->getEntityId())) continue;
			drawMobModel(cage->getEntityId(), cage->pos.x + .5f, cage->pos.y + .15f, cage->pos.z + .5f,
			             float(level->getTime() % 72) * 5.f, .35f, 0, 0, false);
		}
	}
	// EntityRenderer::renderText @ 0x9c5f86..0x9c5fb0: normal range 64.
	// Camera-space axes keep the label upright at any pitch. Draw it in
	// the depth-tested world pass, so opaque terrain still hides the text.
	const auto drawName=[&](const std::string& name,float x,float y,float z,float height) {
		if(!showMobNames || name.empty())return;
		const float dx=x-camX,dy=y-camY,dz=z-camZ;
		if(dx*dx+dy*dy+dz*dz>=64.f*64.f)return;
		const auto view=viewAt(x,y+height+.55f,z);
		if(view[11]<=.1f)return;
		const WorldVertex origin{view[3],view[7],view[11],0,0,1,1,1};
		context.drawWorldText(name,origin,{1,0,0},{0,-1,0},3.5f,.025f);
	};
	std::vector<WorldVertex> drops[2], arrows, bobbers, fishingLines;
	for (const auto& mob:lanHostiles) {
		if (Minecart::isCartType(mob.type)) {
			drawMobModel(mob.type,mob.x,mob.y,mob.z,mob.yaw+90.f,1.f,0,0,false);
			continue;
		}
		if(const auto it=lanMobNames.find(mob.id);it!=lanMobNames.end())
			drawName(it->second.name,mob.x,mob.y,mob.z,it->second.height);
		const bool action=(mob.flags&LanProtocol::MobActionFlag)!=0;
		int grazingTicks=0;
		if (mob.type==13 && action && mob.grazingStart!=std::chrono::steady_clock::time_point{}) {
			const auto elapsed=std::chrono::duration<float>(poseNow-mob.grazingStart).count();
			grazingTicks=40-int(std::clamp(elapsed*20.f,0.f,40.f));
		}
		float tentacleAngle=0.f;
		if (mob.type==17) {
			const double ticks=std::chrono::duration<double>(poseNow.time_since_epoch()).count()*20.;
			const float phase=float(std::fmod((ticks+double(mob.id%43))*SquidSwimAnimation::PhaseStep,SquidSwimAnimation::Cycle));
			tentacleAngle=SquidSwimAnimation::angleAt(phase,action);
		}
		drawMobModel(mob.type,mob.x,mob.y,mob.z,mob.yaw,mob.type==SpawnedAnimal::MagmaCubeType?std::max(1,(mob.flags>>2)&7)*.5f:mob.type!=SpawnedAnimal::EndermanType && (mob.flags&128) ? .5f : 1.f,(mob.type==13 || mob.type==SpawnedAnimal::RabbitType) ? (mob.flags>>2)&15 : 0,0,
		             (mob.flags&1)!=0,(mob.type==SpawnedAnimal::SkeletonType || mob.type==SpawnedAnimal::GhastType || mob.type==SpawnedAnimal::BlazeType || mob.type==SpawnedAnimal::EndermanType) && action,0.f,0.f,nullptr,PlayerSkin::Steve,
		             nullptr,nullptr,0.f,(mob.flags&64)!=0,0.f,grazingTicks,tentacleAngle,false,mob.type==SpawnedAnimal::EndermanType ? mob.flags>>2 : 0);
	}
	const auto drawArrow=[&](const Vec3& pos,Vec3 forward,float shake) {
		const auto view=viewAt(pos.x,pos.y,pos.z);
		const Vec3 right=forward.cross(std::abs(forward.y)>.99f ? Vec3::UNIT_Z : Vec3::UNIT_Y).normalized();
		Vec3 up=right.cross(forward);
		const float angle=-std::sin(shake*3.f)*shake*DEG2RAD;
		const Vec3 steady=forward;
		forward=steady*std::cos(angle)+up*std::sin(angle);
		up=up*std::cos(angle)-steady*std::sin(angle);
		const auto first=arrows.size();
		// ArrowRenderer uses crossed quads, rotated 45 degrees around the shaft.
		for (const Vec3& fin : {right+up,right-up}) {
			const Vec3 tail=forward*-.60f, tip=forward*.20f, span=fin*.071f;
			const Vec3 points[]={tail-span,tip-span,tip+span,tail+span};
			quad(arrows,view,points,0.f,.15625f,.5f,0.f);
		}
		const Vec3 tail=forward*-.55f, a=(right+up)*.071f, b=(right-up)*.071f;
		const Vec3 nock[]={tail-a,tail-b,tail+a,tail+b};
		quad(arrows,view,nock,0.f,.3125f,.15625f,.15625f);
		const TilePos where(pos);
		const float block=source.getBrightness(LightLayer::Block,where.x,where.y,where.z).value/15.f;
		const float sky=source.getBrightness(LightLayer::Sky,where.x,where.y,where.z).value/15.f;
		for (auto i=first;i<arrows.size();++i) { arrows[i].blockLight=block; arrows[i].skyLight=sky; }
	};
	for (const auto& arrow:lanArrows) drawArrow(arrow.position,arrow.direction,0.f);
	for(const auto& ball:lanFireballs) {
		const auto uv=Item::getTextureUVCoordinateSet("fireball",0);const auto view=viewAt(ball.position.x,ball.position.y,ball.position.z);const float r=ball.explosive?.5f:.15625f;
		for(int i:{0,1,2,0,2,3}) {const bool east=i==1||i==2,top=i>=2;drops[1].push_back({view[3]+(east?r:-r),view[7]+(top?r:-r),view[11],east?uv.u1:uv.u0,top?uv.v0:uv.v1,1,1,1});}
	}
	std::vector<const ItemEntity*> localDrops;
	std::vector<WorldVertex> paintings;
	if (const auto* level = source.getLevel()) for (auto* entity : level->getEntities()) {
		if (const auto* cart=dynamic_cast<const Minecart*>(entity); cart && !cart->removed && !cart->isRemoved) {
			const float t=entityPartialTick;
			const auto lerp=[t](float a,float b) { return a+(b-a)*t; };
			drawMobModel(cart->getEntityTypeId(),lerp(cart->prevPosX,cart->posX),lerp(cart->prevPosY,cart->posY),
			             lerp(cart->prevPosZ,cart->posZ),90.f+lerp(cart->yRotO,cart->yRot),1.f,0,0,false);
			continue;
		}
		if (const auto* boat=dynamic_cast<const Boat*>(entity); boat && !boat->removed && !boat->isRemoved) {
			const float t=entityPartialTick, a=(boat->yRot-boat->getTurnDelta()*(1.f-t))*DEG2RAD;
			const auto lerp=[&](float from,float to) { return from+(to-from)*t; };
			const auto view=viewAt(lerp(boat->prevPosX,boat->posX),lerp(boat->prevPosY,boat->posY),lerp(boat->prevPosZ,boat->posZ));
			const Vec3 right(std::cos(a),0,-std::sin(a)), front(std::sin(a),0,std::cos(a));
			std::vector<WorldVertex> hull;
			// Unwrap each BoatModel box before rotating its panel into place.
			const Vec3 up(0,1,0);
			const auto panel=[&](const Vec3& center,const Vec3& xAxis,const Vec3& yAxis,const Vec3& zAxis,
			                     int w,int h,int d,int v) {
				constexpr int corners[][4]={{3,2,0,1},{5,4,6,7},{1,0,4,5},{2,3,7,6},{0,2,6,4},{3,1,5,7}};
				const int uv[][4]={{d,v,d+w,v+d},{d+w,v+d,d+2*w,v},
				                   {d,v+d,d+w,v+d+h},{2*d+w,v+d,2*d+2*w,v+d+h},
				                   {0,v+d,d,v+d+h},{d+w,v+d,2*d+w,v+d+h}};
				for (int side=0;side<6;++side) for (int i : {0,1,2,0,2,3}) {
					const int c=corners[side][i];
					const auto p=(center+xAxis*((c&1 ? .5f : -.5f)*w)+yAxis*((c&4 ? .5f : -.5f)*h)+
					              zAxis*((c&2 ? .5f : -.5f)*d))/16.f;
					const auto* r=uv[side];
					hull.push_back({view[0]*p.x+view[1]*p.y+view[2]*p.z+view[3],
					                view[4]*p.x+view[5]*p.y+view[6]*p.z+view[7],
					                view[8]*p.x+view[9]*p.y+view[10]*p.z+view[11],
					                r[i==0 || i==3 ? 2 : 0]/128.f,r[i<2 ? 1 : 3]/32.f,1,1,1});
				}
			};
			panel(up*1.5f,front,right,up,28,16,3,8);
			panel(right*-9.f+up*5.f,front,up*-1.f,right,28,6,2,0);
			panel(right*9.f+up*5.f,front*-1.f,up*-1.f,right*-1.f,28,6,2,0);
			panel(front*-15.f+up*5.f,right,up*-1.f,front*-1.f,18,6,2,0);
			panel(front*15.f+up*5.f,right*-1.f,up*-1.f,front,16,6,2,0);
			const TilePos pos(Vec3(boat->posX,boat->posY+.5f,boat->posZ));
			const float block=source.getBrightness(LightLayer::Block,pos.x,pos.y,pos.z).value/15.f;
			const float sky=source.getBrightness(LightLayer::Sky,pos.x,pos.y,pos.z).value/15.f;
			for (auto& p : hull) { p.blockLight=block; p.skyLight=sky; }
			// Re-enable the variant textures when material packs can provide matching item icons.
			// constexpr const char* textures[]={"boat_oak.png","boat_spruce.png","boat_birch.png","boat_jungle.png","boat_acacia.png","boat_darkoak.png"};
			// context.drawWorld(std::string("entity/boat/")+textures[boat->getWood()],hull);
			context.drawWorld("entity/boat/boat_oak.png",hull);
			continue;
		}
		if (const auto* painting=dynamic_cast<const Painting*>(entity); painting && !painting->removed && !painting->isRemoved) {
			const auto& art=painting->getMotive();
			const Vec3 across=painting->right()*(-art.width/32.f), up(0,art.height/32.f,0), front=painting->normal()*.03125f;
			const auto view=viewAt(painting->posX,painting->posY,painting->posZ);
			const Vec3 face[]={front-across-up,front+across-up,front+across+up,front-across+up};
			const auto first=paintings.size();
			quad(paintings,view,face,art.u/256.f,art.v/256.f,(art.u+art.width)/256.f,(art.v+art.height)/256.f);
			const Vec3 rear=front*-1.f;
			const Vec3 back[]={rear+across-up,rear-across-up,rear-across+up,rear+across+up};
			quad(paintings,view,back,.75f,0.f,.8125f,.0625f);
			for (int i=0;i<4;++i) {
				const Vec3 edge[]={face[i],back[(5-i)%4],back[(4-i)%4],face[(i+1)%4]};
				quad(paintings,view,edge,.75f,0.f,.8125f,.0625f);
			}
			const TilePos pos(Vec3(painting->posX,painting->posY,painting->posZ)+painting->normal()*.1f);
			const float block=source.getBrightness(LightLayer::Block,pos.x,pos.y,pos.z).value/15.f;
			const float sky=source.getBrightness(LightLayer::Sky,pos.x,pos.y,pos.z).value/15.f;
			for (auto i=first;i<paintings.size();++i) { paintings[i].blockLight=block; paintings[i].skyLight=sky; }
			continue;
		}
		if (auto* animal = dynamic_cast<SpawnedAnimal*>(entity); animal && !animal->removed && animal->isAlive()) {
			if(animal->isPotionInvisible())continue;
			const float t=entityPartialTick;
			const auto lerp=[&](float a,float b) { return a+(b-a)*t; };
			const float x=lerp(animal->prevPosX,animal->posX),z=lerp(animal->prevPosZ,animal->posZ);
			const float y=animal->bb.y0+lerp(animal->prevPosY,animal->posY)-animal->posY;
			drawName(animal->getNameTag(),x,y,z,animal->bb.y1-animal->bb.y0);
			drawMobModel(animal->getEntityTypeId(),x,y,z,
			             animal->yRotO+std::remainder(animal->yRot-animal->yRotO,360.f)*t,
			             animal->renderScale(),animal->getEntityTypeId()==SpawnedAnimal::RabbitType?animal->getRabbitSkin():animal->getWoolColor(),animal->getProfession(),
			             animal->hurtTime>0,animal->isAimingBow() || animal->isChargingFireball() || animal->isAngryEnderman(),animal->getEntityTypeId()==13 ? animal->xRot : 0.f,0.f,nullptr,PlayerSkin::Steve,nullptr,nullptr,
			             .7f*animal->walkAmount*std::sin(animal->walkPhase),animal->isSheared(),
			             animal->getEntityTypeId()==10 ? animal->chickenWingAngle(t) : 0.f,animal->getGrazingTicks(),
			             animal->getEntityTypeId()==17 ? animal->squidTentacleAngle(t) : 0.f,false,animal->getCarriedBlockCode());
			continue;
		}
		if (const auto* arrow=dynamic_cast<const Arrow*>(entity); arrow && !arrow->removed && !arrow->isRemoved) {
			const auto lerp=[&](float a,float b) { return a+(b-a)*skyPartialTick; };
			const Vec3 pos(lerp(arrow->prevPosX,arrow->posX),lerp(arrow->prevPosY,arrow->posY),lerp(arrow->prevPosZ,arrow->posZ));
			drawArrow(pos,arrow->getDirection(),std::max(0.f,arrow->getShake()-skyPartialTick));
			continue;
		}
		if (auto* hook=dynamic_cast<FishingHook*>(entity); hook && !hook->removed && !hook->isRemoved) {
			const Vec3 pos=Vec3(hook->prevPosX,hook->prevPosY,hook->prevPosZ).lerp(Vec3(hook->posX,hook->posY,hook->posZ),skyPartialTick);
			const auto view=viewAt(pos.x,pos.y,pos.z);
			const AABB cube(-.10f,-.10f,-.10f,.10f,.10f,.10f);
			constexpr int textureFace[]={1,0,3,2,4,5};
			for (int face=0;face<6;++face) {
				Vec3 points[4];
				for (int i=0;i<4;++i) points[i]=BlockItemGeometry::vertex(cube,BlockItemGeometry::corners[face][i]);
				const float u=textureFace[face]/8.f;
				quad(bobbers,view,points,u,0.f,u+.125f,1.f);
			}
			for (const auto* owner : level->getEntities()) if (owner && owner->uniqueID==hook->getOwnerID()) {
				const float angle=owner->yRot*DEG2RAD;
				const Vec3 hand(owner->posX+.35f*std::cos(angle)+.65f*std::sin(angle),owner->bb.y0+1.35f,
				                owner->posZ-.35f*std::sin(angle)+.65f*std::cos(angle));
				const auto linePoint=[&](float t) {
					const auto p=hand.lerp(pos,t)-Vec3(0,.55f*t*(1.f-t),0);
					const auto v=viewAt(p.x,p.y,p.z);
					return WorldVertex{v[3],v[7],v[11],0,0,.10f,.10f,.10f};
				};
				for (int i=0;i<16;++i) {
					fishingLines.push_back(linePoint(i/16.f));
					fishingLines.push_back(linePoint((i+1)/16.f));
				}
				break;
			}
			continue;
		}
		if(const auto* fireball=dynamic_cast<const Fireball*>(entity);fireball && !fireball->removed && !fireball->isRemoved) {
			const auto uv=Item::getTextureUVCoordinateSet("fireball",0);
			const auto view=viewAt(fireball->posX,fireball->posY,fireball->posZ);
			const float r=std::max(.15f,fireball->bbWidth*.5f);
			for(int i:{0,1,2,0,2,3}) {const bool east=i==1||i==2,top=i>=2;drops[1].push_back({view[3]+(east?r:-r),view[7]+(top?r:-r),view[11],east?uv.u1:uv.u0,top?uv.v0:uv.v1,1,1,1});}
			continue;
		}
		if (const auto* thrown=dynamic_cast<const ThrownItem*>(entity); thrown && !thrown->removed && !thrown->isRemoved) {
			const auto& uv=thrown->getItem()->getIconForData(0);
			const auto lerp=[&](float a,float b) { return a+(b-a)*skyPartialTick; };
			const auto view=viewAt(lerp(thrown->prevPosX,thrown->posX),lerp(thrown->prevPosY,thrown->posY),lerp(thrown->prevPosZ,thrown->posZ));
			// ItemSpriteRenderer @ 0x1b34ec: half-scale quad with a raised pivot.
			constexpr float r=.25f;
			for (int i : {0,1,2,0,2,3}) {
				const bool east=i==1 || i==2, top=i>=2;
				drops[1].push_back({view[3]+(east?r:-r),view[7]+(top?.375f:-.125f),view[11],east?uv.u1:uv.u0,top?uv.v0:uv.v1,1,1,1});
			}
			continue;
		}
		if (!entity || entity->removed || entity->isRemoved || !entity->isItemEntity()) continue;
		localDrops.push_back(static_cast<const ItemEntity*>(entity));
	}
	const auto drawDrop=[&](const auto& drop,float age,float bobOffs) {
		if (drop.item.isNull()) return;
		const TilePos where(int(std::floor(drop.posX)),int(std::floor(drop.posY)),int(std::floor(drop.posZ)));
		const float block=source.getBrightness(LightLayer::Block,where.x,where.y,where.z).value/15.f;
		const float sky=source.getBrightness(LightLayer::Sky,where.x,where.y,where.z).value/15.f;
		const float r = .15f, bob = .1f * (1.f + std::sin(age * .1f + bobOffs));
		if (auto* tile = drop.item.tile; tile && BlockItemGeometry::isModel(tile->getRenderShape())) {
			const auto view = viewAt(drop.posX, drop.posY + bob, drop.posZ);
			const float angle = bobOffs + age * .05f;
			const float c = std::cos(angle), s = std::sin(angle);
			for (const auto& box : BlockItemGeometry::boxes(*tile, drop.item.getAuxValue())) {
				for (int side = 0; side < 6; ++side) {
					const auto* uv = tile->getCarriedTexture(side, drop.item.getAuxValue());
					if (!uv || uv->u1 <= uv->u0 || uv->v1 <= uv->v0) continue;
					Vec3 points[4];
					for (int i = 0; i < 4; ++i) {
						const auto p = BlockItemGeometry::vertex(box, BlockItemGeometry::corners[side][i]);
						const float x = (p.x - .5f) * 2 * r, z = (p.z - .5f) * 2 * r;
						points[i] = Vec3(c*x - s*z, p.y * 2 * r, s*x + c*z);
					}
					auto& batch = drops[uv->file == TextureUVCoordinateSet::ITEM];
					const auto first = batch.size();
					quad(batch, view, points, uv->u0, uv->v0, uv->u1, uv->v1);
					constexpr int order[] = {0,1,2,0,2,3};
					for (int i = 0; i < 6; ++i) {
						auto& vertex = batch[first + i];
						vertex.blockLight=block; vertex.skyLight=sky;
						const auto p = BlockItemGeometry::vertex(box, BlockItemGeometry::corners[side][order[i]]);
						float u = BlockItemGeometry::textureU(p, side), v = BlockItemGeometry::textureV(p, side);
						BlockItemGeometry::orientLogUV(tile,drop.item.getAuxValue(),side,u,v);
						vertex.u = uv->u0 + (uv->u1 - uv->u0) * u;
						vertex.v = uv->v0 + (uv->v1 - uv->v0) * v;
						const unsigned tint = BlockItemGeometry::tint(tile,drop.item.getAuxValue(),side);
						const float light = BlockItemGeometry::light[side] / 255.f;
						vertex.r = ((tint >> 16) & 255) * light;
						vertex.g = ((tint >> 8) & 255) * light;
						vertex.b = (tint & 255) * light;
					}
				}
			}
			return;
		}
		const auto* uv = drop.item.getIcon();
		if (!uv || uv->u1 <= uv->u0 || uv->v1 <= uv->v0) return;
		const Vec3 points[] = {{-r*cy,0,r*sy},{r*cy,0,-r*sy},{r*cy,2*r,-r*sy},{-r*cy,2*r,r*sy}};
		auto& batch=drops[uv->file == TextureUVCoordinateSet::ITEM];
		const auto first=batch.size();
		quad(batch, viewAt(drop.posX, drop.posY + bob, drop.posZ),
		     points, uv->u0, uv->v0, uv->u1, uv->v1);
		for (auto i=first;i<batch.size();++i) { batch[i].blockLight=block; batch[i].skyLight=sky; }
	};
	for (const auto* drop:localDrops) {
		const auto interpolate=[&](float a,float b){ return a+(b-a)*skyPartialTick; };
		drawDrop(LanDrop{interpolate(drop->prevPosX,drop->posX),interpolate(drop->prevPosY,drop->posY),
		                 interpolate(drop->prevPosZ,drop->posZ),drop->item},drop->age+skyPartialTick,drop->bobOffs);
	}
	for (const auto& drop:lanDrops) drawDrop(drop,level ? float(level->getTime()%12000)+skyPartialTick : 0.f,0.f);
	if (!drops[0].empty()) context.drawWorld("terrain-atlas.tga", drops[0]);
	if (!drops[1].empty()) context.drawWorld("items-opaque.png", drops[1]);
	if (!arrows.empty()) context.drawWorld("item/arrows.png",arrows);
	if (!paintings.empty()) context.drawWorld("art/kz.png",paintings);
	if (!bobbers.empty()) context.drawWorld("entity/fishhook.png",bobbers);
	if (!fishingLines.empty()) context.drawWorld({},fishingLines,true);
	if (selection.type == TILE) {
		const int x = selection.x, y = selection.y, z = selection.z;
		if (auto* tile = source.getTilePtr(x,y,z)) {
			std::vector<AABB> boxes;
			AABB scratch;
			if (tile->getRenderShape() == Tile::SHAPE_STAIRS) {
				const AABB bounds(x-1.f,y-1.f,z-1.f,x+2.f,y+2.f,z+2.f);
				tile->addAABBs(&source,x,y,z,&bounds,boxes);
			} else if (auto* pane = dynamic_cast<ThinFenceTile*>(tile)) {
				pane->appendModelBoxes(&source, x, y, z, boxes);
			} else if (const auto* shape = tile->getShape(&source,x,y,z,scratch,false); shape && !shape->isEmpty())
				boxes.push_back(shape->translated(x,y,z));
			const auto view = viewAt(x,y,z);
			std::vector<WorldVertex> outline;
			std::vector<WorldVertex> cracks;
			for (const auto& box : boxes) {
				if (crackStage >= 0) {
					const auto c = box.grow(.001f,.001f,.001f).translated(-x,-y,-z);
					const Vec3 faces[][4] = {
						{{c.x0,c.y0,c.z0},{c.x1,c.y0,c.z0},{c.x1,c.y1,c.z0},{c.x0,c.y1,c.z0}},
						{{c.x1,c.y0,c.z1},{c.x0,c.y0,c.z1},{c.x0,c.y1,c.z1},{c.x1,c.y1,c.z1}},
						{{c.x0,c.y0,c.z1},{c.x0,c.y0,c.z0},{c.x0,c.y1,c.z0},{c.x0,c.y1,c.z1}},
						{{c.x1,c.y0,c.z0},{c.x1,c.y0,c.z1},{c.x1,c.y1,c.z1},{c.x1,c.y1,c.z0}},
						{{c.x0,c.y1,c.z0},{c.x1,c.y1,c.z0},{c.x1,c.y1,c.z1},{c.x0,c.y1,c.z1}},
						{{c.x0,c.y0,c.z1},{c.x1,c.y0,c.z1},{c.x1,c.y0,c.z0},{c.x0,c.y0,c.z0}}
					};
					for (const auto& face : faces) quad(cracks, view, face, 0, 0, 1, 1);
				}
				const auto b = box.grow(0.002f,0.002f,0.002f);
				for (int i=0; i<8; ++i) for (int bit : {1,2,4}) if (!(i&bit)) {
					for (int j : {i,i|bit}) {
						const float a = (j&1 ? b.x1 : b.x0)-x, c = (j&4 ? b.y1 : b.y0)-y, d = (j&2 ? b.z1 : b.z0)-z;
						outline.push_back({view[0]*a+view[1]*c+view[2]*d+view[3],view[4]*a+view[5]*c+view[6]*d+view[7],
						                   view[8]*a+view[9]*c+view[10]*d+view[11],0,0,0.07f,0.07f,0.07f});
					}
				}
			}
			if (!cracks.empty()) context.drawWorld("environment/destroy_stage_" + std::to_string(crackStage) + ".png", cracks, false, true);
			context.drawWorld({},outline,true);
		}
	}
	if (level) {
		std::vector<WorldVertex> debris, fragments, smoke;
		for (const auto& particle : level->getParticles()) {
			const auto pos=particle.previous+(particle.pos-particle.previous)*skyPartialTick;
			const auto view=viewAt(pos.x,pos.y,pos.z);
			if (view[11]<=NEAR_PLANE || view[11]>distance) continue;
			const bool itemFragment=particle.kind==Level::ParticleKind::ItemFragment;
			const bool fragment=itemFragment || particle.kind==Level::ParticleKind::Debris;
			const bool redDust=particle.kind==Level::ParticleKind::RedDust;
			const bool flame=particle.kind==Level::ParticleKind::Flame;
			const bool lavaSplash=particle.kind==Level::ParticleKind::LavaSplash;
			const bool waterDrip=particle.kind==Level::ParticleKind::WaterDrip;
			const bool lavaDrip=particle.kind==Level::ParticleKind::LavaDrip;
			const bool drip=waterDrip || lavaDrip;
			const bool waterSplash=particle.kind==Level::ParticleKind::WaterSplash;
			const bool bubble=particle.kind==Level::ParticleKind::Bubble;
			const bool ink=particle.kind==Level::ParticleKind::Ink;
			const bool portal=particle.kind==Level::ParticleKind::Portal;
			const bool fixedSprite=fragment || flame || lavaSplash || drip || waterSplash || bubble || portal;
			const float age=std::clamp((particle.age+skyPartialTick)/particle.life,0.f,1.f);
			// PortalParticle::render @ 0x15f070: grow towards the end of the arc.
			const float r=particle.size*(portal ? age*(2.f-age) : fragment || drip || bubble ? 1.f : lavaSplash ? 1.f-age*age :
			    flame ? 1.f-.5f*age*age : ink ? .5f+.5f*std::min(1.f,age*16.f) :
			    redDust ? std::min(1.f,age*32.f) : .5f+age);
			const float frame=(ink ? 8-std::min(8,int(age*8)) : 7-std::min(7,int(age*8)))/16.f;
			const float left=fixedSprite ? particle.u0 : frame, top=fixedSprite ? particle.v0 : 0.f;
			const float right=fixedSprite ? particle.u1 : frame+1.f/16.f, bottom=fixedSprite ? particle.v1 : 1.f/16.f;
			const int x=int(std::floor(pos.x)),y=int(std::floor(pos.y)),z=int(std::floor(pos.z));
			const float block=flame || lavaSplash || lavaDrip ? 1.f : source.getBrightness(LightLayer::Block,x,y,z).value/15.f;
			const float sky=source.getBrightness(LightLayer::Sky,x,y,z).value/15.f;
			const float hanging=float(std::max(0,40-particle.age));
			const float red=waterDrip ? .2f : particle.shade;
			const float green=waterDrip ? .3f : lavaDrip ? 16.f/(56.f-hanging) : redDust ? 0.f : particle.shade;
			const float blue=lavaDrip ? 4.f/(48.f-hanging) : redDust ? 0.f : particle.shade;
			unsigned tint=particle.tint;
			if (particle.biomeFoliage || particle.biomeGrass) {
				const auto colorAt=[&](int x,int z){return biomeColors[source.getBiomeId(x,z)][particle.biomeFoliage];};
				const auto base=colorAt(particle.tintX,particle.tintZ);
				const auto* chunk=chunks.getExistingChunk(ChunkPos(particle.tintX>>4,particle.tintZ>>4));
				const auto stored=particle.biomeGrass && chunk ? chunk->getGrassColor(particle.tintX,particle.tintZ) : BiomeTint::Unset;
				if (stored!=BiomeTint::Unset) tint=stored;
				else if (base) tint=BiomeTint::blend(particle.tintX,particle.tintZ,particle.biomeFoliage,base,[&](int x,int z){
					const auto neighbor=colorAt(x,z);
					return neighbor ? neighbor : BiomeTint::Unset;
				},BiomeTint::isTaiga(source.getBiomeId(particle.tintX,particle.tintZ)));
			}
			for (int i : {0,1,2,0,2,3}) {
				const bool east=i==1 || i==2, high=i>=2;
				(itemFragment ? fragments : fragment ? debris : smoke).push_back({view[3]+(east ? r:-r),view[7]+(high ? r:-r),view[11],
				    east ? right:left,high ? top:bottom,red*((tint>>16)&255)/255.f,
				    green*((tint>>8)&255)/255.f,blue*(tint&255)/255.f,block,sky});
			}
		}
		if (!debris.empty()) context.drawWorld("terrain-atlas.tga",debris);
		if (!fragments.empty()) context.drawWorld("items-opaque.png",fragments);
		if (!smoke.empty()) context.drawWorld("particles.png",smoke);
	}
	context.endWorld();
}
