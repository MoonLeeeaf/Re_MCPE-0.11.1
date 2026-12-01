#include "client/MinecraftClient.h"
#include "client/player/LocalPlayer.h"
#include "client/gui/Button.h"
#include "client/gui/ChatScreen.h"
#include "client/gui/ChestScreen.h"
#include "client/gui/FurnaceScreen.h"
#include "client/gui/CreateWorldScreen.h"
#include "client/gui/GuiRenderContext.h"
#include "client/gui/PauseScreen.h"
#include "client/gui/PlayScreen.h"
#include "client/gui/StartMenuScreen.h"
#include "client/gui/SurvivalInventoryScreen.h"
#include "platform/AppPlatform.h"
#include "util/Language.h"
#include "util/StringUtils.h"
#include "world/level/Level.h"
#include "world/level/FlatLevelSource.h"
#include "world/level/LevelChunk.h"
#include "world/level/TileSource.h"
#include "world/entity/player/Player.h"
#include "world/entity/player/Inventory.h"
#include "world/item/ItemInstance.h"
#include "world/item/Item.h"
#include "world/inventory/CraftingRecipes.h"
#include "world/item/ArmorItem.h"
#include "world/level/tile/Tile.h"
#include "world/entity/item/ItemEntity.h"
#include "world/level/storage/LevelStorageSource.h"
#include "world/level/storage/OriginalChunkStorage.h"
#include "world/level/storage/StorageNbt.h"
#include "world/level/tile/entity/ChestTileEntity.h"
#include "world/level/tile/entity/FurnaceTileEntity.h"
#include "nbt/CompoundTag.h"

#include <algorithm>
#include <cassert>
#include <cmath>
#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <iterator>
#include <set>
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
	legacyEntities.put("TileEntities", std::move(entities));
	const auto oldNbt = StorageNbt::write(legacyEntities);
	{ std::ofstream out(world / "entities.dat", std::ios::binary); out << little(0, 4) << little(1, 4) << little(oldNbt.size(), 4) << oldNbt; }
	Level level(false);
	LevelChunk legacy(level, ChunkPos(1, 2), false);
	assert(OriginalChunkStorage(world.string()).load(legacy) == LocalChunkStorage::LoadResult::Loaded);
	assert(legacy.getTile(1, 5, 2) == 53 && legacy.getData(1, 5, 2) == 6);
	auto* oldChest = dynamic_cast<ChestTileEntity*>(legacy.getTileEntity(2, 5, 2));
	assert(oldChest && oldChest->getItem(4) && oldChest->getItem(4)->count == 9);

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
		std::ifstream file("app/src/main/assets/" + path, std::ios::binary);
		return {std::istreambuf_iterator<char>(file), std::istreambuf_iterator<char>()};
	}
};

struct Recorder : GuiRenderContext {
	std::vector<std::string> draws;
	std::vector<WorldVertex> handVertices;
	size_t heldItemVertices = 0;
	std::set<int> clippedItems;
	std::set<uint64_t> drawnMeshes, releasedMeshes;
	bool clipping = false;
	float worldXScale = 0.f, worldYScale = 0.f, worldNear = 0.f;
	void clear(unsigned) override { draws.clear(); handVertices.clear(); heldItemVertices = 0; drawnMeshes.clear(); clippedItems.clear(); }
	void fill(int, int, int, int, unsigned color) override {
		if (color == 0xFF8FB8E8u) draws.push_back("world");
		if (color == 0x80000000u) draws.push_back("overlay");
	}
	void drawText(const std::string& text, int, int, unsigned, bool) override { draws.push_back(text); }
	void drawTexture(const std::string& name, int, int, int, int, int, int) override { draws.push_back(name); }
	void drawItem(const ItemInstance* item, float, float) override {
		if (clipping && item && !item->isNull()) clippedItems.insert(item->getId());
	}
	void beginWorld(float xScale, float yScale, float nearPlane, float) override {
		worldXScale = xScale;
		worldYScale = yScale;
		worldNear = nearPlane;
	}
	void drawWorld(const std::string& name, const std::vector<WorldVertex>& vertices, bool lines, bool) override {
		if (!vertices.empty()) {
			assert(vertices.size() % (lines ? 2 : 3) == 0);
			draws.push_back(name);
			if (name == "mob/steve.png") handVertices = vertices;
			if (name == "items-opaque.png") heldItemVertices = vertices.size();
		}
	}
	void drawWorldMesh(uint64_t id, const std::string& name, const std::vector<WorldVertex>& vertices,
	                   const float* view, bool translucent) override {
		drawnMeshes.insert(id);
		GuiRenderContext::drawWorldMesh(id, name, vertices, view, translucent);
	}
	void releaseWorldMesh(uint64_t id) override { releasedMeshes.insert(id); }
	void drawSkybox(float, float) override { draws.push_back("panorama"); }
	bool getImageSize(const std::string&, int& w, int& h) override { w = h = 256; return true; }
	void setClip(int, int, int, int) override { assert(!clipping); clipping = true; }
	void clearClip() override { assert(clipping); clipping = false; }
	bool drew(const std::string& name) const { return std::find(draws.begin(), draws.end(), name) != draws.end(); }
};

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
	assert(false && "button not found");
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
		verifyEmptyHandPose();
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
		click(client, language.get("createWorldScreen.gameMode.survival"));
		click(client, language.get("createWorldScreen.action.local"));
		assert(!client.getScreen() && client.getPlayer());
		LevelStorageSource storage(platform.root);
		std::vector<LevelSummary> list;
		assert(storage.getLevelList(list) && list.size() == 1);
		LevelData data;
		assert(storage.getLevelData(list[0].id, data));
		assert(data.getGameType() == GameType::Survival && data.getSeed() == Util::hashCode("seed words"));
		assert(data.getGeneratorVersionLock() == LevelData::LatestGeneratorVersion);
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
		touch(client, client.width - inset - 1, inset);
		client.renderFrame();
		assert(render.drew(chatLine));
		client.handleBack(false);
		assert(!client.getScreen());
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
		{
			auto& inventory = *player->inventory;
			ItemInstance log(Tile::log, 2);
			ItemInstance helmet(Item::helmet_iron);
			ItemInstance stick(Item::stick);
			inventory.setItem(1, &stick);
			inventory.setItem(9, &log);
			inventory.setItem(11, &helmet);
			client.openInventory();
			auto* backpack = dynamic_cast<SurvivalInventoryScreen*>(client.getScreen());
			assert(backpack);
			const int tab = std::clamp((client.height - 25) / 5 - 2, 12, 30);
			const int inner = std::max(0, client.width - tab - 18);
			const int columns = std::max(1, inner / 26);
			const int gridX = tab + 9 + std::max(0, inner - columns * 26) / 2;
			const auto gridTap = [&](int i) { touch(client, gridX + (i % columns) * 26 + 12, 22 + (i / columns) * 26); };
			const auto tabTap = [&](int i) {
				const auto* button = backpack->buttons[i];
				touch(client, button->x + button->width / 2, button->y + button->height / 2);
			};
			client.renderFrame();
			assert(render.clippedItems.count(Item::stick->id)); // An item in a hotbar slot also appears in the backpack.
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
			const int woodenPick = 10;
			touch(client, gridX + woodenPick % recipeColumns * 26 + 12, 22 + woodenPick / recipeColumns * 26);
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
			const int gridX = tab + 9 + std::max(0, inner - columns * 26) / 2;
			const int recipeColumns = std::max(1, columns / 2);
			const int cutterRecipe = 9;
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
		player->setPos(-2.5f, 4.f + player->yOffset - player->stepHeight, 34.5f);
		player->setRot(72.f, -18.f);
		client.handleBack(false);
		click(client, language.get("pauseScreen.quit"));
		assert(!client.getPlayer() && dynamic_cast<StartMenuScreen*>(client.getScreen()));
		assert(client.startLocalGame(list[0].id));
		const auto* returning = client.getPlayer();
		assert(returning && returning->posX == -2.5f && returning->bb.y0 == 4.f && returning->posZ == 34.5f);
		assert(returning->yRot == 72.f && returning->xRot == -18.f);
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
		assert(render.drew(list[0].name) && !render.clipping);
		touch(client, client.width - 20, 40);
		assert(dynamic_cast<CreateWorldScreen*>(client.getScreen()));
		click(client, language.get("reconstruction.lockGenerator"));
		assert(storage.getLevelData(list[0].id, data) && data.getGeneratorVersionLock() == LevelData::FollowLatestGenerator);
		client.handleBack(false);
		assert(dynamic_cast<PlayScreen*>(client.getScreen()));
		touch(client, client.width - 20, 40);
		assert(dynamic_cast<CreateWorldScreen*>(client.getScreen()));
		click(client, language.get("reconstruction.lockGenerator"));
		assert(storage.getLevelData(list[0].id, data) && data.getGeneratorVersionLock() == LevelData::LatestGeneratorVersion);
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
