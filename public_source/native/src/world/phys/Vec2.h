#ifndef NET_MINECRAFT_WORLD_PHYS__VEC2_H__
#define NET_MINECRAFT_WORLD_PHYS__VEC2_H__

// 0.11.1 addition used by Entity::setRot/lerpTo/moveTo (mangled `4Vec2`).

class Vec2
{
public:
	Vec2()
		: x(0.0f),
		  y(0.0f)
	{
	}

	Vec2(float x_, float y_)
		: x(x_),
		  y(y_)
	{
	}

	float x;
	float y;
};

#endif /*NET_MINECRAFT_WORLD_PHYS__VEC2_H__*/
