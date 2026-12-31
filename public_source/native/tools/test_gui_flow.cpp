#include "client/MinecraftClient.h"
#include "client/CustomSkin.h"
#include "client/WorldRenderer.h"
#include "client/renderer/WaterTextureAnimation.h"
#include "client/renderer/LavaTextureAnimation.h"
#include "client/player/LocalPlayer.h"
#include "client/gui/Button.h"
#include "client/gui/ChatScreen.h"
#include "client/gui/TextBox.h"
#include "client/gui/SignEditScreen.h"
#include "client/gui/ChestScreen.h"
#include "client/gui/CreativeInventoryScreen.h"
#include "client/gui/FurnaceScreen.h"
#include "client/gui/CreateWorldScreen.h"
#include "client/gui/DisconnectionScreen.h"
#include "client/gui/GuiRenderContext.h"
#include "client/gui/InGameScreen.h"
#include "client/gui/MenuSettingsScreen.h"
#include "client/renderer/JavaResourcePack.h"
#include "client/gui/PauseScreen.h"
#include "client/gui/PlayScreen.h"
#include "client/gui/StartMenuScreen.h"
#include "client/gui/SurvivalInventoryScreen.h"
#if defined(__linux__) && !defined(__EMSCRIPTEN__)
#include "network/LanServerList.h"
#include <arpa/inet.h>
#include <sys/socket.h>
#endif
#include "platform/AppPlatform.h"
#include "util/Language.h"
#include "util/StringUtils.h"
#include "world/level/Level.h"
#include "world/level/FlatLevelSource.h"
#include "world/level/RandomTerrain.h"
#include "world/level/BiomeLayers.h"
#include "world/level/JavaTerrainRandom.h"
#include "world/level/LevelChunk.h"
#include "world/level/TileSource.h"
#include "world/level/TileTickingQueue.h"
#include "world/level/LightLayer.h"
#include "world/entity/player/Player.h"
#include "world/entity/player/Inventory.h"
#include "world/item/ItemInstance.h"
#include "world/item/Item.h"
#include "world/inventory/CraftingRecipes.h"
#include "world/item/ArmorItem.h"
#include "world/level/tile/Tile.h"
#include "world/level/tile/LiquidTile.h"
#include "world/level/tile/ThinFenceTile.h"
#include "world/entity/EntityDamageSource.h"
#include "world/level/tile/PoweredRailTile.h"
#include "world/entity/item/ItemEntity.h"
#include "world/entity/item/PrimedTnt.h"
#include "world/entity/item/ThrownItem.h"
#include "world/entity/item/Arrow.h"
#include "world/entity/item/FishingHook.h"
#include "world/entity/item/Painting.h"
#include "world/entity/item/Boat.h"
#include "world/entity/FallingTile.h"
#include "world/entity/SpawnedAnimal.h"
#include "world/level/storage/LevelStorageSource.h"
#include "world/level/NetherGenerator.h"
#include "world/level/storage/OriginalChunkStorage.h"
#include "world/level/storage/StorageNbt.h"
#include "world/level/tile/entity/ChestTileEntity.h"
#include "world/level/tile/entity/DropperTileEntity.h"
#include "world/level/tile/entity/FurnaceTileEntity.h"
#include "world/level/tile/FurnaceTile.h"
#include "world/level/tile/entity/MobSpawnerTileEntity.h"
#include "world/level/tile/entity/SignTileEntity.h"
#include "world/Facing.h"
#include "world/level/tile/BedTile.h"
#include "nbt/CompoundTag.h"

#include <algorithm>
#include <cassert>
#include <cmath>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <iterator>
#include <set>
#include <thread>
#include <unistd.h>
#include <zlib.h>

namespace {
std::string little(uint64_t value, int bytes)
{
	std::string out;
	for (int i = 0; i < bytes; ++i) out.push_back(char(value >> (8 * i)));
	return out;
}

std::string varint(uint64_t value)
{
	std::string out;
	while (value >= 128) { out.push_back(char((value & 127) | 128)); value >>= 7; }
	out.push_back(char(value));
	return out;
}

uint32_t maskedCrc(const std::string& bytes)
{
	uint32_t crc = ~0u;
	for (unsigned char byte : bytes) {
		crc ^= byte;
		for (int bit = 0; bit < 8; ++bit) crc = (crc >> 1) ^ ((crc & 1) ? 0x82f63b78u : 0u);
	}
	crc = ~crc;
	return ((crc >> 15) | (crc << 17)) + 0xa282ead8u;
}

std::string logRecord(unsigned type, const std::string& payload)
{
	const auto body = char(type) + payload;
	return little(maskedCrc(body), 4) + little(payload.size(), 2) + body;
}

std::string tableEntry(const std::string& key, const std::string& value)
{
	return varint(0) + varint(key.size()) + varint(value.size()) + key + value + little(0, 4) + little(1, 4);
}

void verifyOriginalTerrain(const std::filesystem::path& world)
{
	constexpr size_t terrainBytes = LevelChunk::BLOCK_COUNT + 3 * LevelChunk::NIBBLE_COUNT;
	std::string terrain(terrainBytes + 256, '\0');
	const auto idx = LevelChunk::index(1, 5, 2);
	terrain[idx] = 53;
	terrain[LevelChunk::index(2, 5, 2)] = 54;
	terrain[LevelChunk::index(3, 5, 2)] = 63;
	terrain[LevelChunk::BLOCK_COUNT + idx / 2] = char(6 << 4);
	std::string header(4096, '\0');
	const auto length = terrain.size() + 4;
	header.replace(4 * (1 + 32 * 2), 4, little(256 + (length + 4095) / 4096, 4));
	{ std::ofstream out(world / "chunks.dat", std::ios::binary); out << header << little(length, 4) << terrain; }
	CompoundTag chestTag;
	chestTag.putString("id", "Chest");
	chestTag.putInt("x", 18);
	chestTag.putInt("y", 5);
	chestTag.putInt("z", 34);
	auto item = std::make_unique<CompoundTag>();
	item->putByte("Slot", 4);
	item->putByte("Count", 9);
	item->putShort("id", 5);
	item->putShort("Damage", 1);
	auto items = std::make_unique<ListTag>();
	items->add(std::move(item));
	chestTag.put("Items", std::move(items));
	CompoundTag legacyEntities;
	auto entities = std::make_unique<ListTag>();
	auto legacyChest = std::make_unique<CompoundTag>();
	legacyChest->copyFrom(chestTag);
	entities->add(std::move(legacyChest));
	auto legacySign=std::make_unique<CompoundTag>();
	legacySign->putString("id","Sign");
	legacySign->putInt("x",19);
	legacySign->putInt("y",5);
	legacySign->putInt("z",34);
	legacySign->putString("Text1","旧世界");
	entities->add(std::move(legacySign));
	legacyEntities.put("TileEntities", std::move(entities));
	const auto oldNbt = StorageNbt::write(legacyEntities);
	{ std::ofstream out(world / "entities.dat", std::ios::binary); out << little(0, 4) << little(1, 4) << little(oldNbt.size(), 4) << oldNbt; }
	Level level(false);
	LevelChunk legacy(level, ChunkPos(1, 2), false);
	assert(OriginalChunkStorage(world.string()).load(legacy) == LocalChunkStorage::LoadResult::Loaded);
	assert(legacy.getTile(1, 5, 2) == 53 && legacy.getData(1, 5, 2) == 6);
	auto* oldChest = dynamic_cast<ChestTileEntity*>(legacy.getTileEntity(2, 5, 2));
	assert(oldChest && oldChest->getItem(4) && oldChest->getItem(4)->count == 9);
	const auto* oldSign=dynamic_cast<SignTileEntity*>(legacy.getTileEntity(3,5,2));
	assert(oldSign && oldSign->getLines()[0]=="旧世界");

	// A closed original-style LevelDB whose most recent terrain is in a
	// WriteBatch spanning multiple log blocks, at a signed chunk coordinate.
	const auto db = world / "db";
	std::filesystem::create_directory(db);
	{ std::ofstream out(db / "CURRENT"); out << "MANIFEST-000001\n"; }
	terrain.resize(terrainBytes + 256 + 1024, '\0');
	const auto tableKey = little(3, 4) + little(2, 4) + '\x30' + little((6 << 8) | 1, 8);
	const auto plain = tableEntry(tableKey, terrain);
	uLongf compressedSize = compressBound(plain.size());
	std::string compressed(compressedSize, '\0');
	assert(compress(reinterpret_cast<Bytef*>(compressed.data()), &compressedSize,
	                reinterpret_cast<const Bytef*>(plain.data()), plain.size()) == Z_OK);
	compressed.resize(compressedSize);
	const auto dataHandle = varint(0) + varint(compressed.size());
	compressed += '\x02';
	compressed += little(maskedCrc(compressed), 4);
	const auto metaOffset = compressed.size();
	const auto meta = little(0, 4) + little(1, 4);
	const auto metaWithType = meta + '\0';
	compressed += metaWithType + little(maskedCrc(metaWithType), 4);
	const auto index = tableEntry(tableKey, dataHandle);
	auto footer = varint(metaOffset) + varint(meta.size()) + varint(compressed.size()) + varint(index.size());
	footer.resize(40, '\0');
	footer += little(0xdb4775248b80fb57ULL, 8);
	const auto indexWithType = index + '\0';
	const auto table = compressed + indexWithType + little(maskedCrc(indexWithType), 4) + footer;
	{ std::ofstream out(db / "000002.ldb", std::ios::binary); out << table; }
	{
		const auto bound = varint(tableKey.size()) + tableKey;
		const auto edit = varint(2) + varint(3) + varint(7) + varint(0) + varint(2) + varint(table.size()) + bound + bound;
		std::ofstream out(db / "MANIFEST-000001", std::ios::binary);
		out << logRecord(1, edit);
	}
	terrain[idx] = 50;
	terrain[LevelChunk::BLOCK_COUNT + idx / 2] = char(3 << 4);
	const auto key = little(uint32_t(-1), 4) + little(2, 4) + '\x30';
	const auto batch = little(7, 8) + little(1, 4) + '\x01' + varint(key.size()) + key + varint(terrain.size()) + terrain;
	chestTag.putInt("x", -14);
	const auto containerKey = key.substr(0, 8) + '\x31';
	const auto nbt = StorageNbt::write(chestTag);
	{
		std::ofstream out(db / "000003.log", std::ios::binary);
		constexpr size_t fragment = 32768 - 7;
		for (size_t i = 0; i < batch.size(); i += fragment)
			out << logRecord(i == 0 ? 2 : i + fragment >= batch.size() ? 4 : 3, batch.substr(i, fragment));
		out << logRecord(1, little(8, 8) + little(1, 4) + '\x01' + varint(containerKey.size()) + containerKey + varint(nbt.size()) + nbt);
	}
	LevelChunk modern(level, ChunkPos(-1, 2), false);
	OriginalChunkStorage original(world.string());
	assert(original.load(modern) == LocalChunkStorage::LoadResult::Loaded);
	assert(modern.getTile(1, 5, 2) == 50 && modern.getData(1, 5, 2) == 3);
	auto* chest = dynamic_cast<ChestTileEntity*>(modern.getTileEntity(2, 5, 2));
	assert(chest && chest->getItem(4) && chest->getItem(4)->getAuxValue() == 1);
	assert(!modern.needsLocalSave());
	chest->setItem(4, nullptr);
	assert(!modern.unsaved && modern.needsLocalSave());
	LocalChunkStorage overlay(world.string());
	assert(overlay.save(modern));
	LevelChunk cleared(level, ChunkPos(-1, 2), false);
	assert(overlay.load(cleared) == LocalChunkStorage::LoadResult::Loaded);
	auto* emptyChest = dynamic_cast<ChestTileEntity*>(cleared.getTileEntity(2, 5, 2));
	assert(emptyChest && !emptyChest->getItem(4));
	LevelChunk compacted(level, ChunkPos(3, 2), false);
	assert(original.load(compacted) == LocalChunkStorage::LoadResult::Loaded);
	assert(compacted.getTile(1, 5, 2) == 53 && compacted.getData(1, 5, 2) == 6);
}

struct Platform : AppPlatform {
	std::string root;
	std::vector<std::string> playedSounds;
	void playSoundAsset(const std::string& name, float left, float right, float pitch) override {
		assert(left >= 0.f && left <= 1.f && right >= 0.f && right <= 1.f);
		assert(pitch >= .5f && pitch <= 2.f);
		assert(!readAssetFile(name).empty());
		playedSounds.push_back(name);
	}
	bool played(const std::string& prefix) const {
		return std::any_of(playedSounds.begin(), playedSounds.end(), [&](const auto& sound) { return sound.find(prefix) == 0; });
	}
	bool hasSurface() const override { return true; }
	std::string getDataPath() const override { return root; }
	std::string readAssetFile(const std::string& path) override {
		std::ifstream file("public_source/assets/" + path, std::ios::binary);
		return {std::istreambuf_iterator<char>(file), std::istreambuf_iterator<char>()};
	}
};

struct Recorder : GuiRenderContext {
	std::vector<std::string> draws;
	std::vector<WorldVertex> handVertices, heldVertices;
	size_t heldItemVertices = 0;
	std::set<int> clippedItems;
	std::set<uint64_t> drawnMeshes, releasedMeshes;
	bool clipping = false;
	float worldXScale = 0.f, worldYScale = 0.f, worldNear = 0.f;
	void clear(unsigned) override { draws.clear(); handVertices.clear(); heldVertices.clear(); heldItemVertices = 0; drawnMeshes.clear(); clippedItems.clear(); }
	void fill(int, int, int, int, unsigned color) override {
		if (color == 0x80000000u) draws.push_back("overlay");
	}
	unsigned tipAlpha=0;
	int fireQuads=0;
	void drawText(const std::string& text, int, int, unsigned color, bool) override {
		draws.push_back(text);
		if (text==Language::instance().get("reconstruction.dismountTouch")) tipAlpha=color>>24;
	}
	void drawTexturedQuad(const std::string& name,const float* xs,const float* ys,const float* us,const float* vs,unsigned color) override {
		if(name=="terrain-atlas.tga" && color==0xe5ffffffu) {
			const auto* fire=Tile::fire->getTexture(0);
			assert(us[0]==fire->u0 && vs[2]==fire->v1 && xs[0]<xs[1] && ys[0]<ys[3]);
			++fireQuads;
		}
	}
	void drawTexture(const std::string& name, int, int, int, int, int, int) override { draws.push_back(name); }
	void drawItem(const ItemInstance* item, float, float) override {
		if (clipping && item && !item->isNull()) clippedItems.insert(item->getId());
	}
	void beginWorld(float xScale, float yScale, float nearPlane, float) override {
		if (nearPlane == 2.f) draws.push_back("world");
		worldXScale = xScale;
		worldYScale = yScale;
		worldNear = nearPlane;
	}
	void drawWorld(const std::string& name, const std::vector<WorldVertex>& vertices, bool lines, bool) override {
		if (!vertices.empty()) {
			assert(vertices.size() % (lines ? 2 : 3) == 0);
			draws.push_back(name);
			if (name == "mob/steve.png") handVertices = vertices;
			if (name == "items-opaque.png") { heldItemVertices = vertices.size(); heldVertices=vertices; }
		}
	}
	void drawWorldMesh(uint64_t id, const std::string& name, const std::vector<WorldVertex>& vertices,
	                   const float* view, bool translucent, bool singleSided = false) override {
		drawnMeshes.insert(id);
		GuiRenderContext::drawWorldMesh(id, name, vertices, view, translucent, singleSided);
	}
	void releaseWorldMesh(uint64_t id) override { releasedMeshes.insert(id); }
	void drawSkybox(float, float) override { draws.push_back("panorama"); }
	bool getImageSize(const std::string&, int& w, int& h) override { w = h = 256; return true; }
	void setClip(int, int, int, int) override { assert(!clipping); clipping = true; }
	void clearClip() override { assert(clipping); clipping = false; }
	bool drew(const std::string& name) const { return std::find(draws.begin(), draws.end(), name) != draws.end(); }
};

void verifyWorldSize(const std::filesystem::path& root)
{
	LevelStorageSource storage(root.string());
	assert(storage.createLevel("size-test",LevelData()));
	std::vector<LevelSummary> list;
	assert(storage.getLevelList(list) && list.size()==1 && list.front().size>0);
	assert(list.front().generatorVersion==LevelData::LegacyGeneratorVersion && !list.front().followsLatestGenerator && !list.front().importedTerrain);
	const auto initial=list.front().size;
	const auto world=std::filesystem::path(storage.getFullPath("size-test"));
	assert(!std::filesystem::exists(world/"DIM-1"));
	assert(storage.getNetherVersion("size-test")==NetherGenerator::Latest);
	assert(!std::filesystem::exists(world/"DIM-1"));
	assert(!storage.createLevel("size-test",LevelData{},3));
	assert(!std::filesystem::exists(world/"DIM-1"));
	assert(!storage.createLevel("../escape",LevelData{}));
	assert(!storage.createLevel("broken/child",LevelData{},3));
	assert(!storage.createLevel("bad-generator",LevelData{},NetherGenerator::Latest+1));
	assert(storage.isNewLevelIdAcceptable("bad-generator"));
	const auto orphan=std::filesystem::path(storage.getFullPath("orphan"));
	std::filesystem::create_directories(orphan/"DIM-1"/"reconstructed-chunks");
	assert(!storage.createLevel("orphan",LevelData{}) && !storage.createLevel("orphan",LevelData{},3));
	assert(storage.getNetherVersion("orphan")==1 && !std::filesystem::exists(orphan/"DIM-1"/"nether-generator"));
	std::filesystem::create_directories(world/"reconstructed-chunks");
	{ std::ofstream out(world/"reconstructed-chunks"/"0.0.bin",std::ios::binary); out << std::string(8192,'x'); }
	{ std::ofstream out(world/"reconstructed-inventory.dat",std::ios::binary); out << std::string(500,'x'); }
	std::filesystem::create_directory_symlink(world,world/"loop");
	assert(storage.getLevelList(list) && list.size()==1 && list.front().size==initial+8192+500);
	LevelData data;
	assert(storage.getLevelData("size-test",data));
	data.setGeneratorVersionLock(LevelData::FollowLatestGenerator);
	assert(storage.saveLevelData("size-test",data));
	assert(storage.getLevelList(list) && list.size()==1 && list.front().followsLatestGenerator &&
	       list.front().generatorVersion==LevelData::SurfaceTerrainVersion);
	{ std::ofstream original(world/"chunks.dat",std::ios::binary); }
	assert(storage.getLevelList(list) && list.size()==1 && list.front().importedTerrain && !list.front().followsLatestGenerator);
}

void verifyBiomeLayers()
{
	const BiomeLayers layers(12345), otherSeed(54321);
	for (bool surface : {false,true}) {
		const auto area=layers.sample(-37,-19,64,48,surface);
		const auto west=layers.sample(-37,-19,31,48,surface);
		const auto east=layers.sample(-6,-19,33,48,surface);
		assert(area==layers.sample(-37,-19,64,48,surface));
		for (int z=0;z<48;++z) {
			assert(std::equal(west.begin()+z*31,west.begin()+(z+1)*31,area.begin()+z*64));
			assert(std::equal(east.begin()+z*33,east.begin()+(z+1)*33,area.begin()+z*64+31));
		}
		assert(std::all_of(area.begin(),area.end(),[](int id){return id>=0 && id<=167;}));
	}
	const auto broad=layers.sample(-256,-256,512,512,false);
	const auto otherBroad=otherSeed.sample(-256,-256,512,512,false);
	assert(broad!=otherBroad);
	assert(std::find(broad.begin(),broad.end(),7)!=broad.end());
	// Seed 12345 has no deep ocean in this window. Use the second seed's
	// ocean for the coverage check instead of changing the generator.
	assert(std::find(otherBroad.begin(),otherBroad.end(),24)!=otherBroad.end());
}

void verifyRandomTerrain(const std::string& path)
{
	const LevelSettings settings(12345,GameType::Survival);
	const LevelData data(settings,"terrain-v7",GeneratorType::NORMAL,nullptr,LevelData::SurfaceTerrainVersion);
	assert(data.getGeneratorVersionLock()==LevelData::SurfaceTerrainVersion);
	const auto spawn=data.getSpawn();
	{
		Level world(false,path,&data);
		auto& source=world.getTileSource();
		// Surface v7 can choose a gravel beach; spawn must be supported and dry.
		assert(source.isSolidBlockingTile(spawn.x,spawn.y-1,spawn.z));
		assert(source.isEmptyTile(spawn) && source.isEmptyTile(spawn.x,spawn.y+1,spawn.z));
		LevelChunk first(world,ChunkPos(-1,0),false), neighbor(world,ChunkPos(0,0),false);
		LevelChunk repeated(world,ChunkPos(-1,0),false), different(world,ChunkPos(-1,0),false);
		RandomTerrain generator(12345,RandomTerrain::Version::Surface);
		generator.generate(first);
		generator.generate(neighbor);
		generator.generate(repeated);
		RandomTerrain(54321,RandomTerrain::Version::Surface).generate(different);
		assert(std::equal(std::begin(first.tileData),std::end(first.tileData),std::begin(repeated.tileData)));
		assert(std::equal(std::begin(first.dataArray),std::end(first.dataArray),std::begin(repeated.dataArray)));
		assert(!std::equal(std::begin(first.tileData),std::end(first.tileData),std::begin(different.tileData)));
		const auto* loaded=world.getChunkAt(-1,0);
		assert(loaded && std::equal(std::begin(first.tileData),std::end(first.tileData),std::begin(loaded->tileData)));
		for (int z=0;z<16;++z) {
			for (int x=0;x<16;++x) {
				int y=0;
				while (first.getTile(x,y,z)==Tile::unbreakable->id) ++y;
				assert(y>=2 && y<=5);
			}
			assert(first.getTile(15,0,z)==Tile::unbreakable->id && neighbor.getTile(0,0,z)==Tile::unbreakable->id);
			for (int y=63;y<128;++y)
				assert(first.getTile(15,y,z)!=Tile::calmWater->id && neighbor.getTile(0,y,z)!=Tile::calmWater->id);
		}
		assert(source.setTile(spawn.x,spawn.y,spawn.z,static_cast<TileID>(Tile::rock->id),3));
		assert(world.saveDirtyChunks());
	}
	LevelData legacy=data;
	legacy.setGeneratorVersionLock(LevelData::LegacyGeneratorVersion);
	Level restored(false,path,&legacy);
	assert(restored.getTileSource().getTilePtr(spawn)==Tile::rock);
	assert(restored.getTileSource().getTilePtr(4096,3,4096)==Tile::grass);
	LevelData lockedV2=data;
	lockedV2.setGeneratorVersionLock(LevelData::RandomTerrainVersion);
	Level oldWorld(false,{},&lockedV2);
	LevelChunk expectedV2(oldWorld,ChunkPos(-1,0),false), expectedV3(oldWorld,ChunkPos(-1,0),false);
	RandomTerrain(12345).generate(expectedV2);
	RandomTerrain(12345,RandomTerrain::Version::Biomes).generate(expectedV3);
	const auto* actualV2=oldWorld.getChunkAt(-1,0);
	assert(actualV2 && std::equal(std::begin(expectedV2.tileData),std::end(expectedV2.tileData),std::begin(actualV2->tileData)));
	assert(!std::equal(std::begin(expectedV2.tileData),std::end(expectedV2.tileData),std::begin(expectedV3.tileData)));
	LevelData lockedV3=data;
	lockedV3.setGeneratorVersionLock(LevelData::BiomeTerrainVersion);
	Level oldBiomeWorld(false,{},&lockedV3);
	const auto* actualV3=oldBiomeWorld.getChunkAt(-1,0);
	assert(actualV3 && std::equal(std::begin(expectedV3.tileData),std::end(expectedV3.tileData),std::begin(actualV3->tileData)));
	LevelChunk expectedV4(oldBiomeWorld,ChunkPos(-1,0),false);
	RandomTerrain(12345,RandomTerrain::Version::Density).generate(expectedV4);
	assert(!std::equal(std::begin(expectedV3.tileData),std::end(expectedV3.tileData),std::begin(expectedV4.tileData)));
	LevelData lockedV4=data;
	lockedV4.setGeneratorVersionLock(LevelData::DensityTerrainVersion);
	Level oldDensityWorld(false,{},&lockedV4);
	const auto* actualV4=oldDensityWorld.getChunkAt(-1,0);
	assert(actualV4 && std::equal(std::begin(expectedV4.tileData),std::end(expectedV4.tileData),std::begin(actualV4->tileData)));
	LevelData lockedV5=data;
	lockedV5.setGeneratorVersionLock(LevelData::PerlinTerrainVersion);
	Level oldPerlinWorld(false,{},&lockedV5);
	LevelChunk expectedV5(oldPerlinWorld,ChunkPos(-1,0),false);
	RandomTerrain(12345,RandomTerrain::Version::Perlin).generate(expectedV5);
	const auto* actualV5=oldPerlinWorld.getChunkAt(-1,0);
	assert(actualV5 && std::equal(std::begin(expectedV5.tileData),std::end(expectedV5.tileData),std::begin(actualV5->tileData)));
	LevelData lockedV6=data;
	lockedV6.setGeneratorVersionLock(LevelData::LayeredTerrainVersion);
	Level oldLayeredWorld(false,{},&lockedV6);
	LevelChunk expectedV6(oldLayeredWorld,ChunkPos(-1,0),false);
	RandomTerrain(12345,RandomTerrain::Version::Layered).generate(expectedV6);
	const auto* actualV6=oldLayeredWorld.getChunkAt(-1,0);
	assert(actualV6 && std::equal(std::begin(expectedV6.tileData),std::end(expectedV6.tileData),std::begin(actualV6->tileData)));
	lockedV2.setGeneratorVersionLock(LevelData::FollowLatestGenerator);
	Level upgraded(false,path,&lockedV2);
	assert(upgraded.getTileSource().getTilePtr(spawn)==Tile::rock);
	const auto* fresh=upgraded.getChunkAt(-256,256);
	LevelChunk expectedFresh(upgraded,ChunkPos(-16,16),false);
	RandomTerrain(12345,RandomTerrain::Version::Surface).generate(expectedFresh);
	assert(fresh && std::equal(std::begin(expectedFresh.tileData),std::end(expectedFresh.tileData),std::begin(fresh->tileData)));
	const LevelData flat(settings,"flat",GeneratorType::FLAT,nullptr);
	assert(flat.getGeneratorVersionLock()==LevelData::LegacyGeneratorVersion);
}

void verifyJavaTerrain()
{
	// Known java.util.Random(0) outputs for independent instances.
	assert(JavaTerrainRandom(0).nextInt(100) == 60);
	assert(JavaTerrainRandom(0).nextDouble() == .730967787376657);
	const TerrainNoise noise(12345,true);
	const auto heights=noise.javaDensityColumn(-7500000,7499999);
	assert(std::all_of(heights.begin(),heights.end(),[](double sample){return std::isfinite(sample);}));
	assert(std::isfinite(noise.javaDepth(-7500000,7499999)));
	constexpr uint32_t seed = 12345;
	const LevelData data(LevelSettings(seed,GameType::Survival),"java",GeneratorType::NORMAL,nullptr,LevelData::JavaTerrainVersion);
	assert(data.getGeneratorVersionLock() == LevelData::JavaTerrainVersion);
	Level world(false,{},&data);
	const auto* west = world.getChunkAt(-16,0);
	const auto* east = world.getChunkAt(0,0);
	assert(west && east);
	RandomTerrain java(seed,RandomTerrain::Version::Java);
	LevelChunk repeatedEast(world,ChunkPos(0,0),false), repeatedWest(world,ChunkPos(-1,0),false);
	java.generate(repeatedEast);
	java.generate(repeatedWest);
	assert(std::equal(std::begin(east->tileData),std::end(east->tileData),std::begin(repeatedEast.tileData)));
	assert(std::equal(std::begin(west->tileData),std::end(west->tileData),std::begin(repeatedWest.tileData)));
	assert(std::equal(std::begin(west->dataArray),std::end(west->dataArray),std::begin(repeatedWest.dataArray)));
	LevelChunk restored(world,ChunkPos(-1,0),false);
	assert(restored.getBiomeId(0,0)==LevelChunk::UnknownBiome);
	assert(restored.loadContainerData(west->saveContainerData()));
	for (int z=0;z<16;++z) for (int x=0;x<16;++x) {
		const auto id=west->getBiomeId(x,z);
		assert(id!=LevelChunk::UnknownBiome && id==repeatedWest.getBiomeId(x,z) && id==restored.getBiomeId(x,z));
		assert(id==world.getTileSource().getBiomeId(x-16,z));
	}
	for (int x=0;x<16;++x) for (int z=0;z<16;++z)
		assert(west->getTile(x,0,z) == Tile::unbreakable->id);
	LevelChunk v7(world,ChunkPos(-1,0),false);
	RandomTerrain(seed,RandomTerrain::Version::Surface).generate(v7);
	assert(!std::equal(std::begin(v7.tileData),std::end(v7.tileData),std::begin(repeatedWest.tileData)));
}

void verifyInlineTextInput()
{
	Screen screen;
	Recorder render;
	screen.setRenderContext(&render);
	auto* name=new TextBox(0,10,50,100,20,"世界");
	auto* seed=new TextBox(1,120,50,100,20);
	screen.textBoxes={name,seed};
	Screen::TextInputArea area{};
	assert(!screen.getTextInputArea(area));
	name->setFocus(true);
	assert(screen.getTextInputArea(area) && area.field==0 && area.x==name->x);
	const int initialCursor=area.cursor;
	screen.setPreedit("名zi",1,2);
	assert(screen.getTextInputArea(area));
	assert(area.cursor==initialCursor+render.getTextWidth("名",1));
	screen.setPreedit("ming");
	name->render(render,0,0);
	assert(render.drew("世界ming") && name->getText()=="世界");
	screen.setPreedit("");
	screen.typeText("名");
	assert(name->getText()=="世界名");
	screen.typeText("\b");
	assert(name->getText()=="世界");
	screen.editTextCaret(TextCaret::Key::Left);
	screen.setPreedit("ming");
	name->render(render,0,0);
	assert(render.drew("世ming界") && name->getText()=="世界");
	screen.editTextCaret(TextCaret::Key::Home); // Composition owns navigation until it ends.
	screen.setPreedit("");
	screen.typeText("名");
	assert(name->getText()=="世名界");
	screen.editTextCaret(TextCaret::Key::Delete);
	assert(name->getText()=="世名");
	screen.setTextCaret(1); // An external caret inside a UTF-8 sequence snaps to its start.
	screen.typeText("新");
	assert(name->getText()=="新世名");
	screen.typeText("\n");
	assert(!screen.getTextInputArea(area));
	seed->setFocus(true);
	assert(screen.getTextInputArea(area) && area.field==1);
	screen.commitText("\n\b");
	assert(screen.getTextInputArea(area) && seed->getText().empty());
	screen.commitText("拼音\n输入");
	assert(seed->getText()=="拼音输入");
	screen.onMouseDown(12,55,0);
	assert(screen.getTextInputArea(area) && area.field==0 && !seed->isFocused());
	screen.onMouseDown(0,0,0);
	assert(!screen.getTextInputArea(area));
}

void verifyEmptyHandPose()
{
	constexpr int width = 1280, height = 720;
	ItemInHandRenderer hand;
	Recorder render;
	hand.render(render, width, height, 0.f, false);
	const auto right = render.handVertices;
	assert(right.size() == 36);
	const auto capCenter = [](const std::vector<WorldVertex>& vertices, int start) {
		Vec3 center(0.f, 0.f, 0.f);
		for (int i : {0, 1, 2, 5}) {
			const auto& v = vertices[start + i];
			center = center + Vec3(v.x, v.y, v.z) * .25f;
		}
		return center;
	};
	// Project the cap centers: the fist is farther away, inboard, and
	// clearly above the shoulder, which sits below the bottom of the view.
	const auto shoulder = capCenter(right, 0), fist = capCenter(right, 6);
	for (const auto& v : right) assert(v.z > render.worldNear);
	const float xScale = render.worldXScale, yScale = render.worldYScale;
	const float sx = xScale * shoulder.x / shoulder.z, sy = yScale * shoulder.y / shoulder.z;
	const float fx = xScale * fist.x / fist.z, fy = yScale * fist.y / fist.z;
	assert(fist.z > shoulder.z + .3f);
	assert(fx > 0.f && fx < sx && sx < 1.f);
	assert(fy > -1.f && fy < 0.f && sy < -1.f);
	assert(fy - sy > 2.f * (sx - fx));

	render.clear(0);
	hand.render(render, width, height, 0.f, true);
	assert(render.handVertices.size() == right.size());
	for (size_t i = 0; i < right.size(); ++i) {
		const auto& left = render.handVertices[i];
		assert(left.x == -right[i].x && left.y == right[i].y && left.z == right[i].z);
	}

	hand.swing();
	render.clear(0);
	hand.render(render, width, height, 1.f, false);
	assert(render.handVertices.size() == right.size());
	assert(std::abs(capCenter(render.handVertices, 6).x - fist.x) > .1f);
	for (int i = 0; i < 6; ++i) hand.tick(nullptr, false);
	render.clear(0);
	hand.render(render, width, height, 0.f, false);
	assert(render.handVertices.size() == right.size());
	assert(capCenter(render.handVertices, 6).x == fist.x);

	hand.itemPlaced();
	render.clear(0);
	hand.render(render, width, height, 0.f, false);
	assert(render.handVertices.size() == right.size());
	assert(capCenter(render.handVertices, 6).y < fist.y - .5f);
}

void verifyRemoteHeldSword()
{
	Platform platform;
	ItemInHandRenderer hand;
	hand.loadAtlases(&platform);
	Level world(false);
	WorldRenderer renderer;
	renderer.heldItemRenderer=&hand;
	renderer.camX=8.5f; renderer.camY=6.f; renderer.camZ=5.f;
	renderer.yaw=0.f; renderer.pitch=0.f;
	renderer.renderChunks=2;
	renderer.lanPlayers.push_back({8.5f,4.f,8.5f,0.f,0.f,1,0,{},uint16_t(Item::sword_iron->id),0});
	renderer.lanPlayers.front().armor[ArmorItem::SLOT_TORSO]=Item::chestplate_iron->id;
	Recorder render;
	renderer.render(render,world.getTileSource(),320,180);
	assert(render.heldItemVertices>12); // Front, back, and opaque sword outline.
	assert(render.drew("armor/iron_1.png"));
	const auto restBody=render.handVertices;
	const auto restSword=render.heldVertices;
	renderer.lanPlayers.front().swungAt=std::chrono::steady_clock::now()-std::chrono::milliseconds(60);
	render.clear(0);
	renderer.render(render,world.getTileSource(),320,180);
	assert(render.handVertices.size()==restBody.size() && restBody.size()>=108);
	// The third box is the torso. It twists while the sword also moves.
	assert(std::abs(render.handVertices[72].x-restBody[72].x)>.005f);
	assert(render.heldVertices.size()==restSword.size() && std::abs(render.heldVertices[0].y-restSword[0].y)>.02f);
}

void touch(MinecraftClient& client, int x, int y)
{
	client.handleTouch(0, x * client.guiScale, y * client.guiScale);
	client.handleTouch(1, x * client.guiScale, y * client.guiScale);
}

void click(MinecraftClient& client, const std::string& label)
{
	assert(client.getScreen());
	for (const Button* button : client.getScreen()->buttons) {
		if (button->visible && button->active && button->msg == label) {
			touch(client, button->x + button->width / 2, button->y + button->height / 2);
			return;
		}
	}
	std::fprintf(stderr,"Button '%s' unavailable\n",label.c_str());
	assert(false && "button not found");
}

void verifyResourcePackSelection(const std::filesystem::path& root)
{
	struct ImportPlatform : Platform {
		int result=0;
		std::string imported;
		bool canImportResourcePack() const override {return true;}
		bool importResourcePack() override {result=-1;return true;}
		int pollResourcePack(std::string& id) override {
			if(result<=0)return 0;
			const auto value=result;result=0;id=imported;return value;
		}
	} platform;
	struct PackRecorder : Recorder {
		std::string pack;
		void setResourcePack(const std::string& id) override {pack=id;}
	} render;
	std::filesystem::create_directories(root);
	platform.root=root.string();
	// A user who selected the folder itself in the archiver gets a single
	// wrapper. Exercise central and local names as well as the actual copy path.
	const auto zip=[&](const std::filesystem::path& path,bool ambiguous) {
		std::string body,table;
		const auto le=[](std::string& out,uint32_t v,unsigned bytes) {
			while(bytes--){out.push_back(char(v&255));v>>=8;}
		};
		const auto entry=[&](const std::string& name,const std::string& data) {
			const auto pos=body.size();
			std::string common;
			le(common,20,2);le(common,0,2);le(common,0,2);le(common,0,4);
			le(common,crc32(0,reinterpret_cast<const Bytef*>(data.data()),data.size()),4);
			le(common,data.size(),4);le(common,data.size(),4);le(common,name.size(),2);le(common,0,2);
			le(body,0x04034b50,4);body+=common+name+data;
			le(table,0x02014b50,4);le(table,20,2);table+=common;
			table.append(10,'\0');le(table,pos,4);table+=name;
		};
		const std::string info=R"({"pack":{"description":"wrapped","pack_format":3}})";
		entry("Outer/pack.mcmeta",info);entry("Outer/assets/minecraft/test.txt","wrapped data");
		if(ambiguous)entry("Other/pack.mcmeta",info);
		std::string end;le(end,0x06054b50,4);le(end,0,4);le(end,ambiguous?3:2,2);le(end,ambiguous?3:2,2);
		le(end,table.size(),4);le(end,body.size(),4);le(end,0,2);
		std::ofstream(path,std::ios::binary)<<body<<table<<end;
	};
	const auto source=root/"Choice.ZIP";
	zip(source,true);assert(JavaResourcePack::importZip(&platform,source.string()).empty());
	zip(source,false);
	const auto installed=JavaResourcePack::importZip(&platform,source.string());
	assert(!installed.empty() && JavaResourcePack::readResource(&platform,installed,"assets/minecraft/test.txt")=="wrapped data");
	std::filesystem::remove(root/"resourcepacks"/installed);
	std::filesystem::rename(source,root/"resourcepacks"/"Choice.ZIP");
	assert(JavaResourcePack::valid(&platform,"Choice.ZIP"));
	std::filesystem::remove(root/"resourcepacks"/"Choice.ZIP");
	auto& lang=Language::instance();
	const auto add=[&](const std::string& id) {
		const auto path=root/"resourcepacks"/id;
		std::filesystem::create_directories(path);
		std::ofstream(path/"pack.mcmeta")<<R"({"pack":{"pack_format":3,"description":"GUI fixture"}})";
	};
	{
		MinecraftClient client;
		client.setPlatform(&platform);client.setRenderer(&render);client.init();
		client.setScreen(new MenuSettingsScreen(false));
		const auto openPacks=[&] {
			auto* settings=dynamic_cast<MenuSettingsScreen*>(client.getScreen());assert(settings);
			for(auto* b:settings->buttons)if(b->id==13){touch(client,b->x+3,b->y+3);break;}
			client.renderFrame();
			for(auto* b:settings->buttons)if(b->id==43) {
				assert(b->visible && b->active && b->y+b->height<=settings->height);
				for(auto* other:settings->buttons)if(other!=b && other->visible)assert(!other->pointInside(b->x+b->width/2,b->y+b->height/2));
				touch(client,b->x+b->width/2,b->y+b->height/2);break;
			}
			assert(client.getScreen()!=settings);client.renderFrame();
			assert(render.drew(lang.get("reconstruction.resourcePackDefault")) && !render.clipping);
			if(client.getScreen()->width>=200)assert(render.drew("terrain-atlas.tga"));
		};
		openPacks();
		assert(client.getResourcePack().empty());
		const auto helpVisible=[&](const char* key) {
			const auto text=lang.get(key);
			if(render.drew(text))return true;
			// Small logical surfaces split the hint across two text calls.
			for(const auto& line:render.draws)if(!line.empty() && text.compare(0,line.size(),line)==0) {
				const auto pos=text.find_first_not_of(' ',line.size());
				if(pos!=std::string::npos && render.drew(text.substr(pos)))return true;
			}
			return false;
		};
		assert(helpVisible("reconstruction.noResourcePacks"));
		if(client.getScreen()->width>=260) {
			click(client,lang.get("gui.back"));
			client.renderFrame();
			click(client,lang.get("reconstruction.importResourcePack"));
			assert(platform.result==-1 && !client.getScreen()->buttons.back()->active);
			platform.result=2;client.getScreen()->tick();
			assert(client.getResourcePack().empty() && client.getScreen()->buttons.back()->active);
		}
		const auto invalid=root/"resourcepacks"/"Broken";
		std::filesystem::create_directories(invalid);
		std::ofstream(invalid/"pack.mcmeta")<<R"({"pack":{"pack_format":"bad"}})";
		click(client,lang.get("reconstruction.packRefresh"));client.renderFrame();
		assert(!render.drew("Broken") && helpVisible("reconstruction.packSkipped"));
		click(client,lang.get("reconstruction.importResourcePack"));
		assert(platform.result==-1);platform.result=2;client.getScreen()->tick();
		assert(client.getScreen()->buttons.back()->active && client.getResourcePack().empty());
		click(client,lang.get("reconstruction.importResourcePack"));
		platform.result=3;client.getScreen()->tick();client.renderFrame();
		assert(client.getResourcePack().empty() && client.getScreen()->buttons.back()->active);
		assert(helpVisible("reconstruction.packImportFailed"));
		add("Test pack");click(client,lang.get("reconstruction.packRefresh"));client.renderFrame();
		assert(render.drew("Test pack"));
		// A row can disappear while the list is displayed. Report it without
		// selecting the next ID or overwriting the previous preference.
		std::filesystem::remove(root/"resourcepacks"/"Test pack"/"pack.mcmeta");
		touch(client,client.width/2,61);client.renderFrame();
		assert(client.getResourcePack().empty() && !render.drew("Test pack"));
		add("Test pack");click(client,lang.get("reconstruction.packRefresh"));
		touch(client,client.width/2,61);
		assert(dynamic_cast<MenuSettingsScreen*>(client.getScreen()) && client.getResourcePack()=="Test pack" && render.pack=="Test pack");
		openPacks();
		// A second selection of the same pack requests a reload, not a no-op.
		render.pack.clear();
		touch(client,client.width/2,61);
		assert(render.pack=="Test pack" && dynamic_cast<MenuSettingsScreen*>(client.getScreen()));
		openPacks();
		click(client,lang.get("reconstruction.importResourcePack"));
		add("Imported");platform.imported="Imported";platform.result=1;
		client.getScreen()->tick();client.renderFrame();
		assert(client.getResourcePack()=="Imported" && render.pack=="Imported" && render.drew("Imported"));
		// Leave the picker, manually select another pack, then deliver the
		// previous dialog's result to a newly opened list.
		click(client,lang.get("reconstruction.importResourcePack"));
		assert(platform.result==-1);
		click(client,lang.get("gui.back"));
		openPacks();
		touch(client,client.width/2,85);
		assert(client.getResourcePack()=="Test pack" && render.pack=="Test pack");
		openPacks();
		add("Late");platform.imported="Late";platform.result=1;
		client.getScreen()->tick();client.renderFrame();
		assert(render.drew("Late") && client.getResourcePack()=="Test pack" && render.pack=="Test pack");
		touch(client,client.width/2,61);
		assert(client.getResourcePack()=="Imported" && render.pack=="Imported");
	}
	MinecraftClient reopened;reopened.setPlatform(&platform);reopened.setRenderer(&render);reopened.init();
	assert(reopened.getResourcePack()=="Imported" && render.pack=="Imported");
	reopened.setScreen(new MenuSettingsScreen(false,false,true));reopened.renderFrame();
	for(auto* b:reopened.getScreen()->buttons)if(b->id==43){touch(reopened,b->x+3,b->y+3);break;}
	touch(reopened,reopened.width/2,39);
	assert(reopened.getResourcePack().empty() && render.pack.empty());
}

void verifyUsername(const std::filesystem::path& root)
{
	Platform platform;
	std::filesystem::create_directories(root);
	platform.root=root.string();
	Recorder render;
	{
		MinecraftClient client;
		client.setPlatform(&platform);
		client.setRenderer(&render);
		client.init();
		client.setScreen(new MenuSettingsScreen(false));
		auto& lang=Language::instance();
		click(client,lang.get("reconstruction.username"));
		auto* screen=client.getScreen();
		auto* box=screen->textBoxes.at(0);
		touch(client,box->x+5,box->y+5);
		client.setTextboxText("bad name");
		click(client,lang.get("gui.done"));
		assert(client.getScreen()==screen && client.getUsername()=="Steve");
		touch(client,box->x+5,box->y+5);
		client.setTextboxText("Voxel_42");
		click(client,lang.get("gui.done"));
		assert(dynamic_cast<MenuSettingsScreen*>(client.getScreen()) && client.getUsername()=="Voxel_42");
	}
	MinecraftClient reopened;
	reopened.setPlatform(&platform);
	reopened.init();
	assert(reopened.getUsername()=="Voxel_42");
}

void verifySkinSelection(const std::filesystem::path& root)
{
	struct SkinPlatform : Platform {
		std::string selected;
		bool canPickSkin() const override { return true; }
		bool pickSkin() override { selected=readAssetFile("images/mob/alex.png"); return true; }
		int pollSkin(std::string& bytes) override {
			if (selected.empty()) return 0;
			bytes.swap(selected);
			return 1;
		}
	} platform;
	std::string legacy(CustomSkin::Bytes/2,0);
	legacy[4*(20*64+11)]=37;
	const auto converted=CustomSkin::normalize(legacy);
	assert(converted.size()==CustomSkin::Bytes && converted[4*(52*64+16)]==37);
	assert(static_cast<unsigned char>(converted[4*(52*64+16)+3])==255 && converted[4*(40*64)+3]==0);
	std::filesystem::create_directories(root);
	platform.root=root.string();
	Recorder render;
	{
		MinecraftClient client;
		client.setPlatform(&platform);
		client.setRenderer(&render);
		client.init();
		const auto openSkins=[&] {
			client.setScreen(new MenuSettingsScreen(false));
			const auto* tab=client.getScreen()->buttons.at(2);
			touch(client,tab->x+tab->width/2,tab->y+tab->height/2);
		};
		openSkins();
		client.renderFrame();
		assert(render.drew("mob/steve.png"));
		click(client,"Alex");
		client.renderFrame();
		assert(render.drew("mob/alex.png") && client.getPlayerSkin()==PlayerSkin::Steve);
		click(client,Language::instance().get("gui.back"));
		assert(client.getPlayerSkin()==PlayerSkin::Steve);
		openSkins();
		click(client,"Alex");
		click(client,Language::instance().get("gui.done"));
		assert(client.getPlayerSkin()==PlayerSkin::Alex);
		openSkins();
		click(client,Language::instance().get("skins.browse"));
		client.getScreen()->tick();
		client.renderFrame();
		assert(render.drew("@skin/preview") && client.getPlayerSkin()==PlayerSkin::Alex);
		click(client,Language::instance().get("reconstruction.skinSlim"));
		click(client,Language::instance().get("gui.done"));
		assert(client.getPlayerSkin()==PlayerSkin::CustomSlim);
		assert(!client.applyCustomSkin(PlayerSkin::Custom,"not a PNG"));
	}
	MinecraftClient reopened;
	reopened.setPlatform(&platform);
	reopened.init();
	assert(reopened.getPlayerSkin()==PlayerSkin::CustomSlim);
	assert(reopened.getCustomSkinPixels()==CustomSkin::decode(platform.readAssetFile("images/mob/alex.png")));
	ItemInHandRenderer hand;
	render.clear(0);
	hand.render(render,320,180,0.f,false,0,false,reopened.getPlayerSkin());
	assert(render.drew("@skin/local") && !render.drew("mob/steve.png"));
	Level level(false);
	WorldRenderer world;
	world.camX=8.5f; world.camY=6.f; world.camZ=5.f; world.renderChunks=2;
	world.lanPlayers.push_back({8.5f,4.f,8.5f,0.f,0.f,1,0,{},0,0,PlayerSkin::CustomSlim,reopened.getCustomSkinPixels()});
	render.clear(0);
	world.render(render,level.getTileSource(),320,180);
	assert(render.drew("@skin/peer/0") && !render.drew("mob/steve.png"));
}

#if defined(__linux__) && !defined(__EMSCRIPTEN__)
void verifyLanServerList(const std::filesystem::path& root)
{
	struct LanPlatform : Platform { bool supportsLocalServer() const override { return true; } } platform;
	std::filesystem::create_directories(root);
	platform.root=root.string();
	struct LanRecorder : Recorder {
		int badge=-1;
		void clear(unsigned color) override { Recorder::clear(color); badge=-1; }
		void drawTexturePart(const std::string& texture,int x,int y,int w,int h,float u,float v,float u1,float v1) override {
			if (texture=="gui/gui.png" && w==9 && h==10 && v==0.f) badge=int(u*256.f);
			Recorder::drawTexturePart(texture,x,y,w,h,u,v,u1,v1);
		}
	} render;
	MinecraftClient client;
	client.setPlatform(&platform);
	client.setRenderer(&render);
	client.init();
	client.setScreen(new PlayScreen());
	auto& lang=Language::instance();
	const auto clickKey=[&](const char* key) { click(client,lang.get(key)); };
	const auto typeField=[&](int i,const std::string& text) {
		const auto* box=client.getScreen()->textBoxes.at(i);
		touch(client,box->x+5,box->y+5);
		client.setTextboxText(text);
	};
	clickKey("reconstruction.lanTitle");
	client.lanClient->hosts.push_back({inet_addr("192.0.2.15"),19132,"Discovered",27,"0.11.1",2,9});
	client.renderFrame();
	assert(render.drew("192.0.2.15") && render.drew("0.11.1 / 27") && render.drew("2/9"));
	assert(render.badge==200);
	client.lanClient->hosts.clear(); // The injected row has no discovery timestamp.
	clickKey("externalServerScreen.addServer");
	assert(client.getScreen()->textBoxes.at(2)->getText()=="19132");
	typeField(0,"Test \"server\"");
	typeField(1,"localhost");
	auto* form=client.getScreen();
	client.dismissKeyboard();
	assert(client.getScreen()==form && !form->textBoxes.at(1)->isFocused() && form->textBoxes.at(1)->getText()=="localhost");
	typeField(2,"65536");
	clickKey("externalServerScreen.addServer");
	assert(client.getScreen()->textBoxes.size()==3 && loadLanServers(platform.root).empty());
	typeField(2,"09132");
	clickKey("externalServerScreen.addServer");
	client.renderFrame();
	assert(render.drew("Test \"server\"") && render.drew("localhost:09132"));
	assert(render.badge==182);
	auto servers=loadLanServers(platform.root);
	assert(servers.size()==1 && servers[0].endpoint()=="localhost:09132");
	const auto resolved=servers[0].resolve();
	assert(resolved && resolved->port==9132 && lanHostIp(*resolved)=="127.0.0.1");
	const int listener=::socket(AF_INET,SOCK_DGRAM,0);
	assert(listener>=0);
	sockaddr_in addr{};
	addr.sin_family=AF_INET;
	addr.sin_addr.s_addr=htonl(INADDR_LOOPBACK);
	assert(::bind(listener,reinterpret_cast<sockaddr*>(&addr),sizeof(addr))==0);
	socklen_t length=sizeof(addr);
	assert(::getsockname(listener,reinterpret_cast<sockaddr*>(&addr),&length)==0);
	const auto edit=[&]{ touch(client,client.width-20,44); };
	edit();
	assert(client.getScreen()->textBoxes.at(1)->getText()=="localhost");
	typeField(1,"127.0.0.1");
	Recorder replacement;
	client.setRenderer(&replacement);
	client.renderFrame();
	assert(client.getScreen()->textBoxes.size()==3 && client.getScreen()->buttons.size()==3 &&
	       client.getScreen()->textBoxes.at(1)->getText()=="127.0.0.1");
	client.setRenderer(&render);
	const auto port=std::to_string(ntohs(addr.sin_port));
	const auto address="127.0.0.1:"+port;
	typeField(2,port);
	clickKey("reconstruction.lanSave");
	client.renderFrame();
	assert(render.drew(address));
	// A saved row can send a connection request to its custom port without discovery.
	touch(client,20,44);
	bool requested=false;
	for (int i=0;i<100 && !requested;++i) {
		client.update();
		unsigned char request[1200];
		requested=::recv(listener,request,sizeof(request),MSG_DONTWAIT)==1200 && request[0]==5;
		if (!requested) std::this_thread::sleep_for(std::chrono::milliseconds(5));
	}
	::close(listener);
	assert(requested);
	clickKey("gui.cancel");
	client.renderFrame();
	client.setScreen(new DisconnectionScreen("disconnectionScreen.noReason"));
	client.renderFrame();
	assert(render.drew("gui/bg32.png") && render.drew(lang.get("disconnectionScreen.noReason")));
	clickKey("gui.ok");
	client.renderFrame();
	edit();
	clickKey("selectServer.delete");
	clickKey("gui.cancel");
	assert(loadLanServers(platform.root).size()==1);
	clickKey("selectServer.delete");
	clickKey("selectServer.delete");
	client.renderFrame();
	assert(loadLanServers(platform.root).empty() && !render.drew(address));
}
#endif

void verifyItemVariants()
{
	ItemInstance red(Item::dye_powder, 1, 1), blue(Item::dye_powder, 1, 4);
	ItemInstance chicken(Item::mobPlacer, 1, 10), cow(Item::mobPlacer, 1, 11);
	const auto differentIcons = [](const ItemInstance& a, const ItemInstance& b) {
		const auto* first = a.getIcon();
		const auto* second = b.getIcon();
		return first && second && (first->u0 != second->u0 || first->v0 != second->v0);
	};
	assert(differentIcons(red, blue) && differentIcons(chicken, cow));
	assert(!ItemInstance::isStackable(&chicken, &cow));

	Level world(false);
	auto& source = world.getTileSource();
	LocalPlayer player(world, false);
	player.setPos(8.5f, 6.f, 8.5f);
	assert(Tile::coalOre->getResourceCount(&world.getRandom()) == 1);
	const int lapisCount = Tile::lapisOre->getResourceCount(&world.getRandom());
	assert(lapisCount >= 4 && lapisCount <= 8);
	ItemInstance slab(Tile::stoneSlabHalf, 2, 3);
	assert(slab.useOn(&player, 0, 3, 0, 1, .5f, 1.f, .5f));
	assert(source.getTile(0, 4, 0) == Tile::stoneSlabHalf->id && source.getData(0, 4, 0) == 3);
	assert(slab.useOn(&player, 0, 4, 0, 1, .5f, .5f, .5f));
	assert(source.getTile(0, 4, 0) == Tile::stoneSlab->id && source.getData(0, 4, 0) == 3 && slab.isNull());
	assert(source.setTileAndData(2, 4, 0, static_cast<TileID>(Tile::calmWater->id), 0, 4));
	ItemInstance lily(Tile::waterlily);
	assert(lily.useOn(&player, 2, 4, 0, 1, .5f, 1.f, .5f));
	assert(source.getTile(2, 5, 0) == Tile::waterlily->id && lily.isNull());
	assert(source.setTileAndData(4, 3, 0, static_cast<TileID>(Tile::farmland->id), 0, 4));
	assert(source.setTileAndData(4, 4, 0, static_cast<TileID>(Tile::crops->id), 0, 4));
	ItemInstance meal(Item::dye_powder, 1, 15);
	assert(meal.useOn(&player, 4, 4, 0, 1, .5f, .5f, .5f) && meal.isNull());
	assert(source.getData(4, 4, 0) >= 2 && source.getData(4, 4, 0) <= 4);
	assert(source.setTileAndData(6, 4, 0, static_cast<TileID>(Tile::log->id), 3, 4));
	ItemInstance cocoa(Item::dye_powder, 1, 3);
	assert(cocoa.useOn(&player, 6, 4, 0, 5, 1.f, .5f, .5f) && cocoa.isNull());
	assert(source.getTile(7, 4, 0) == Tile::cocoa->id && Tile::cocoa->canSurvive(&source, 7, 4, 0));
}

void verifyAnimalSpawning()
{
	Level world(false);
	auto& source = world.getTileSource();
	LocalPlayer player(world, false);
	player.setPos(8.5f, 6.f, 8.5f);
	ItemInstance egg(Item::mobPlacer, 2, 13);
	assert(egg.useOn(&player, 0, 3, 0, 1, .5f, 1.f, .5f));
	assert(egg.count == 1 && world.getEntities().size() == 1);
	auto* sheep = dynamic_cast<SpawnedAnimal*>(world.getEntities().front());
	assert(sheep && sheep->getEntityTypeId() == 13);
	assert(!egg.useOn(&player, 0, 3, 0, 1, .5f, 1.f, .5f) && egg.count == 1);
	ItemInstance dye(Item::dye_powder, 2, 1);
	dye.interactEnemy(sheep, &player);
	assert(sheep->getWoolColor() == 14 && dye.count == 1);
	dye.interactEnemy(sheep, &player);
	assert(dye.count == 1);
	const auto id = sheep->uniqueID;
	world.tickEntities();
	assert(sheep->onGround && std::abs(sheep->bb.y0 - 4.f) < .001f);
	sheep->remove();
	world.tickEntities();
	assert(world.getEntities().empty() && !world.getEntity(id, false));
	for (int type : {10, 11, 12, 15, 16, 32}) {
		ItemInstance animalEgg(Item::mobPlacer, 1, type);
		assert(animalEgg.useOn(&player, type - 9, 3, 0, 1, .5f, 1.f, .5f));
		assert(animalEgg.isNull() && world.getEntities().back()->getEntityTypeId() == type);
	}
	assert(world.getEntities().size() == 6 &&
	       world.getEntities().front()->uniqueID != world.getEntities().back()->uniqueID);
	ItemInstance unsupported(Item::mobPlacer, 1, 255);
	assert(!unsupported.useOn(&player, 5, 3, 0, 1, .5f, 1.f, .5f) && unsupported.count == 1);
	auto* chicken=static_cast<SpawnedAnimal*>(world.getEntities().front());
	auto* zombie=static_cast<SpawnedAnimal*>(world.getEntities().back());
	CompoundTag saved;
	chicken->saveLocal(saved);
	saved.putInt("EggTimer",1);
	auto laying=SpawnedAnimal::loadLocal(source,saved);
	assert(laying && laying->getEntityTypeId()==10);
	laying->tick(source);
	assert(world.getEntities().back()->isItemEntity());
	assert(static_cast<ItemEntity*>(world.getEntities().back())->item.item==Item::egg);
	world.setTime(4800);
	const int health=zombie->health;
	for (int i=0;i<21;++i) zombie->tick(source);
	assert(zombie->health<health);
	auto* mooshroom=static_cast<SpawnedAnimal*>(world.getEntities()[4]);
	ItemInstance bowl(Item::bowl), shears(Item::shears);
	assert(mooshroom->interact(player,bowl) && bowl.item==Item::mushroomStew);
	assert(mooshroom->interact(player,shears) && shears.getAuxValue()==1 && mooshroom->getEntityTypeId()==11);
	assert(static_cast<ItemEntity*>(world.getEntities().back())->item.tile==Tile::redMushroom);
	for (int x=6;x<=8;++x) for (int z=5;z<=7;++z) for (int y=4;y<=5;++y)
		assert(source.setTileAndDataNoUpdate(x,y,z,static_cast<TileID>(Tile::calmWater->id),0));
	ItemInstance squidEgg(Item::mobPlacer,1,17);
	assert(squidEgg.useOn(&player,7,3,6,1,.5f,1.f,.5f));
	auto* squid=static_cast<SpawnedAnimal*>(world.getEntities().back());
	assert(squid->getEntityTypeId()==17);
	squid->tick(source);
	assert(squid->posX!=7.5f || squid->posZ!=6.5f);
}

void verifyReportedInteractions()
{
	assert(std::any_of(Item::creativeList.begin(), Item::creativeList.end(), [](const auto* stack) {
		return stack && stack->getId() == Item::redStone->id;
	}));
	Level world(false);
	auto& source = world.getTileSource();
	LocalPlayer player(world, false);
	player.setPos(8.5f, 6.f, 8.5f);
	ItemInstance hoe(Item::hoe_wood);
	assert(hoe.useOn(&player, 2, 3, 2, 1, .5f, 1.f, .5f));
	assert(source.getTile(2, 3, 2) == Tile::farmland->id && hoe.getAuxValue() == 1);
	assert(source.getData(2, 3, 2) == 0);
	const auto dry = Tile::getTextureUVCoordinateSet("farmland", 1);
	const auto wet = Tile::getTextureUVCoordinateSet("farmland", 0);
	assert(Tile::farmland->getTexture(1, 0)->u0 == dry.u0);
	assert(Tile::farmland->getTexture(1, 7)->u0 == wet.u0 && dry.u0 != wet.u0);
	for (auto* tile : {Tile::goldOre, Tile::lapisBlock, Tile::sandStone, Tile::netherBrick,
	                  Tile::endPortalFrame, Tile::brownMushroom, Tile::redMushroom}) {
		ItemInstance stack(tile);
		const auto* uv = stack.getIcon();
		assert(uv && uv->u1 > uv->u0 && uv->v1 > uv->v0);
	}
	ItemInstance ore(Tile::goldOre);
	assert(ore.useOn(&player, 7, 3, 1, 1, .5f, 1.f, .5f));
	assert(source.getTile(7, 4, 1) == Tile::goldOre->id);
	ItemInstance placeholder(Tile::info_updateGame1);
	assert(!placeholder.useOn(&player, 8, 3, 1, 1, .5f, 1.f, .5f));
	assert(source.isEmptyTile(8, 4, 1));
	world.tickTiles();
	assert(source.getTile(2, 3, 2) == Tile::farmland->id);
	assert(!Tile::farmland->isCubeShaped());

	assert(source.setTileAndData(4, 4, 4, static_cast<TileID>(Tile::rock->id), 0, 3));
	ItemInstance hatch(Tile::trapdoor);
	assert(hatch.useOn(&player, 4, 4, 4, 2, .5f, .5f, 0.f));
	AABB shape;
	assert(Tile::trapdoor->getShape(uint8_t(0), shape, false)->y1 == .1875f);
	assert(Tile::trapdoor->use(&player, 4, 4, 3) && (source.getData(4, 4, 3) & 4));
	assert(source.setTileAndData(5, 4, 3, static_cast<TileID>(Tile::rock->id), 0, 3));
	assert(source.getTile(4, 4, 3) == Tile::trapdoor->id);
	assert(Tile::trapdoor->use(&player, 4, 4, 3) && !(source.getData(4, 4, 3) & 4));
	assert(source.removeTile(4, 4, 4) && source.getTile(4, 4, 3) == Tile::trapdoor->id);
	assert(source.removeTile(4, 4, 3));
	assert(source.setTileAndData(4, 4, 4, static_cast<TileID>(Tile::rock->id), 0, 3));
	assert(source.setTileAndData(3, 6, 4, static_cast<TileID>(Tile::rock->id), 0, 3));
	ItemInstance verticalHatches(Tile::trapdoor, 2);
	assert(verticalHatches.useOn(&player, 3, 6, 4, 1, .5f, 1.f, .5f));
	assert(verticalHatches.useOn(&player, 3, 6, 4, 0, .5f, 0.f, .5f));
	assert(!(source.getData(3, 7, 4) & 8) && (source.getData(3, 5, 4) & 8));
	assert(Tile::trapdoor->getShape(uint8_t(source.getData(3, 5, 4)), shape, false)->y0 == .8125f);
	ItemInstance floatingHatch(Tile::trapdoor);
	assert(floatingHatch.useOn(&player, 2, 6, 2, 1, .5f, 0.f, .5f));
	assert(source.getTile(2, 6, 2) == Tile::trapdoor->id && floatingHatch.isNull());
	ItemInstance vine(Tile::vine);
	assert(vine.useOn(&player, 4, 4, 4, 2, .5f, .5f, 0.f));
	assert(source.setTileAndData(5, 4, 3, static_cast<TileID>(Tile::rock->id), 1, 3));
	assert(source.getTile(4, 4, 3) == Tile::vine->id);
	assert(source.setTileAndData(4, 6, 4, static_cast<TileID>(Tile::rock->id), 0, 3));
	ItemInstance upperVine(Tile::vine);
	assert(upperVine.useOn(&player, 4, 6, 4, 2, .5f, .5f, 0.f));
	const int vineSide = source.getData(4, 6, 3);
	assert(source.setTileAndData(4, 5, 3, static_cast<TileID>(Tile::vine->id), vineSide, 3));
	assert(source.removeTile(4, 4, 4));
	assert(source.getTile(4, 4, 3) == Tile::vine->id && source.getData(4, 4, 3) == vineSide);
	assert(source.removeTile(4, 6, 4));
	assert(source.isEmptyTile(4, 6, 3) && source.isEmptyTile(4, 5, 3) && source.isEmptyTile(4, 4, 3));
	assert(source.setTileAndData(1, 4, 5, static_cast<TileID>(Tile::rock->id), 0, 3));
	ItemInstance ladder(Tile::ladder);
	assert(ladder.useOn(&player, 1, 4, 5, 2, .5f, .5f, 0.f));
	assert(Tile::ladder->getShape(&source, 1, 4, 4, shape, false)->z0 == .875f && shape.z1 == 1.f);
	assert(source.removeTile(1, 4, 5) && source.isEmptyTile(1, 4, 4));
	ItemInstance flower(Tile::doublePlant, 1, 4);
	assert(flower.useOn(&player, 6, 3, 2, 1, .5f, 1.f, .5f));
	assert(source.getTile(6, 5, 2) == Tile::doublePlant->id);
	const auto* upper = Tile::doublePlant->getTexture(&source, 6, 5, 2, 2);
	const auto* lower = Tile::doublePlant->getTexture(&source, 6, 4, 2, 2);
	assert(upper && lower && upper->u0 < upper->u1 && lower->u0 < lower->u1 &&
	       (upper->u0 != lower->u0 || upper->v0 != lower->v0));

	ItemInstance cod(Item::fish_raw, 1, 0), salmon(Item::fish_raw, 1, 1), clownfish(Item::fish_raw, 1, 2);
	assert(cod.getIcon() != salmon.getIcon() && !ItemInstance::isStackable(&cod, &salmon));
	assert(!FurnaceTileEntity::isIngredient(clownfish));
	FurnaceTileEntity furnace(TilePos(0, 4, 0));
	furnace.setItem(FurnaceTileEntity::SLOT_INGREDIENT, &salmon);
	const auto cooked = furnace.getIngredientResult();
	assert(cooked.getId() == Item::fish_cooked->id && cooked.getAuxValue() == 1);
}

void verifySneakAtLedge()
{
	Level world(false);
	auto& source=world.getTileSource();
	assert(source.setTile(8,8,8,TileID(Tile::rock->id),3));
	for(float strafe : {0.f,1.f,-1.f}) {
		LocalPlayer player(world,false);
		player.setPos(8.5f,9.f+player.yOffset-player.stepHeight,8.5f);
		player.setRot(0.f,0.f);
		player.onGround=true;
		player.setInput(1.f,strafe,false,true);
		for(int i=0;i<60;++i)player.tick(source);
		assert(player.onGround && player.bb.y0==9.f && player.posZ>9.f && player.bb.z0<9.f);
		assert(player.bb.x1>8.f && player.bb.x0<9.f);
		player.setInput(1.f,strafe,false,false);
		for(int i=0;i<10;++i)player.tick(source);
		assert(player.bb.y0<9.f);
	}
}

void verifyFlightSprintDescent()
{
	Level world(false);
	auto& source = world.getTileSource();
	LocalPlayer levelFlight(world, true), descent(world, true);
	for (auto* player : {&levelFlight, &descent}) {
		player->abilities.flying = true;
		player->setPos(8.5f, 64.f, 8.5f);
		player->setRot(0, 0);
	}
	levelFlight.setInput(1.f, 0.f, false, false, 0.f, true);
	descent.setInput(1.f, 0.f, false, true, -1.f, true);
	for (int i = 0; i < 8; ++i) {
		assert(descent.isSprinting());
		levelFlight.tick(source);
		descent.tick(source);
	}
	assert(descent.posY < levelFlight.posY && std::abs(descent.posZ - levelFlight.posZ) < .001f);
	descent.abilities.flying = false;
	assert(!descent.isSprinting());
}

void verifyClimbing()
{
	for (auto* tile : {Tile::ladder, Tile::vine}) {
		for (bool jump : {false, true}) {
			Level world(false);
			auto& source = world.getTileSource();
			for (int y = 4; y <= 6; ++y) {
				assert(source.setTileAndData(8, y, 9, static_cast<TileID>(Tile::rock->id), 0, 4));
				const int data = tile == Tile::ladder ? 2 : 1; // Attached on the south side.
				assert(source.setTileAndData(8, y, 8, static_cast<TileID>(tile->id), data, 4));
			}
			LocalPlayer player(world, false);
			player.setPos(8.5f, 4.f + player.yOffset - player.stepHeight, 8.575f);
			player.setRot(0, 0);
			player.setInput(jump ? 0.f : 1.f, 0.f, jump, false);
			for (int i = 0; i < 10; ++i) player.tick(source);
			assert(player.bb.y0 > 5.f && player.fallDistance == 0.f);
			if (tile == Tile::ladder && !jump) assert(player.bb.z1 <= 8.876f);
		}
	}
}

void verifyLadderApproach()
{
	Level world(false);
	auto& source = world.getTileSource();
	for (int y = 4; y <= 6; ++y) {
		assert(source.setTileAndData(8,y,9,static_cast<TileID>(Tile::rock->id),0,4));
		assert(source.setTileAndData(8,y,8,static_cast<TileID>(Tile::ladder->id),2,4));
	}
	const auto climb = [&](float x, float yaw, float forward, float strafe) {
		LocalPlayer player(world, false);
		player.setPos(x, 4.f + player.yOffset - player.stepHeight, 8.575f);
		player.setRot(yaw, 0.f);
		player.setInput(forward, strafe, false, false);
		player.tick(source);
		return player.bb.y0;
	};
	assert(climb(8.5f, 180.f, 1.f, 0.f) < 4.01f);
	assert(climb(8.5f, 180.f, -1.f, 0.f) > 4.1f);
	assert(climb(8.5f, 0.f, 0.f, -1.f) < 4.01f);
	assert(climb(7.95f, 0.f, 1.f, 0.f) < 4.01f);
}

void verifyRailAndWoodVariants()
{
	Level world(false);
	auto& source = world.getTileSource();
	for (auto* rail : {Tile::rail, Tile::goldenRail}) {
		const int z = rail == Tile::rail ? 4 : 8;
		assert(source.setTileAndData(4,4,z,static_cast<TileID>(rail->id),0,3));
		assert(source.setTileAndData(5,4,z,static_cast<TileID>(rail->id),0,3));
		assert((source.getData(4,4,z) & 7) == 1 && (source.getData(5,4,z) & 7) == 1);
		assert(source.setTileAndData(4,4,z+1,static_cast<TileID>(rail->id),0,3));
		assert((source.getData(4,4,z) & 7) == (rail == Tile::rail ? 6 : 1));
		if (rail == Tile::goldenRail) {
			assert(source.setTileAndData(5,4,z+1,static_cast<TileID>(Tile::redstoneBlock->id),0,3));
			assert(source.getData(5,4,z) == 9 && source.getData(4,4,z) == 9);
			assert(source.removeTile(5,4,z+1));
			assert(source.getData(5,4,z) == 1);
		}
	}
	const auto sameUV = [](const auto* a, const auto* b) { return a->u0 == b->u0 && a->v0 == b->v0; };
	for (auto* log : {Tile::log, Tile::log2}) {
		assert(!sameUV(log->getTexture(1,0), log->getTexture(3,0)));
		assert(sameUV(log->getTexture(5,4), log->getTexture(1,0)));
		assert(sameUV(log->getTexture(2,8), log->getTexture(1,0)));
	}
	for (auto* leaves : {Tile::leaves, Tile::leaves2}) {
		for (int data : {0, 1}) {
			const auto* uv = leaves->getCarriedTexture(3, data);
			assert(uv && uv->u1 > uv->u0 && uv->v1 > uv->v0);
		}
	}
	const auto* lit = Tile::litPumpkin->getTexture(3,0);
	const auto expected = Tile::getTextureUVCoordinateSet("pumpkin",3);
	assert(lit->u0 == expected.u0 && lit->v0 == expected.v0 && lit->u1 > lit->u0);
	LocalPlayer player(world, false);
	constexpr int towardPlayer[] = {2,4,3,5};
	for (int i = 0; i < 4; ++i) {
		player.setRot(i * 90.f, 0.f);
		const int data = Tile::litPumpkin->getPlacementDataValue(&player, 0,4,0,1,.5f,1.f,.5f,0);
		assert(sameUV(Tile::litPumpkin->getTexture(towardPlayer[i], data), lit));
	}
}

void verifyPoweredRailPropagation()
{
	Level world(false);
	auto& source = world.getTileSource();
	LocalPlayer player(world, false);
	player.setPos(20.5f, 6.f, 20.5f);
	player.setRot(90.f, 0.f);
	ItemInstance rail(Tile::goldenRail);
	assert(rail.useOn(&player, 4,3,8,1,.5f,1.f,.5f));
	assert(source.getData(4,4,8) == 1);
	player.setRot(0.f, 0.f);
	ItemInstance northSouth(Tile::goldenRail);
	assert(northSouth.useOn(&player, 4,3,4,1,.5f,1.f,.5f));
	assert(source.getData(4,4,4) == 0);
	const auto track = static_cast<TileID>(Tile::goldenRail->id);
	const auto power = static_cast<TileID>(Tile::redstoneBlock->id);
	const auto lit = [&](int x, int y, int z) { return (source.getData(x,y,z) & 8) != 0; };
	for (int x = 5; x <= 14; ++x) assert(source.setTileAndData(x,4,8,track,1,4));
	assert(source.setTileAndData(7,4,9,track,0,4)); // Perpendicular, not connected.
	assert(source.setTileAndData(4,4,7,power,0,3));
	for (int x = 4; x <= 14; ++x) assert(lit(x,4,8) == (x <= 12));
	assert(!lit(7,4,9));
	assert(source.removeTile(8,4,8));
	for (int x = 9; x <= 14; ++x) assert(!lit(x,4,8));
	assert(source.setTileAndData(8,4,8,track,1,3));
	assert(lit(12,4,8) && !lit(13,4,8));
	assert(source.removeTile(4,4,7));
	for (int x = 4; x <= 14; ++x) assert(!lit(x,4,8) && source.getData(x,4,8) == 1);

	// The high track points up to the east; the low track to its east
	// nevertheless points back up west and may receive power from it.
	assert(source.setTileAndData(4,6,12,track,2,4));
	assert(source.setTileAndData(5,5,12,track,3,4));
	assert(source.setTileAndData(6,5,12,track,1,4));
	// Add the source without reshaping the synthetic slope layout.
	assert(source.setTileAndData(3,6,12,track,1,4));
	assert(source.setTileAndData(4,6,11,power,0,4));
	PoweredRailTile::refreshAround(source, TilePos(4,6,11));
	assert(lit(3,6,12) && lit(4,6,12) && lit(5,5,12) && lit(6,5,12));
	assert(source.setTileAndData(4,6,11,TileID::AIR,0,4));
	assert(source.setTileAndData(6,5,11,power,0,4));
	PoweredRailTile::refreshAround(source, TilePos(6,5,11));
	assert(!lit(3,6,12) && !lit(4,6,12) && lit(5,5,12) && lit(6,5,12));
}

void verifyRedstoneWire()
{
	Level world(false);
	auto& source = world.getTileSource();
	LocalPlayer player(world, false);
	player.setPos(8.5f, 6.f, 12.5f);
	const auto rail = static_cast<TileID>(Tile::goldenRail->id);
	const auto power = static_cast<TileID>(Tile::redstoneBlock->id);
	const auto stone = static_cast<TileID>(Tile::rock->id);
	const int wire = Tile::redStoneDust->id;
	ItemInstance dust(Item::redStone, 18, 0);
	assert(!dust.useOn(&player, 2,6,8,1,.5f,1.f,.5f) && dust.count == 18);
	for (int x = 2; x <= 17; ++x) {
		assert(dust.useOn(&player, x,3,8,1,.5f,1.f,.5f));
		assert(source.getTile(x,4,8) == wire);
	}
	assert(dust.count == 2 && !dust.useOn(&player, 2,3,8,1,.5f,1.f,.5f));
	assert(source.setTileAndData(16,3,9,rail,0,3)); // Fed through the solid support below the wire.
	assert(source.setTileAndData(16,4,9,rail,1,4)); // Side branch off a powered east-west wire.
	assert(source.setTileAndData(17,4,9,rail,1,4)); // Must accept power relayed from the first rail.
	assert(source.setTileAndData(17,4,7,rail,0,3));
	assert(source.setTileAndData(1,4,8,power,0,3));
	assert(source.getData(2,4,8) == 0); // Batched until the next game tick.
	world.tick();
	for (int x = 2; x <= 17; ++x) assert(source.getData(x,4,8) == 17-x);
	assert((source.getData(16,3,9) & 8) && !(source.getData(17,4,7) & 8));
	assert((source.getData(16,4,9) & 8) && (source.getData(17,4,9) & 8));
	assert(source.removeTile(8,4,8));
	world.tick();
	assert(source.getData(7,4,8) == 10 && source.getData(9,4,8) == 0);
	assert(!(source.getData(16,3,9) & 8));
	assert(!(source.getData(16,4,9) & 8) && !(source.getData(17,4,9) & 8));

	assert(source.setTileAndData(3,4,4,stone,0,3));
	assert(dust.useOn(&player,2,3,4,1,.5f,1.f,.5f));
	assert(dust.useOn(&player,3,4,4,1,.5f,1.f,.5f) && dust.isNull());
	assert(source.setTileAndData(1,4,4,power,0,3));
	world.tick();
	assert(source.getData(2,4,4) == 15 && source.getData(3,5,4) == 14);
	assert(source.setTileAndData(2,5,4,stone,0,3));
	world.tick();
	assert(source.getData(2,4,4) == 15 && source.getData(3,5,4) == 0);
	assert(source.removeTile(2,5,4));
	world.tick();
	assert(source.getData(3,5,4) == 14);
	assert(source.removeTile(3,4,4) && source.isEmptyTile(3,5,4));
	assert(source.removeTile(1,4,4));
	world.tick();
	assert(source.getData(2,4,4) == 0);

	// A wire loop must not retain its old power after its last source is removed.
	const auto wireId = static_cast<TileID>(wire);
	for (int x : {4, 5}) for (int z : {12, 13})
		assert(source.setTileAndData(x,4,z,wireId,0,3));
	assert(source.setTileAndData(3,4,12,power,0,3));
	assert(source.setTileAndData(6,4,13,power,0,3));
	world.tick();
	assert(source.getData(4,4,12) == 15 && source.getData(5,4,13) == 15);
	assert(source.removeTile(3,4,12));
	world.tick();
	assert(source.getData(4,4,12) == 13);
	assert(source.removeTile(6,4,13));
	world.tick();
	for (int x : {4, 5}) for (int z : {12, 13})
		assert(source.getData(x,4,z) == 0);
}

void verifyRedstoneDevices(const std::string& path)
{
	const auto lever = static_cast<TileID>(Tile::lever->id);
	const auto stoneButton = static_cast<TileID>(Tile::stoneButton->id);
	const auto woodButton = static_cast<TileID>(Tile::woodButton->id);
	const auto lamp = static_cast<TileID>(Tile::redstoneLamp->id);
	const auto litLamp = static_cast<TileID>(Tile::litRedstoneLamp->id);
	const auto wire = static_cast<TileID>(Tile::redStoneDust->id);
	const auto track = static_cast<TileID>(Tile::goldenRail->id);
	const auto stone = static_cast<TileID>(Tile::rock->id);
	const auto power = static_cast<TileID>(Tile::redstoneBlock->id);
	{
		Level world(false,path);
		auto& source = world.getTileSource();
		LocalPlayer player(world,false);
		player.setPos(12.5f,6.f,12.5f);
		ItemInstance item(Tile::lever);
		assert(item.useOn(&player,3,3,8,1,.5f,1.f,.5f) && item.isNull());
		assert(source.getTile(3,4,8) == lever);
		assert(source.setTile(4,4,8,wire,3));
		assert(source.setTile(5,4,8,track,3));
		assert(source.setTile(4,3,8,lamp,3));
		assert(Tile::lever->use(&player,3,4,8));
		world.tick();
		assert(source.getData(4,4,8) == 15 && (source.getData(5,4,8) & 8));
		assert(source.getTile(4,3,8) == litLamp);
		assert(Tile::lightEmission[litLamp] == 15 && Tile::lightEmission[lamp] == 0);
		assert(Tile::litRedstoneLamp->getResource(0,&world.getRandom()) == lamp);

		// Removing direct power starts a delayed shutoff; restoring it cancels that timer.
		assert(source.setTile(8,4,8,lamp,3));
		assert(source.setTile(9,4,8,power,3));
		world.tick();
		assert(source.getTile(8,4,8) == litLamp);
		assert(source.removeTile(9,4,8));
		world.tick();
		for (int t = 0; t < 3; ++t) world.tick();
		assert(source.getTile(8,4,8) == litLamp);
		assert(source.setTile(9,4,8,power,3));
		world.tick();
		assert(source.getTile(8,4,8) == litLamp);
		assert(source.removeTile(9,4,8));
		world.tick();
		for (int t = 0; t < 4; ++t) world.tick();
		assert(source.getTile(8,4,8) == lamp);

		assert(source.setTile(7,4,4,stone,3));
		ItemInstance wallButton(Tile::stoneButton);
		assert(wallButton.useOn(&player,7,4,4,5,1.f,.5f,.5f));
		assert(source.getTile(8,4,4) == stoneButton && source.getData(8,4,4) == 4);
		ItemInstance floorButton(Tile::woodButton);
		assert(floorButton.useOn(&player,9,3,4,1,.5f,1.f,.5f));
		assert(source.getTile(9,4,4) == woodButton && source.getData(9,4,4) == 0);
		assert(source.setTile(8,4,5,track,3));
		assert(Tile::stoneButton->use(&player,8,4,4));
		assert(Tile::woodButton->use(&player,9,4,4));
		for (int t = 0; t < 19; ++t) world.tick();
		assert((source.getData(8,4,4) & 8) && (source.getData(8,4,5) & 8));
		world.tick();
		assert(source.getData(8,4,4) == 4 && !(source.getData(8,4,5) & 8));
		assert(source.removeTile(7,4,4) && source.isEmptyTile(8,4,4));
		for (int t = 0; t < 9; ++t) world.tick();
		assert(source.getData(9,4,4) & 8);
		world.tick();
		assert(source.getData(9,4,4) == 0);
		assert(Tile::woodButton->use(&player,9,4,4));
		assert(world.saveDirtyChunks());
	}
	{
		Level world(false,path);
		auto& source = world.getTileSource();
		assert(source.getTile(3,4,8) == lever && (source.getData(3,4,8) & 8));
		assert(source.getTile(4,3,8) == litLamp && (source.getData(9,4,4) & 8));
		assert(source.removeTile(3,3,8) && source.isEmptyTile(3,4,8));
		for (int t = 0; t < 30; ++t) world.tick();
		assert(source.getData(4,4,8) == 0 && !(source.getData(5,4,8) & 8));
		assert(source.getTile(4,3,8) == lamp && source.getData(9,4,4) == 0);
	}
}

void verifyDirectionalRedstone()
{
	Level world(false);
	auto& source = world.getTileSource();
	LocalPlayer player(world,false);
	player.setPos(12.5f,6.f,12.5f);
	const auto place = [&](int x, int y, int z, const Tile* tile) {
		assert(source.setTile(x,y,z,static_cast<TileID>(tile->id),3));
	};
	place(2,4,5,Tile::redstoneBlock);
	for (int x = 3; x <= 6; ++x) place(x,4,5,Tile::redStoneDust);
	place(4,4,6,Tile::redstoneLamp);
	place(7,4,5,Tile::redstoneLamp);
	world.tick();
	// A straight wire powers its end, not its side. A branch at the end
	// cancels that direct output; dust climbing the step still powers its support.
	assert(source.getTilePtr(4,4,6) == Tile::redstoneLamp);
	assert(source.getTilePtr(7,4,5) == Tile::litRedstoneLamp);
	place(6,4,6,Tile::redStoneDust);
	for(int t=0;t<5;++t)world.tick();
	assert(source.getTilePtr(7,4,5) == Tile::redstoneLamp);
	place(7,5,5,Tile::redStoneDust);
	world.tick();
	assert(source.getData(7,5,5) == 11);
	assert(source.getTilePtr(7,4,5) == Tile::litRedstoneLamp);
	assert(source.removeTile(2,4,5));
	for (int t = 0; t < 5; ++t) world.tick();
	assert(source.getData(7,5,5) == 0 && source.getTilePtr(7,4,5) == Tile::redstoneLamp);
	ItemInstance button(Tile::stoneButton);
	assert(button.useOn(&player,4,4,6,1,.5f,1.f,.5f));
	assert(Tile::stoneButton->use(&player,4,5,6));
	world.tick();
	assert(source.getTilePtr(4,4,6) == Tile::litRedstoneLamp);

	place(5,4,10,Tile::rock);
	ItemInstance lever(Tile::lever), torch(Tile::redstoneTorch);
	assert(lever.useOn(&player,5,4,10,4,0.f,.5f,.5f));
	assert(torch.useOn(&player,5,4,10,1,.5f,1.f,.5f));
	place(6,4,10,Tile::redStoneDust);
	place(5,5,11,Tile::redstoneLamp);
	place(5,4,11,Tile::rock);
	place(5,4,12,Tile::redstoneLamp);
	world.tick();
	assert(source.getData(6,4,10) == 0 && source.getTilePtr(5,5,11) == Tile::litRedstoneLamp);
	assert(Tile::lever->use(&player,4,4,10));
	world.tick();
	assert(source.getData(6,4,10) == 15 && source.getTilePtr(5,5,10) == Tile::redstoneTorch);
	assert(source.getTilePtr(5,4,12) == Tile::redstoneLamp); // A second solid block does not relay the signal.
	world.tick();
	world.tick();
	assert(source.getTilePtr(5,5,10) == Tile::unlitRedstoneTorch);
	for (int t = 0; t < 4; ++t) world.tick();
	assert(source.getTilePtr(5,5,11) == Tile::redstoneLamp);
	assert(Tile::lever->use(&player,4,4,10));
	for (int t = 0; t < 3; ++t) world.tick();
	assert(source.getData(6,4,10) == 0 && source.getTilePtr(5,5,10) == Tile::redstoneTorch);
	assert(source.getTilePtr(5,5,11) == Tile::litRedstoneLamp);
	// Manual input changes separated by quiet ticks are not feedback.
	for(int i=0;i<9;++i) {
		assert(Tile::lever->use(&player,4,4,10));
		for(int t=0;t<5;++t)world.tick();
		assert(source.getTilePtr(5,5,10)==(i%2?Tile::redstoneTorch:Tile::unlitRedstoneTorch));
	}
	// A lever at the same cadence as a feedback loop must never burn out the torch.
	for(int i=0;i<20;++i) {
		assert(Tile::lever->use(&player,4,4,10));
		source.tickRedstone(); // Start the two-tick delay at the pulse edge.
		for(int t=0;t<2;++t)world.tick();
		assert(!source.torchCoolingDown(TilePos(5,5,10)));
		assert(source.getTilePtr(5,5,10)==(i%2?Tile::unlitRedstoneTorch:Tile::redstoneTorch));
	}
	// The wall torch strongly powers the rock above it, which feeds the
	// adjacent dust on top of the torch's support.
	place(10,6,10,Tile::rock);place(11,5,10,Tile::rock);
	assert(source.setTileAndData(10,5,10,TileID(Tile::redstoneTorch->id),2,3));
	place(11,6,10,Tile::redStoneDust);
	const TilePos loop(10,5,10);
	// The lever also powers the rock above the torch. Equal-strength external
	// power wins even when it arrives through the same dust as the feedback.
	assert(source.setTileAndData(9,6,10,TileID(Tile::lever->id),2,3));
	for(int i=0;i<20;++i) {
		assert(Tile::lever->use(&player,9,6,10));
		source.tickRedstone();
		for(int t=0;t<2;++t)world.tick();
		assert(!source.torchCoolingDown(loop));
		assert(source.getTilePtr(loop)==(i%2?Tile::redstoneTorch:Tile::unlitRedstoneTorch));
	}
	assert(source.removeTile(9,6,10));
	assert(source.removeTile(11,6,10));
	world.tick(); // Cancel the pending inversion before timing a fresh loop.
	place(11,6,10,Tile::redStoneDust);
	for(int i=0;i<30;++i)world.tick();
	assert(!source.torchCoolingDown(loop) && source.getTilePtr(loop)==Tile::redstoneTorch);
	world.tick();
	assert(source.torchCoolingDown(loop) && source.getTilePtr(loop)==Tile::unlitRedstoneTorch);
	assert(source.removeTile(11,6,10));
	for(int t=0;t<609;++t)world.tick();
	assert(source.getTilePtr(loop)==Tile::unlitRedstoneTorch);
	world.tick();
	assert(!source.torchCoolingDown(loop) && source.getTilePtr(loop)==Tile::redstoneTorch);
	// Route the return through attenuated dust instead of the overhead block.
	assert(source.removeTile(10,6,10));
	for (const auto& at : {TilePos(10,5,11),TilePos(10,5,12),TilePos(11,5,12),
	                       TilePos(12,5,12),TilePos(12,5,11),TilePos(12,5,10)}) {
		place(at.x,at.y-1,at.z,Tile::rock);
		place(at.x,at.y,at.z,Tile::redStoneDust);
	}
	place(11,6,10,Tile::redStoneDust);
	place(11,6,8,Tile::rock);
	assert(source.setTileAndData(11,6,9,TileID(Tile::lever->id),3,3));
	for(int i=0;i<20;++i) {
		assert(Tile::lever->use(&player,11,6,9));
		source.tickRedstone();
		assert(source.getData(11,6,10)==(i%2?0:15));
		for(int t=0;t<2;++t)world.tick();
		assert(!source.torchCoolingDown(loop));
		assert(source.getTilePtr(loop)==(i%2?Tile::redstoneTorch:Tile::unlitRedstoneTorch));
	}
	assert(source.removeTile(11,6,9));
	assert(source.removeTile(11,6,10));
	world.tick();
	place(11,6,10,Tile::redStoneDust);
	world.tick();
	assert(source.getData(11,6,10)==9);
	for(int t=0;t<30;++t)world.tick();
	assert(source.torchCoolingDown(loop));
	assert(source.removeTile(10,5,10) && !source.torchCoolingDown(loop));
}

void verifySnowyGrass()
{
	Level world(false);
	auto& source=world.getTileSource();
	assert(source.setTile(8,15,8,static_cast<TileID>(Tile::grass->id),3));
	const auto* bare=Tile::grass->getTexture(&source,8,15,8,Facing::NORTH);
	const auto* top=Tile::grass->getTexture(&source,8,15,8,Facing::UP);
	const auto* carried=Tile::grass->getCarriedTexture(Facing::EAST,0);
	for (auto* snow : {Tile::topSnow,Tile::snow}) {
		assert(source.setTile(8,16,8,static_cast<TileID>(snow->id),3));
		assert(Tile::grass->getTexture(&source,8,15,8,Facing::EAST)!=bare);
		assert(Tile::grass->getTexture(&source,8,15,8,Facing::UP)==top);
		assert(Tile::grass->getCarriedTexture(Facing::EAST,0)==carried);
		assert(source.removeTile(8,16,8));
		assert(Tile::grass->getTexture(&source,8,15,8,Facing::NORTH)==bare);
	}
}

void verifyCropTextures()
{
	Level world(false);
	auto& source=world.getTileSource();
	const std::pair<Tile*,const char*> crops[] = {
		{Tile::crops,"wheat"}, {Tile::carrots,"carrots"},
		{Tile::potatoes,"potatoes"}, {Tile::beetroot,"beetroot"}
	};
	constexpr int vegetableFrames[]={0,0,1,1,2,2,2,3};
	for (int i=0;i<4;++i) for (int age=0;age<8;++age) {
		const auto [crop, atlas]=crops[i];
		assert(crop->soundType->getBreakSound()=="step.grass");
		assert(source.setTileAndDataNoUpdate(i,4,age,static_cast<TileID>(crop->id),age));
		const auto expected=Tile::getTextureUVCoordinateSet(atlas,i==0 ? age : vegetableFrames[age]);
		const auto* rendered=crop->getTexture(&source,i,4,age,0);
		assert(rendered && expected.u1>expected.u0 && expected.v1>expected.v0);
		assert(rendered->u0==expected.u0 && rendered->v0==expected.v0 &&
		       rendered->u1==expected.u1 && rendered->v1==expected.v1);
	}
}

void verifyRestoredWorldDetails()
{
	Level world(false);
	auto& source=world.getTileSource();
	LocalPlayer player(world,false);
	player.setPos(8.5f,6.f,8.5f);
	const auto put=[&](int x,int y,int z,Tile* tile,int data=0) {
		assert(source.setTileAndData(x,y,z,static_cast<TileID>(tile->id),data,3));
	};
	put(4,3,4,Tile::farmland);
	ItemInstance seeds(Item::seeds_wheat,2);
	assert(!seeds.useOn(&player,4,3,4,2,.5f,.5f,.5f));
	assert(seeds.useOn(&player,4,3,4,1,.5f,1.f,.5f));
	assert(seeds.count==1 && source.getTilePtr(4,4,4)==Tile::crops);
	for (int i=0;i<110;++i) world.tick();
	put(8,3,4,Tile::calmWater);
	for (int i=0;i<100;++i) world.tick();
	assert(source.getData(4,3,4)==7);
	put(8,4,7,Tile::chest,2);
	put(9,4,7,Tile::chest,2);
	auto* left=dynamic_cast<ChestTileEntity*>(source.getTileEntity(8,4,7));
	auto* right=dynamic_cast<ChestTileEntity*>(source.getTileEntity(9,4,7));
	assert(left && right && left->findPartner(source)==right && right->findPartner(source)==left);
	struct InspectChest : ChestScreen {
		using ChestScreen::ChestScreen;
		Container& slots() { return *container; }
	} screen(&player,right);
	ItemInstance stack(Item::stick,3);
	assert(screen.slots().getContainerSize()==54);
	screen.slots().setItem(27,&stack);
	assert(right->getItem(0)->count==3 && !left->getItem(0));
	assert(source.removeTile(8,4,7) && !screen.slots().stillValid(&player));
	assert(!right->findPartner(source));
	CreativeInventoryScreen creative;
	assert(creative.isPauseScreen() && creative.renderGameBehind());
	struct SlotRecorder : Recorder {
		int slots=0, icons=0;
		bool pending=false;
		void drawTexturePart(const std::string& name,int,int,int w,int h,float u,float v,float u1,float v1) override {
			if (name!="gui/gui.png" || !clipping) return;
			assert(w==26 && h==26 && u==200/256.f && v==46/256.f && u1==216/256.f && v1==62/256.f);
			assert(!pending);
			pending=true; ++slots;
		}
		void drawItem(const ItemInstance* item,float,float) override {
			if (!clipping || !item || item->isNull()) return;
			assert(pending);
			pending=false; ++icons;
		}
	} slots;
	creative.setRenderContext(&slots);
	creative.init();
	creative.setSize(320,180);
	creative.render(slots,0,0,0);
	assert(slots.slots>0 && slots.slots==slots.icons && !slots.pending && !slots.clipping);
	struct SkyRecorder : Recorder {
		float fade=0.f, light=1.f;
		bool cloudSides = false, stars = false, gradient = false;
		void drawWorld(const std::string& name,const std::vector<WorldVertex>& vertices,bool lines,bool translucent) override {
			if (name.empty() && worldNear==2.f && vertices.size()==30) gradient |= vertices[0].r!=vertices[1].r;
			if (name == "environment/clouds.png") {
				assert(worldNear == 2.f && !translucent);
				for (size_t i=0;i+2<vertices.size();i+=3)
					cloudSides |= std::abs(vertices[i].y-vertices[i+1].y) == 4.f || std::abs(vertices[i].y-vertices[i+2].y) == 4.f;
			}
			if (name == "environment/moon_phases.png") for (const auto& v : vertices) {
				assert(v.u > 0.f && v.u < .25f && v.v > 0.f && v.v < .5f);
			}
			Recorder::drawWorld(name,vertices,lines,translucent);
		}
		void drawCelestial(const std::string& name,const std::vector<WorldVertex>& vertices) override {
			if (name.empty()) stars=vertices.size()>1000 && vertices.front().r>0.f;
			Recorder::drawCelestial(name,vertices);
		}
		void setWorldDistanceFade(float,float end) override { fade=end; }
		void setWorldLight(float value) override { light=value; }
	} render;
	WorldRenderer renderer;
	Platform platform;
	renderer.loadCloudMask(&platform);
	renderer.pitch=0.f;
	renderer.renderChunks=16;
	world.setTime(4800);
	assert(world.isDay() && world.getStarBrightness(0.f)==0.f);
	renderer.render(render,source,320,180);
	const float day=render.light;
	assert(render.fade==256.f && render.drew("environment/clouds.png") && render.cloudSides);
	assert(render.drew("environment/sun.png") && !render.drew("environment/moon_phases.png") && !render.stars && render.gradient);
	world.setTime(14400);
	render.draws.clear();
	renderer.render(render,source,320,180);
	assert(!world.isDay() && render.light<day && render.stars && render.drew("environment/moon_phases.png") && !render.drew("environment/sun.png"));
	world.getLevelData()->setStopTime(4800);
	world.tick();
	assert(world.getTime()==14400 && world.isDay());
	world.getLevelData()->setStopTime(-1);
	world.setTime(14400+Level::DayLength);
	assert(world.getMoonPhase()==1 && !world.isDay());
	const auto wooden=std::find_if(Item::creativeList.begin(),Item::creativeList.end(),[](auto* item){ return item->tile==Tile::trapdoor; });
	assert(wooden!=Item::creativeList.end() && wooden+1!=Item::creativeList.end() && (*(wooden+1))->tile==Tile::ironTrapdoor);
	assert(Tile::ironTrapdoor->category==Tile::trapdoor->category);
}

void verifyBasicItemInteractions()
{
	Level world(false);
	auto& source = world.getTileSource();
	LocalPlayer player(world,false);
	player.setPos(20.5f,6.f,20.5f);
	ItemInstance cake(Item::cake);
	assert(cake.useOn(&player,5,3,5,1,.5f,1.f,.5f) && cake.isNull());
	assert(source.getTilePtr(5,4,5)==Tile::cake);
	assert(Tile::cake->use(&player,5,4,5) && source.getData(5,4,5)==0);
	player.health=1;
	for (int bite=1;bite<=6;++bite) {
		assert(Tile::cake->use(&player,5,4,5));
		assert(player.health==1+2*bite);
		if (bite<6) assert(source.getData(5,4,5)==bite);
	}
	assert(source.isEmptyTile(5,4,5));
	assert(source.setTileAndDataNoUpdate(7,3,6,static_cast<TileID>(Tile::calmWater->id),0));
	ItemInstance reeds(Item::reeds);
	assert(reeds.useOn(&player,7,3,5,1,.5f,1.f,.5f) && reeds.isNull());
	assert(source.getTilePtr(7,4,5)==Tile::reeds);
	std::vector<std::string> sounds;
	world.setSoundListener([&](float,float,float,const std::string& name,float,float) {
		sounds.push_back(name);
	});
	ItemInstance flint(Item::flintAndSteel);
	assert(flint.useOn(&player,9,3,5,1,.5f,1.f,.5f));
	assert(source.getTilePtr(9,4,5)==Tile::fire && flint.getAuxValue()==1);
	assert(std::count(sounds.begin(),sounds.end(),"fire.ignite")==1);
	assert(flint.useOn(&player,9,3,5,1,.5f,1.f,.5f) && flint.getAuxValue()==2);
	assert(std::count(sounds.begin(),sounds.end(),"fire.ignite")==1);
	const TilePos firePos(9,4,5);
	const auto fireId=static_cast<TileID>(Tile::fire->id);
	assert(source.getTickQueue(firePos)->contains(firePos,fireId));
	assert(source.removeTile(9,3,5));
	assert(source.isEmptyTile(firePos) && !source.getTickQueue(firePos)->contains(firePos,fireId));
	assert(source.setTileAndData(11,4,5,fireId,4,3));
	assert(source.setTile(13,3,5,static_cast<TileID>(Tile::netherrack->id),3));
	assert(source.setTileAndData(13,4,5,fireId,15,3));
	assert(source.setTile(14,4,5,static_cast<TileID>(Tile::wood->id),3));
	for (int i=0;i<30;++i) world.tick();
	assert(source.isEmptyTile(11,4,5));
	assert(source.getTile(13,4,5)==fireId && source.getTilePtr(14,4,5)!=Tile::wood);
}

void verifyFallingSand()
{
	Level world(false);
	auto& source=world.getTileSource();
	const auto sand=static_cast<TileID>(Tile::sand->id);
	assert(source.setTileAndData(8,10,8,sand,1,3));
	assert(source.setTile(8,11,8,sand,3));
	FallingTile* falling=nullptr;
	for (int i=0;i<7 && !falling;++i) {
		world.tick();
		for (auto* entity : world.getEntities())
			if (auto* tile=dynamic_cast<FallingTile*>(entity); tile && tile->tile.data==1) falling=tile;
	}
	assert(falling && falling->posY<10.5f && source.isEmptyTile(8,10,8));
	struct FallingRecorder : Recorder {
		bool rendered=false;
		void drawWorld(const std::string& name,const std::vector<WorldVertex>& vertices,bool lines,bool translucent) override {
			if (name=="terrain-atlas.tga" && vertices.size()%36==0) {
				// Both falling blocks can be batched. Identify red sand by its UVs.
				const auto* uv=Tile::sand->getTexture(0,1);
				for(size_t i=0;i<vertices.size();i+=36) {
					const auto& v=vertices[i];
					if(v.r>=.5f && v.u>=uv->u0 && v.u<=uv->u1 && v.v>=uv->v0 && v.v<=uv->v1)rendered=true;
				}
			}
			Recorder::drawWorld(name,vertices,lines,translucent);
		}
	} render;
	WorldRenderer renderer;
	renderer.camX=8.5f; renderer.camY=10.f; renderer.camZ=5.f;
	renderer.yaw=renderer.pitch=0.f;
	renderer.render(render,source,320,180);
	assert(render.rendered);
	for (int i=0;i<50;++i) world.tick();
	assert(source.getTile(8,4,8)==sand && source.getData(8,4,8)==1);
	assert(source.getTile(8,5,8)==sand && source.getData(8,5,8)==0);
	assert(world.getEntities().empty());
}

void verifyMyceliumTextures()
{
	Level world(false);
	auto& source=world.getTileSource();
	auto* tile=Tile::mycelium;
	assert(source.setTileAndDataNoUpdate(5,4,5,static_cast<TileID>(tile->id),0));
	for (int face=0;face<6;++face) {
		const auto expected=Tile::getTextureUVCoordinateSet(face==0 ? "dirt" : "mycelium",face==1 ? 1 : 0);
		assert(tile->getTexture(&source,5,4,5,face)->u0==expected.u0);
		assert(tile->getCarriedTexture(face,0)->u0==expected.u0);
	}
	assert(source.setTileAndDataNoUpdate(5,5,5,static_cast<TileID>(Tile::topSnow->id),0));
	assert(tile->getTexture(&source,5,4,5,2)->u0==Tile::getTextureUVCoordinateSet("grass",1).u0);
}

void verifyHeldThrow()
{
	char temp[]="/tmp/mcpe-held-throw-XXXXXX";
	assert(mkdtemp(temp));
	{
		struct HybridPlatform : Platform {
			bool usesDesktopInput() const override { return true; }
			bool supportsHybridInput() const override { return true; }
			int getScreenWidth() const override { return 960; }
			int getScreenHeight() const override { return 540; }
		} platform;
		platform.root=temp;
		LevelData data;
		data.setGameType(GameType::Survival);
		assert(LevelStorageSource(temp).createLevel("throw-test",data));
		MinecraftClient client;
		client.setPlatform(&platform);
		client.init();
		assert(client.usesDesktopInput());
		client.update();
		const int scale=client.guiScale;
		client.setLastInputTouch(true);
		assert(!client.usesDesktopInput() && client.usesDesktopTextInput());
		client.update();
		assert(client.guiScale==scale);
		client.setInputMode(1);
		assert(client.usesDesktopInput());
		client.setInputMode(2);
		client.setLastInputTouch(false);
		assert(!client.usesDesktopInput());
		client.update();
		assert(client.guiScale==scale);
		assert(client.startLocalGame("throw-test"));
		client.width=client.displayWidth=320;
		client.height=client.displayHeight=180;
		client.guiScale=1;
		auto& inventory=*client.getPlayer()->inventory;
		ItemInstance snow(Item::snowBall,3);
		inventory.selectSlot(0);
		inventory.setItem(0,&snow);
		InGameScreen input;
		input.init(client,320,180);
		using Clock=std::chrono::steady_clock;
		auto* player=client.getPlayer();
		player->setPos(8.5f,4.f+player->yOffset-player->stepHeight,8.5f);
		player->setRot(0.f,0.f);
		auto& world=*client.getLevel();
		auto& source=world.getTileSource();
		assert(source.setTile(8,5,11,static_cast<TileID>(Tile::rock->id),3));
		assert(source.setTileAndData(8,5,10,static_cast<TileID>(Tile::lever->id),4,3));
		std::vector<float> clicks;
		world.setSoundListener([&](float,float,float,const std::string& sound,float,float pitch) {
			if (sound=="random.click") clicks.push_back(pitch);
		});
		for (int i=0;i<2;++i) {
			const auto tap=Clock::now();
			input.touch(0,0,160,90,tap);
			input.touch(1,0,160,90,tap+std::chrono::milliseconds(50));
			assert(bool(source.getData(8,5,10)&8)==(i==0));
			assert(inventory.getSelectedItem()->count==3 && world.getEntities().size()==1);
		}
		assert((clicks==std::vector<float>{.6f,.5f}));
		assert(source.removeTile(8,5,10));
		// A tap on the exposed support block or into open air only tries interaction.
		for (float yaw : {0.f,180.f}) {
			player->setRot(yaw,0.f);
			const auto tap=Clock::now();
			input.touch(0,0,160,90,tap);
			input.touch(1,0,160,90,tap+std::chrono::milliseconds(50));
			assert(inventory.getSelectedItem()->count==3 && world.getEntities().size()==1);
		}
		player->setRot(0.f,0.f);
		const auto press=Clock::now()-std::chrono::milliseconds(500);
		input.touch(0,0,220,60,press);
		input.tick();
		assert(inventory.getSelectedItem()->count==2);
		input.tick();
		assert(inventory.getSelectedItem()->count==2);
		input.touch(2,0,226,60,Clock::now());
		input.tick();
		input.tick();
		assert(inventory.getSelectedItem()->count==2);
		input.tick();
		assert(inventory.getSelectedItem()->count==1);
		input.touch(1,0,226,60,Clock::now());
		input.tick();
		assert(inventory.getSelectedItem()->count==1);
		int barX=-1,barY=-1;
		for (int y=179;y>=0 && barX<0;--y) for (int x=0;x<320;++x)
			if (input.hotbarSlotAt(x,y)==0) { barX=x; barY=y; break; }
		assert(barX>=0);
		inventory.setItem(0,&snow);
		const auto down=Clock::now()-std::chrono::milliseconds(600);
		input.touch(0,1,barX,barY,down);
		input.tick(); input.tick();
		input.touch(1,1,barX,barY,Clock::now());
		assert(inventory.getSelectedItem()->count==2);
		client.dropHotbarItem();
		assert(inventory.getSelectedItem()->count==1);
		const auto tapAt=[&](int x,int y) {
			const auto now=Clock::now();
			input.touch(0,1,x,y,now);
			input.touch(1,1,x,y,now+std::chrono::milliseconds(50));
		};
		for(bool left : {false,true}) {
			client.setLeftHanded(left);
			const int x=left?300:20;
			input.touch(0,0,left?260:60,70,Clock::now());
			tapAt(x,147);
			assert(player->isSneaking());
			input.touch(1,0,60,70,Clock::now());
			assert(player->isSneaking());
			tapAt(x,147);
			assert(!player->isSneaking());
			tapAt(x,147);
			input.cancelInput();
			assert(!player->isSneaking());
		}
		client.setLeftHanded(false);
		player->setRot(0.f,0.f);
		assert(source.setTileAndData(8,5,10,TileID(Tile::lever->id),4,3));
		client.setCrosshairAim(false);
		tapAt(230,90);
		assert(!(source.getData(8,5,10)&8));
		client.setCrosshairAim(true);
		tapAt(230,90);
		assert(source.getData(8,5,10)&8);
		tapAt(20,147);
		assert(player->isSneaking());
		tapAt(230,90);
		assert(source.getData(8,5,10)&8);
		input.cancelInput();
		assert(client.stopLocalGame());
	}
	std::filesystem::remove_all(temp);
}

void verifyThrownItems()
{
	Level world(false);
	auto& source=world.getTileSource();
	LocalPlayer player(world,false);
	player.setPos(8.5f,4.f+player.yOffset-player.stepHeight,8.5f);
	player.setRot(180.f,0.f);
	assert(source.setTile(8,5,6,static_cast<TileID>(Tile::rock->id),3));
	std::vector<std::string> sounds;
	world.setSoundListener([&](float,float,float,const std::string& name,float,float) { sounds.push_back(name); });
	ItemInstance snow(Item::snowBall,2);
	assert(snow.use(player) && snow.count==1 && sounds==std::vector<std::string>{"random.bow"});
	assert(world.getEntities().size()==1);
	auto* projectile=dynamic_cast<ThrownItem*>(world.getEntities().front());
	assert(projectile && projectile->motionZ<0.f);
	projectile->motionX=0.f; projectile->motionY=0.f; projectile->motionZ=-4.f;
	world.tickEntities();
	assert(world.getEntities().empty());
	assert(world.getParticles().size()==6 && world.getParticles().front().pos.z==7.f);
	LocalPlayer creative(world,true);
	creative.setPos(8.5f,4.f+creative.yOffset-creative.stepHeight,8.5f);
	ItemInstance egg(Item::egg);
	assert(egg.use(creative) && egg.count==1);
	projectile=dynamic_cast<ThrownItem*>(world.getEntities().front());
	assert(projectile && projectile->getItem()==Item::egg);
	projectile->motionX=0.f; projectile->motionY=0.f; projectile->motionZ=-4.f;
	unsigned seed=0;
	for (;;++seed) {
		Random rng(seed);
		if (rng.nextInt(8)==0 && rng.nextInt(32)==0) break;
	}
	world.getRandom().setSeed(seed);
	world.tickEntities();
	assert(world.getEntities().size()==4);
	for (auto* entity : world.getEntities()) {
		auto* chick=dynamic_cast<SpawnedAnimal*>(entity);
		assert(chick && chick->isBabyChicken());
	}
}

void verifyBowAndArrows()
{
	using namespace CraftingRecipes;
	const auto& recipesAtTable=recipes(Station::Workbench);
	const auto recipeFor=[&](const Item* item) {
		return std::find_if(recipesAtTable.begin(),recipesAtTable.end(),[&](const Recipe& recipe) { return recipe.output.item==item; });
	};
	assert(recipeFor(Item::bow)!=recipesAtTable.end());
	const auto arrowRecipe=recipeFor(Item::arrow);
	assert(arrowRecipe!=recipesAtTable.end() && arrowRecipe->output.count==4);
	Level world(false);
	auto& source=world.getTileSource();
	LocalPlayer player(world,false);
	player.setPos(8.5f,4.f+player.yOffset-player.stepHeight,8.5f);
	player.setRot(180.f,0.f);
	auto& inventory=*player.inventory;
	ItemInstance bow(Item::bow), ammo(Item::arrow,3);
	inventory.setItem(0,&bow);
	const auto draw=[&] { return inventory.getSelectedItem()->use(player); };
	const auto charge=[&](int ticks) { for (int i=0;i<ticks;++i) player.tickUsingItem(); };
	assert(!draw());
	inventory.setItem(1,&ammo);
	assert(draw());
	charge(2);
	player.releaseUsingItem();
	assert(world.getEntities().empty() && inventory.getItem(1)->count==3 && inventory.getItem(0)->getAuxValue()==0);
	assert(draw());
	charge(20);
	inventory.selectSlot(1);
	player.releaseUsingItem();
	assert(world.getEntities().empty() && inventory.getItem(1)->count==3);
	inventory.selectSlot(0);
	assert(source.setTile(8,5,6,static_cast<TileID>(Tile::rock->id),3));
	assert(draw());
	charge(20);
	player.releaseUsingItem();
	assert(!player.isUsingItem() && world.getEntities().size()==1);
	assert(inventory.getItem(1)->count==2 && inventory.getItem(0)->getAuxValue()==1);
	auto* arrow=dynamic_cast<Arrow*>(world.getEntities().front());
	assert(arrow && arrow->motionZ< -2.f);
	arrow->motionX=arrow->motionY=0.f;
	world.tickEntities();
	assert(arrow->isEmbedded());
	arrow->playerTouch(&player);
	assert(inventory.getItem(1)->count==2);
	for (int i=0;i<7;++i) world.tickEntities();
	arrow->playerTouch(&player);
	world.tickEntities();
	assert(world.getEntities().empty() && inventory.getItem(1)->count==3);

	// Shoot the thin face of a wall button; two rechecks must preserve
	// the signal without ejecting the arrow or relying on the shooter.
	for(auto* button:{Tile::woodButton,Tile::stoneButton}) {
		assert(source.setTileAndData(8,5,7,TileID(button->id),2,3));
		auto shot=std::make_unique<Arrow>(source,player,1.f,false);
		auto* stuck=shot.get();stuck->setPos(8.5f,5.48f,9.5f);
		stuck->motionX=stuck->motionY=0;stuck->motionZ=-3.f;
		world.addOwnedEntity(std::move(shot));
		world.tickEntities();
		assert(stuck->isEmbedded());
		const int expected=button==Tile::woodButton?10:2;
		assert(source.getData(8,5,7)==expected);
		for(int i=0;i<60;++i)world.tick();
		assert(stuck->isEmbedded() && source.getData(8,5,7)==expected);
		stuck->remove();
		for(int i=0;i<29;++i)world.tick();
		assert(source.getData(8,5,7)==expected);
		world.tick();
		assert(source.getData(8,5,7)==2 && source.removeTile(8,5,7));
	}
	assert(source.removeTile(8,5,6));
	assert(SpawnedAnimal::spawn(source,12,8.5f,5.f,6.5f));
	auto* pig=static_cast<SpawnedAnimal*>(world.getEntities().front());
	const int health=pig->health;
	assert(draw());
	charge(10);
	player.releaseUsingItem();
	arrow=dynamic_cast<Arrow*>(world.getEntities().back());
	assert(arrow && arrow->motionZ<0.f && arrow->motionZ> -2.f);
	arrow->motionX=arrow->motionY=0.f;
	for (int i=0;i<3;++i) world.tickEntities();
	assert(pig->health<health && world.getEntities().size()==1);

	ItemInstance wornBow(Item::bow,1,Item::bow->getMaxDamage());
	inventory.setItem(0,&wornBow);
	assert(draw());
	charge(20);
	inventory.clearSlot(1);
	player.releaseUsingItem();
	assert(world.getEntities().size()==1 && inventory.getItem(0)->getAuxValue()==Item::bow->getMaxDamage());
	inventory.setItem(1,&ammo);
	assert(draw());
	charge(20);
	player.releaseUsingItem();
	assert(!inventory.getItem(0) && inventory.getItem(1)->count==2 && dynamic_cast<Arrow*>(world.getEntities().back()));

	LocalPlayer creative(world,true);
	creative.inventory->setItem(0,&bow);
	assert(creative.inventory->getSelectedItem()->use(creative));
	for (int i=0;i<20;++i) creative.tickUsingItem();
	creative.releaseUsingItem();
	assert(dynamic_cast<Arrow*>(world.getEntities().back()) && creative.inventory->getItem(0)->getAuxValue()==0);
}

void verifySkeleton()
{
	constexpr int type=SpawnedAnimal::SkeletonType;
	Level world(false);
	world.setTime(14400);
	auto& source=world.getTileSource();
	LocalPlayer player(world,false);
	player.setPos(8.5f,4.f+player.yOffset-player.stepHeight,8.5f);
	world.addEntity(&player);
	ItemInstance egg(Item::mobPlacer,2,SpawnedAnimal::toVanillaType(type));
	assert(egg.useOn(&player,8,3,3,1,.5f,1.f,.5f) && egg.count==1);
	auto* skeleton=dynamic_cast<SpawnedAnimal*>(world.getEntities().back());
	assert(skeleton && skeleton->getEntityTypeId()==type && skeleton->health==20);
	assert(source.setTile(8,4,6,static_cast<TileID>(Tile::rock->id),3));
	assert(source.setTile(8,5,6,static_cast<TileID>(Tile::rock->id),3));
	const auto countShots=[&] {
		return std::count_if(world.getEntities().begin(),world.getEntities().end(),[&](Entity* entity) {
			return dynamic_cast<Arrow*>(entity) && entity->getOwnerID()==skeleton->uniqueID;
		});
	};
	for (int i=0;i<10;++i) skeleton->tick(source);
	assert(countShots()==0 && !skeleton->isAimingBow());
	assert(source.removeTile(8,4,6) && source.removeTile(8,5,6));
	skeleton->tick(source);
	assert(countShots()==1 && skeleton->isAimingBow() && world.getEntities().back()->motionZ>0.f);
	for (int i=0;i<59;++i) skeleton->tick(source);
	assert(countShots()==1);
	skeleton->tick(source);
	assert(countShots()==2);
	auto* hostileArrow=static_cast<Arrow*>(world.getEntities().back());
	assert(source.setTile(10,5,6,static_cast<TileID>(Tile::rock->id),3));
	hostileArrow->setPos(10.5f,5.5f,5.5f);
	hostileArrow->motionX=hostileArrow->motionY=0.f;
	hostileArrow->motionZ=1.f;
	hostileArrow->tick(source);
	assert(hostileArrow->isEmbedded());
	for (int i=0;i<7;++i) hostileArrow->tick(source);
	hostileArrow->playerTouch(&player);
	assert(!hostileArrow->removed && !player.hasResource(Item::arrow->getId()));

	assert(source.setTile(4,4,4,static_cast<TileID>(Tile::mobSpawner->id),3));
	assert(egg.useOn(&player,4,4,4,1,.5f,1.f,.5f));
	const auto* spawner=dynamic_cast<MobSpawnerTileEntity*>(source.getTileEntity(4,4,4));
	assert(spawner && spawner->getEntityId()==type);

	world.setTime(4800);
	const int beforeSun=skeleton->health;
	for (int i=0;i<21;++i) skeleton->tick(source);
	assert(skeleton->health<beforeSun);
	CompoundTag saved;
	skeleton->saveLocal(saved);
	auto restored=SpawnedAnimal::loadLocal(source,saved);
	assert(restored && restored->getEntityTypeId()==type && restored->health==skeleton->health);
	assert(restored->fire==skeleton->fire && restored->fire>0);

	unsigned seed=0;
	for (;;++seed) {
		Random random(seed);
		if (random.nextInt(3)>0 && random.nextInt(3)>0) break;
	}
	world.getRandom().setSeed(seed);
	auto damage=EntityDamageSource(&player);
	assert(restored->hurt(damage,20));
	const auto hasDrop=[&](const Item* item) {
		return std::any_of(world.getEntities().begin(),world.getEntities().end(),[&](Entity* entity) {
			const auto* drop=dynamic_cast<ItemEntity*>(entity);
			return drop && drop->item.item==item && drop->item.count>=1 && drop->item.count<=2;
		});
	};
	assert(hasDrop(Item::arrow) && hasDrop(Item::bone));
}

void verifyFishing()
{
	Level world(false);
	auto& source=world.getTileSource();
	LocalPlayer player(world,false);
	player.setPos(8.5f,4.f+player.yOffset-player.stepHeight,8.5f);
	world.addEntity(&player);
	ItemInstance rod(Item::fishingRod);
	auto& inventory=*player.inventory;
	inventory.setItem(0,&rod);
	const auto use=[&] { return inventory.getSelectedItem()->use(player); };
	assert(use());
	assert(FishingHook::find(player) && use());
	assert(!FishingHook::find(player) && inventory.getItem(0)->getAuxValue()==0);
	assert(use());
	auto* hook=FishingHook::find(player);
	assert(hook);
	assert(source.setTile(8,5,10,static_cast<TileID>(Tile::rock->id),3));
	hook->setPos(8.5f,5.5f,9.5f);
	hook->motionX=hook->motionY=0.f; hook->motionZ=1.f;
	hook->tick(source);
	assert(use() && !FishingHook::find(player) && inventory.getItem(0)->getAuxValue()==2);
	assert(use());
	hook=FishingHook::find(player);
	assert(hook);
	assert(source.setTileAndDataNoUpdate(8,4,11,static_cast<TileID>(Tile::calmWater->id),0));
	hook->setPos(8.5f,5.25f,11.5f);
	hook->motionX=hook->motionZ=0.f; hook->motionY=-1.f;
	int splashes=0;
	world.setSoundListener([&](float,float,float,const std::string& name,float,float) { if (name=="random.splash") ++splashes; });
	for (int i=0;i<1000 && !hook->hasBite();++i) hook->tick(source);
	assert(hook->hasBite() && splashes==1);
	assert(use() && !FishingHook::find(player) && inventory.getItem(0)->getAuxValue()==3);
	const auto* reward=dynamic_cast<ItemEntity*>(world.getEntities().back());
	assert(reward && !reward->item.isNull() && reward->motionZ<0.f);
	assert(SpawnedAnimal::spawn(source,12,10.5f,4.f,8.5f));
	auto* pig=static_cast<SpawnedAnimal*>(world.getEntities().back());
	assert(use());
	hook=FishingHook::find(player);
	assert(hook);
	hook->setPos(9.3f,4.5f,8.5f);
	hook->motionX=1.f; hook->motionY=hook->motionZ=0.f;
	hook->tick(source);
	assert(use() && inventory.getItem(0)->getAuxValue()==6 && pig->motionX<0.f);
	const float oldX=pig->posX;
	pig->tick(source);
	assert(pig->posX<oldX);
	assert(use());
	hook=FishingHook::find(player);
	assert(hook);
	inventory.selectSlot(1);
	hook->tick(source);
	assert(!FishingHook::find(player));
}

void verifyFoodAndMilk()
{
	Level world(false);
	LocalPlayer player(world,false);
	player.setPos(8.5f,6.f,8.5f);
	auto& inventory=*player.inventory;
	const auto equip=[&](Item* item,int count=1,int data=0) {
		ItemInstance stack(item,count,data);
		inventory.setItem(0,&stack);
		return inventory.getSelectedItem();
	};
	const auto advance=[&](int ticks) { for (int i=0;i<ticks;++i) player.tickUsingItem(); };
	std::vector<std::string> sounds;
	world.setSoundListener([&](float,float,float,const std::string& name,float,float) { sounds.push_back(name); });
	assert(!equip(Item::bread,2)->use(player));
	player.health=9;
	assert(inventory.getSelectedItem()->use(player));
	advance(31);
	assert(player.health==9 && inventory.getSelectedItem()->count==2);
	advance(1);
	assert(player.health==14 && inventory.getSelectedItem()->count==1 && !player.isUsingItem());
	assert(std::count(sounds.begin(),sounds.end(),"random.burp")==1);
	assert(inventory.getSelectedItem()->use(player));
	advance(10);
	player.releaseUsingItem();
	advance(32);
	assert(player.health==14 && inventory.getSelectedItem()->count==1);
	assert(inventory.getSelectedItem()->use(player));
	inventory.selectSlot(1);
	advance(32);
	assert(player.health==14 && !player.isUsingItem() && inventory.getItem(0)->count==1);
	inventory.selectSlot(0);
	assert(equip(Item::mushroomStew)->use(player));
	advance(32);
	assert(player.health==20 && inventory.getSelectedItem()->item==Item::bowl);
	player.health=10;
	assert(equip(Item::fish_raw,1,3)->use(player));
	advance(32);
	assert(player.hasFoodEffect(19) && player.hasFoodEffect(9));
	const int afterFish=player.health;
	advance(4);
	assert(player.health<afterFish);
	assert(equip(Item::bucket,1,1)->use(player));
	advance(31);
	assert(player.hasFoodEffect(19) && inventory.getSelectedItem()->getAuxValue()==1);
	advance(1);
	assert(!player.hasFoodEffect(19) && !player.hasFoodEffect(9));
	assert(inventory.getSelectedItem()->item==Item::bucket && inventory.getSelectedItem()->getAuxValue()==0);
	assert(!inventory.getSelectedItem()->use(player));
}

void verifyDroppedItems()
{
	Level world(false);
	auto& source=world.getTileSource();
	assert(source.setTile(5,4,5,static_cast<TileID>(Tile::fire->id),3));
	const auto drop=[&](float x,float z) {
		auto item=std::make_unique<ItemEntity>(&source,x,4.125f,z,ItemInstance(Item::stick,2));
		item->motionX=item->motionY=item->motionZ=0.f;
		auto* result=item.get();
		world.addOwnedEntity(std::move(item));
		return result;
	};
	// The center is outside the fire cell, but the collision box overlaps it.
	drop(4.95f,5.5f);
	auto* safe=drop(4.875f,5.5f); // Exactly touches the cell boundary.
	for (int tick=0;tick<4;++tick) world.tick();
	assert(world.getEntities().size()==2);
	world.tick();
	assert(world.getEntities().size()==1 && world.getEntities().front()==safe);
	LocalPlayer creative(world,true);
	assert(!creative.inventory->hasResource(Item::stick->id));
	safe->pickupDelay=1;
	safe->playerTouch(&creative);
	assert(!safe->removed);
	safe->pickupDelay=0;
	safe->playerTouch(&creative);
	assert(safe->removed && creative.inventory->hasResource(Item::stick->id));
	LocalPlayer survival(world,false);
	auto* collect=drop(2.5f,2.5f);
	collect->playerTouch(&survival);
	assert(collect->removed && survival.inventory->hasResource(Item::stick->id));
}

void verifyWallAttachments()
{
	Level world(false);
	auto& source = world.getTileSource();
	LocalPlayer player(world, false);
	player.setPos(4.5f, 5.f, 4.5f);
	for (auto* tile : {Tile::lever, Tile::stoneButton, Tile::woodButton, Tile::redstoneTorch, Tile::torch}) {
		assert(source.setTile(8, 6, 8, static_cast<TileID>(Tile::tnt->id), 3));
		ItemInstance stack(tile);
		assert(stack.useOn(&player, 8, 6, 8, Facing::EAST, 1.f, .5f, .5f));
		assert(source.getTilePtr(9, 6, 8) == tile);
		assert(source.removeTile(8, 6, 8) && source.isEmptyTile(9, 6, 8));
	}
}

void verifyDeadBushHarvest()
{
	Level world(false);
	world.getLevelData()->setGameType(GameType::Survival);
	LocalPlayer player(world, false);
	Tile::deadBush->playerDestroy(&player, 8, 4, 8, 0);
	assert(world.getEntities().empty());
	ItemInstance shears(Item::shears);
	player.inventory->setItem(player.inventory->getSelectedSlot(), &shears);
	Tile::deadBush->playerDestroy(&player, 8, 4, 8, 0);
	assert(world.getEntities().size() == 1);
	const auto* drop = dynamic_cast<const ItemEntity*>(world.getEntities().front());
	assert(drop && drop->item.getId() == Tile::deadBush->id && drop->item.count == 1);
}

void verifyCropHarvestAndTrampling()
{
	Level world(false);
	world.getLevelData()->setGameType(GameType::Survival);
	auto& source = world.getTileSource();
	auto countDrops = [&](Item* type) {
		int count = 0;
		for (const auto* entity : world.getEntities())
			if (const auto* drop = dynamic_cast<const ItemEntity*>(entity); drop && drop->item.item == type)
				count += drop->item.count;
		return count;
	};
	Tile::crops->spawnResources(&source, 8, 4, 8, 7);
	assert(countDrops(Item::wheat) == 1 && countDrops(Item::seeds_wheat) <= 3);
	Tile::beetroot->spawnResources(&source, 8, 4, 8, 0);
	assert(countDrops(Item::seeds_beetroot) == 1 && countDrops(Item::beetroot) == 0);
	Tile::beetroot->spawnResources(&source, 8, 4, 8, 7);
	assert(countDrops(Item::beetroot) >= 1 && countDrops(Item::beetroot) <= 2);
	for (int i=0; i<16; ++i) Tile::carrots->spawnResources(&source, 8, 4, 8, 7);
	assert(countDrops(Item::carrot) > 16 && countDrops(Item::carrot) <= 64);
	for (int i=0; i<16; ++i) Tile::potatoes->spawnResources(&source, 8, 4, 8, 7);
	assert(countDrops(Item::potato) > 16 && countDrops(Item::potato) <= 64);

	LocalPlayer player(world, false);
	assert(source.setTileAndData(8, 3, 8, static_cast<TileID>(Tile::farmland->id), 7, 3));
	assert(source.setTileAndData(8, 4, 8, static_cast<TileID>(Tile::crops->id), 7, 3));
	Tile::farmland->fallOn(&source, 8, 3, 8, &player, .5f);
	assert(source.getTilePtr(8, 3, 8) == Tile::farmland);
	player.setPos(8.5f, 8.f, 8.5f);
	player.onGround = false;
	for (int i=0; i<30 && !player.onGround; ++i) player.tick(source);
	assert(player.onGround && source.getTilePtr(8, 3, 8) == Tile::dirt && source.isEmptyTile(8, 4, 8));
}

void verifyTnt()
{
	Level world(false);
	auto& source=world.getTileSource();
	const auto put=[&](int x,int y,int z,Tile* tile,int data=0) {
		assert(source.setTileAndData(x,y,z,static_cast<TileID>(tile->id),data,3));
	};
	std::vector<std::string> sounds;
	world.setSoundListener([&](float,float,float,const std::string& name,float,float) { sounds.push_back(name); });
	LocalPlayer player(world,false);
	player.setPos(30.f,5.f,30.f);
	put(8,4,8,Tile::tnt);
	put(9,4,8,Tile::tnt);
	ItemInstance flint(Item::flintAndSteel);
	assert(flint.useOn(&player,8,4,8,1,.5f,1.f,.5f) && flint.getAuxValue()==1);
	assert(source.isEmptyTile(8,4,8) && sounds==std::vector<std::string>{"random.fuse"});
	assert(world.getEntities().size()==1);
	auto* primed=dynamic_cast<PrimedTnt*>(world.getEntities().front());
	assert(primed && primed->remainingFuse()==80);
	struct TntRecorder : Recorder {
		bool white=false, normal=false, smoke=false;
		void drawWorld(const std::string& name,const std::vector<WorldVertex>& vertices,bool lines,bool translucent) override {
			if (name=="particles.png" && !vertices.empty()) smoke=true;
			if (name=="terrain-atlas.tga" && vertices.size()==36) {
				white |= vertices.front().overlay>0.f;
				normal |= vertices.front().overlay==0.f && vertices.front().r>=.5f;
			}
			Recorder::drawWorld(name,vertices,lines,translucent);
		}
	} render;
	WorldRenderer renderer;
	renderer.camX=8.5f; renderer.camY=5.5f; renderer.camZ=5.5f;
	renderer.yaw=renderer.pitch=0.f;
	renderer.render(render,source,320,180);
	assert(render.white);
	world.getRandom().setSeed(12);
	world.tick();
	renderer.render(render,source,320,180);
	assert(render.normal && render.smoke);
	for (int i=1;i<79;++i) world.tick();
	assert(primed->remainingFuse()==1 && source.getTilePtr(9,4,8)==Tile::tnt);
	world.tick();
	assert(source.isEmptyTile(9,4,8));
	assert(std::count(sounds.begin(),sounds.end(),"random.explode")==1);
	assert(std::any_of(world.getParticles().begin(),world.getParticles().end(),[](const auto& p) {
		return p.kind==Level::ParticleKind::Explosion;
	}));
	bool chained=false;
	for (auto* e : world.getEntities()) if (auto* tnt=dynamic_cast<PrimedTnt*>(e))
		chained |= tnt->remainingFuse()>=10 && tnt->remainingFuse()<=29;
	assert(chained);
	assert(source.getTile(8,0,8)==7); // Bedrock.

	put(18,3,8,Tile::netherrack);
	put(18,4,8,Tile::fire,15);
	put(19,4,8,Tile::tnt);
	Tile::fire->tick(&source,18,4,8,&world.getRandom());
	assert(source.getTilePtr(19,4,8)!=Tile::tnt);
	assert(std::count(sounds.begin(),sounds.end(),"random.fuse")==2);
	assert(dynamic_cast<PrimedTnt*>(world.getEntities().back())->remainingFuse()==80);

	Level circuit(false);
	auto& board=circuit.getTileSource();
	const auto place=[&](int x,int y,int z,Tile* tile) { assert(board.setTile(x,y,z,static_cast<TileID>(tile->id),3)); };
	LocalPlayer builder(circuit,false);
	builder.setPos(30.f,5.f,30.f);
	place(5,4,5,Tile::tnt);
	ItemInstance dust(Item::redStone);
	assert(dust.useOn(&builder,5,4,5,1,.5f,1.f,.5f));
	circuit.tick();
	assert(board.getTilePtr(5,4,5)==Tile::tnt);
	place(6,5,5,Tile::redstoneBlock);
	circuit.tick();
	assert(board.isEmptyTile(5,4,5) && board.isEmptyTile(5,5,5));
	place(11,4,8,Tile::tnt);
	place(10,4,8,Tile::redStoneDust);
	place(9,4,8,Tile::redstoneBlock);
	circuit.tick();
	assert(board.isEmptyTile(11,4,8));
	assert(std::count_if(circuit.getEntities().begin(),circuit.getEntities().end(),[](auto* e) {
		return dynamic_cast<PrimedTnt*>(e)!=nullptr;
	})==2);
	circuit.addBlockDebris(TilePos(5,3,5),Tile::grass->id,0);
	assert(std::count_if(circuit.getParticles().begin(),circuit.getParticles().end(),[](const auto& p) {
		return p.kind==Level::ParticleKind::Debris;
	})==64);
}

void verifyObserver()
{
	Level world(false);
	auto& source=world.getTileSource();
	const TilePos pos(8,5,8);
	const auto observer=static_cast<TileID>(Tile::observer->id);
	const auto stone=static_cast<TileID>(Tile::rock->id);
	assert(source.setTileAndData(pos.x,pos.y,pos.z,observer,Facing::NORTH,3));
	auto* queue=source.getTickQueue(pos);
	assert(queue && !queue->contains(pos,observer));
	assert(source.setTile(9,5,8,stone,3));
	assert(!queue->contains(pos,observer));
	assert(source.setTile(8,5,7,stone,3));
	assert(queue->contains(pos,observer));
	world.tick();
	assert(!(source.getData(pos)&8));
	world.tick();
	assert(source.getData(pos)&8);
	assert(source.getRedstoneInput(TilePos(8,5,9),Facing::NORTH,true)==15);
	assert(source.getRedstoneInput(TilePos(8,5,7),Facing::SOUTH,true)==0);
	world.tick();
	assert(source.getData(pos)&8);
	world.tick();
	assert(!(source.getData(pos)&8));
	assert(source.setTileAndDataNoUpdate(8,5,7,stone,1));
	assert(queue->contains(pos,observer));
	assert(source.removeTile(pos.x,pos.y,pos.z) && !queue->contains(pos,observer));
}

void verifyDiodes()
{
	Level world(false);
	auto& source=world.getTileSource();
	LocalPlayer player(world,false);
	player.setPos(20.5f,6.f,20.5f);
	player.setRot(90.f,0.f);
	const auto put=[&](int x,int y,int z,Tile* tile,int data=0) {
		assert(source.setTileAndData(x,y,z,static_cast<TileID>(tile->id),data,3));
	};
	ItemInstance repeater(Item::repeater);
	assert(repeater.useOn(&player,5,3,5,1,.5f,1.f,.5f) && repeater.isNull());
	assert(source.getData(5,4,5)==1);
	assert(Tile::repeaterOff->use(&player,5,4,5)); // Four game ticks.
	world.tick();
	put(4,4,5,Tile::redstoneBlock);
	put(6,4,5,Tile::redStoneDust);
	for (int t=0;t<3;++t) world.tick();
	assert(source.getTilePtr(5,4,5)==Tile::repeaterOff);
	world.tick();
	assert(source.getTilePtr(5,4,5)==Tile::repeaterOn && source.getData(6,4,5)==15);
	assert(!source.hasNeighborSignal(5,4,6));
	put(5,4,4,Tile::repeaterOff,0);
	put(5,4,3,Tile::redstoneBlock);
	for (int t=0;t<3;++t) world.tick();
	assert(source.getTilePtr(5,4,4)==Tile::repeaterOn);
	assert(source.removeTile(4,4,5));
	for (int t=0;t<6;++t) world.tick();
	assert(source.getTilePtr(5,4,5)==Tile::repeaterOn);
	assert(source.removeTile(5,4,3));
	for (int t=0;t<8;++t) world.tick();
	assert(source.getTilePtr(5,4,5)==Tile::repeaterOff && source.getData(6,4,5)==0);
	// A one-tick input must still produce a full four-tick output pulse.
	put(4,4,5,Tile::redstoneBlock);
	world.tick();
	assert(source.removeTile(4,4,5));
	for (int t=0;t<2;++t) world.tick();
	assert(source.getTilePtr(5,4,5)==Tile::repeaterOff);
	world.tick();
	assert(source.getTilePtr(5,4,5)==Tile::repeaterOn && source.getData(6,4,5)==15);
	for (int t=0;t<3;++t) world.tick();
	assert(source.getTilePtr(5,4,5)==Tile::repeaterOn);
	world.tick();
	assert(source.getTilePtr(5,4,5)==Tile::repeaterOff && source.getData(6,4,5)==0);

	put(8,4,9,Tile::chest,2);
	auto* chest=dynamic_cast<ChestTileEntity*>(source.getTileEntity(8,4,9));
	assert(chest);
	ItemInstance full(Item::stick,64);
	for (int i=0;i<9;++i) chest->setItem(i,&full);
	ItemInstance comparator(Item::comparator);
	assert(comparator.useOn(&player,9,3,9,1,.5f,1.f,.5f));
	put(10,4,9,Tile::redStoneDust);
	put(11,4,9,Tile::redStoneDust);
	for (int t=0;t<4;++t) world.tick();
	assert(source.getData(10,4,9)==5 && source.getData(11,4,9)==4);
	put(9,4,8,Tile::redstoneBlock);
	for (int t=0;t<4;++t) world.tick();
	assert(source.getData(10,4,9)==0);
	std::vector<float> clicks;
	world.setSoundListener([&](float,float,float,const std::string& name,float volume,float pitch) {
		if (name=="random.click" && volume==.3f) clicks.push_back(pitch);
	});
	assert(Tile::comparatorOff->use(&player,9,4,9));
	assert(source.getData(9,4,9)&4);
	assert(Tile::comparatorOff->use(&player,9,4,9));
	assert(!(source.getData(9,4,9)&4));
	assert(Tile::comparatorOff->use(&player,9,4,9));
	assert((clicks==std::vector<float>{.55f,.5f,.55f}));
	assert(source.removeTile(9,4,8));
	for (int t=0;t<4;++t) world.tick();
	assert(source.getData(10,4,9)==5);
	for (int i=0;i<9;++i) chest->setItem(i,nullptr);
	for (int t=0;t<4;++t) world.tick();
	assert(source.getData(10,4,9)==0);

	put(8,4,13,Tile::redstoneBlock);
	put(9,4,13,Tile::comparatorOff,5); // Facing east, subtraction mode.
	put(10,4,13,Tile::redStoneDust);
	put(9,4,10,Tile::redstoneBlock);
	put(9,4,11,Tile::redStoneDust);
	put(9,4,12,Tile::redStoneDust);
	for (int t=0;t<4;++t) world.tick();
	assert(source.getData(9,4,12)==14 && source.getData(10,4,13)==1);
}

void verifyLighting()
{
	assert(Tile::lightEmission[Tile::torch->id]==14);
	assert(Tile::lightEmission[Tile::redstoneTorch->id]==7 && Tile::lightEmission[Tile::unlitRedstoneTorch->id]==0);
	Level world(false);
	auto& source=world.getTileSource();
	const auto put=[&](int x,int y,int z,const Tile* tile) {
		assert(source.setTile(x,y,z,static_cast<TileID>(tile->id),3));
	};
	const auto block=[&](int x,int y,int z) { return source.getBrightness(LightLayer::Block,x,y,z).value; };
	const auto sky=[&](int x,int y,int z) { return source.getBrightness(LightLayer::Sky,x,y,z).value; };
	put(15,7,8,Tile::lightGem);
	assert(block(15,7,8)==15 && block(14,7,8)==14);
	source.getChunkAt(16,8);
	assert(block(16,7,8)==14 && block(18,7,8)==12);
	put(20,7,8,Tile::lightGem);
	assert(source.removeTile(15,7,8));
	assert(block(14,7,8)==9 && block(20,7,8)==15);
	assert(source.removeTile(20,7,8));
	assert(block(16,7,8)==0 && block(21,7,8)==0);
	assert(sky(12,5,8)==15);
	put(12,8,8,Tile::rock);
	assert(sky(12,8,8)==0 && sky(12,5,8)==14);
	assert(source.removeTile(12,8,8) && sky(12,5,8)==15);
}

void verifyGraphicsOptions()
{
	char temp[]="/tmp/mcpe-graphics-test-XXXXXX";
	assert(mkdtemp(temp));
	Platform platform;
	platform.root=temp;
	{
		MinecraftClient client;
		client.setPlatform(&platform);
		client.init();
		assert(client.getAsyncChunks() && client.getSmoothLighting());
		assert(client.getMeshThreads()==std::min(2,MinecraftClient::maxMeshThreads()));
		client.setMeshThreads(MinecraftClient::maxMeshThreads()+1);
		assert(client.getMeshThreads()==MinecraftClient::maxMeshThreads());
		assert(!client.getCrosshairAim());
		client.setAsyncChunks(true);
		client.setSmoothLighting(false);
		client.setCrosshairAim(true);
		client.setGuiScaleLevel(3);
		client.setPerspective(2);
		client.saveGameOptions();
	}
	{
		MinecraftClient client;
		client.setPlatform(&platform);
		client.init();
		assert(client.getAsyncChunks() && !client.getSmoothLighting());
		assert(client.getMeshThreads()==MinecraftClient::maxMeshThreads());
		assert(client.getCrosshairAim());
		assert(client.getGuiScaleLevel()==3 && client.getPerspective()==2);
	}
	std::filesystem::remove_all(temp);

	Level world(false);
	auto& source=world.getTileSource();
	{
		// Same world coordinates on desktop and Pocket Edition, looking south.
		WorldRenderer camera;
		camera.camX=8.5f; camera.camY=6.5f; camera.camZ=8.5f;
		camera.yaw=camera.pitch=0.f;
		assert(source.setTile(10,6,12,static_cast<TileID>(Tile::rock->id),3));
		assert(source.setTile(6,6,12,static_cast<TileID>(Tile::wood->id),3));
		const auto left=camera.pick(source,320,180,96,90,8.f);
		const auto right=camera.pick(source,320,180,224,90,8.f);
		assert(left.type==TILE && left.x==10 && left.z==12);
		assert(right.type==TILE && right.x==6 && right.z==12);
		Recorder render;
		camera.render(render,source,320,180);
		assert(render.worldXScale<0.f && render.worldYScale>0.f);
		assert(source.removeTile(10,6,12) && source.removeTile(6,6,12));
		LocalPlayer player(world,true);
		player.abilities.flying=true;
		player.setPos(8.5f,6.5f,8.5f);
		player.setRot(0,0);
		player.setInput(0.f,1.f,false,false);
		player.tick(source);
		assert(player.posX<8.5f);
	}
	{
		WorldRenderer camera;
		assert(world.getChunkAt(8,8));
		camera.playerEye=Vec3(8.5f,5.5f,8.5f);
		camera.aimYaw=camera.aimPitch=0.f;
		camera.offsetCamera(source,1);
		assert(camera.camZ==4.5f);
		assert(source.setTile(8,5,7,static_cast<TileID>(Tile::rock->id),3));
		camera.offsetCamera(source,1);
		assert(camera.camZ>8.f && camera.camZ<8.5f);
		camera.offsetCamera(source,2);
		assert(camera.camZ==12.5f && camera.yaw==180.f);
		assert(source.removeTile(8,5,7));
	}
	assert(source.setTile(8,5,10,static_cast<TileID>(Tile::woodStairsBirch->id),3));
	assert(source.setTile(9,5,10,static_cast<TileID>(Tile::chest->id),3));
	struct MeshRecorder : Recorder {
		bool gradient=false;
		void drawWorldMesh(uint64_t id,const std::string& name,const std::vector<WorldVertex>& mesh,
		                  const float* view,bool blend,bool singleSided) override {
			for (size_t i=0;i+2<mesh.size();i+=3)
				gradient |= mesh[i].skyLight!=mesh[i+1].skyLight || mesh[i].skyLight!=mesh[i+2].skyLight;
			Recorder::drawWorldMesh(id,name,mesh,view,blend,singleSided);
		}
	} render;
	WorldRenderer renderer;
	renderer.camX=8.5f; renderer.camY=6.f; renderer.camZ=7.5f; renderer.pitch=20.f;
	renderer.asyncChunks=true;
	renderer.smoothLighting=false;
	renderer.render(render,source,320,180);
	assert(render.drawnMeshes.empty());
	const auto waitFor=[&](const auto& predicate) {
		const auto deadline=std::chrono::steady_clock::now()+std::chrono::seconds(3);
		do {
			render.drawnMeshes.clear(); render.gradient=false;
			renderer.render(render,source,320,180);
			if (predicate()) return true;
			std::this_thread::sleep_for(std::chrono::milliseconds(2));
		} while (std::chrono::steady_clock::now()<deadline);
		return false;
	};
	assert(waitFor([&]{return !render.drawnMeshes.empty();}) && !render.gradient);
	renderer.smoothLighting=true;
	assert(waitFor([&]{return render.gradient;}));
	renderer.clearMeshes(render);
}

void verifyLiquidWakeup()
{
	for (const auto& pair : {std::make_pair(Tile::calmLava,Tile::lava),
	                         std::make_pair(Tile::calmWater,Tile::water)}) {
		Level world(false);
		auto& source = world.getTileSource();
		const auto still = static_cast<TileID>(pair.first->id);
		const auto moving = static_cast<TileID>(pair.second->id);
		const TilePos adjacent(15,4,8), farther(16,4,8);
		assert(source.setTileAndDataNoUpdate(adjacent.x,adjacent.y,adjacent.z,still,3));
		assert(source.setTileAndDataNoUpdate(farther.x,farther.y,farther.z,still,5));
		assert(source.setTile(14,4,8,static_cast<TileID>(Tile::rock->id),3));
		assert(source.getTile(adjacent)==moving && source.getData(adjacent)==3);
		assert(source.getTile(farther)==still && source.getData(farther)==5);
		assert(source.getTickQueue(adjacent)->contains(adjacent,moving));
	}
}

void verifyLavaFlow()
{
	LavaTextureAnimation animation;
	for (int i=0;i<40;++i) animation.tick();
	const auto first=animation.pixels(false);
	assert(first!=animation.pixels(true));
	for (int i=0;i<8;++i) animation.tick();
	assert(first!=animation.pixels(false));
	Level world(false);
	auto& source=world.getTileSource();
	const auto place=[&](int x,int y,int z,Tile* tile) {
		assert(source.setTile(x,y,z,static_cast<TileID>(tile->id),3));
	};
	place(8,4,8,Tile::lava);
	place(16,7,8,Tile::lava);
	place(24,4,8,Tile::calmWater);
	place(24,5,8,Tile::lava);
	for (int i=0;i<29;++i) world.tick();
	assert(source.isEmptyTile(9,4,8) && source.isEmptyTile(16,6,8));
	world.tick();
	assert(source.getMaterial(8,4,8)==Material::lava && source.getData(8,4,8)==0);
	assert(source.getMaterial(9,4,8)==Material::lava && source.getData(9,4,8)==2);
	assert(source.getMaterial(16,6,8)==Material::lava && source.getData(16,6,8)==8);
	assert(source.getTilePtr(24,4,8)==Tile::rock);

	LocalPlayer player(world,false);
	player.setPos(8.5f,4.f+player.yOffset-player.stepHeight,8.5f);
	assert(player.isInLava());
	AABB bounds;
	assert(source.getTilePtr(8,4,8)->getAABB(&source,8,4,8,bounds,0,false,0)->isEmpty());
	player.motionX=.1f;
	player.tick(source);
	assert(player.health==16 && player.fire>0);
	assert(std::abs(player.motionX-.05f)<.001f);
	player.setPos(8.5f,5.01f+player.yOffset-player.stepHeight,8.5f);
	assert(!player.isInLava());
	for (int i=0;i<30;++i) world.tick();
	assert(source.getMaterial(10,4,8)==Material::lava && source.getData(10,4,8)==4);
	assert(source.removeTile(8,4,8));
	for (int i=0;i<600;++i) world.tick();
	assert(source.isEmptyTile(9,4,8) && source.isEmptyTile(10,4,8));
}

void verifyWaterFlow()
{
	for (const auto [data,frame] : {std::pair{0,0}, {1,1}, {8,2}, {10,3}}) {
		const ItemInstance bucket(Item::bucket,1,data);
		const auto* icon=bucket.getIcon();
		assert(icon && icon->file==TextureUVCoordinateSet::ITEM && icon->u0==frame/16.f && icon->v0==.125f);
	}
	WaterTextureAnimation animation;
	for (int t = 0; t < 20; ++t) animation.tick();
	const auto still = animation.pixels(false), flowing = animation.pixels(true);
	for (int t = 0; t < 8; ++t) animation.tick();
	assert(animation.pixels(false) != still && animation.pixels(true) != flowing);
	for (const auto* frame : {&still,&flowing}) for (size_t i = 0; i < frame->size(); i += 4) {
		assert((*frame)[i] >= 112 && (*frame)[i] <= 144);
		assert((*frame)[i+1] >= 130 && (*frame)[i+1] <= 194);
		assert((*frame)[i+2] == 255 && (*frame)[i+3] == 255);
	}
	Level world(false);
	auto& source = world.getTileSource();
	std::vector<std::string> sounds;
	world.setSoundListener([&](float,float,float,const std::string& name,float,float) { sounds.push_back(name); });
	LocalPlayer player(world,false);
	player.setPos(10.5f,6.f,10.5f);
	ItemInstance bucket(Item::bucket,1,8);
	assert(bucket.useOn(&player,4,3,4,1,.5f,1.f,.5f) && bucket.getAuxValue() == 0);
	assert(source.getMaterial(4,4,4) == Material::water);
	for (int t=0;t<10;++t) world.tick();
	assert(source.getMaterial(5,4,4) == Material::water && source.getData(5,4,4) == 1);
	assert(LiquidTile::surfaceHeight(source,4,4,4) > LiquidTile::surfaceHeight(source,5,4,4));
	assert(LiquidTile::isWaterAt(source,4.5f,4.5f,4.5f) && !LiquidTile::isWaterAt(source,4.5f,4.95f,4.5f));
	Vec3 current;
	assert(LiquidTile::getWaterContact(source,AABB(5.15f,4.1f,4.25f,5.85f,4.6f,4.75f),&current) && current.x > .9f);
	AABB box;
	auto* tile = source.getTilePtr(5,4,4);
	assert(tile->getAABB(&source,5,4,4,box,0,false,0)->isEmpty());
	assert(tile->getAABB(&source,5,4,4,box,0,true,0)->y1 == 5.f);
	player.setPos(4.5f,4.f+player.yOffset-player.stepHeight,4.5f);
	player.setInput(0,0,true,false,0,false);
	const float feet = player.bb.y0;
	for (int t=0;t<4;++t) player.tick(source);
	assert(player.isInWater && player.bb.y0 > feet);
	assert(std::count(sounds.begin(),sounds.end(),"random.splash") == 1);
	const auto forwardRise = [&](bool touch) {
		player.setPos(4.5f,4.f+player.yOffset-player.stepHeight,4.5f);
		player.motionX = player.motionY = player.motionZ = 0.f;
		player.setInput(1.f,0.f,false,false,0.f,false,touch);
		const float start = player.bb.y0;
		player.tick(source);
		return player.bb.y0-start;
	};
	assert(std::abs(forwardRise(false)) < .001f);
	assert(forwardRise(true) > .03f);
	assert(bucket.useOn(&player,4,4,4,1,.5f,1.f,.5f) && bucket.getAuxValue() == 8);
	for (int t=0;t<90;++t) world.tick();
	assert(source.isEmptyTile(4,4,4) && source.isEmptyTile(5,4,4));
	assert(source.setTile(12,6,4,static_cast<TileID>(Tile::water->id),3));
	for (int t=0;t<15;++t) world.tick();
	assert(source.getMaterial(12,4,4) == Material::water && (source.getData(12,4,4) & 8));
	assert(source.setTile(22,4,4,static_cast<TileID>(Tile::calmLava->id),3));
	assert(source.setTile(21,4,4,static_cast<TileID>(Tile::water->id),3));
	assert(source.getTilePtr(22,4,4) == Tile::obsidian);
	assert(source.setTile(21,4,9,static_cast<TileID>(Tile::water->id),3));
	assert(source.setTile(23,4,9,static_cast<TileID>(Tile::water->id),3));
	for (int t=0;t<10;++t) world.tick();
	assert(source.getMaterial(22,4,9) == Material::water && source.getData(22,4,9) == 0);
	struct WaterRecorder : Recorder {
		float projectionY = 0.f, fogDistance = 0.f;
		void beginWorld(float,float y,float,float) override { projectionY = y; }
		void setWorldFog(float,float,float,float distance) override { fogDistance = distance; }
	} render;
	WorldRenderer worldRenderer;
	worldRenderer.camX = 12.5f; worldRenderer.camY = 5.5f; worldRenderer.camZ = 4.5f;
	worldRenderer.render(render,source,320,180);
	assert(std::abs(render.projectionY-std::sqrt(3.f)) < .001f && render.fogDistance == 10.f);
	player.setInput(0,0,false,false,0,false);
	player.setPos(12.5f,4.f+player.yOffset-player.stepHeight,4.5f);
	player.motionX = player.motionY = player.motionZ = 0.f;
	player.air = -19;
	const auto health = player.health;
	player.tick(source);
	assert(player.air == 0 && player.health == health-2);
	player.setInput(0,0,false,false,0,false);
	player.setPos(28.5f,7.f+player.yOffset-player.stepHeight,28.5f);
	player.motionX = player.motionY = player.motionZ = 0.f;
	for (int t=0;t<24;++t) player.tick(source);
	assert(player.air == player.airCapacity);
	assert(std::count(sounds.begin(),sounds.end(),"damage.fallsmall") == 0);
	player.setPos(28.5f,8.f+player.yOffset-player.stepHeight,28.5f);
	player.motionY = 0.f;
	player.onGround = false;
	for (int t=0;t<24;++t) player.tick(source);
	assert(std::count(sounds.begin(),sounds.end(),"damage.fallsmall") == 1);
}

void verifyPistons()
{
	Level world(false);
	auto& source = world.getTileSource();
	std::vector<std::string> sounds;
	world.setSoundListener([&](float,float,float,const std::string& name,float,float) { sounds.push_back(name); });
	LocalPlayer player(world,false);
	const struct { float x,y,z; int face; } placements[] = {
		{3.5f,4.f,8.5f,4}, {10.5f,4.f,8.5f,5}, {7.5f,4.f,5.5f,2}, {7.5f,4.f,11.5f,3},
		{7.5f,8.f,7.5f,1}, {7.5f,4.f,7.5f,0}
	};
	for (const auto& p : placements) {
		player.setPos(p.x,p.y,p.z);
		assert(Tile::piston->getPlacementDataValue(&player,7,p.face == 0 ? 8 : 4,8,1,.5f,1.f,.5f,0) == p.face);
	}
	const auto put = [&](int x, int y, int z, const Tile* tile, int data = 0) {
		assert(source.setTileAndData(x,y,z,static_cast<TileID>(tile->id),data,3));
	};
	put(14,4,3,Tile::piston,5);
	put(15,4,3,Tile::log,2);
	put(16,4,3,Tile::rock);
	put(13,4,3,Tile::redstoneBlock);
	world.tick();
	assert(source.getData(14,4,3) == 13 && source.getTilePtr(15,4,3) == Tile::pistonHead);
	assert(source.getTilePtr(16,4,3) == Tile::log && source.getData(16,4,3) == 2);
	assert(source.getTilePtr(17,4,3) == Tile::rock);
	const auto& motion = source.getPistonMotions();
	assert(motion.size() == 3 && motion.back().from == TilePos(14,4,3) && motion.back().to == TilePos(15,4,3));
	assert(source.removeTile(13,4,3));
	world.tick();
	assert(source.getData(14,4,3) == 5 && source.isEmptyTile(15,4,3));
	assert(source.getTilePtr(16,4,3) == Tile::log);
	assert((sounds == std::vector<std::string>{"tile.piston.out","tile.piston.in"}));

	put(4,4,6,Tile::stickyPiston,1);
	put(4,5,6,Tile::rock);
	put(3,4,6,Tile::redstoneBlock);
	world.tick();
	assert(source.getTilePtr(4,5,6) == Tile::pistonHead && source.getTilePtr(4,6,6) == Tile::rock);
	assert(source.removeTile(3,4,6));
	world.tick();
	assert(source.getTilePtr(4,5,6) == Tile::rock && source.isEmptyTile(4,6,6));
	assert(std::any_of(source.getPistonMotions().begin(),source.getPistonMotions().end(),[](const auto& m) {
		return m.from == TilePos(4,6,6) && m.to == TilePos(4,5,6) && m.replacesCell;
	}));

	put(3,4,9,Tile::piston,5);
	for (int x = 4; x <= 16; ++x) put(x,4,9,Tile::rock);
	put(2,4,9,Tile::redstoneBlock);
	world.tick();
	assert(source.getData(3,4,9) == 5 && source.isEmptyTile(17,4,9));
	assert(source.removeTile(16,4,9));
	world.tick();
	assert(source.getTilePtr(4,4,9) == Tile::pistonHead && source.getTilePtr(16,4,9) == Tile::rock);
	assert(source.removeTile(3,4,9) && source.isEmptyTile(4,4,9));
	put(3,4,12,Tile::piston,5);
	put(4,4,12,Tile::chest);
	put(2,4,12,Tile::redstoneBlock);
	world.tick();
	assert(source.getData(3,4,12) == 5 && source.getTilePtr(4,4,12) == Tile::chest);
	put(3,4,15,Tile::piston,5);
	put(4,4,15,Tile::redStoneDust);
	put(2,4,15,Tile::redstoneBlock);
	world.tick();
	assert(source.getTilePtr(4,4,15) == Tile::pistonHead);
	assert(std::any_of(world.getEntities().begin(),world.getEntities().end(),[](auto* entity) {
		const auto* item = dynamic_cast<ItemEntity*>(entity);
		return item && item->item.getId() == Item::redStone->id;
	}));
	put(3,4,18,Tile::piston,5);
	put(4,4,18,Tile::rail,1);
	put(2,4,18,Tile::redstoneBlock);
	world.tick();
	assert(source.getTilePtr(5,4,18) == Tile::rail);
	put(3,4,21,Tile::piston,5);
	put(4,4,21,Tile::calmWater);
	put(2,4,21,Tile::redstoneBlock);
	world.tick();
	assert(source.getTilePtr(4,4,21) == Tile::pistonHead && source.isEmptyTile(5,4,21));
	put(6,4,24,Tile::piston,5);
	put(5,4,24,Tile::redStoneDust);
	put(4,4,24,Tile::redStoneDust);
	put(3,4,24,Tile::redstoneBlock);
	world.tick();
	assert(source.getTilePtr(7,4,24) == Tile::pistonHead);
}

void verifyRedstoneDoors()
{
	Level world(false);
	auto& source = world.getTileSource();
	LocalPlayer player(world,false);
	player.setPos(8.5f,4.f,10.5f);
	ItemInstance door(Item::door_iron);
	assert(door.useOn(&player,5,3,5,1,.5f,1.f,.5f));
	world.addEntity(&player);
	const auto put = [&](int x,int y,int z,Tile* tile) {
		assert(source.setTile(x,y,z,static_cast<TileID>(tile->id),3));
	};
	put(4,4,5,Tile::stonePressurePlate);
	player.setPos(4.5f,4.f+player.yOffset-player.stepHeight,5.5f);
	world.tick();
	assert((source.getData(4,4,5)&1) && (source.getData(5,4,5)&4) && (source.getData(5,5,5)&2));
	player.setPos(8.5f,4.f,10.5f);
	for (int t=0;t<19;++t) world.tick();
	assert((source.getData(4,4,5)&1) && (source.getData(5,4,5)&4));
	world.tick();
	assert(!(source.getData(4,4,5)&1) && !(source.getData(5,4,5)&4));
	assert(Tile::door_iron->use(&player,5,4,5) && !(source.getData(5,4,5)&4));
	put(7,4,5,Tile::ironTrapdoor);
	put(7,4,6,Tile::trapdoor);
	put(7,4,7,Tile::fenceGateOak);
	for (int z=5;z<=7;++z) put(8,4,z,Tile::redstoneBlock);
	world.tick();
	for (int z=5;z<=7;++z) assert(source.getData(7,4,z)&4);
	for (int z=5;z<=7;++z) assert(source.removeTile(8,4,z));
	world.tick();
	for (int z=5;z<=7;++z) assert(!(source.getData(7,4,z)&4));
	world.forceRemoveEntity(&player);
}

void verifyDropper(const std::string& path)
{
	const auto power = static_cast<TileID>(Tile::redstoneBlock->id);
	{
		Level world(false,path);
		auto& source = world.getTileSource();
		assert(source.setTileAndData(5,4,5,static_cast<TileID>(Tile::dropper->id),5,3));
		assert(source.setTile(6,4,5,static_cast<TileID>(Tile::chest->id),3));
		auto* dropper = dynamic_cast<DropperTileEntity*>(source.getTileEntity(5,4,5));
		assert(dropper && dropper->getContainerSize() == 9);
		ItemInstance stack(Item::stick,3);
		dropper->setItem(8,&stack);
		assert(source.setTile(4,4,5,power,3));
		world.tick();
		assert(dropper->getItem(8)->count == 3);
		assert(world.saveDirtyChunks());
	}
	{
		Level world(false,path);
		auto& source = world.getTileSource();
		auto* dropper = dynamic_cast<DropperTileEntity*>(source.getTileEntity(5,4,5));
		auto* chest = dynamic_cast<ChestTileEntity*>(source.getTileEntity(6,4,5));
		assert(dropper && chest && dropper->getItem(8)->count == 3);
		for (int t = 0; t < 8; ++t) world.tick();
		assert(chest->getItem(0)->getId() == Item::stick->id && chest->getItem(0)->count == 1);
		assert(dropper->getItem(8)->count == 2);
		assert(source.removeTile(6,4,5));
		assert(world.getEntities().size()==1);
		auto* spilled=dynamic_cast<ItemEntity*>(world.getEntities().front());
		assert(spilled && spilled->item.item==Item::stick && spilled->item.count==1);
		spilled->remove(); // Isolate the next dropper pulse from the chest contents.
		assert(source.removeTile(4,4,5));
		world.tick();
		assert(source.setTile(4,4,5,power,3));
		for (int t = 0; t < 5; ++t) world.tick();
		assert(dropper->getItem(8)->count == 1);
		assert(world.getEntities().size() == 1);
		const auto* drop = dynamic_cast<ItemEntity*>(world.getEntities().front());
		assert(drop && drop->item.getId() == Item::stick->id && drop->item.count == 1);
	}
}

void verifyGlassMesh()
{
	struct GlassRecorder : Recorder {
		size_t glassVertices = 0;
		size_t submittedGlassVertices = 0;
		bool rockFace = false;
		bool capturingGlass = false;
		void drawWorld(const std::string& name, const std::vector<WorldVertex>& vertices,
		               bool lines, bool translucent) override {
			if (capturingGlass) {
				assert(!lines && !translucent);
				for (const auto& v : vertices) assert(std::abs(v.z - 3.f) < .001f);
				submittedGlassVertices += vertices.size();
			}
			Recorder::drawWorld(name, vertices, lines, translucent);
		}
		void drawWorldMesh(uint64_t meshId, const std::string& name, const std::vector<WorldVertex>& vertices,
		                   const float* view, bool translucent, bool singleSided) override {
			for (size_t i = 0; i + 5 < vertices.size(); i += 6) {
				const auto point = [&](int index) {
					const auto& v = vertices[i + index];
					return Vec3(v.x, v.y, v.z);
				};
				const Vec3 a = point(0), b = point(1), c = point(2);
				const auto normal = (b - a).cross(c - a);
				if (singleSided) {
					assert(!translucent && normal.dot(a - Vec3(9.f,6.5f,8.5f)) > 0.f);
					glassVertices += 6;
				} else if (a.x == 10.f && b.x == 10.f && c.x == 10.f &&
				           a.y >= 6.f && a.y <= 7.f && a.z >= 8.f && a.z <= 9.f && normal.x != 0.f) {
					rockFace = true;
				}
			}
			if (singleSided) {
				capturingGlass = true;
				GuiRenderContext::drawWorldMesh(meshId, name, vertices, view, translucent, true);
				capturingGlass = false;
			}
		}
	} render;
	Level world(false);
	auto& source = world.getTileSource();
	assert(source.setTileAndData(8,6,8,static_cast<TileID>(Tile::glass->id),0,4));
	assert(source.setTileAndData(9,6,8,static_cast<TileID>(Tile::glass->id),0,4));
	assert(source.setTileAndData(10,6,8,static_cast<TileID>(Tile::rock->id),0,4));
	WorldRenderer renderer;
	renderer.camX = 8.5f;
	renderer.camY = 6.5f;
	renderer.camZ = 5.f;
	renderer.pitch = 0.f;
	for (int i = 0; i < 4 && !render.glassVertices; ++i) renderer.render(render, source, 320, 180);
	assert(render.glassVertices == 54 && render.rockFace); // Keep the rock's face against glass.
	assert(render.submittedGlassVertices == 12); // Only the two near faces reach the draw call.
}

void verifyRabbitModel()
{
	struct RabbitRecorder : Recorder {
		std::string drawn;
		std::vector<std::string> labels;
		void drawWorldText(const std::string& name,const WorldVertex& origin,const WorldVertex& right,
		                   const WorldVertex& down,float width,float pixel) override {
			assert(origin.z>0 && origin.r==1 && origin.g==1 && origin.b==1);
			assert(right.x==1 && right.y==0 && down.x==0 && down.y==-1 && width>0 && pixel>0);
			labels.push_back(name);
		}
		void drawWorld(const std::string& name,const std::vector<WorldVertex>& vertices,bool lines,bool translucent) override {
			if(name.find("mob/rabbit")==0) {
				assert(!vertices.empty() && !lines);
				for(const auto& v:vertices)assert(v.u>=0 && v.u<=1 && v.v>=0 && v.v<=1);
				drawn=name;
			}
			Recorder::drawWorld(name,vertices,lines,translucent);
		}
	} render;
	Level world(false);
	auto& source=world.getTileSource();
	assert(SpawnedAnimal::spawn(source,SpawnedAnimal::RabbitType,8.5f,4.f,8.5f));
	WorldRenderer renderer;
	renderer.camX=8.5f;renderer.camY=5.f;renderer.camZ=5.f;
	renderer.yaw=renderer.pitch=0.f;
	auto* rabbit=static_cast<SpawnedAnimal*>(world.getEntities().back());
	constexpr const char* skins[]={"mob/rabbit.png","mob/rabbit/white.png","mob/rabbit/black.png",
	                               "mob/rabbit/white_splotched.png","mob/rabbit/gold.png","mob/rabbit/salt.png"};
	renderer.render(render,source,320,180);
	assert(render.drawn==skins[rabbit->getRabbitVariant()]);
	assert(render.labels.empty());
	LocalPlayer player(world,false);
	ItemInstance tagItem(Item::nameTag);tagItem.customName="Toast";
	assert(rabbit->interact(player,tagItem));
	render.drawn.clear();renderer.render(render,source,320,180);
	assert(render.drawn=="mob/rabbit/toast.png");
	assert(render.labels==std::vector<std::string>{"Toast"});
	render.labels.clear();renderer.showMobNames=false;
	renderer.render(render,source,320,180);assert(render.labels.empty());
	renderer.showMobNames=true;renderer.camZ=9.f;
	renderer.render(render,source,320,180);assert(render.labels.empty());
	renderer.camZ=-56.f;
	renderer.render(render,source,320,180);assert(render.labels.empty());
	renderer.camZ=5.f;
	{
		Level remote(true);auto& tiles=remote.getTileSource();
		renderer.lanMobNames.emplace(43,LanMobNames::Label{"金兔",.8f});
		renderer.lanHostiles.push_back({8.5f,4.f,8.5f,0.f,SpawnedAnimal::RabbitType,0,42});
		renderer.render(render,tiles,320,180);assert(render.labels.empty());
		renderer.lanHostiles.front().id=43;
		renderer.render(render,tiles,320,180);
		assert(render.labels==std::vector<std::string>{"金兔"});
		renderer.lanHostiles.clear();renderer.lanMobNames.clear();
	}
	for(int variant=0;variant<6;++variant) {
		Level sample(false);
		auto& tiles=sample.getTileSource();
		CompoundTag tag;rabbit->saveLocal(tag);tag.putInt("RabbitType",variant);tag.putString("CustomName","toast");
		auto local=SpawnedAnimal::loadLocal(tiles,tag);assert(local);
		sample.addOwnedEntity(std::move(local));
		render.drawn.clear();renderer.render(render,tiles,320,180);
		assert(render.drawn==skins[variant]);
	}
}

void verifyGlassPane()
{
	struct PaneRecorder : Recorder {
		bool paneDrawn = false, stoneFace = false;
		bool armTop = false, centerSide = false;
		TextureUVCoordinateSet top, side;
		void drawWorldMesh(uint64_t, const std::string&, const std::vector<WorldVertex>& vertices,
		                   const float*, bool, bool singleSided) override {
			if (singleSided) {
				paneDrawn = true;
				for (const auto& v : vertices) assert(v.z >= 8.4375f && v.z <= 8.5625f);
				for (size_t i = 0; i + 5 < vertices.size(); i += 6) {
					const auto first = vertices.begin() + i, last = first + 6;
					if (std::all_of(first, last, [](const auto& v) { return v.y == 7.f && v.x >= 8.5625f; })) {
						armTop = true;
						for (auto v = first; v != last; ++v) {
							const float u = (v->u - top.u0) / (top.u1 - top.u0);
							assert(u >= .4374f && u <= .5626f);
						}
					}
					if (std::all_of(first, last, [](const auto& v) {
						return v.z == 8.4375f && v.x >= 8.4375f && v.x <= 8.5625f;
					}) && first->y != (first + 2)->y) {
						centerSide = true;
						for (auto v = first; v != last; ++v) assert(v->u > side.u0 && v->u < side.u1);
					}
				}
			} else for (size_t i = 0; i + 5 < vertices.size(); i += 6) {
				if (std::all_of(vertices.begin() + i, vertices.begin() + i + 6, [](const auto& v) {
					return v.x == 9.f && v.y >= 6.f && v.y <= 7.f && v.z >= 8.f && v.z <= 9.f;
				})) stoneFace = true;
			}
		}
	} render;
	Level world(false);
	auto& source = world.getTileSource();
	auto* pane = dynamic_cast<ThinFenceTile*>(Tile::thinGlass);
	assert(pane && !pane->isSolidRender());
	render.top = pane->topTex;
	render.side = *pane->getTexture(2, 0);
	assert(render.top.u1 > render.top.u0 && render.side.u1 > render.side.u0);
	assert(source.setTileAndData(8,6,8,static_cast<TileID>(pane->id),0,4));
	std::vector<AABB> boxes;
	pane->appendModelBoxes(&source,8,6,8,boxes);
	assert(boxes.size() == 1 && boxes[0].x0 == 8.4375f && boxes[0].x1 == 8.5625f);
	assert(source.setTileAndData(9,6,8,static_cast<TileID>(Tile::rock->id),0,4));
	WorldRenderer renderer;
	renderer.camX = 8.5f; renderer.camY = 6.5f; renderer.camZ = 5.f; renderer.pitch = 0.f;
	for (int i = 0; i < 4 && !render.paneDrawn; ++i) renderer.render(render, source, 320, 180);
	assert(render.paneDrawn && render.stoneFace && render.armTop && render.centerSide);
}

void verifyAnimalPersistence(const std::string& path)
{
	int profession = -1;
	{
		Level world(false, path);
		auto& source = world.getTileSource();
		assert(SpawnedAnimal::spawn(source, 13, 8.5f, 4.f, 8.5f));
		assert(SpawnedAnimal::spawn(source, 15, 10.5f, 4.f, 8.5f));
		auto* sheep = dynamic_cast<SpawnedAnimal*>(world.getEntities()[0]);
		auto* villager = dynamic_cast<SpawnedAnimal*>(world.getEntities()[1]);
		assert(sheep && villager && sheep->dyeWool(14));
		sheep->setRot(90.f, 15.f);
		auto damage = EntityDamageSource::ofCause(12);
		assert(sheep->hurt(damage, 2));
		profession = villager->getProfession();
		assert(world.saveLocalAnimals(path));
	}
	{
		Level world(false, path);
		assert(world.loadLocalAnimals(path) && world.getEntities().size() == 2);
		assert(!world.loadLocalAnimals(path) && world.getEntities().size() == 2);
		auto* sheep = dynamic_cast<SpawnedAnimal*>(world.getEntities()[0]);
		auto* villager = dynamic_cast<SpawnedAnimal*>(world.getEntities()[1]);
		assert(sheep && sheep->getEntityTypeId() == 13 && sheep->getWoolColor() == 14 && sheep->health == 6);
		assert(sheep->posX == 8.5f && sheep->posY == 4.f && sheep->posZ == 8.5f &&
		       sheep->yRot == 90.f && sheep->xRot == 15.f);
		assert(villager && villager->getEntityTypeId() == 15 && villager->getProfession() == profession);
		for (auto* animal : world.getEntities()) animal->remove();
		assert(world.saveLocalAnimals(path));
	}
	Level empty(false, path);
	assert(empty.loadLocalAnimals(path) && empty.getEntities().empty());
}

void verifyMobSpawner(const std::string& path)
{
	{
		Level world(false, path);
		auto& source = world.getTileSource();
		LocalPlayer player(world, false);
		assert(source.setTileAndData(8, 4, 8, static_cast<TileID>(Tile::mobSpawner->id), 0, 3));
		auto* spawner = dynamic_cast<MobSpawnerTileEntity*>(source.getTileEntity(8, 4, 8));
		assert(spawner && spawner->getEntityId() == 0);
		ItemInstance unsupported(Item::mobPlacer, 1, 255), sheep(Item::mobPlacer, 1, 13);
		assert(!unsupported.useOn(&player, 8, 4, 8, 1, .5f, 1.f, .5f));
		assert(sheep.useOn(&player, 8, 4, 8, 1, .5f, 1.f, .5f) && sheep.count == 1);
		assert(spawner->getEntityId() == 13 && world.getEntities().empty());
		assert(world.saveDirtyChunks());
	}
	Level restored(false, path);
	auto& source = restored.getTileSource();
	auto* spawner = dynamic_cast<MobSpawnerTileEntity*>(source.getTileEntity(8, 4, 8));
	assert(spawner && spawner->getEntityId() == 13);
	LocalPlayer player(restored, false);
	player.setPos(40.5f, 5.f, 40.5f);
	restored.addEntity(&player);
	for (int i = 0; i < 25; ++i) spawner->tick(source);
	CompoundTag saved;
	assert(spawner->save(saved) && saved.getShort("Delay") == 20);
	assert(restored.getEntities().size() == 1);
	player.setPos(12.5f, 5.f, 12.5f);
	restored.getRandom().setSeed(123);
	for (int i = 0; i < 1500; ++i) spawner->tick(source);
	assert(restored.getEntities().size() > 1 && restored.getEntities().size() <= 7);
	for (auto* entity : restored.getEntities()) assert(entity == &player || entity->getEntityTypeId() == 13);
	restored.removeEntity(&player);
}

void verifyBoat(const std::string& path)
{
	using namespace CraftingRecipes;
	const auto& workbench=recipes(Station::Workbench);
	const auto recipe=std::find_if(workbench.begin(),workbench.end(),[](const Recipe& r) { return r.output.item==Item::boat; });
	assert(recipe!=workbench.end());
	assert(std::count_if(workbench.begin(),workbench.end(),[](const Recipe& r) { return r.output.item==Item::boat; })==1);
	Vec3 saved;
	{
		Level world(false,path);
		auto& source=world.getTileSource();
		LocalPlayer player(world,false);
		ItemInstance spruce(Tile::wood,2,1), birch(Tile::wood,3,2), shovel(Item::shovel_wood);
		player.inventory->setItem(0,&spruce);
		player.inventory->setItem(1,&birch);
		player.inventory->setItem(2,&shovel);
		assert(craft(*player.inventory,*recipe,true));
		const auto* crafted=player.inventory->getItem(0);
		assert(crafted && crafted->item==Item::boat && crafted->getAuxValue()==0);
		player.setPos(5.5f,6.f,8.5f);
		player.setRot(0.f,0.f);
		for (int x=7;x<=10;++x) for (int z=7;z<=13;++z)
			assert(source.setTileAndDataNoUpdate(x,4,z,static_cast<TileID>(Tile::calmWater->id),0));
		ItemInstance stack(Item::boat,1,2);
		assert(stack.useOn(&player,8,4,8,Facing::UP,.5f,1.f,.5f) && stack.isNull());
		auto* boat=dynamic_cast<Boat*>(world.getEntities().front());
		assert(boat && boat->getWood()==0 && boat->mount(player) && player.riding==boat);
		const float start=boat->posZ;
		for (int i=0;i<10;++i) {
			player.setInput(1.f,0.f,false,false);
			player.tick(source);
			world.tickEntities();
		}
		assert(boat->posZ>start+.5f && player.posZ==boat->posZ && boat->posY>4.6f);
		player.setInput(0.f,1.f,false,false);
		player.tick(source);
		world.tickEntities();
		assert(boat->yRot<0.f && player.yRot==boat->yRot);
		assert(boat->dismount() && !player.riding && !boat->riddenBy);
		saved=Vec3(boat->posX,boat->posY,boat->posZ);
		assert(world.saveDirtyChunks() && world.saveLocalAnimals(path));
	}
	Level restored(false,path);
	assert(restored.loadLocalAnimals(path) && restored.getEntities().size()==1);
	auto* boat=dynamic_cast<Boat*>(restored.getEntities().front());
	assert(boat && boat->getWood()==0 && boat->posX==saved.x && boat->posY==saved.y && boat->posZ==saved.z);
	boat->breakBoat(true);
	assert(boat->removed && restored.getEntities().size()==2);
	const auto* drop=dynamic_cast<ItemEntity*>(restored.getEntities().back());
	assert(drop && drop->item.item==Item::boat && drop->item.getAuxValue()==0);
}

void verifyPainting(const std::string& path)
{
	{
		Level world(false,path);
		auto& source=world.getTileSource();
		LocalPlayer player(world,false);
		ItemInstance stack(Item::painting,2);
		assert(source.setTile(8,5,8,static_cast<TileID>(Tile::rock->id),3));
		assert(!stack.useOn(&player,8,5,8,Facing::UP,0.f,0.f,0.f));
		assert(stack.useOn(&player,8,5,8,Facing::SOUTH,0.f,0.f,0.f) && stack.count==1);
		assert(!stack.useOn(&player,8,5,8,Facing::SOUTH,0.f,0.f,0.f) && stack.count==1);
		assert(world.saveDirtyChunks() && world.saveLocalAnimals(path));
	}
	Level restored(false,path);
	assert(restored.loadLocalAnimals(path) && restored.getEntities().size()==1);
	const auto* painting=dynamic_cast<Painting*>(restored.getEntities().front());
	assert(painting && painting->getMotive().width==16 && painting->getMotive().height==16);
	assert(restored.getTileSource().removeTile(8,5,8));
	for (int i=0;i<100;++i) restored.tickEntities();
	assert(restored.getEntities().size()==1);
	const auto* drop=dynamic_cast<ItemEntity*>(restored.getEntities().front());
	assert(drop && drop->item.item==Item::painting);
}

void verifySigns(const std::string& path)
{
	const TilePos post(8,4,8), wall(11,4,8);
	{
		Level world(false,path);
		auto& source=world.getTileSource();
		LocalPlayer player(world,false);
		player.setRot(0.f,0.f);
		ItemInstance signs(Item::sign,3);
		assert(!signs.useOn(&player,8,3,8,Facing::DOWN,.5f,0.f,.5f));
		assert(signs.useOn(&player,8,3,8,Facing::UP,.5f,1.f,.5f));
		assert(source.getTilePtr(post)==Tile::sign && source.getData(post)==8 && signs.count==2);
		assert(!signs.useOn(&player,8,3,8,Facing::UP,.5f,1.f,.5f) && signs.count==2);
		assert(source.setTile(10,4,8,static_cast<TileID>(Tile::rock->id),3));
		assert(signs.useOn(&player,10,4,8,Facing::EAST,1.f,.5f,.5f));
		assert(source.getTilePtr(wall)==Tile::wallSign && source.getData(wall)==Facing::EAST && signs.count==1);
		auto* sign=dynamic_cast<SignTileEntity*>(source.getTileEntity(post));
		assert(sign && world.saveDirtyChunks());
		sign->setLines({"第一行","123456789012345超","a\nb","第四行"});
		assert(world.saveDirtyChunks()); // Changing only text must dirty the chunk.
	}
	Level world(false,path);
	auto& source=world.getTileSource();
	const auto* sign=dynamic_cast<SignTileEntity*>(source.getTileEntity(post));
	const SignTileEntity::Lines expected={"第一行","123456789012345","ab","第四行"};
	assert(sign && sign->getLines()==expected);
	assert(source.getData(post)==8 && source.getData(wall)==Facing::EAST);
	assert(source.removeTile(10,4,8) && source.isEmptyTile(wall.x,wall.y,wall.z) && !source.getTileEntity(wall));
	assert(source.removeTile(8,3,8) && source.isEmptyTile(post.x,post.y,post.z) && !source.getTileEntity(post));
}

void verifyContainerDrops()
{
	{
		Level world(false);
		auto& source=world.getTileSource();
		assert(source.setTileAndData(15,4,8,TileID(Tile::chest->id),2,3));
		assert(source.setTileAndData(16,4,8,TileID(Tile::chest->id),2,3));
		auto* left=dynamic_cast<ChestTileEntity*>(source.getTileEntity(15,4,8));
		auto* right=dynamic_cast<ChestTileEntity*>(source.getTileEntity(16,4,8));
		assert(left && right && left->findPartner(source)==right);
		ItemInstance sword(Item::sword_iron,1,25), coal(Item::coal,7), ore(Tile::ironOre,4), ingots(Item::ironIngot,2);
		sword.customName="铁剑";sword.unbreakingLevel=2;
		left->setItem(26,&sword);right->setItem(0,&coal);
		const auto before=world.getEntities().size();
		assert(source.removeTile(15,4,8));
		assert(!right->findPartner(source) && right->getItem(0)->count==7);
		assert(source.setTile(15,4,8,TileID(Tile::furnace->id),3));
		auto* furnace=dynamic_cast<FurnaceTileEntity*>(source.getTileEntity(15,4,8));
		assert(furnace);
		furnace->setItem(0,&ore);furnace->setItem(1,&coal);furnace->setItem(2,&ingots);
		for(bool lit : {true,false,true}) {
			FurnaceTile::setLit(lit,source,15,4,8);
			assert(source.getTileEntity(15,4,8)==furnace && furnace->getItem(0)->count==4);
			assert(world.getEntities().size()==before+1);
		}
		assert(source.removeTile(15,4,8) && !source.removeTile(15,4,8));
		assert(world.getEntities().size()==before+4);
		const ItemInstance* expected[]={&sword,&ore,&coal,&ingots};
		for(int i=0;i<4;++i) {
			const auto* drop=dynamic_cast<ItemEntity*>(world.getEntities()[before+i]);
			assert(drop && ItemInstance::matches(&drop->item,expected[i]));
			assert(drop->posX>=15.1f && drop->posX<=15.9f && drop->posZ>=8.1f && drop->posZ<=8.9f);
		}
	}
	Level client(true);
	auto* chunk=client.getChunkAt(8,8);
	int oldTile,oldData;
	chunk->setTileAndData(8,4,8,Tile::chest->id,2,nullptr,oldTile,oldData);
	auto* chest=dynamic_cast<ChestTileEntity*>(chunk->getTileEntity(8,4,8));
	assert(chest);
	ItemInstance stack(Item::coal,7);
	chest->setItem(0,&stack);
	chunk->setTileAndData(8,4,8,0,0,&client.getTileSource(),oldTile,oldData);
	assert(client.getEntities().empty());
}

void verifyBed()
{
	Level world(false);
	auto& source=world.getTileSource();
	LocalPlayer player(world,false);
	player.setPos(7.5f,4.f+player.yOffset-player.stepHeight,8.5f);
	player.setRot(0.f,0.f);
	world.addEntity(&player);
	ItemInstance bed(Item::bed,2);
	const auto place=[&] { return bed.useOn(&player,8,3,8,Facing::UP,.5f,1.f,.5f); };
	assert(source.setTile(8,4,9,static_cast<TileID>(Tile::rock->id),3));
	assert(!place() && bed.count==2 && source.isEmptyTile(8,4,8));
	assert(source.removeTile(8,4,9) && place() && bed.count==1);
	const TilePos foot(8,4,8), head(8,4,9);
	TilePos resolved;
	assert(BedTile::getHead(source,foot,resolved) && resolved.x==head.x && resolved.z==head.z);
	assert(source.getData(foot)==0 && source.getData(head)==8);
	const char* failure=nullptr;
	world.setTime(4800);
	assert(!player.startSleepInBed(8,4,8,&failure) && std::string(failure)=="tile.bed.noSleep");
	world.setTime(14400);
	assert(SpawnedAnimal::spawn(source,32,12.5f,4.f,8.5f));
	assert(!player.startSleepInBed(8,4,8,&failure) && std::string(failure)=="tile.bed.notSafe");
	world.getEntities().back()->remove();
	assert(player.startSleepInBed(8,4,8) && BedTile::isOccupied(source.getData(head)));
	player.stopSleepInBed(true,false);
	assert(!player.isSleeping() && !player.hasBedSpawn && !BedTile::isOccupied(source.getData(head)));
	assert(player.startSleepInBed(8,4,9));
	for (int i=0;i<99;++i) world.tick();
	assert(player.isSleeping() && !world.isDay());
	world.tick();
	assert(!player.isSleeping() && world.isDay() && player.hasBedSpawn && !BedTile::isOccupied(source.getData(head)));
	assert(player.findBedRespawn(resolved));
	player.respawn();
	assert(player.posX==resolved.x+.5f && player.posZ==resolved.z+.5f);
	for (int x=7;x<=9;++x) for (int z=7;z<=10;++z) {
		if (source.getTilePtr(x,4,z)==Tile::bed) continue;
		assert(source.setTile(x,4,z,static_cast<TileID>(Tile::rock->id),3));
	}
	assert(!player.findBedRespawn(resolved));
	assert(source.removeTile(8,4,9) && source.isEmptyTile(8,4,8));
	assert(!player.findBedRespawn(resolved));
	int drops=0;
	for (auto* entity : world.getEntities()) if (auto* drop=dynamic_cast<ItemEntity*>(entity); drop && drop->item.item==Item::bed) drops+=drop->item.count;
	assert(drops==1);
	player.respawn();
	assert(!player.hasBedSpawn && player.getSpawnPosition().x==world.getSharedSpawnPos().x);
}

void verifyBuildingRecipes(const std::string& path)
{
	using namespace CraftingRecipes;
	const auto find = [](Station station, int id, int data) {
		const auto& list = recipes(station);
		const auto found = std::find_if(list.begin(), list.end(), [&](const Recipe& recipe) {
			return recipe.output.getId() == id && recipe.output.getAuxValue() == data;
		});
		return found == list.end() ? nullptr : &*found;
	};
	const auto* stairs = find(Station::Workbench, Tile::woodStairsBirch->id, 0);
	assert(stairs && !find(Station::Hand, Tile::woodStairsBirch->id, 0));
	const auto* slab = find(Station::Stonecutter, Tile::stoneSlabHalf->id, 3);
	assert(slab && !find(Station::Workbench, Tile::stoneSlabHalf->id, 3));
	const auto* dyedWool = find(Station::Workbench, Tile::cloth->id, 14);
	assert(dyedWool);
	{
		Level world(false);
		LocalPlayer player(world, false);
		auto& inventory = *player.inventory;
		ItemInstance white(Tile::cloth, 1, 0), red(Item::dye_powder, 1, 1), blue(Item::dye_powder, 1, 4);
		inventory.setItem(0, &white);
		inventory.setItem(1, &blue);
		assert(!craft(inventory, *dyedWool, false));
		inventory.setItem(1, &red);
		assert(craft(inventory, *dyedWool, true));
		assert(inventory.getItem(0) && inventory.getItem(0)->getId() == Tile::cloth->id &&
		       inventory.getItem(0)->getAuxValue() == 14);
	}
	{
		Level world(false, path);
		auto& source = world.getTileSource();
		LocalPlayer player(world, false);
		auto& inventory = *player.inventory;
		ItemInstance oak(Tile::wood, 6, 0), birch(Tile::wood, 5, 2);
		inventory.setItem(0, &oak);
		inventory.setItem(1, &birch);
		assert(!craft(inventory, *stairs, true) && inventory.getItem(1)->count == 5);
		birch.count = 6;
		inventory.setItem(1, &birch);
		assert(craft(inventory, *stairs, true) && inventory.getItem(0)->count == 6 && inventory.getItem(1)->count == 4);
		ItemInstance rubble(Tile::stoneBrick, 3);
		inventory.setItem(2, &rubble);
		assert(craft(inventory, *slab, true) && inventory.getItem(2)->count == 6);
		auto* stairTile = inventory.getItem(1)->tile;
		auto* slabTile = inventory.getItem(2)->tile;
		const int stairData = stairTile->getPlacementDataValue(&player, 0, 4, 0, 1, .5f, 1.f, .5f, 0);
		const int slabData = slabTile->getPlacementDataValue(&player, 1, 4, 0, 0, .5f, 0.f, .5f, inventory.getItem(2)->getAuxValue());
		assert(slabData == (8 | 3));
		assert(source.setTileAndData(0, 4, 0, static_cast<TileID>(stairTile->id), stairData, 4));
		assert(source.setTileAndData(1, 4, 0, static_cast<TileID>(slabTile->id), slabData, 4));
		const auto* door = find(Station::Workbench, Item::door_wood->id, 0);
		assert(door && craft(inventory, *door, true));
		auto* doorStack = inventory.getItem(0);
		assert(doorStack->useOn(&player, 3, 3, 0, 1, .5f, 1.f, .5f) && doorStack->isNull());
		assert(source.getTile(3, 4, 0) == Tile::door_wood->id && (source.getData(3, 5, 0) & 8));
		Tile::door_wood->use(&player, 3, 5, 0);
		assert(source.getData(3, 4, 0) & 4);
		assert(world.saveDirtyChunks());
	}
	Level restored(false, path);
	auto& source = restored.getTileSource();
	assert(source.getTile(0, 4, 0) == Tile::woodStairsBirch->id);
	assert(source.getTile(1, 4, 0) == Tile::stoneSlabHalf->id && source.getData(1, 4, 0) == (8 | 3));
	assert(source.getTile(3, 4, 0) == Tile::door_wood->id && (source.getData(3, 4, 0) & 4));
}
}

int main()
{
	char temp[] = "/tmp/mcpe-gui-test-XXXXXX";
	assert(mkdtemp(temp));
	const auto fixture = std::filesystem::path(temp) / "original-fixture";
	std::filesystem::create_directory(fixture);
	{
		Platform platform;
		platform.root = temp;
		Recorder render;
		MinecraftClient client;
		client.setPlatform(&platform);
		client.setRenderer(&render);
		client.init();
#if defined(__linux__) && !defined(__EMSCRIPTEN__)
		verifyLanServerList(std::filesystem::path(temp)/"lan-servers");
#endif
		verifyUsername(std::filesystem::path(temp)/"username");
		verifyResourcePackSelection(std::filesystem::path(temp)/"resource-packs");
		verifySkinSelection(std::filesystem::path(temp)/"skin-selection");
		verifyWorldSize(std::filesystem::path(temp)/"world-size");
		verifyBiomeLayers();
		const auto terrainFixture=std::filesystem::path(temp)/"terrain-v7";
		std::filesystem::create_directory(terrainFixture);
		verifyRandomTerrain(terrainFixture.string());
		verifyJavaTerrain();
		verifyInlineTextInput();
		verifyBowAndArrows();
		verifySkeleton();
		verifyFishing();
		const auto signFixture=std::filesystem::path(temp)/"signs";
		std::filesystem::create_directory(signFixture);
		verifySigns(signFixture.string());
		const auto paintingFixture=std::filesystem::path(temp)/"paintings";
		std::filesystem::create_directory(paintingFixture);
		verifyPainting(paintingFixture.string());
		const auto boatFixture=std::filesystem::path(temp)/"boats";
		std::filesystem::create_directory(boatFixture);
		verifyBoat(boatFixture.string());
		verifyContainerDrops();
		verifyBed();
		verifyEmptyHandPose();
		verifyRemoteHeldSword();
		verifyItemVariants();
		verifyAnimalSpawning();
		verifyReportedInteractions();
		verifyRestoredWorldDetails();
		verifyCropTextures();
		verifySnowyGrass();
		verifySneakAtLedge();
		verifyFlightSprintDescent();
		verifyClimbing();
		verifyLadderApproach();
		verifyRailAndWoodVariants();
		verifyPoweredRailPropagation();
		verifyRedstoneWire();
		const auto redstoneFixture = std::filesystem::path(temp) / "redstone";
		std::filesystem::create_directory(redstoneFixture);
		verifyRedstoneDevices(redstoneFixture.string());
		verifyDirectionalRedstone();
		verifyPistons();
		verifyLiquidWakeup();
		verifyLighting();
		verifyGraphicsOptions();
		verifyDiodes();
		verifyObserver();
		verifyBasicItemInteractions();
		verifyDroppedItems();
		verifyFoodAndMilk();
		verifyThrownItems();
		verifyHeldThrow();
		verifyMyceliumTextures();
		verifyFallingSand();
		verifyWallAttachments();
		verifyDeadBushHarvest();
		verifyCropHarvestAndTrampling();
		verifyTnt();
		verifyWaterFlow();
		verifyLavaFlow();
		verifyRedstoneDoors();
		const auto dropperFixture = std::filesystem::path(temp) / "dropper";
		std::filesystem::create_directory(dropperFixture);
		verifyDropper(dropperFixture.string());
		verifyGlassMesh();
		verifyGlassPane();
		verifyRabbitModel();
		const auto animalsFixture = std::filesystem::path(temp) / "animals";
		std::filesystem::create_directory(animalsFixture);
		verifyAnimalPersistence(animalsFixture.string());
		const auto spawnerFixture = std::filesystem::path(temp) / "spawner";
		std::filesystem::create_directory(spawnerFixture);
		verifyMobSpawner(spawnerFixture.string());
		verifyOriginalTerrain(fixture);
		const auto recipeFixture = std::filesystem::path(temp) / "building-recipes";
		std::filesystem::create_directory(recipeFixture);
		verifyBuildingRecipes(recipeFixture.string());
		client.update();
		assert(dynamic_cast<StartMenuScreen*>(client.getScreen()));
		client.renderFrame();
		assert(render.drew("panorama") && render.drew("gui/title.png") && !render.drew("world"));
		auto& language = Language::instance();
		click(client, language.get("menu.play"));
		assert(platform.played("sounds/random/click.ogg"));
		assert(dynamic_cast<PlayScreen*>(client.getScreen()));
		click(client, language.get("playscreen.new"));
		assert(dynamic_cast<CreateWorldScreen*>(client.getScreen()));
		click(client, language.get("createWorldScreen.advanced"));
		touch(client, client.width / 2 + 20, 53);
		client.setTextboxText("seed words");
		client.handleBack(false);
		// Use flat-v1 terrain in an infinite survival world for the interaction fixtures.
		for (const auto* button : client.getScreen()->buttons) assert(button->msg != language.get("generator.old"));
		const auto terrainPrefix=language.get("reconstruction.generatorVersion")+": ";
		const auto netherPrefix=language.get("reconstruction.netherGenerator")+": v";
		const auto findControl=[&](const std::string& prefix) -> Button* {
			for(auto* b:client.getScreen()->buttons)if(b->active && b->visible && b->msg.find(prefix)==0)return b;
			return nullptr;
		};
		const auto openGenerator=[&](bool nether) {
			auto* terrain=findControl(terrainPrefix);auto* lower=findControl(netherPrefix);
			assert(terrain && lower && terrain->x==lower->x && terrain->width==lower->width);
			assert(terrain->y+terrain->height<=lower->y && lower->y+lower->height<=client.height);
			click(client,(nether?lower:terrain)->msg);
			auto* page=client.getScreen();
			assert(!dynamic_cast<CreateWorldScreen*>(page));
			assert(page->buttons.size()==size_t(1+(nether?NetherGenerator::Latest:LevelData::LatestGeneratorVersion)));
			client.renderFrame();
			assert(!render.clipping && render.drew(language.get(nether?"reconstruction.netherGenerator":"reconstruction.generatorVersion")));
			return page;
		};
		const auto scrollList=[&](double steps) {
			auto* page=client.getScreen();page->mouseScrolled(page->width/2,page->height/2,steps);
			client.renderFrame();assert(!render.clipping);
		};
		auto* terrainPage=openGenerator(false);
		assert(terrainPage->buttons.at(LevelData::DefaultGeneratorVersion)->selected);
		assert(terrainPage->buttons.at(LevelData::DefaultGeneratorVersion)->visible);
		terrainPage->setSize(320,160);
		assert(terrainPage->buttons.at(LevelData::DefaultGeneratorVersion)->visible);
		const int middle=terrainPage->height/2;
		terrainPage->onMouseDown(terrainPage->width/2,middle,0);
		terrainPage->updateEvents();assert(client.getScreen()==terrainPage);
		terrainPage->onMouseMove(terrainPage->width/2,middle-36);
		terrainPage->onMouseUp(terrainPage->width/2,middle-36,0);
		assert(client.getScreen()==terrainPage);
		// Restore the client viewport before scrolling. A resize recenters the selected version.
		client.renderFrame();
		scrollList(-100);
		assert(terrainPage->buttons.back()->visible && !terrainPage->buttons[1]->visible);
		scrollList(100);
		client.renderFrame();
		assert(render.drew("Re: MCPE"));
		click(client, "flat-v1");
		auto* lowerPage=openGenerator(true);
		assert(lowerPage->buttons.back()->selected && lowerPage->buttons.back()->visible);
		scrollList(100);click(client,"v3");
		assert(findControl(netherPrefix+"3") && findControl(terrainPrefix+"v1"));
		openGenerator(false);scrollList(-100);client.handleBack(false);
		assert(findControl(netherPrefix+"3") && findControl(terrainPrefix+"v1"));
		assert(client.getScreen()->textBoxes.at(1)->getText() == "seed words");
		click(client, language.get("createWorldScreen.gameMode.survival"));
		click(client, language.get("createWorldScreen.action.local"));
		client.renderFrame();
		client.update();
		assert(!client.getScreen() && client.getPlayer());
		{
			auto& source=client.getLevel()->getTileSource();
			const TilePos where(9,6,9);
			assert(source.setTile(where.x,where.y,where.z,static_cast<TileID>(Tile::sign->id),3));
			auto* sign=dynamic_cast<SignTileEntity*>(source.getTileEntity(where));
			assert(sign);
			client.setScreen(new SignEditScreen(*sign));
			auto* editor=client.getScreen();
			const auto* row=editor->buttons[1];
			editor->onMouseDown(row->x+2,row->y+2,0);
			editor->onMouseUp(row->x+2,row->y+2,0);
			client.setTextboxText("第二行");
			const auto* done=editor->buttons[4];
			editor->onMouseDown(done->x+2,done->y+2,0);
			editor->onMouseUp(done->x+2,done->y+2,0);
			assert(!client.getScreen() && sign->getLines()[1]=="第二行");
			assert(source.removeTile(where.x,where.y,where.z));
		}
		LevelStorageSource storage(platform.root);
		std::vector<LevelSummary> list;
		assert(storage.getLevelList(list) && list.size() == 1);
		assert(storage.getNetherVersion(list[0].id)==3);
		const auto netherDir=std::filesystem::path(storage.getFullPath(list[0].id))/"DIM-1";
		assert(std::filesystem::is_regular_file(netherDir/"nether-generator"));
		assert(!storage.saveNetherVersion(list[0].id,NetherGenerator::Latest+1));
		assert(storage.getNetherVersion(list[0].id)==3);
		LevelData data;
		assert(storage.getLevelData(list[0].id, data));
		assert(data.getGameType() == GameType::Survival && data.getSeed() == Util::hashCode("seed words"));
		assert(data.getGenerator() == GeneratorType::NORMAL && data.getGeneratorVersionLock() == LevelData::LegacyGeneratorVersion);
		const LevelData legacyData(CompoundTag{});
		assert(legacyData.getGeneratorVersionLock() == LevelData::LegacyGeneratorVersion);
		LevelData unsupported = data;
		unsupported.setGeneratorVersionLock(999);
		Level unsupportedWorld(false, {}, &unsupported);
		assert(!unsupportedWorld.getChunkSource()->canOpenTerrain());
		const auto metadata = std::filesystem::path(storage.getFullPath(list[0].id)) / "level.dat";
		const auto backup = std::filesystem::path(metadata.string() + "_old");
		std::filesystem::rename(metadata, backup);
		{ std::ofstream broken(metadata, std::ios::binary); broken << "truncated"; }
		LevelData recovered;
		assert(storage.getLevelData(list[0].id, recovered) && recovered.getSeed() == data.getSeed());
		std::filesystem::remove(metadata);
		std::filesystem::rename(backup, metadata);

		client.renderFrame();
		assert(render.drew("world") && render.drew("gui/icons.png") && render.drew("gui/gui.png"));
		assert(render.drew("mob/steve.png"));
		{
			auto& inventory = *client.getPlayer()->inventory;
			ItemInstance pick(Item::pickAxe_wood);
			inventory.setItem(1, &pick);
			client.selectHotbarSlot(1);
			for (int i = 0; i < 3; ++i) client.update();
			client.renderFrame();
			assert(render.drew("items-opaque.png") && !render.drew("mob/steve.png"));
			assert(render.heldItemVertices > 12); // Two caps plus the pickaxe silhouette walls.
			client.setHideGui(true);
			client.renderFrame();
			assert(!render.drew("items-opaque.png"));
			client.setHideGui(false);
			client.selectHotbarSlot(0);
			inventory.setItem(1, nullptr);
			client.update();
		}
		const int inset = std::max(1, 4 / client.guiScale);
		touch(client, client.width - inset - 1, inset);
		assert(dynamic_cast<PauseScreen*>(client.getScreen()));
		{
			auto* originalLevel=client.getLevel();auto* originalPlayer=client.getPlayer();
			const auto dir=std::filesystem::path(platform.getDataPath())/"resourcepacks"/"Paused fixture";
			std::filesystem::create_directories(dir);
			std::ofstream(dir/"pack.mcmeta")<<R"({"pack":{"pack_format":3,"description":"pause fixture"}})";
			const auto open=[&] {
				auto* current=client.getScreen();
				for(auto* button:current->buttons)if(button->id==43 && button->visible && button->active) {
					touch(client,button->x+button->width/2,button->y+button->height/2);break;
				}
				assert(current!=client.getScreen() && client.getScreen()->renderGameBehind());
			};
			for(auto* b:client.getScreen()->buttons)if(b->id==1){touch(client,b->x+3,b->y+3);break;}
			assert(dynamic_cast<MenuSettingsScreen*>(client.getScreen()));
			for(auto* b:client.getScreen()->buttons)if(b->id==13){touch(client,b->x+3,b->y+3);break;}
			open();
			touch(client,client.width/2,61);
			assert(client.getResourcePack()=="Paused fixture" && client.getLevel()==originalLevel && client.getPlayer()==originalPlayer);
			open();touch(client,client.width/2,39);
			assert(client.getResourcePack().empty() && client.getLevel()==originalLevel && client.getPlayer()==originalPlayer);
			client.handleBack(false);assert(dynamic_cast<PauseScreen*>(client.getScreen()));
		}
		client.handleBack(false);
		const float dpadScale=3.f+(client.displayHeight/96.f-3.f)*client.getDpadSize();
		const int actionSize=std::clamp(int(dpadScale*10/client.guiScale),1,18);
		const int chatX=client.width-2*inset-actionSize-1;
		touch(client,chatX,inset);
		assert(dynamic_cast<ChatScreen*>(client.getScreen()));
		touch(client, 4, client.height - 10);
		client.handleBack(false); // Keyboard closes before the chat screen.
		assert(dynamic_cast<ChatScreen*>(client.getScreen()));
		client.setTextboxText("   ");
		client.typeCharacter("\n");
		assert(client.getChatMessages().empty());
		client.setTextboxText("hello chat");
		client.typeCharacter("\n");
		assert(client.getChatMessages().size() == 1);
		const auto chatLine = client.getChatMessages().back().text;
		client.handleBack(false);
		assert(!client.getScreen());
		client.renderFrame();
		assert(render.drew(chatLine));
		client.tickCounter += 200;
		client.renderFrame();
		assert(!render.drew(chatLine));
		touch(client,chatX,inset);
		client.renderFrame();
		assert(render.drew(chatLine));
		client.handleBack(false);
		assert(!client.getScreen());
		const auto bedNotice=language.get("tile.bed.noSleep");
		client.showSystemMessage(bedNotice);
		assert(client.getChatMessages().back().text==bedNotice);
		Player* player = client.getPlayer();
		for (int i = 0; i < 30; ++i) client.update();
		assert(player->bb.y0 >= 3.999f && player->bb.y0 < 4.01f);
		for (int i = 0; i < 32; ++i) client.renderFrame();
		assert(render.drew("terrain-atlas.tga"));
		const auto steadyMeshes = render.drawnMeshes;
		render.releasedMeshes.clear();
		client.renderFrame();
		assert(!steadyMeshes.empty() && render.drawnMeshes == steadyMeshes && render.releasedMeshes.empty());
		ItemInstance dirt(3, 2, 0);
		player->inventory->setItem(0, &dirt);
		player->setRot(0, 45);
		platform.playedSounds.clear();
		client.buildAt(client.width / 2, client.height / 2, false);
		assert(platform.played("sounds/step/gravel"));
		assert(client.getLevel()->getTileSource().getTile(int(player->posX), 4, int(player->posZ) + 2) == 3);
		assert(player->inventory->getItem(0)->count == 1);
		for (int i = 0; i < 32; ++i) client.renderFrame();
		assert(std::any_of(steadyMeshes.begin(), steadyMeshes.end(), [&](uint64_t id) { return render.releasedMeshes.count(id) != 0; }));
		// Start in an actual one-block depression. Jump whilst walking into its lip.
		auto& region = client.getLevel()->getTileSource();
		client.getLevel()->playSound(player,"damage.fallbig",1.f,1.f);
		client.getLevel()->playSound(player,"step.stone",1.f,1.f);
		client.getLevel()->playSound(player,"damage.fallbig",1.f,1.f);
		assert(platform.played("sounds/random/fallbig1.ogg") && platform.played("sounds/random/fallbig2.ogg"));
		const int pitX = int(player->posX) + 4, pitZ = int(player->posZ);
		assert(region.removeTile(pitX, 3, pitZ));
		auto& local = dynamic_cast<LocalPlayer&>(*player);
		local.setPos(pitX + 0.5f, 3.02f + local.yOffset - local.stepHeight, pitZ + 0.5f);
		local.motionY = 0;
		local.tick(region);
		local.tick(region);
		assert(local.onGround && local.bb.y0 < 3.01f);
		local.setInput(1, 0, true, false);
		local.setInput(1, 0, false, false); // quick tap between ticks
		for (int i = 0; i < 12; ++i) local.tick(region);
		assert(local.posZ > pitZ + 1.f && local.bb.y0 >= 3.999f);
		local.setInput(0, 0, false, false);
		{
			Level floorLevel(false);
			auto& floorRegion = floorLevel.getTileSource();
			LocalPlayer falling(floorLevel, true);
			for (int blockY = 2; blockY >= 0; --blockY) {
				assert(floorRegion.removeTile(0, blockY + 1, 0));
				falling.setPos(0.5f, 4.f + falling.yOffset - falling.stepHeight, 0.5f);
				for (int i = 0; i < 20; ++i) falling.tick(floorRegion);
				assert(falling.onGround && falling.bb.y0 == float(blockY + 1));
			}
			assert(floorRegion.removeTile(0, 0, 0));
			for (int i = 0; i < 60; ++i) falling.tick(floorRegion);
			assert(falling.isAlive() && falling.onGround && falling.bb.y0 == -40.f);
			LocalPlayer survival(floorLevel, false);
			survival.setPos(0.5f, -2.f, 0.5f);
			const int health = survival.health;
			survival.tick(floorRegion);
			assert(survival.health == health - 4);
			for (int i = 0; i < 60; ++i) survival.tick(floorRegion);
			assert(!survival.isAlive());
		}
		// Exercise the actual creative pick-and-break path with negative hardness.
		const float oldX = player->posX, oldY = player->posY, oldZ = player->posZ;
		const float oldYaw = player->yRot, oldPitch = player->xRot;
		assert(region.setTileAndData(pitX, 4, pitZ, static_cast<TileID>(7), 0, 4));
		player->setPos(pitX + 0.5f, 6.f + player->yOffset - player->stepHeight, pitZ + 0.5f);
		player->setRot(0.f, 90.f);
		auto* liveData = client.getLevel()->getLevelData();
		liveData->setGameType(GameType::Creative);
		client.buildAt(client.width / 2, client.height / 2, true);
		assert(region.getTile(pitX, 4, pitZ) == 0);
		liveData->setGameType(GameType::Survival);
		assert(region.setTileAndData(pitX, 4, pitZ, static_cast<TileID>(3), 0, 4));
		{
			ItemInstance sword(Item::sword_wood);
			const int slot=player->inventory->getSelectedSlot();
			const auto* current=player->inventory->getSelectedItem();
			ItemInstance previous=current ? *current : ItemInstance();
			player->inventory->setItem(slot,&sword);
			for (int i=0;i<30;++i) client.buildAt(client.width/2,client.height/2,true);
			assert(region.getTile(pitX,4,pitZ)==3 && player->inventory->getSelectedItem()->getAuxValue()==0);
			player->inventory->setItem(slot,previous.isNull() ? nullptr : &previous);
		}
		platform.playedSounds.clear();
		for (int i = 0; i < 10; ++i) client.buildAt(client.width / 2, client.height / 2, true);
		assert(platform.played("sounds/step/gravel"));
		assert(region.getTile(pitX, 4, pitZ) == 3);
		client.cancelMining();
		for (int i = 0; i < 10; ++i) client.buildAt(client.width / 2, client.height / 2, true);
		assert(region.getTile(pitX, 4, pitZ) == 3); // A canceled hold must not carry progress over.
		player->setRot(15.f, 88.f); // The ray is still inside the same block.
		for (int i = 0; i < 6 && region.getTile(pitX, 4, pitZ) != 0; ++i)
			client.buildAt(client.width / 2, client.height / 2, true);
		assert(region.getTile(pitX, 4, pitZ) == 0);
		const auto& entities = client.getLevel()->getEntities();
		assert(entities.size() == 2);
		auto* drop = dynamic_cast<ItemEntity*>(entities.back());
		assert(drop && drop->item.getId() == 3 && drop->pickupDelay == 10);
		drop->motionX = drop->motionZ = 0.f; // Isolate pickup timing from the randomized scatter.
		player->setPos(drop->posX, drop->posY + player->yOffset - player->stepHeight - 0.5f, drop->posZ);
		player->motionX = player->motionY = player->motionZ = 0;
		platform.playedSounds.clear();
		client.getLevel()->tickEntities();
		assert(entities.size() == 2 && player->inventory->getItem(0)->count == 1);
		assert(!platform.played("sounds/random/pop.ogg"));
		for (int i = 0; i < 25 && entities.size() > 1; ++i) client.getLevel()->tickEntities();
		assert(entities.size() == 1 && player->inventory->getItem(0)->count == 2);
		assert(platform.played("sounds/random/pop.ogg"));
		client.cancelMining();
		player->setPos(oldX, oldY, oldZ);
		player->setRot(oldYaw, oldPitch);
		client.handleBack(true);
		assert(!client.getScreen());
		client.handleBack(false);
		assert(dynamic_cast<PauseScreen*>(client.getScreen()));
		const auto time = client.getLevel()->getTime();
		client.update();
		assert(client.getLevel()->getTime() == time);
		client.renderFrame();
		const auto worldDraw = std::find(render.draws.begin(), render.draws.end(), "world");
		const auto hudDraw = std::find(render.draws.begin(), render.draws.end(), "gui/icons.png");
		const auto menuDraw = std::find(render.draws.begin(), render.draws.end(), "overlay");
		assert(worldDraw < hudDraw && hudDraw < menuDraw && menuDraw != render.draws.end());
		assert(!render.drew("gui/gui.png"));
		client.setHideGui(true);
		client.renderFrame();
		assert(render.drew("world") && render.drew("overlay") && !render.drew("gui/icons.png"));
		client.setHideGui(false);
		client.handleBack(false);
		assert(!client.getScreen() && client.getPlayer() == player);
		{
			InGameScreen hud;
			hud.init(client,320,180);
			Boat boat(region,Vec3(player->posX,player->bb.y0,player->posZ),0,0);
			assert(boat.mount(*player));
			hud.tick();
			const auto hint=language.get("reconstruction.dismountTouch");
			assert(hint!="reconstruction.dismountTouch");
			render.clear(0);hud.renderHud(render,false);
			assert(render.drew(hint) && render.tipAlpha==216);
			for(int i=0;i<30;++i)hud.tick();
			render.clear(0);hud.renderHud(render,false);
			assert(render.drew(hint) && render.tipAlpha==108);
			for(int i=0;i<10;++i)hud.tick();
			render.clear(0);hud.renderHud(render,false);
			assert(!render.drew(hint));
			assert(boat.dismount());
			player->setPos(oldX,oldY,oldZ);
			player->fire=20;
			render.fireQuads=0;
			client.renderFrame();
			assert(render.fireQuads==2);
			client.setPerspective(1);client.renderFrame();
			assert(render.fireQuads==2);
			client.setPerspective(0);player->fire=0;client.renderFrame();
			assert(render.fireQuads==2);
		}
		{
			const float yaw = player->yRot, pitch = player->xRot;
			const int front[] = {2, 4, 3, 5};
			for (int i = 0; i < 4; ++i) {
				player->setRot(i * 90.f, pitch);
				const int data = Tile::chest->getPlacementDataValue(player, 3, 4, 33, 1, .5f, 1.f, .5f, 0);
				assert(data == front[i]);
				assert(region.setTileAndData(3, 4, 33, static_cast<TileID>(54), data, 4));
				assert(Tile::chest->getTexture(&region, 3, 4, 33, data) == Tile::chest->getTexture(3));
			}
			player->setRot(yaw, pitch);
		}
		const bool wasMoving=client.getItemMoving();
		{
			auto& inventory = *player->inventory;
			ItemInstance log(Tile::log, 2);
			ItemInstance helmet(Item::helmet_iron);
			ItemInstance stick(Item::stick);
			inventory.setItem(1, &stick);
			inventory.setItem(9, &log);
			inventory.setItem(11, &helmet);
			// Exercise the default stack movement path before switching to tap-to-select.
			client.setItemMoving(true);
			client.openInventory();
			auto* backpack = dynamic_cast<SurvivalInventoryScreen*>(client.getScreen());
			assert(backpack);
			const int tab = std::clamp((client.height - 25) / 5 - 2, 12, 30);
			const int inner = std::max(0, client.width - tab - 18);
			const int columns = std::max(1, inner / 26);
			const int gridX = backpack->guiX + 7 + std::max(0, inner - columns * 26) / 2;
			const auto gridTap = [&](int i) { touch(client, gridX + (i % columns) * 26 + 12, 22 + (i / columns) * 26); };
			const auto tabTap = [&](int i) {
				const auto* button = backpack->buttons[i];
				touch(client, button->x + button->width / 2, button->y + button->height / 2);
			};
			client.renderFrame();
			assert(render.clippedItems.count(Item::stick->id)); // An item in a hotbar slot also appears in the backpack.
			gridTap(1);gridTap(2);
			assert(!inventory.getItem(1) && inventory.getItem(2)->getId()==Item::stick->id);
			gridTap(2);gridTap(1);
			assert(!inventory.getItem(2) && inventory.getItem(1)->getId()==Item::stick->id);
			client.setItemMoving(false);
			gridTap(1);
			assert(inventory.getSelectedSlot() == 1 && inventory.getSelectedItem()->getId() == Item::stick->id);
			gridTap(0);
			assert(inventory.getSelectedSlot() == 0 && inventory.getSelectedItem()->getId() == 3);
			gridTap(9);
			assert(inventory.getItem(0)->getId() == Tile::log->id && inventory.getItem(9)->count == 2);
			tabTap(1);
			gridTap(0);
			assert(inventory.getItem(0)->count == 2); // Selecting a recipe does not consume inputs.
			click(client, language.get("reconstruction.craft"));
			assert(inventory.getItem(0)->count == 1 && inventory.hasResource(Tile::wood->id));
			tabTap(2);
			gridTap(4 + 11);
			const int armorSlot = static_cast<ArmorItem*>(Item::helmet_iron)->slot;
			assert(player->getArmor(armorSlot) && !inventory.getItem(11));
			client.handleBack(false);

			// The placed workbench opens directly on the 3x3 recipe page, even
			// with an empty hand, and makes recipes unavailable by hand usable.
			ItemInstance sticks(Item::stick, 2);
			inventory.setItem(1, &sticks);
			assert(region.setTileAndData(4, 4, 33, static_cast<TileID>(58), 0, 4));
			player->setPos(4.5f, 6.f + player->yOffset - player->stepHeight, 33.5f);
			player->setRot(0.f, 90.f);
			client.selectHotbarSlot(4);
			assert(!inventory.getSelectedItem() || inventory.getSelectedItem()->isNull());
			client.buildAt(client.width / 2, client.height / 2, false);
			auto* station = dynamic_cast<SurvivalInventoryScreen*>(client.getScreen());
			assert(station && station->selectedTab == 1);
			const int recipeColumns = std::max(1, columns / 2);
			const auto& workbenchRecipes = CraftingRecipes::recipes(CraftingRecipes::Station::Workbench);
			const auto pickRecipe = std::find_if(workbenchRecipes.begin(), workbenchRecipes.end(), [](const auto& recipe) {
				return recipe.output.getId() == Item::pickAxe_wood->id;
			});
			assert(pickRecipe != workbenchRecipes.end());
			const auto tapRecipe=[&](Screen* screen,int index) {
				const int row=index/recipeColumns;
				const int firstRow=std::max(0,row-std::max(0,(screen->height-41)/26-1));
				if(firstRow)screen->mouseScrolled(gridX+12,22,-firstRow);
				touch(client,gridX+index%recipeColumns*26+12,22+(row-firstRow)*26);
			};
			tapRecipe(station,int(pickRecipe-workbenchRecipes.begin()));
			click(client, language.get("reconstruction.craft"));
			assert(inventory.hasResource(Item::pickAxe_wood->id) && !inventory.hasResource(Item::stick->id));
			assert(!station->buttons.back()->active); // No second craft with the same inputs.
			assert(region.removeTile(4, 4, 33));
			client.update();
			assert(!client.getScreen());
			client.selectHotbarSlot(0);
			inventory.setItem(0, inventory.getItem(9));
			inventory.setItem(9, nullptr);
			inventory.setItem(1, nullptr);
			for (int i = 1; i < inventory.getContainerSize(); ++i)
				if (const auto* stack = inventory.getItem(i); stack &&
				    (stack->getId() == Tile::wood->id || stack->getId() == Item::pickAxe_wood->id)) inventory.setItem(i, nullptr);
		}
		{
			auto& inventory = *player->inventory;
			ItemInstance cobblestone(Tile::stoneBrick, 10);
			inventory.setItem(12, &cobblestone);
			client.openInventory();
			auto* backpack = dynamic_cast<SurvivalInventoryScreen*>(client.getScreen());
			assert(backpack);
			const auto* craftingTab = backpack->buttons[1];
			touch(client, craftingTab->x + craftingTab->width / 2, craftingTab->y + craftingTab->height / 2);
			const int tab = std::clamp((client.height - 25) / 5 - 2, 12, 30);
			const int inner = std::max(0, client.width - tab - 18);
			const int columns = std::max(1, inner / 26);
			const int gridX = backpack->guiX + 7 + std::max(0, inner - columns * 26) / 2;
			const int recipeColumns = std::max(1, columns / 2);
			const auto& hand=CraftingRecipes::recipes(CraftingRecipes::Station::Hand);
			const auto cutter=std::find_if(hand.begin(),hand.end(),[](const auto& r) {return r.output.getId()==Tile::stonecutterBench->id;});
			assert(cutter!=hand.end());
			const int cutterRecipe = int(cutter-hand.begin());
			touch(client, gridX + cutterRecipe % recipeColumns * 26 + 12, 22 + cutterRecipe / recipeColumns * 26);
			click(client, language.get("reconstruction.craft"));
			assert(inventory.getItem(12)->count == 6);
			int cutterSlot = -1;
			for (int i = 0; i < inventory.getContainerSize(); ++i) {
				const auto* stack = inventory.getItem(i);
				if (stack && !stack->isNull() && stack->getId() == Tile::stonecutterBench->id) { cutterSlot = i; break; }
			}
			assert(cutterSlot >= 0);
			client.handleBack(false);
			inventory.swapSlots(cutterSlot, 4);
			player->setPos(5.5f, 6.f + player->yOffset - player->stepHeight, 33.5f);
			player->setRot(0.f, 90.f);
			client.selectHotbarSlot(4);
			client.buildAt(client.width / 2, client.height / 2, false);
			assert(region.getTile(5, 4, 33) == Tile::stonecutterBench->id);
			client.buildAt(client.width / 2, client.height / 2, false);
			auto* station = dynamic_cast<SurvivalInventoryScreen*>(client.getScreen());
			assert(station && station->selectedTab == 1);
			client.renderFrame();
			assert(render.clippedItems.count(Tile::cobbleWall->id));
			assert(!render.clippedItems.count(Item::pickAxe_wood->id));
			touch(client, gridX + 12, 22);
			click(client, language.get("reconstruction.craft"));
			assert(!inventory.hasResource(Tile::stoneBrick->id) && !station->buttons.back()->active);
			int wallSlot = -1;
			for (int i = 0; i < inventory.getContainerSize(); ++i) {
				const auto* stack = inventory.getItem(i);
				if (stack && !stack->isNull() && stack->getId() == Tile::cobbleWall->id) { wallSlot = i; break; }
			}
			assert(wallSlot >= 0 && inventory.getItem(wallSlot)->count == 6);
			client.handleBack(false);
			inventory.swapSlots(wallSlot, 4);
			player->setPos(6.5f, 6.f + player->yOffset - player->stepHeight, 33.5f);
			client.buildAt(client.width / 2, client.height / 2, false);
			assert(region.getTile(6, 4, 33) == Tile::cobbleWall->id && inventory.getItem(4)->count == 5);
			client.selectHotbarSlot(0);
		}
		// Adjacent chunks on either side of the negative-X boundary.
		assert(region.setTileAndData(-1, 4, 32, static_cast<TileID>(53), 6, 4));
		assert(region.setTileAndData(0, 4, 32, static_cast<TileID>(44), 9, 4));
		assert(region.setTileAndData(-1, 5, 32, static_cast<TileID>(50), 3, 4));
		assert(region.removeTile(0, 3, 33));
		assert(region.setTileAndData(1, 4, 33, static_cast<TileID>(54), 3, 4));
		auto* chest = dynamic_cast<ChestTileEntity*>(region.getTileEntity(1, 4, 33));
		assert(chest);
		ItemInstance planks(5, 9, 1);
		chest->setItem(0, &planks);
		player->inventory->swapSlots(0, 9);
		player->setPos(1.5f, 5.5f, 34.5f);
		client.setScreen(new ChestScreen(player, chest));
		const int paneX = (client.width / 2 - std::max(1, (client.width / 2 - 5) / 26) * 26) / 2;
		touch(client, client.width / 2 + paneX + 12, 36);
		assert(chest->getItem(0)->count == 8 && player->inventory->getItem(10)->getId() == 5);
		touch(client, paneX + 12, 36);
		assert(chest->getItem(1)->getId() == 3 && player->inventory->getItem(9)->count == 1);
		touch(client, paneX + 12, 36);
		assert(chest->getItem(1)->count == 2 && !player->inventory->getItem(9));
		client.handleBack(false);
		assert(!client.getScreen());
		assert(region.setTileAndData(2, 4, 33, static_cast<TileID>(61), 4, 4));
		auto* furnace = dynamic_cast<FurnaceTileEntity*>(region.getTileEntity(2, 4, 33));
		assert(furnace);
		ItemInstance sand(12, 2, 0), coal(263, 1, 0);
		furnace->setItem(0, &sand);
		player->inventory->setItem(9, &coal);
		client.setScreen(new FurnaceScreen(player, furnace));
		// Coal isn't shown in the ingredient pane. Select the fuel slot first.
		touch(client, 22, 44);
		assert(!furnace->getItem(1));
		const int paneRight = 10 + std::max(1, (client.width / 2 - 20) / 26) * 26;
		const int furnaceX = paneRight + std::max(0, (client.width - paneRight - 104) / 2);
		const int furnaceY = std::clamp(int(client.height * 0.35), 20, std::max(20, client.height - 96));
		touch(client, furnaceX + 12, furnaceY + 64);
		touch(client, 22, 44);
		assert(furnace->getItem(1) && furnace->getItem(1)->getId() == 263);
		client.handleBack(false);
		furnace->tick(region);
		assert(region.getTileEntity(2, 4, 33) == furnace && region.getTile(2, 4, 33) == 62);
		client.setItemMoving(wasMoving);
		assert(region.getData(2, 4, 33) == 4 && furnace->litTime > 0 && furnace->tickCount == 1);
		assert(region.getTile(16, 3, 32) == 2); // Request this chunk without editing it.
		client.onAppSuspended();
		client.onAppResumed();
		const auto chunks = std::filesystem::path(storage.getFullPath(list[0].id)) / "reconstructed-chunks";
		assert(std::filesystem::exists(chunks / "-1.2.bin"));
		assert(std::filesystem::exists(chunks / "0.2.bin"));
		assert(std::filesystem::exists(chunks / "1.2.bin"));
		assert(region.setTileAndData(0, 4, 32, static_cast<TileID>(44), 11, 4));
		// Leave from another chunk with a different view after the suspend save.
		assert(region.setTileAndData(5,4,36,static_cast<TileID>(Tile::bed->id),0,3));
		assert(region.setTileAndData(5,4,37,static_cast<TileID>(Tile::bed->id),8,3));
		player->setRespawnPosition(TilePos(5,4,37));
		player->hasBedSpawn=true;
		player->setPos(-2.5f, 4.f + player->yOffset - player->stepHeight, 34.5f);
		player->setRot(72.f, -18.f);
		client.handleBack(false);
		click(client, language.get("pauseScreen.quit"));
		assert(!client.getPlayer() && dynamic_cast<StartMenuScreen*>(client.getScreen()));
		assert(client.startLocalGame(list[0].id));
		const auto* returning = client.getPlayer();
		assert(returning && returning->posX == -2.5f && returning->bb.y0 == 4.f && returning->posZ == 34.5f);
		assert(returning->yRot == 72.f && returning->xRot == -18.f);
		TilePos wake;
		assert(returning->hasBedSpawn && returning->getSpawnPosition().z==37 && client.getPlayer()->findBedRespawn(wake));
		assert(client.getPlayer()->getArmor(static_cast<ArmorItem*>(Item::helmet_iron)->slot));
		auto& restored = client.getLevel()->getTileSource();
		assert(restored.getTile(6, 4, 33) == Tile::cobbleWall->id);
		assert(restored.getTile(-1, 4, 32) == 53 && restored.getData(-1, 4, 32) == 6);
		assert(restored.getTile(0, 4, 32) == 44 && restored.getData(0, 4, 32) == 11);
		assert(restored.getTile(-1, 5, 32) == 50 && restored.getData(-1, 5, 32) == 3);
		assert(restored.getTile(0, 3, 33) == 0);
		auto* restoredChest = dynamic_cast<ChestTileEntity*>(restored.getTileEntity(1, 4, 33));
		assert(restoredChest && restoredChest->getItem(0)->count == 8 && restoredChest->getItem(1)->getId() == 3 && restoredChest->getItem(1)->count == 2);
		assert(client.getPlayer()->inventory->getItem(10)->getId() == 5 && client.getPlayer()->inventory->getItem(10)->count == 1);
		auto* restoredFurnace = dynamic_cast<FurnaceTileEntity*>(restored.getTileEntity(2, 4, 33));
		assert(restoredFurnace && restoredFurnace->litTime > 0 && restoredFurnace->tickCount > 0);
		assert(restoredFurnace->getItem(0)->count == 2 && !restoredFurnace->getItem(1));
		assert(!client.getLevel()->getChunkAt(-1, 32)->unsaved);
		// Simulate a future terrain policy: the snapshot wins over new layers.
		{
			Level reopened(false, storage.getFullPath(list[0].id), &data);
			auto* reopenedSource = dynamic_cast<FlatLevelSource*>(reopened.getChunkSource());
			assert(reopenedSource);
			const unsigned char replacementLayers[] = {7, 1, 1, 1};
			reopenedSource->setLayers(replacementLayers, sizeof(replacementLayers));
			assert(reopened.getTileSource().getTile(16, 3, 32) == 2);
			assert(reopened.getTileSource().getTile(1024, 3, 1024) == 1);
		}
		client.handleBack(false);
		click(client, language.get("pauseScreen.quit"));

		click(client, language.get("menu.play"));
		client.renderFrame();
		assert(render.drew(list[0].name) && render.drew("flat-v1") && !render.clipping);
		touch(client, client.width - 20, 40);
		assert(dynamic_cast<CreateWorldScreen*>(client.getScreen()));
		{
			const auto seed = std::to_string(data.getSeed());
			const auto* box = client.getScreen()->textBoxes.at(1);
			assert(box->visible && !box->active && box->getText() == seed);
			client.renderFrame();
			assert(render.drew(seed));
			touch(client, box->x + 2, box->y + 2);
			client.typeCharacter("9");
			assert(!box->isFocused() && box->getText() == seed);
		}
		client.handleBack(false);
		assert(dynamic_cast<PlayScreen*>(client.getScreen()));
		touch(client, client.width - 20, 40);
		assert(dynamic_cast<CreateWorldScreen*>(client.getScreen()));
		openGenerator(true);scrollList(-100);client.handleBack(false);
		assert(storage.getNetherVersion(list[0].id)==3);
		openGenerator(true);scrollList(-100);click(client,"v"+std::to_string(NetherGenerator::Latest));
		assert(storage.getNetherVersion(list[0].id)==NetherGenerator::Latest);
		assert(storage.getLevelData(list[0].id,data) && data.getGeneratorVersionLock()==LevelData::LegacyGeneratorVersion);
		openGenerator(false);scrollList(100);scrollList(-2);
		click(client, "terrain-v4");
		assert(storage.getLevelData(list[0].id, data) && data.getGeneratorVersionLock() == LevelData::DensityTerrainVersion);
		openGenerator(false);scrollList(100);scrollList(-6);
		click(client, "Java 1.12.2 like");
		assert(storage.getLevelData(list[0].id, data) && data.getGeneratorVersionLock() == LevelData::JavaTerrainVersion);
		client.handleBack(false);
		assert(storage.getLevelList(list) && list[0].generatorVersion == LevelData::JavaTerrainVersion);
		touch(client, client.width - 20, 40);
		assert(storage.getNetherVersion(list[0].id)==NetherGenerator::Latest);
		openGenerator(false);
		client.handleBack(false);
		assert(dynamic_cast<CreateWorldScreen*>(client.getScreen()));
		touch(client, 24, 56);
		client.setTextboxText("Renamed world");
		client.handleBack(false);
		click(client, language.get("createWorldScreen.gameMode.creative"));
		click(client, language.get("createWorldScreen.alwaysDay"));
		assert(storage.getLevelData(list[0].id, data));
		assert(data.getLevelName() == "Renamed world" && data.getGameType() == GameType::Creative && data.getStopTime() == 5000);
		click(client, language.get("createWorldScreen.alwaysDay"));
		assert(storage.getLevelData(list[0].id, data) && data.getStopTime() == -1);
		click(client, language.get("createWorldScreen.delete"));
		click(client, language.get("gui.cancel"));
		assert(dynamic_cast<PlayScreen*>(client.getScreen()) && storage.getLevelData(list[0].id, data));
		touch(client, client.width - 20, 40);
		assert(dynamic_cast<CreateWorldScreen*>(client.getScreen()));
		click(client, language.get("createWorldScreen.delete"));
		client.handleBack(false);
		assert(dynamic_cast<PlayScreen*>(client.getScreen()) && storage.getLevelData(list[0].id, data));
		touch(client, client.width - 20, 40);
		assert(dynamic_cast<CreateWorldScreen*>(client.getScreen()));
		click(client, language.get("createWorldScreen.delete"));
		click(client, language.get("selectServer.delete"));
		assert(dynamic_cast<PlayScreen*>(client.getScreen()));
		assert(storage.getLevelList(list) && list.empty());
	}
	std::filesystem::remove_all(temp);
}
