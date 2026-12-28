#ifndef NET_MINECRAFT_CLIENT__WORLDRENDERER_H__
#define NET_MINECRAFT_CLIENT__WORLDRENDERER_H__

// Cached local terrain mesh and camera-space picking.

#include "../world/phys/HitResult.h"
#include "../world/phys/AABB.h"
#include "renderer/JavaBlockModel.h"
#include "gui/GuiRenderContext.h"
#include "LanPlayerView.h"
#include "LanMobNames.h"
#include "../world/level/BiomeTint.h"
#include "../world/level/ChunkPos.h"
#include "../world/item/ItemInstance.h"
#include <array>
#include <chrono>
#include <map>
#include <future>
#include <memory>

class GuiRenderContext;
class TileSource;
class AppPlatform;
class Player;
class ItemInstance;
class ItemInHandRenderer;

class WorldRenderer
{
public:
	WorldRenderer();
	~WorldRenderer();
	void clearMeshes(GuiRenderContext& context);
	void loadCloudMask(AppPlatform* platform);
	void loadResourceModels(AppPlatform*,const std::string& pack);
	const BiomeTint::Palette& getBiomeColors() const { return biomeColors; }

	// Camera position in block coordinates and view angles in degrees.
	float camX;
	float camY;
	float camZ;
	float yaw;
	float pitch;
	float fov;
	float hurtRoll = 0.f;
	float hurtDirection = 0.f;
	int renderChunks = 6;
	bool asyncChunks = false, smoothLighting = true;
	int meshThreads = 2;
	float skyPartialTick = 0.f;
	float entityPartialTick = 1.f;
	const Player* cameraPlayer = nullptr;
	bool localCartRiding=false;
	std::vector<LanPlayerView> lanPlayers;
	std::map<uint32_t,uint64_t> lanCartRiders;
	struct LanDrop { float posX,posY,posZ; ItemInstance item; };
	std::vector<LanDrop> lanDrops;
	struct LanHostile {
		float x,y,z,yaw;
		uint8_t type,flags;
		uint64_t id;
		std::chrono::steady_clock::time_point grazingStart{};
	};
	struct LanArrow { Vec3 position,direction; };
	std::vector<LanHostile> lanHostiles;
	LanMobNames::Snapshot lanMobNames;
	bool showMobNames=true;
	std::vector<LanArrow> lanArrows;
	struct LanFireball {Vec3 position;bool explosive;uint64_t id;};
	std::vector<LanFireball> lanFireballs;
	Vec3 playerEye;
	float aimYaw=0.f, aimPitch=0.f;
	float playerSwing=0.f;
	const ItemInstance* playerHeld=nullptr;
	const ItemInHandRenderer* heldItemRenderer=nullptr;
	bool playerLeftHanded=false;
	PlayerSkin playerSkin=PlayerSkin::Steve;
	void offsetCamera(TileSource&,int perspective);
	void updateSprintFov(bool sprinting);
	void advanceViewChunks(TileSource& source, float playerX, float playerZ);

	void render(GuiRenderContext& context, TileSource& source, int width,
	            int height, const HitResult& selection = HitResult(), int crackStage = -1);
	HitResult pick(TileSource& source, int width, int height, int x, int y, float range, bool liquids = false,
	               uint64_t* hostileId=nullptr, bool* hitPlayer=nullptr) const;

private:
	std::map<int,std::shared_ptr<const JavaBlockModel::State>> resourceModels;
	struct RemoteMotion {
		std::array<float,5> from{}, target{};
		std::chrono::steady_clock::time_point start{};
		float phase=0.f;
	};
	std::map<uint32_t,RemoteMotion> remoteMotion;
	static std::array<float,5> sampleRemoteMotion(const RemoteMotion&,float fraction);
	std::chrono::steady_clock::time_point lastFovUpdate{};
	using SectionPos = std::array<int, 3>;
	static constexpr unsigned DustSideLayer = 4;
	static constexpr unsigned PortalLayer = 5;
	struct Section {
		std::array<uint64_t, 27> revisions{};
		std::array<uint64_t, PortalLayer + 1> handles{};
		std::array<std::vector<WorldVertex>, PortalLayer + 1> layers;
		std::vector<SectionPos> hidden;
		bool smooth = true;
	};
	static void buildSection(TileSource& source, int x, int y, int z, Section& section);
	class MeshWorkers;
	std::map<SectionPos,std::future<Section>> pendingMeshes;
	std::unique_ptr<MeshWorkers> workers;
	std::map<SectionPos, Section> sections;
	std::vector<ChunkPos> missingViewChunks;
	std::vector<unsigned char> cloudMask;
	BiomeTint::Palette biomeColors{};
};

#endif /*NET_MINECRAFT_CLIENT__WORLDRENDERER_H__*/
