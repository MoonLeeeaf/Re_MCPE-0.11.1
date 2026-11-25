#include "SaddleItem.h"

// _ZN10SaddleItem13interactEnemyEP12ItemInstanceP3MobP6Player @ 0x25210c
void SaddleItem::interactEnemy(ItemInstance*, Mob*, Player*)
{
}

// _ZN10SaddleItem9hurtEnemyEP12ItemInstanceP3MobS3_ @ 0x254e08
void SaddleItem::hurtEnemy(ItemInstance* instance, Mob* mob, Mob* attacker)
{
	Item::hurtEnemy(instance, mob, attacker);
}
