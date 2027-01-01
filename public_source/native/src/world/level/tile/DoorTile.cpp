#include "DoorTile.h"

#include "../Level.h"
#include "../TileSource.h"
#include "../TilePos.h"
#include "../../entity/player/Player.h"
#include "../../Facing.h"
#include "../../../client/renderer/TextureAtlasTextureItem.h"

// _ZN8DoorTileC1EiPK8Material @ 0x25ecd4
DoorTile::DoorTile(int id, const Material* material)
	: Tile(id, material),
	  doorTex()
{
	TextureAtlasTextureItem item = getTextureItem("door");
	doorTex[0] = item[1];
	doorTex[1] = item[0];
	doorTex[2] = item[3];
	doorTex[3] = item[2];

	TextureUVCoordinateSet* chosen = (material == Material::metal) ? &doorTex[2] : &doorTex[0];
	tex = *chosen;

	setShape(0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
	Tile::solid[id] = false;
	Tile::lightBlock[id] = Brightness::MIN;
	renderLayer = 2;
	renderShape = SHAPE_DOOR;
	tileType = 12;
}

// _ZN8DoorTile10getTextureEai @ 0x251bfc
TextureUVCoordinateSet* DoorTile::getTexture(int, int)
{
	return material == Material::metal ? &doorTex[2] : &doorTex[0];
}

TextureUVCoordinateSet* DoorTile::getTexture(TileSource* level, int x, int y, int z, int)
{
	const int base = material == Material::metal ? 2 : 0;
	return &doorTex[base + (isUpper(level->getData(x, y, z)) ? 0 : 1)];
}

// _ZN8DoorTile11getResourceEiP6Random @ 0x254864
int DoorTile::getResource(int data, Random*)
{
	if ((data & 8) != 0) return 0;
	if (material == Material::metal) {
		return Item::door_iron ? Item::door_iron->id : 0;
	}
	return Item::door_wood ? Item::door_wood->id : 0;
}

// DoorTile::playerWillDestroy @ 0x2552a4: removing the top in creative
// must not trigger the lower half's survival drop.
void DoorTile::playerWillDestroy(Player* player,int x,int y,int z,int data)
{
	if (!player || !player->abilities.instabuild || !player->region || !isUpper(data)) return;
	auto& source=*player->region;
	if (source.getTile(x,y-1,z)==id && !isUpper(source.getData(x,y-1,z)))
		source.setTileAndDataNoUpdate(x,y-1,z,TileID::AIR,0);
}

bool DoorTile::use(Player* player, int x, int y, int z)
{
	if (material == Material::metal || !player || !player->region) return true;
	auto& source = *player->region;
	setOpen(source,TilePos(x,y,z),!isOpen(getCompositeData(&source,TilePos(x,y,z))));
	return true;
}

bool DoorTile::setOpen(TileSource& source,const TilePos& pos,bool open)
{
	auto [x,y,z]=pos;
	if (isUpper(source.getData(x, y, z))) --y;
	if (source.getTile(x, y, z) == id && source.getTile(x, y + 1, z) == id) {
		const int data = source.getData(x, y, z);
		const int next = (data&~4)|(open ? 4 : 0);
		if (data!=next && !isUpper(data) && isUpper(source.getData(x, y + 1, z)) &&
		    source.setTileAndData(x, y, z, static_cast<TileID>(id), next, 3)) {
			if (auto* level = source.getLevel()) {
				level->playSound(x + .5f, y + .5f, z + .5f,
				                 isOpen(next) ? "random.door_open" : "random.door_close", 1.f, 1.f);
			}
			return true;
		}
	}
	return false;
}

void DoorTile::neighborChanged(TileSource* level, int x, int y, int z, int, int, int)
{
	if (level->getTile(x, y, z) != id) return;
	const int data = level->getData(x, y, z);
	if (isUpper(data)) {
		if (level->getTile(x, y - 1, z) != id) level->removeTile(x, y, z);
	} else if (level->getTile(x, y + 1, z) != id || !level->isSolidBlockingTile(x, y - 1, z)) {
		if (level->removeTile(x, y, z)) {
			const int resource = getResource(data, nullptr);
			if (resource > 0) popResource(level, x, y, z, ItemInstance(resource, 1, 0));
		}
	}
}

// _ZN8DoorTile8mayPlaceEP10TileSourceiii @ 0x2549a0
bool DoorTile::mayPlace(TileSource* level, int x, int y, int z)
{
	if (y > 126) return false;
	if (!level->isSolidBlockingTile(x, y - 1, z)) return false;
	return Tile::mayPlace(level, x, y, z) && Tile::mayPlace(level, x, y + 1, z);
}

// _ZN8DoorTile16getCompositeDataER10TileSourceRK7TilePos @ 0x25ef4c
int DoorTile::getCompositeData(TileSource* level, const TilePos& pos) const
{
	int data = level->getData(pos);
	if ((data & 8) != 0) {
		int below = level->getData(TilePos(pos.x, pos.y - 1, pos.z));
		return (below & 7) | 8 | (16 * (data & 1));
	}
	int above = level->getData(TilePos(pos.x, pos.y + 1, pos.z));
	return (data & 7) | (data & 8) | (16 * (above & 1));
}

bool DoorTile::reversesTextureU(int data, int face)
{
	if (face < Facing::NORTH || face > Facing::EAST) return false;
	// North/East reverse the base U axis in the original tessellator.
	// DoorTile::getTexture @ 0x25f0a0 then mirrors one face and, when
	// closed, mirrors the texture again for the opposite hinge.
	constexpr int closedMirror[] = {Facing::EAST, Facing::SOUTH, Facing::WEST, Facing::NORTH};
	constexpr int openMirror[] = {Facing::NORTH, Facing::EAST, Facing::SOUTH, Facing::WEST};
	const bool open = isOpen(data);
	const int mirror = (open ? openMirror : closedMirror)[data & 3];
	return (face == Facing::NORTH || face == Facing::EAST) ^ (face == mirror) ^ (!open && (data & 16) != 0);
}

// _ZN8DoorTile8getShapeEP10TileSourceiiiR4AABBb @ 0x25efb8
AABB* DoorTile::getShape(TileSource* level, int x, int y, int z, AABB& out, bool)
{
	int data = getCompositeData(level, TilePos(x, y, z));
	out.set(0.0f, 0.0f, 0.0f, 1.0f, 2.0f, 1.0f);

	const bool open = ((data >> 2) & 1) != 0;
	const bool hinge = ((data >> 4) & 1) != 0;

	switch (data & 3) {
	case 0:
		if (open) {
			if (!hinge) {
				out.set(0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 0.1875f);
				return &out;
			}
			out.set(0.0f, 0.0f, 0.8125f, 1.0f, 1.0f, 1.0f);
			return &out;
		}
		out.set(0.0f, 0.0f, 0.0f, 0.1875f, 1.0f, 1.0f);
		return &out;
	case 1:
		if (!open) {
			out.set(0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 0.1875f);
			return &out;
		}
		if (hinge) {
			out.set(0.0f, 0.0f, 0.0f, 0.1875f, 1.0f, 1.0f);
			return &out;
		}
		out.set(0.8125f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
		return &out;
	case 2:
		if (!open) {
			out.set(0.8125f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
			return &out;
		}
		if (hinge) {
			out.set(0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 0.1875f);
			return &out;
		}
		out.set(0.0f, 0.0f, 0.8125f, 1.0f, 1.0f, 1.0f);
		return &out;
	default:
		if (!open) {
			out.set(0.0f, 0.0f, 0.8125f, 1.0f, 1.0f, 1.0f);
			return &out;
		}
		if (!hinge) {
			out.set(0.0f, 0.0f, 0.0f, 0.1875f, 1.0f, 1.0f);
			return &out;
		}
		out.set(0.8125f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
		return &out;
	}
}

// _ZN8DoorTile13getSecondPartER10TileSourceRK7TilePosRS2_ @ 0x253470
int DoorTile::getSecondPart(TileSource& level, const TilePos& pos, TilePos& out)
{
	int data = level.getData(pos);
	out.x = pos.x;
	out.y = (data & 8) ? pos.y - 1 : pos.y + 1;
	out.z = pos.z;
	return 1;
}
