#ifndef NET_MINECRAFT_WORLD_ENTITY__ENTITYPOS_H__
#define NET_MINECRAFT_WORLD_ENTITY__ENTITYPOS_H__

// 0.11.1 Entity::setPos(EntityPos*) reads:
//   +0/+4/+8   float x, y, z
//   +12/+16    float yRot, xRot
//   +20/+21    bool  flags
// The class is reconstructed with the network layer; this POD form is enough
// for Entity::setPos.

class EntityPos
{
public:
	EntityPos()
		: x(0.0f), y(0.0f), z(0.0f),
		  yRot(0.0f), xRot(0.0f),
		  flag20(false), flag21(false)
	{
	}

	float x, y, z;
	float yRot, xRot;
	bool flag20;
	bool flag21;
};

#endif /*NET_MINECRAFT_WORLD_ENTITY__ENTITYPOS_H__*/
