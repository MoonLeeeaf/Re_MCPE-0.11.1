#ifndef NET_MINECRAFT_WORLD_ENTITY__ENTITYDAMAGESOURCE_H__
#define NET_MINECRAFT_WORLD_ENTITY__ENTITYDAMAGESOURCE_H__

// 0.11.1 replacement for the 0.6.1 `Entity* source` pair passed to hurt().
// The full class keeps a cause enum and the attacking entity; only the
// attacking entity is needed by the reconstructed base classes so far.

class Entity;

class EntityDamageSource
{
public:
	EntityDamageSource()
		: source(0), cause(0)
	{
	}

	explicit EntityDamageSource(Entity* source_)
		: source(source_), cause(0)
	{
	}

	static EntityDamageSource ofCause(int cause_)
	{
		EntityDamageSource result;
		result.cause = cause_;
		return result;
	}

	Entity* source;
	int cause;
	bool difficultyScaled=false;
	bool explosion=false;
	bool fireProjectile=false;
};

#endif /*NET_MINECRAFT_WORLD_ENTITY__ENTITYDAMAGESOURCE_H__*/
