// ===== _ZN6Player15startDestroyingEv @ 0x1c141c =====
int __fastcall Player::startDestroying(int this)
{
  *(_BYTE *)(this + 3442) = 1;
  return this;
}


// ===== _ZN6Player14stopDestroyingEv @ 0x1c1424 =====
int __fastcall Player::stopDestroying(int this)
{
  *(_BYTE *)(this + 3442) = 0;
  return this;
}


// ===== _ZN6Player18displayChatMessageERKSsS1_ @ 0x1c142c =====
void Player::displayChatMessage()
{
  ;
}


// ===== _ZN6Player20displayClientMessageERKSs @ 0x1c1430 =====
void Player::displayClientMessage()
{
  ;
}


// ===== _ZN6Player25displayLocalizableMessageERKSsRKSt6vectorISsSaISsEE @ 0x1c1434 =====
void Player::displayLocalizableMessage()
{
  ;
}


// ===== _ZN6Player12getBaseSpeedEv @ 0x1c1440 =====
int __fastcall Player::getBaseSpeed(Player *this)
{
  return 1036831949;
}


// ===== _ZN6Player8useNewAiEv @ 0x1c1454 =====
int __fastcall Player::useNewAi(Player *this)
{
  return 0;
}


// ===== _ZN6Player11stopLoadingEv @ 0x1c1458 =====
void __fastcall Player::stopLoading(Player *this)
{
  ;
}


// ===== _ZN6Player10isSleepingEv @ 0x2daa44 =====
int __fastcall Player::isSleeping(Player *this)
{
  return *((unsigned __int8 *)this + 3440);
}


// ===== _ZN6Player13getSleepTimerEv @ 0x2daa4c =====
int __fastcall Player::getSleepTimer(Player *this)
{
  if ( *((_BYTE *)this + 3441) )
    return *((__int16 *)this + 1672);
  else
    return *((unsigned __int8 *)this + 3441);
}


// ===== _ZN6Player18getItemUseDurationEv @ 0x2daa5c =====
int __fastcall Player::getItemUseDuration(Player *this)
{
  return *((_DWORD *)this + 835);
}


// ===== _ZN6Player14closeContainerEv @ 0x2daa64 =====
int __fastcall Player::closeContainer(int this)
{
  *(_DWORD *)(this + 3208) = 0;
  return this;
}


// ===== _ZN6Player14awardKillScoreEP6Entityi @ 0x2daa6c =====
int __fastcall Player::awardKillScore(int this, Entity *a2, int a3)
{
  *(_DWORD *)(this + 3180) += a3;
  return this;
}


// ===== _ZN6Player11isShootableEv @ 0x2daa78 =====
int __fastcall Player::isShootable(Player *this)
{
  return 1;
}


// ===== _ZN6Player21isCreativeModeAllowedEv @ 0x2daa7c =====
int __fastcall Player::isCreativeModeAllowed(Player *this)
{
  return 1;
}


// ===== _ZN6Player4dropEPK12ItemInstance @ 0x2daa80 =====
int __fastcall Player::drop(Player *this, const ItemInstance *a2)
{
  return (*(int (__fastcall **)(Player *, const ItemInstance *, _DWORD))(*(_DWORD *)this + 720))(this, a2, 0);
}


// ===== _ZN6Player13startCraftingEi @ 0x2daa90 =====
void __fastcall Player::startCrafting(Player *this, int a2)
{
  ;
}


// ===== _ZN6Player17startStonecuttingEiii @ 0x2daa94 =====
void __fastcall Player::startStonecutting(Player *this, int a2, int a3, int a4)
{
  ;
}


// ===== _ZN6Player11openFurnaceEP17FurnaceTileEntity @ 0x2daa98 =====
void __fastcall Player::openFurnace(Player *this, FurnaceTileEntity *a2)
{
  ;
}


// ===== _ZN6Player15getRidingHeightEv @ 0x2daaa8 =====
float __fastcall Player::getRidingHeight(Player *this)
{
  return *((float *)this + 42) - 0.5;
}


// ===== _ZN6Player14animateRespawnEv @ 0x2daabc =====
void __fastcall Player::animateRespawn(Player *this)
{
  ;
}


// ===== _ZN6Player13openContainerEP15ChestTileEntity @ 0x2daac0 =====
void __fastcall Player::openContainer(Player *this, ChestTileEntity *a2)
{
  ;
}


// ===== _ZN6Player12openTextEditEP10TileEntity @ 0x2daac4 =====
void __fastcall Player::openTextEdit(Player *this, TileEntity *a2)
{
  ;
}


// ===== _ZN6Player13isLocalPlayerEv @ 0x2daac8 =====
int __fastcall Player::isLocalPlayer(Player *this)
{
  return 0;
}


// ===== _ZN6Player10isPushableEv @ 0x2daacc =====
int __fastcall Player::isPushable(Player *this)
{
  return 0;
}


// ===== _ZN6Player8moveViewEv @ 0x2dc804 =====
float *__fastcall Player::moveView(float *this)
{
  if ( *((_DWORD *)this + 816) )
  {
    if ( *((_BYTE *)this + 3323) )
      return PlayerChunkSource::center(*((PlayerChunkSource **)this + 816), 16.0);
  }
  return this;
}


// ===== _ZN6Player12getMaxHealthEv @ 0x2dc81c =====
int __fastcall Player::getMaxHealth(Player *this)
{
  if ( Mob::hasEffect((int)this, MobEffect::healthBoost) )
    return 4 * (*(_DWORD *)(Mob::getEffect((int)this, MobEffect::healthBoost) + 8) + 6);
  else
    return 20;
}


// ===== _ZN6Player8updateAiEv @ 0x2dc84c =====
// attributes: thunk
int __fastcall Player::updateAi(Mob *this)
{
  return Mob::updateAttackAnim(this);
}


// ===== _ZN6Player13getArmorValueEv @ 0x2dc850 =====
int __fastcall Player::getArmorValue(Player *this, const ItemInstance *a2)
{
  _DWORD *v2; // r4
  int v3; // r5
  int v4; // r6

  v2 = (_DWORD *)((char *)this + 3348);
  v3 = 4;
  v4 = 0;
  do
  {
    if ( ItemInstance::isArmorItem(v2, a2) )
      v4 += *(_DWORD *)(v2[1] + 76);
    --v3;
    v2 += 4;
  }
  while ( v3 );
  return v4;
}


// ===== _ZN6Player23getWalkingSpeedModifierEv @ 0x2dc874 =====
// attributes: thunk
int __fastcall Player::getWalkingSpeedModifier(Mob *this)
{
  return Mob::getWalkingSpeedEffect(this);
}


// ===== _ZN6Player6removeEv @ 0x2dc878 =====
int __fastcall Player::remove(int this)
{
  *(_BYTE *)(this + 275) = 1;
  return Entity::remove(this);
}


// ===== _ZN6Player8isInWallEv @ 0x2dc884 =====
// attributes: thunk
int __fastcall Player::isInWall(Entity *this, int a2)
{
  return Entity::isInWall(this, a2);
}


// ===== _ZN6Player11hasResourceEi @ 0x2dc888 =====
bool __fastcall Player::hasResource(FillingContainer **this, int a2)
{
  return FillingContainer::hasResource(*(this + 814), a2);
}


// ===== _ZN6Player9hurtArmorEi @ 0x2dc890 =====
void __fastcall Player::hurtArmor(Player *this, int a2)
{
  int v2; // r7
  bool v3; // cf
  int v4; // r1
  ItemInstance *v5; // r4
  ItemInstance *v6; // r5
  int v8; // r1
  __int16 v9; // r7

  v2 = a2 + 3;
  v3 = a2 < 0;
  v4 = a2 & ~(a2 >> 31);
  if ( v3 )
    v4 = v2;
  v5 = (Player *)((char *)this + 3348);
  v6 = (Player *)((char *)this + 3412);
  v8 = v4 >> 2;
  if ( v8 < 1 )
    v9 = 1;
  else
    v9 = v8;
  do
  {
    if ( ItemInstance::isArmorItem(v5, (const ItemInstance *)v8) )
      ItemInstance::hurtAndBreak(v5, v9, this);
    v5 = (ItemInstance *)((char *)v5 + 16);
  }
  while ( v5 != v6 );
}


// ===== _ZN6Player8rideTickEv @ 0x2dc8cc =====
int __fastcall Player::rideTick(Player *this)
{
  int v2; // r3
  int v3; // r5
  int v4; // r6
  int v5; // r7
  int result; // r0
  int v7; // r3

  v2 = *((_DWORD *)this + 14);
  v3 = *(unsigned __int8 *)(v2 + 12);
  if ( *(_BYTE *)(v2 + 12) || !(*(int (__fastcall **)(Player *))(*(_DWORD *)this + 228))(this) )
  {
    v4 = *((_DWORD *)this + 21);
    v5 = *((_DWORD *)this + 22);
    Mob::rideTick(this);
    result = *((_DWORD *)this + 63);
    *((_DWORD *)this + 796) = *((_DWORD *)this + 797);
    *((_DWORD *)this + 797) = 0;
    if ( result )
    {
      result = (*(int (__fastcall **)(int))(*(_DWORD *)result + 308))(result);
      if ( result == 5900 )
      {
        v7 = *((_DWORD *)this + 63);
        *((_DWORD *)this + 22) = v5;
        *((_DWORD *)this + 21) = v4;
        *((_DWORD *)this + 85) = *(_DWORD *)(v7 + 340);
      }
    }
  }
  else
  {
    (*(void (__fastcall **)(Player *, int))(*(_DWORD *)this + 400))(this, 1);
    return (*(int (__fastcall **)(Player *, int))(*(_DWORD *)this + 440))(this, v3);
  }
  return result;
}


// ===== _ZN6Player6travelEff @ 0x2de560 =====
int __fastcall Player::travel(Player *this, float a2, float a3)
{
  int result; // r0
  float v7; // s16
  float v8; // r2
  int v9; // r5

  if ( !Abilities::isFlying((Player *)((char *)this + 3196)) )
    return Mob::travel(this, a2, a3);
  v7 = *((float *)this + 19);
  v8 = a3;
  v9 = *((_DWORD *)this + 747);
  *((_DWORD *)this + 747) = 1028443341;
  result = Mob::travel(this, a2, v8);
  *((float *)this + 19) = v7 * 0.6;
  *((_DWORD *)this + 747) = v9;
  return result;
}


// ===== _ZN6Player10isImmobileEv @ 0x2de5c0 =====
int __fastcall Player::isImmobile(Player *this)
{
  if ( (*(int (__fastcall **)(Player *))(*(_DWORD *)this + 432))(this) )
    return 1;
  else
    return Mob::isImmobile(this);
}


// ===== _ZN6Player17handleEntityEventEc @ 0x2de5dc =====
_DWORD *__fastcall Player::handleEntityEvent(Player *this, int a2)
{
  if ( a2 == 9 )
    return (_DWORD *)(*(int (__fastcall **)(Player *))(*(_DWORD *)this + 712))(this);
  else
    return Mob::handleEntityEvent(this, a2);
}


// ===== _ZN6Player4hurtER18EntityDamageSourcei @ 0x2dfafc =====
int __fastcall Player::hurt(Player *this, EntityDamageSource *a2, int a3)
{
  int v6; // r2
  Entity *v8; // r7
  Level *v9; // r0

  if ( *((_BYTE *)this + 3196) )
    return 0;
  v6 = *((_DWORD *)this + 91);
  *((_DWORD *)this + 745) = *((unsigned __int8 *)this + 3196);
  if ( v6 <= 0 )
    return 0;
  if ( (*(int (__fastcall **)(Player *))(*(_DWORD *)this + 432))(this) && !*(_BYTE *)(*((_DWORD *)this + 14) + 12) )
    (*(void (__fastcall **)(Player *, int, int))(*(_DWORD *)this + 768))(this, 1, 1);
  if ( (*(int (__fastcall **)(EntityDamageSource *))(*(_DWORD *)a2 + 12))(a2) )
  {
    v8 = (Entity *)*((_DWORD *)a2 + 2);
    if ( Entity::isInstanceOf(v8, 2816) || Entity::isInstanceOf(v8, 80) )
    {
      if ( Entity::isMob(v8) )
      {
        v9 = (Level *)*((_DWORD *)this + 14);
        if ( *((_BYTE *)v9 + 16) )
          return 0;
      }
      else
      {
        v9 = (Level *)*((_DWORD *)this + 14);
      }
      if ( !Level::getDifficulty(v9) )
        return 0;
      if ( Level::getDifficulty(*((Level **)this + 14)) == 1 )
      {
        a3 = a3 / 3 + 1;
        if ( !a3 )
          return 0;
      }
      else
      {
        if ( Level::getDifficulty(*((Level **)this + 14)) == 3 )
          a3 = 3 * a3 / 2;
        if ( !a3 )
          return 0;
      }
    }
    else if ( !a3 )
    {
      return 0;
    }
  }
  else if ( !a3 )
  {
    return 0;
  }
  return Mob::hurt(this, a2, a3);
}


// ===== _ZN6Player21addAdditionalSaveDataEP11CompoundTag @ 0x2ea544 =====
void __fastcall Player::addAdditionalSaveData(Player *this, CompoundTag *a2)
{
  char *v4; // r3
  char *v5; // r0
  int v6; // r5
  ListTag *v7; // r11
  __int16 *v8; // r1
  char *v9; // r3
  char *v10; // r0
  int v11; // r0
  char *v12; // r0
  char *v13; // r0
  char *v14; // r0
  char *v15; // r0
  char *v16; // r0
  char *v17; // r0
  char *v18; // r0
  char *v19; // r0
  int *UniqueID; // r0
  char *v21; // r0
  unsigned int *v22; // r3
  int v23; // r2
  unsigned int *v24; // r3
  int v25; // r2
  unsigned int *v26; // r3
  int v27; // r2
  unsigned int *v28; // r3
  int v29; // r2
  unsigned int *v30; // r3
  int v31; // r2
  unsigned int *v32; // r3
  int v33; // r2
  unsigned int *v34; // r3
  int v35; // r2
  unsigned int *v36; // r3
  int v37; // r2
  unsigned int *v38; // r3
  int v39; // r2
  unsigned int *v40; // r3
  int v41; // r2
  unsigned int *v42; // r3
  int v43; // r2
  char v44[4]; // [sp+8h] [bp-14h] BYREF
  char *v45; // [sp+Ch] [bp-10h] BYREF
  char *v46; // [sp+10h] [bp-Ch] BYREF
  char *v47; // [sp+14h] [bp-8h] BYREF

  Mob::addAdditionalSaveData(this, a2);
  sub_3AC20C(&v46, "Inventory", v44);
  FillingContainer::save((FillingContainer *)&v45, *((FillingContainer **)this + 814));
  v4 = v45;
  v45 = 0;
  v47 = v4;
  CompoundTag::put((int)a2, (const void **)&v46, &v47);
  if ( v47 )
    (*(void (__fastcall **)(char *))(*(_DWORD *)v47 + 4))(v47);
  if ( v45 )
    (*(void (__fastcall **)(char *))(*(_DWORD *)v45 + 4))(v45);
  v5 = v46 - 12;
  if ( v46 - 12 != (char *)&dword_FAFC38 )
  {
    v42 = (unsigned int *)(v46 - 4);
    __dmb(0xFu);
    do
      v43 = __ldrex(v42);
    while ( __strex(v43 - 1, v42) );
    __dmb(0xFu);
    if ( v43 <= 0 )
      operator delete(v5);
  }
  v6 = 0;
  sub_3AC20C(&v45, "Armor", v44);
  v7 = (ListTag *)operator new(0x14u);
  ListTag::ListTag(v7);
  do
  {
    v8 = (__int16 *)((char *)this + v6 + 3348);
    v6 += 16;
    ItemInstance::save((ItemInstance *)&v46, v8);
    v9 = v46;
    v46 = 0;
    v47 = v9;
    ListTag::add((int)v7, (int *)&v47);
    if ( v47 )
      (*(void (__fastcall **)(char *))(*(_DWORD *)v47 + 4))(v47);
    if ( v46 )
      (*(void (__fastcall **)(char *))(*(_DWORD *)v46 + 4))(v46);
  }
  while ( v6 != 64 );
  v47 = (char *)v7;
  CompoundTag::put((int)a2, (const void **)&v45, &v47);
  if ( v47 )
    (*(void (__fastcall **)(char *))(*(_DWORD *)v47 + 4))(v47);
  v10 = v45 - 12;
  if ( v45 - 12 != (char *)&dword_FAFC38 )
  {
    v40 = (unsigned int *)(v45 - 4);
    __dmb(0xFu);
    do
      v41 = __ldrex(v40);
    while ( __strex(v41 - 1, v40) );
    __dmb(0xFu);
    if ( v41 <= 0 )
      operator delete(v10);
  }
  sub_3AC20C(&v47, "Sleeping", &v45);
  v11 = (*(int (__fastcall **)(Player *))(*(_DWORD *)this + 432))(this);
  CompoundTag::putBoolean((int)a2, (const void **)&v47, v11);
  v12 = v47 - 12;
  if ( v47 - 12 != (char *)&dword_FAFC38 )
  {
    v38 = (unsigned int *)(v47 - 4);
    __dmb(0xFu);
    do
      v39 = __ldrex(v38);
    while ( __strex(v39 - 1, v38) );
    __dmb(0xFu);
    if ( v39 <= 0 )
      operator delete(v12);
  }
  sub_3AC20C(&v47, "SleepTimer", &v45);
  CompoundTag::putShort((int)a2, (const void **)&v47, *((__int16 *)this + 1672));
  v13 = v47 - 12;
  if ( v47 - 12 != (char *)&dword_FAFC38 )
  {
    v36 = (unsigned int *)(v47 - 4);
    __dmb(0xFu);
    do
      v37 = __ldrex(v36);
    while ( __strex(v37 - 1, v36) );
    __dmb(0xFu);
    if ( v37 <= 0 )
      operator delete(v13);
  }
  sub_3AC20C(&v47, "BedPositionX", &v45);
  CompoundTag::putInt((int)a2, (const void **)&v47, *((_DWORD *)this + 819));
  v14 = v47 - 12;
  if ( v47 - 12 != (char *)&dword_FAFC38 )
  {
    v34 = (unsigned int *)(v47 - 4);
    __dmb(0xFu);
    do
      v35 = __ldrex(v34);
    while ( __strex(v35 - 1, v34) );
    __dmb(0xFu);
    if ( v35 <= 0 )
      operator delete(v14);
  }
  sub_3AC20C(&v47, "BedPositionY", &v45);
  CompoundTag::putInt((int)a2, (const void **)&v47, *((_DWORD *)this + 820));
  v15 = v47 - 12;
  if ( v47 - 12 != (char *)&dword_FAFC38 )
  {
    v32 = (unsigned int *)(v47 - 4);
    __dmb(0xFu);
    do
      v33 = __ldrex(v32);
    while ( __strex(v33 - 1, v32) );
    __dmb(0xFu);
    if ( v33 <= 0 )
      operator delete(v15);
  }
  sub_3AC20C(&v47, "BedPositionZ", &v45);
  CompoundTag::putInt((int)a2, (const void **)&v47, *((_DWORD *)this + 821));
  v16 = v47 - 12;
  if ( v47 - 12 != (char *)&dword_FAFC38 )
  {
    v30 = (unsigned int *)(v47 - 4);
    __dmb(0xFu);
    do
      v31 = __ldrex(v30);
    while ( __strex(v31 - 1, v30) );
    __dmb(0xFu);
    if ( v31 <= 0 )
      operator delete(v16);
  }
  sub_3AC20C(&v47, "SpawnX", &v45);
  CompoundTag::putInt((int)a2, (const void **)&v47, *((_DWORD *)this + 857));
  v17 = v47 - 12;
  if ( v47 - 12 != (char *)&dword_FAFC38 )
  {
    v28 = (unsigned int *)(v47 - 4);
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
    __dmb(0xFu);
    if ( v29 <= 0 )
      operator delete(v17);
  }
  sub_3AC20C(&v47, "SpawnY", &v45);
  CompoundTag::putInt((int)a2, (const void **)&v47, *((_DWORD *)this + 858));
  v18 = v47 - 12;
  if ( v47 - 12 != (char *)&dword_FAFC38 )
  {
    v26 = (unsigned int *)(v47 - 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 <= 0 )
      operator delete(v18);
  }
  sub_3AC20C(&v47, "SpawnZ", &v45);
  CompoundTag::putInt((int)a2, (const void **)&v47, *((_DWORD *)this + 859));
  v19 = v47 - 12;
  if ( v47 - 12 != (char *)&dword_FAFC38 )
  {
    v24 = (unsigned int *)(v47 - 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v19);
  }
  if ( Entity::isRiding(this) )
  {
    sub_3AC20C(&v47, "RideID", &v45);
    UniqueID = (int *)Entity::getUniqueID(*((Entity **)this + 63));
    CompoundTag::putInt64((int)a2, (const void **)&v47, *UniqueID, UniqueID[1]);
    v21 = v47 - 12;
    if ( v47 - 12 != (char *)&dword_FAFC38 )
    {
      v22 = (unsigned int *)(v47 - 4);
      __dmb(0xFu);
      do
        v23 = __ldrex(v22);
      while ( __strex(v23 - 1, v22) );
      __dmb(0xFu);
      if ( v23 <= 0 )
        operator delete(v21);
    }
  }
  Abilities::addSaveData((Player *)((char *)this + 3196), a2);
}


// ===== _ZN6Player5_initEv @ 0x2ee05c =====
int __fastcall Player::_init(Player *this)
{
  int result; // r0

  result = Mob::_init(this);
  *((_DWORD *)this + 91) = 20;
  *((_DWORD *)this + 797) = 0;
  *((_DWORD *)this + 796) = 0;
  *((_BYTE *)this + 2972) = 0;
  *((_DWORD *)this + 744) = 0;
  *((_DWORD *)this + 795) = 0;
  return result;
}


// ===== _ZN6Player13prepareRegionER11ChunkSource @ 0x2ee088 =====
float *__fastcall Player::prepareRegion(Player *this, ChunkSource *a2)
{
  PlayerChunkSource *v3; // r0
  float *result; // r0
  int v6; // r7
  PlayerChunkSource *v7; // r6
  int v8; // r0
  ChunkSource *v9; // r8
  Level *v10; // r7
  TileSource *v11; // r6
  int v12; // r0
  int v13; // r3
  int v14; // r3
  PlayerChunkSource *v15; // r6
  int v16[2]; // [sp+Ch] [bp-14h] BYREF
  _BYTE v17[12]; // [sp+14h] [bp-Ch] BYREF

  v3 = (PlayerChunkSource *)*((_DWORD *)this + 816);
  if ( v3 )
    return PlayerChunkSource::setRadius(v3, *((_DWORD *)this + 853));
  v6 = *((_DWORD *)this + 853) + 32;
  v7 = (PlayerChunkSource *)operator new(0xB8u);
  PlayerChunkSource::PlayerChunkSource(v7, this, a2, v6);
  v8 = *((_DWORD *)this + 816);
  v9 = v7;
  *((_DWORD *)this + 816) = v7;
  if ( v8 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
    v9 = (ChunkSource *)*((_DWORD *)this + 816);
  }
  v10 = (Level *)*((_DWORD *)this + 14);
  v11 = (TileSource *)operator new(0x40u);
  TileSource::TileSource(v11, v10, v9, 1, 0);
  v12 = *((_DWORD *)this + 818);
  *((_DWORD *)this + 818) = v11;
  if ( v12 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v12 + 4))(v12);
    v11 = (TileSource *)*((_DWORD *)this + 818);
  }
  v13 = *(_DWORD *)this;
  *((_DWORD *)this + 12) = v11;
  (*(void (__fastcall **)(_BYTE *, Player *))(v13 + 24))(v17, this);
  ChunkPos::ChunkPos(v16, (int)v17);
  v14 = v16[1];
  *((_DWORD *)this + 9) = v16[0];
  *((_DWORD *)this + 10) = v14;
  v15 = (PlayerChunkSource *)operator new(0xB8u);
  PlayerChunkSource::PlayerChunkSource(v15, this, a2, 32);
  result = (float *)*((_DWORD *)this + 817);
  *((_DWORD *)this + 817) = v15;
  if ( result )
    return (float *)(*(int (__fastcall **)(float *))(*(_DWORD *)result + 4))(result);
  return result;
}


// ===== _ZN6Player13destroyRegionEv @ 0x2ee148 =====
int __fastcall Player::destroyRegion(Player *this)
{
  int result; // r0

  result = *((_DWORD *)this + 816);
  if ( result )
  {
    *((_DWORD *)this + 816) = 0;
    (*(void (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
    result = *((_DWORD *)this + 817);
    *((_DWORD *)this + 817) = 0;
    if ( result )
      result = (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
    *((_DWORD *)this + 12) = 0;
  }
  return result;
}


// ===== _ZN6PlayerD2Ev @ 0x2ee174 =====
// Alternative name is '_ZN6PlayerD1Ev'
void __fastcall Player::~Player(Player *this)
{
  int v2; // r0
  int v3; // r0
  SkinInfo *v4; // r6
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r3
  void *v9; // r0
  int v10; // r3
  void *v11; // r0
  unsigned int *v12; // r3
  int v13; // r2
  unsigned int *v14; // r3
  int v15; // r2

  v2 = *((_DWORD *)this + 814);
  *(_DWORD *)this = &off_4406C0;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  Player::destroyRegion(this);
  v3 = *((_DWORD *)this + 856);
  if ( v3 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
  v4 = (SkinInfo *)*((_DWORD *)this + 829);
  *((_DWORD *)this + 856) = 0;
  if ( v4 )
  {
    SkinInfo::~SkinInfo(v4);
    operator delete(v4);
  }
  v5 = *((_DWORD *)this + 818);
  *((_DWORD *)this + 829) = 0;
  if ( v5 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
  v6 = *((_DWORD *)this + 817);
  *((_DWORD *)this + 818) = 0;
  if ( v6 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
  v7 = *((_DWORD *)this + 816);
  *((_DWORD *)this + 817) = 0;
  if ( v7 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v7 + 4))(v7);
  v8 = *((_DWORD *)this + 808);
  *((_DWORD *)this + 816) = 0;
  v9 = (void *)(v8 - 12);
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v9);
  }
  v10 = *((_DWORD *)this + 798);
  v11 = (void *)(v10 - 12);
  if ( (int *)(v10 - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v10 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v11);
  }
  Mob::~Mob((GoalSelector::InternalGoal **)this);
}


// ===== _ZN6PlayerD0Ev @ 0x2ee274 =====
void __fastcall Player::~Player(Player *this)
{
  Player::~Player(this);
  operator delete(this);
}


// ===== _ZN6Player21setAllPlayersSleepingEv @ 0x2ee288 =====
int __fastcall Player::setAllPlayersSleeping(int this)
{
  *(_WORD *)(this + 3344) = 0;
  *(_BYTE *)(this + 3441) = 1;
  return this;
}


// ===== _ZN6Player12setBedOffsetEi @ 0x2ee298 =====
_DWORD *__fastcall Player::setBedOffset(Player *this, int a2)
{
  _DWORD *v2; // r2
  _DWORD *result; // r0

  v2 = (_DWORD *)((char *)this + 3288);
  result = (_DWORD *)((char *)this + 3296);
  *v2 = 0;
  *result = 0;
  switch ( a2 )
  {
    case 0:
      *result = -1075419546;
      break;
    case 1:
      *v2 = 1072064102;
      break;
    case 2:
      *result = 1072064102;
      break;
    case 3:
      *v2 = -1075419546;
      break;
    default:
      return result;
  }
  return result;
}


// ===== _ZN6Player20isSleepingLongEnoughEv @ 0x2ee2f4 =====
int __fastcall Player::isSleepingLongEnough(Player *this)
{
  int result; // r0

  result = (*(int (__fastcall **)(Player *))(*(_DWORD *)this + 432))(this);
  if ( result )
    return *((__int16 *)this + 1672) > 99;
  return result;
}


// ===== _ZN6Player16getSleepRotationEv @ 0x2ee310 =====
int __fastcall Player::getSleepRotation(TileSource **this)
{
  int v3; // r0

  if ( !(*((int (__fastcall **)(TileSource **))*this + 108))(this) )
    return 0;
  v3 = (unsigned __int8)(TileSource::getData(*(this + 12), (int)*(this + 819), (int)*(this + 820), (int)*(this + 821))
                       & DirectionalTile::DIRECTION_MASK);
  if ( v3 == 2 )
    return 1132920832;
  if ( v3 == 3 )
    return 1127481344;
  if ( v3 )
    return 0;
  return 1119092736;
}


// ===== _ZN6Player11isUsingItemEv @ 0x2ee380 =====
bool __fastcall Player::isUsingItem(Player *this)
{
  return !ItemInstance::isNull((Player *)((char *)this + 3324));
}


// ===== _ZN6Player12getItemInUseEv @ 0x2ee394 =====
char *__fastcall Player::getItemInUse(Player *this)
{
  return (char *)this + 3324;
}


// ===== _ZN6Player17spawnEatParticlesEPK12ItemInstancei @ 0x2ee3a0 =====
int __fastcall Player::spawnEatParticles(Player *this, const ItemInstance *a2, int a3)
{
  int result; // r0
  Random *v6; // r4
  float v7; // s20
  float v8; // s18
  Mth *v9; // r0
  double v10; // d10
  double v11; // d7
  float v12; // s25
  double v13; // d9
  float v14; // s29
  float v15; // s25
  float v16; // s22
  float v17; // s30
  float v18; // s21
  float v19; // s29
  float v20; // s20
  float v21; // s18
  unsigned int v22; // r0
  int v23; // r2
  float v24; // s19
  float v25; // s31
  float v26; // s26
  int v27; // r3
  unsigned int *v28; // r1
  int v29; // r0
  int i; // r2
  unsigned int v31; // r5
  int *v32; // r6
  int v33; // r5
  char *v34; // r2
  int v35; // r3
  char *v36; // r1
  unsigned int v37; // r0
  int v38; // lr
  int v39; // r2
  unsigned int v40; // r3
  unsigned int v41; // r0
  float v42; // s25
  float v43; // s29
  float v44; // s13
  float (__fastcall *v45)(Player *, unsigned int); // r2
  unsigned int v46; // r1
  float v47; // s14
  float v48; // s12
  float v49; // s21
  float v50; // r0
  float v51; // s15
  int v52; // r5
  int IdAux; // r0
  void (__fastcall *v54)(Player *, float *, _DWORD, _DWORD); // r5
  char v55; // r6
  float v56; // s9
  float v57; // s13
  char *v58; // r3
  char *v59; // r1
  unsigned int v60; // r2
  int v61; // r3
  char *v62; // r0
  void (__fastcall *v63)(Player *, float *, int, _DWORD); // r5
  float v64; // s14
  int v65; // [sp+Ch] [bp-38h]
  _BYTE v67[4]; // [sp+24h] [bp-20h] BYREF
  float v68; // [sp+28h] [bp-1Ch] BYREF
  float v69; // [sp+2Ch] [bp-18h]
  float v70; // [sp+30h] [bp-14h]
  float v71[4]; // [sp+34h] [bp-10h] BYREF

  if ( ItemInstance::getUseAnimation(a2) == 2 )
  {
    v63 = *(void (__fastcall **)(Player *, float *, int, _DWORD))(*(_DWORD *)this + 388);
    sub_3AC20C(v71, "random.drink", v67);
    v64 = (double)Random::genrand_int32((Random *)(*((_DWORD *)this + 14) + 96)) * 2.32830644e-10;
    v63(this, v71, 1056964608, (float)(v64 * 0.1) + 0.9);
    return sub_3AA720(LODWORD(v71[0]) - 12, &v68);
  }
  else
  {
    result = ItemInstance::getUseAnimation(a2);
    if ( result == 1 )
    {
      if ( a3 <= 0 )
      {
        v6 = (Player *)((char *)this + 440);
      }
      else
      {
        v65 = 0;
        v6 = (Player *)((char *)this + 440);
        do
        {
          v7 = *((float *)this + 22);
          v8 = *((float *)this + 21);
          v9 = (Mth *)Random::genrand_int32((Player *)((char *)this + 440));
          v10 = (float)-(float)(v7 * 0.017453);
          v11 = (double)(unsigned int)v9 * 2.32830644e-10;
          v13 = (float)-(float)(v8 * 0.017453);
          v14 = (float)(COERCE_FLOAT(Mth::random(v9)) * 0.1) + 0.1;
          v12 = v11;
          v15 = (float)(v12 + -0.5) * 0.1;
          v16 = cos(v10);
          v17 = v14 * v16;
          v18 = sin(v10);
          v19 = -(float)(v18 * v14);
          v20 = cos(v13);
          v21 = sin(v13);
          v22 = Random::genrand_int32((Player *)((char *)this + 440));
          v23 = *((_DWORD *)this + 735);
          v24 = (float)(v19 * v20) - (float)(v15 * v21);
          *(float *)&v11 = (double)v22 * 2.32830644e-10;
          v25 = (float)(v19 * v21) + (float)(v15 * v20);
          v26 = (float)(*(float *)&v11 + -0.5) * 0.3;
          if ( v23 < 624 )
          {
            v58 = (char *)this + 4 * v23;
            v39 = v23 + 1;
            v40 = *((_DWORD *)v58 + 111);
          }
          else
          {
            if ( v23 == 625 )
            {
              v59 = (char *)this + 440;
              v60 = 5489;
              v61 = 1;
              *((_DWORD *)this + 111) = 5489;
              do
              {
                v62 = v59 + 440;
                v59 += 4;
                v60 = v61 + 1812433253 * (v60 ^ (v60 >> 30));
                ++v61;
                *((_DWORD *)v62 - 108) = v60;
              }
              while ( v61 != 624 );
              *((_DWORD *)this + 735) = 624;
            }
            v27 = 440;
            v28 = (unsigned int *)((char *)this + 440);
            v29 = *((_DWORD *)this + 111);
            for ( i = 0; i != 227; ++i )
            {
              v31 = v29 & 0x80000000;
              v32 = (int *)((char *)v6 + v27 - 432);
              v27 = (char *)++v28 - (char *)this;
              v29 = *v32;
              *v28 = v28[397]
                   ^ ((*v32 & 0x7FFFFFFF | v31) >> 1)
                   ^ Random::genrand_int32(void)::mag01[*v32 & 1 | v31 & 1];
            }
            v33 = *((_DWORD *)this + 338);
            v34 = (char *)this + 440;
            v35 = 0;
            do
            {
              v36 = v34 + 440;
              v37 = v33 & 0x80000000;
              v38 = *(_DWORD *)((char *)v6 + v35 + 4);
              v35 += 4;
              v33 = *((_DWORD *)v34 + 229);
              v34 += 4;
              *((_DWORD *)v36 + 118) = v38
                                     ^ ((v33 & 0x7FFFFFFF | v37) >> 1)
                                     ^ Random::genrand_int32(void)::mag01[v33 & 1 | v37 & 1];
            }
            while ( v35 != 1584 );
            v39 = 1;
            v40 = *((_DWORD *)this + 111);
            *((_DWORD *)this + 734) = *((_DWORD *)this + 507)
                                    ^ ((v40 & 0x7FFFFFFF | *((_DWORD *)this + 734) & 0x80000000) >> 1)
                                    ^ Random::genrand_int32(void)::mag01[v40 & 1];
          }
          *((_DWORD *)this + 735) = v39;
          v41 = ((v40 ^ (v40 >> 11)) << 7) & 0x9D2C5680 ^ v40 ^ (v40 >> 11);
          v42 = *((float *)this + 6);
          v43 = *((float *)this + 7);
          v44 = v18 * 0.6;
          v45 = *(float (__fastcall **)(Player *, unsigned int))(*(_DWORD *)this + 164);
          v46 = (v41 << 15) & 0xEFC60000 ^ v41 ^ (((v41 << 15) & 0xEFC60000 ^ v41) >> 18);
          ++v65;
          v47 = (double)v46 * 2.32830644e-10;
          v48 = (float)-(float)(v47 * 0.6) - 0.3;
          v49 = (float)(v16 * 0.6) - (float)(v48 * v18);
          v69 = v44 + (float)(v48 * v16);
          v68 = (float)(v26 * v20) + (float)(v49 * v21);
          v70 = (float)(v49 * v20) - (float)(v26 * v21);
          v50 = v45(this, v46);
          v51 = *((float *)this + 8);
          v52 = *((_DWORD *)this + 14);
          v71[0] = v25;
          v71[2] = v24;
          v71[1] = v17 + 0.05;
          v68 = v68 + v42;
          v70 = v70 + v51;
          v69 = (float)(v43 + v69) + v50;
          IdAux = ItemInstance::getIdAux(a2);
          Level::addParticle(v52, 9, (int)&v68, (int)v71, IdAux);
        }
        while ( v65 != a3 );
      }
      v54 = *(void (__fastcall **)(Player *, float *, _DWORD, _DWORD))(*(_DWORD *)this + 388);
      sub_3AC20C(v71, "random.eat", v67);
      v55 = Random::genrand_int32(v6);
      v56 = (double)Random::genrand_int32(v6) * 2.32830644e-10;
      v57 = (double)Random::genrand_int32(v6) * 2.32830644e-10;
      v54(this, v71, (float)((float)(v55 & 1) * 0.5) + 0.5, (float)((float)(v56 - v57) * 0.2) + 1.0);
      return sub_3AA720(LODWORD(v71[0]) - 12, &v68);
    }
  }
  return result;
}


// ===== _ZN6Player14startUsingItemE12ItemInstancei @ 0x2ee818 =====
unsigned __int8 *__fastcall Player::startUsingItem(int a1, ItemInstance *a2, int a3)
{
  unsigned __int8 *result; // r0
  int v7; // r1
  int v8; // r2
  char v9; // r3

  result = (unsigned __int8 *)ItemInstance::operator==(a2, (const ItemInstance *)(a1 + 3324));
  if ( !result )
  {
    v7 = *(_DWORD *)a2;
    v8 = *((_DWORD *)a2 + 1);
    *(_DWORD *)(a1 + 3332) = *((_DWORD *)a2 + 2);
    *(_DWORD *)(a1 + 3324) = v7;
    *(_DWORD *)(a1 + 3328) = v8;
    v9 = *((_BYTE *)a2 + 12);
    *(_DWORD *)(a1 + 3340) = a3;
    *(_BYTE *)(a1 + 3336) = v9;
    if ( !*(_BYTE *)(*(_DWORD *)(a1 + 56) + 12) )
      return Entity::getStatusFlag((Entity *)a1, 4, 1);
  }
  return result;
}


// ===== _ZN6Player13stopUsingItemEv @ 0x2ee860 =====
unsigned __int8 *__fastcall Player::stopUsingItem(Player *this)
{
  int v2; // r0
  int v3; // r3
  char *v4; // r5
  unsigned __int8 *result; // r0
  int v6; // r3
  int v7; // r6
  __int16 AuxValue; // r0

  if ( (*(int (__fastcall **)(Player *))(*(_DWORD *)this + 552))(this)
    && (v2 = (*(int (__fastcall **)(Player *))(*(_DWORD *)this + 552))(this)) != 0
    && (v3 = *((_DWORD *)this + 832), v3 == *(_DWORD *)(v2 + 4))
    && v3 )
  {
    v4 = (char *)this + 3324;
    v7 = (*(int (__fastcall **)(Player *))(*(_DWORD *)this + 552))(this);
    AuxValue = ItemInstance::getAuxValue((Player *)((char *)this + 3324));
    ItemInstance::setAuxValue(v7, AuxValue);
  }
  else
  {
    v4 = (char *)this + 3324;
  }
  result = (unsigned __int8 *)ItemInstance::setNull((int)v4);
  v6 = *((_DWORD *)this + 14);
  *((_DWORD *)this + 835) = 0;
  if ( !*(_BYTE *)(v6 + 12) )
    return Entity::getStatusFlag(this, 4, *(unsigned __int8 *)(v6 + 12));
  return result;
}


// ===== _ZN6Player16releaseUsingItemEv @ 0x2ee8cc =====
unsigned __int8 *__fastcall Player::releaseUsingItem(Player *this)
{
  ItemInstance *v1; // r5

  v1 = (Player *)((char *)this + 3324);
  if ( !ItemInstance::isNull((Player *)((char *)this + 3324)) )
    ItemInstance::releaseUsing(v1, this, *((_DWORD *)this + 835));
  return Player::stopUsingItem(this);
}


// ===== _ZN6Player17getTicksUsingItemEv @ 0x2eeb0c =====
int __fastcall Player::getTicksUsingItem(Player *this)
{
  int result; // r0

  result = Player::isUsingItem(this);
  if ( result )
    return ItemInstance::getMaxUseDuration((Player *)((char *)this + 3324)) - *((_DWORD *)this + 835);
  return result;
}


// ===== _ZN6Player8resetPosEb @ 0x2eeb28 =====
int __fastcall Player::resetPos(Player *this, int a2)
{
  int result; // r0
  int v4; // r0
  int v5; // r2
  int v6; // r1
  int v7; // r3

  if ( a2 )
  {
    v4 = (*(int (__fastcall **)(Player *))(*(_DWORD *)this + 480))(this);
    v5 = *((_DWORD *)this + 14);
    *((_DWORD *)this + 66) = 0;
    *((_DWORD *)this + 96) = 0;
    v6 = *(unsigned __int8 *)(v5 + 12);
    *((_BYTE *)this + 3440) = 0;
    *((_DWORD *)this + 91) = v4;
    if ( !v6 )
      Level::broadcastEntityEvent(v5, this, 17);
    (*(void (__fastcall **)(Player *))(*(_DWORD *)this + 8))(this);
  }
  result = (*(int (__fastcall **)(Player *))(*(_DWORD *)this + 432))(this);
  if ( result )
    goto LABEL_3;
  v7 = *(_DWORD *)this;
  *((_DWORD *)this + 42) = 1070554153;
  result = (*(int (__fastcall **)(Player *, int, int))(v7 + 344))(this, 1058642330, 1072064102);
  if ( *((_DWORD *)this + 14) )
  {
    *((_BYTE *)this + 275) = 0;
LABEL_3:
    *((_DWORD *)this + 20) = 0;
    *((_DWORD *)this + 19) = 0;
    *((_DWORD *)this + 18) = 0;
    *((_DWORD *)this + 22) = 0;
    *((_DWORD *)this + 762) = 0;
  }
  return result;
}


// ===== _ZN6Player7respawnEv @ 0x2eebb8 =====
int __fastcall Player::respawn(Player *this)
{
  int v2; // r1
  int result; // r0
  int v4; // r3
  int v5; // r2
  int v6; // r5
  int v7; // r0
  __int64 v8; // r4
  int *v9; // lr
  int v10; // r2
  int (__fastcall *v11)(int *, _DWORD *); // r2
  _DWORD v12[4]; // [sp+0h] [bp-30h] BYREF
  int v13; // [sp+10h] [bp-20h]
  int v14; // [sp+14h] [bp-1Ch]
  int v15; // [sp+18h] [bp-18h]
  int v16; // [sp+1Ch] [bp-14h]
  int v17; // [sp+20h] [bp-10h]
  __int64 v18; // [sp+28h] [bp-8h]

  (*(void (__fastcall **)(Player *))(*(_DWORD *)this + 8))(this);
  v2 = *((unsigned __int8 *)this + 3323);
  if ( *((_BYTE *)this + 3323) )
    v2 = *((_DWORD *)this + 91) <= 0;
  Player::resetPos(this, v2);
  if ( *((int *)this + 91) > 0 )
    *((_DWORD *)this + 96) = 0;
  result = (*(int (__fastcall **)(Player *, char *))(*(_DWORD *)this + 20))(this, (char *)this + 3300);
  v4 = *((unsigned __int8 *)this + 3323);
  *((_DWORD *)this + 15) = *((_DWORD *)this + 825);
  v5 = *((_DWORD *)this + 827);
  *((_DWORD *)this + 16) = *((_DWORD *)this + 826);
  *((_DWORD *)this + 17) = v5;
  if ( !v4 )
  {
LABEL_9:
    if ( *(_BYTE *)(*((_DWORD *)this + 14) + 12) )
      goto LABEL_10;
    goto LABEL_7;
  }
  if ( *(_BYTE *)(*((_DWORD *)this + 14) + 12) )
  {
    v8 = *(_QWORD *)Entity::getUniqueID(this);
    Packet::Packet((Packet *)v12);
    v9 = (int *)*((_DWORD *)this + 855);
    v18 = v8;
    v12[0] = &off_42D190;
    v10 = *v9;
    v13 = 0;
    v14 = 0;
    v11 = *(int (__fastcall **)(int *, _DWORD *))(v10 + 8);
    v15 = 0;
    v16 = -1;
    v17 = 7;
    result = v11(v9, v12);
    goto LABEL_9;
  }
LABEL_7:
  v6 = *((_DWORD *)this + 91);
  Packet::Packet((Packet *)v12);
  v7 = *((_DWORD *)this + 855);
  v13 = v6;
  v12[0] = &off_434738;
  result = (*(int (__fastcall **)(int, char *, _DWORD *))(*(_DWORD *)v7 + 12))(v7, (char *)this + 3216, v12);
LABEL_10:
  *((_DWORD *)this + 854) = 0;
  *((_BYTE *)this + 3321) = 0;
  return result;
}


// ===== _ZN6Player5touchEP6Entity @ 0x2eecb0 =====
int __fastcall Player::touch(Player *this, Entity *a2)
{
  return (*(int (__fastcall **)(Entity *, Player *))(*(_DWORD *)a2 + 196))(a2, this);
}


// ===== _ZN6Player6aiStepEv @ 0x2eecc4 =====
int __fastcall Player::aiStep(Player *this)
{
  float v2; // s14
  float v3; // s15
  float v4; // s12
  float *v5; // r4
  float v6; // s18
  double v7; // d8
  double v8; // r0
  int v9; // r3
  float v10; // s16
  float v11; // s15
  float v12; // s14
  float v13; // s13
  TileSource *v14; // r6
  int v15; // r3
  int v16; // r6
  int *v17; // r7
  unsigned int v18; // r4
  Entity *v19; // r1
  int v20; // r4
  float v22[3]; // [sp+0h] [bp-2Ch] BYREF
  _BYTE v23[32]; // [sp+Ch] [bp-20h] BYREF

  if ( !Level::getDifficulty(*((Level **)this + 14)) )
  {
    v20 = *((_DWORD *)this + 91);
    if ( v20 < (*(int (__fastcall **)(Player *))(*(_DWORD *)this + 480))(this)
      && *((_DWORD *)this + 53) == 240 * (*((_DWORD *)this + 53) / 240) )
    {
      (*(void (__fastcall **)(Player *, int))(*(_DWORD *)this + 476))(this, 1);
    }
  }
  v2 = *((float *)this + 18) * *((float *)this + 18);
  v3 = *((float *)this + 20);
  v4 = *((float *)this + 19);
  v5 = (float *)((char *)this + 3188);
  v6 = *((float *)this + 797);
  *((float *)this + 796) = v6;
  v7 = sqrt((float)(v2 + (float)(v3 * v3)));
  v8 = atan((float)-(float)(v4 * 0.2));
  if ( *((_BYTE *)this + 269) )
  {
    v9 = *((_DWORD *)this + 91);
    if ( v9 > 0 )
    {
      v10 = v7;
      if ( v10 > 0.1 )
        v10 = 0.1;
LABEL_6:
      v11 = *((float *)this + 99) - (float)(*((float *)this + 99) * 0.8);
      *v5 = v6 + (float)((float)(v10 - v6) * 0.4);
      *((float *)this + 99) = v11;
      if ( v9 <= 0 )
        return LODWORD(v8);
      goto LABEL_10;
    }
LABEL_15:
    v10 = 0.0;
    goto LABEL_6;
  }
  v9 = *((_DWORD *)this + 91);
  if ( v9 <= 0 )
    goto LABEL_15;
  v12 = v8;
  v13 = *((float *)this + 99) + (float)((float)((float)(v12 * 15.0) - *((float *)this + 99)) * 0.8);
  *v5 = v6 - (float)(v6 * 0.4);
  *((float *)this + 99) = v13;
LABEL_10:
  v14 = (TileSource *)*((_DWORD *)this + 12);
  v22[0] = 1.0;
  v22[2] = 1.0;
  v22[1] = 0.0;
  AABB::grow((int)v23, (float *)this + 35, v22);
  LODWORD(v8) = TileSource::getEntities(v14, this, (const AABB *)v23);
  v15 = *(_DWORD *)LODWORD(v8);
  v16 = *(_DWORD *)(LODWORD(v8) + 4);
  v17 = (int *)LODWORD(v8);
  if ( (unsigned int)(v16 - *(_DWORD *)LODWORD(v8)) >> 2 )
  {
    v18 = 0;
    do
    {
      v19 = *(Entity **)(v15 + 4 * v18);
      if ( !*((_BYTE *)v19 + 321) )
      {
        LODWORD(v8) = Player::touch(this, v19);
        v15 = *v17;
        v16 = v17[1];
      }
      ++v18;
    }
    while ( v18 < (v16 - v15) >> 2 );
  }
  return LODWORD(v8);
}


// ===== _ZN6Player8getScoreEv @ 0x2eee5c =====
int __fastcall Player::getScore(Player *this)
{
  return *((_DWORD *)this + 795);
}


// ===== _ZN6Player16isInCreativeModeEv @ 0x2eee64 =====
int __fastcall Player::isInCreativeMode(Player *this)
{
  return *((unsigned __int8 *)this + 3199);
}


// ===== _ZN6Player10reallyDropESt10unique_ptrI10ItemEntitySt14default_deleteIS1_EE @ 0x2eee6c =====
int __fastcall Player::reallyDrop(int a1, int *a2)
{
  int *v2; // r0
  int v3; // r5
  void (__fastcall *v4)(int *, int *); // r3
  int result; // r0
  int v6; // [sp+4h] [bp-8h] BYREF

  v2 = *(int **)(a1 + 56);
  v3 = *v2;
  v6 = *a2;
  v4 = *(void (__fastcall **)(int *, int *))(v3 + 48);
  *a2 = 0;
  v4(v2, &v6);
  result = v6;
  if ( v6 )
    return (*(int (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
  return result;
}


// ===== _ZN6Player4dropEPK12ItemInstanceb @ 0x2eee98 =====
int __fastcall Player::drop(int this, const ItemInstance *a2, int a3)
{
  int v3; // r5
  TileSource *v6; // r10
  float v7; // s16
  int v8; // r0
  float v9; // r8
  float v10; // r11
  float v11; // s7
  int v12; // r6
  int v13; // r4
  float v14; // s13
  float v15; // s12
  float *v16; // r3
  unsigned int v17; // r7
  unsigned int v18; // r0
  int v19; // r3
  float v20; // s10
  float v21; // s17
  float v22; // s14
  float v23; // s18
  int v24; // r3
  int v25; // r7
  unsigned int *v26; // r1
  int i; // r2
  unsigned int v28; // r0
  int *v29; // r12
  int v30; // r7
  int v31; // r2
  int v32; // r3
  unsigned int v33; // r0
  int v34; // r1
  int v35; // r12
  int v36; // r0
  unsigned int v37; // r3
  unsigned int v38; // r4
  unsigned int v39; // r0
  float v40; // s9
  float v41; // s12
  float v42; // s14
  float v43; // s14
  float v44; // s16
  float v45; // s16
  float v46; // s18
  unsigned int v47; // r1
  int v48; // r2
  int v49; // r3
  int v50; // r0
  int v51; // [sp+Ch] [bp-8h] BYREF

  v3 = this;
  if ( a2 )
  {
    this = ItemInstance::isNull(a2);
    if ( !this )
    {
      v6 = *(TileSource **)(v3 + 48);
      v7 = *(float *)(v3 + 28);
      *(float *)&v8 = COERCE_FLOAT((*(int (__fastcall **)(int))(*(_DWORD *)v3 + 164))(v3));
      v9 = *(float *)(v3 + 24);
      v10 = *(float *)(v3 + 32);
      v11 = *(float *)&v8;
      v12 = operator new(0x168u);
      ItemEntity::ItemEntity((ItemEntity *)v12, v6, v9, (float)(v7 + -0.3) + v11, v10, a2);
      *(_DWORD *)(v12 + 344) = 40;
      if ( a3 )
      {
        v43 = (double)Random::genrand_int32((Random *)(v3 + 440)) * 2.32830644e-10;
        v44 = (double)Random::genrand_int32((Random *)(v3 + 440)) * 2.32830644e-10;
        v45 = (float)((float)(3.1416 * 10430.0) + (float)(3.1416 * 10430.0)) * v44;
        *(float *)(v12 + 72) = -(float)(Mth::_sin[(unsigned __int16)(int)v45] * (float)(v43 * 0.5));
        v46 = Mth::_sin[(unsigned __int16)(int)(float)(v45 + 16384.0)] * (float)(v43 * 0.5);
        *(_DWORD *)(v12 + 76) = 1045220557;
        *(float *)(v12 + 80) = v46;
      }
      else
      {
        v13 = v3 + 440;
        v14 = (float)(*(float *)(v3 + 88) * 0.0055556) * (float)(10430.0 * 3.1416);
        v15 = (float)((float)(3.1416 * *(float *)(v3 + 84)) * 0.0055556) * 10430.0;
        v16 = &Mth::_sin[(unsigned __int16)(int)(float)(v14 + 16384.0)];
        *(float *)(v12 + 72) = (float)-(float)(Mth::_sin[(unsigned __int16)(int)v15] * *v16) * 0.3;
        *(float *)(v12 + 80) = (float)(Mth::_sin[(unsigned __int16)(int)(float)(v15 + 16384.0)] * *v16) * 0.3;
        *(float *)(v12 + 76) = 0.1 - (float)(Mth::_sin[(unsigned __int16)(int)v14] * 0.3);
        v17 = Random::genrand_int32((Random *)(v3 + 440));
        v18 = Random::genrand_int32((Random *)(v3 + 440));
        v19 = *(_DWORD *)(v3 + 2940);
        v20 = (double)v17 * 2.32830644e-10;
        v21 = (float)((float)(10430.0 * 3.1416) + (float)(10430.0 * 3.1416)) * v20;
        v22 = (double)v18 * 2.32830644e-10;
        v23 = v22 * 0.02;
        *(float *)(v12 + 72) = *(float *)(v12 + 72)
                             + (float)((float)(v22 * 0.02) * Mth::_sin[(unsigned __int16)(int)(float)(v21 + 16384.0)]);
        if ( v19 < 624 )
        {
          v36 = v19 + 1;
          v37 = *(_DWORD *)(v3 + 4 * v19 + 444);
        }
        else
        {
          if ( v19 == 625 )
          {
            v47 = 5489;
            v48 = v3 + 440;
            v49 = 1;
            *(_DWORD *)(v3 + 444) = 5489;
            do
            {
              v50 = v48 + 440;
              v48 += 4;
              v47 = v49 + 1812433253 * (v47 ^ (v47 >> 30));
              ++v49;
              *(_DWORD *)(v50 - 432) = v47;
            }
            while ( v49 != 624 );
            *(_DWORD *)(v3 + 2940) = 624;
          }
          v24 = 440;
          v25 = *(_DWORD *)(v3 + 444);
          v26 = (unsigned int *)(v3 + 440);
          for ( i = 0; i != 227; ++i )
          {
            v28 = v25 & 0x80000000;
            v29 = (int *)(v24 + v13 - 432);
            v24 = (int)++v26 - v3;
            v25 = *v29;
            *v26 = v26[397] ^ ((*v29 & 0x7FFFFFFF | v28) >> 1) ^ Random::genrand_int32(void)::mag01[*v29 & 1 | v28 & 1];
          }
          v30 = *(_DWORD *)(v3 + 1352);
          v31 = v3 + 440;
          v32 = 0;
          do
          {
            v33 = v30 & 0x80000000;
            v34 = v31 + 440;
            v35 = v13 + v32;
            v32 += 4;
            v31 += 4;
            v30 = *(_DWORD *)(v34 + 476);
            *(_DWORD *)(v34 + 472) = *(_DWORD *)(v35 + 4)
                                   ^ ((v30 & 0x7FFFFFFF | v33) >> 1)
                                   ^ Random::genrand_int32(void)::mag01[v30 & 1 | v33 & 1];
          }
          while ( v32 != 1584 );
          v36 = 1;
          v37 = *(_DWORD *)(v3 + 444);
          *(_DWORD *)(v3 + 2936) = *(_DWORD *)(v3 + 2028)
                                 ^ ((*(_DWORD *)(v3 + 2936) & 0x80000000 | v37 & 0x7FFFFFFF) >> 1)
                                 ^ Random::genrand_int32(void)::mag01[v37 & 1];
        }
        *(_DWORD *)(v3 + 2940) = v36;
        v38 = ((((v37 ^ (v37 >> 11)) << 7) & 0x9D2C5680 ^ v37 ^ (v37 >> 11)) << 15)
            & 0xEFC60000
            ^ ((v37 ^ (v37 >> 11)) << 7)
            & 0x9D2C5680
            ^ v37
            ^ (v37 >> 11);
        v39 = Random::genrand_int32((Random *)(v3 + 440));
        v40 = *(float *)(v12 + 80);
        v41 = (double)((v38 >> 18) ^ v38) * 2.32830644e-10;
        v42 = (double)v39 * 2.32830644e-10;
        *(float *)(v12 + 76) = *(float *)(v12 + 76) + (float)((float)(v41 - v42) * 0.1);
        *(float *)(v12 + 80) = v40 + (float)(v23 * Mth::_sin[(unsigned __int16)(int)v21]);
      }
      v51 = v12;
      Player::reallyDrop(v3, &v51);
      this = v51;
      if ( v51 )
        return (*(int (__fastcall **)(int))(*(_DWORD *)v51 + 4))(v51);
    }
  }
  return this;
}


// ===== _ZN6Player15getDestroySpeedEP4Tile @ 0x2ef2e0 =====
int __fastcall Player::getDestroySpeed(Inventory **this, Tile *a2)
{
  return Inventory::getDestroySpeed(*(this + 814), a2);
}


// ===== _ZN6Player10canDestroyEP4Tile @ 0x2ef2e8 =====
int __fastcall Player::canDestroy(Inventory **this, Tile *a2)
{
  return Inventory::canDestroy(*(this + 814), a2);
}


// ===== _ZN6Player4takeEP6Entityi @ 0x2ef2f0 =====
int __fastcall Player::take(int **this, Entity *a2, int a3)
{
  char *UniqueID; // r4
  char *v5; // r0
  __int64 v6; // r4
  __int64 v7; // r6
  int *v8; // r0
  int v9; // r2
  _DWORD v11[4]; // [sp+0h] [bp-20h] BYREF
  __int64 v12; // [sp+10h] [bp-10h]
  __int64 v13; // [sp+18h] [bp-8h]

  UniqueID = Entity::getUniqueID(a2);
  v5 = Entity::getUniqueID((Entity *)this);
  v6 = *(_QWORD *)UniqueID;
  v7 = *(_QWORD *)v5;
  Packet::Packet((Packet *)v11);
  v8 = *(this + 855);
  v9 = *v8;
  v13 = v7;
  v12 = v6;
  v11[0] = &off_43A860;
  return (*(int (__fastcall **)(int *, _DWORD *))(v9 + 8))(v8, v11);
}


// ===== _ZN6Player20setDefaultHeadHeightEv @ 0x2ef348 =====
int __fastcall Player::setDefaultHeadHeight(int this)
{
  *(_DWORD *)(this + 168) = 1070554153;
  return this;
}


// ===== _ZN6Player6isHurtEv @ 0x2ef358 =====
bool __fastcall Player::isHurt(Player *this)
{
  int v1; // r4

  v1 = *((_DWORD *)this + 91);
  return v1 > 0 && v1 < (*(int (__fastcall **)(Player *))(*(_DWORD *)this + 480))(this);
}


// ===== _ZN6Player14animateRespawnEPS_P5Level @ 0x2ef468 =====
void __fastcall Player::animateRespawn(Player *this, Player *a2, Level *a3)
{
  ;
}


// ===== _ZN6Player16getSpawnPositionEv @ 0x2ef46c =====
_DWORD *__fastcall Player::getSpawnPosition(_DWORD *this, _DWORD *a2)
{
  int v2; // r4
  int v3; // r2

  v2 = a2[858];
  v3 = a2[859];
  *this = a2[857];
  *(this + 1) = v2;
  *(this + 2) = v3;
  return this;
}


// ===== _ZN6Player18setRespawnPositionERK7TilePos @ 0x2ef484 =====
float *__fastcall Player::setRespawnPosition(Player *this, const TilePos *a2)
{
  int v3; // r2
  int v4; // r3
  float *result; // r0
  float *v6; // r5
  float v7[4]; // [sp+4h] [bp-10h] BYREF

  v3 = *((_DWORD *)a2 + 1);
  v4 = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 857) = *(_DWORD *)a2;
  *((_DWORD *)this + 858) = v3;
  *((_DWORD *)this + 859) = v4;
  result = (float *)Level::saveGameData(*((Level **)this + 14));
  v6 = (float *)*((_DWORD *)this + 817);
  if ( v6 )
  {
    Vec3::Vec3(v7, (int *)this + 857);
    return PlayerChunkSource::centerAt(v6, v7, 16.0);
  }
  return result;
}


// ===== _ZN6Player19tileEntityDestroyedEi @ 0x2ef4c4 =====
int __fastcall Player::tileEntityDestroyed(Player *this, int a2)
{
  int result; // r0

  result = *((_DWORD *)this + 802);
  if ( result )
  {
    result = (*(int (__fastcall **)(int, int))(*(_DWORD *)result + 32))(result, a2);
    if ( result )
      return (*(int (__fastcall **)(Player *))(*(_DWORD *)this + 788))(this);
  }
  return result;
}


// ===== _ZN6Player28canUseCarriedItemWhileMovingEv @ 0x2ef4e4 =====
int __fastcall Player::canUseCarriedItemWhileMoving(Player *this)
{
  int result; // r0
  int v2; // r0

  result = (*(int (__fastcall **)(Player *))(*(_DWORD *)this + 552))(this);
  if ( result )
  {
    v2 = *(_DWORD *)(result + 4);
    if ( Item::bow == v2 && Item::bow )
      return 1;
    else
      return (*(int (__fastcall **)(int))(*(_DWORD *)v2 + 108))(v2);
  }
  return result;
}


// ===== _ZN6Player8interactEP6Entity @ 0x2ef52c =====
int __fastcall Player::interact(Inventory **this, Entity *a2)
{
  int result; // r0
  ItemInstance *v5; // r6

  result = (*(int (__fastcall **)(Entity *, Inventory **))(*(_DWORD *)a2 + 184))(a2, this);
  if ( !result )
  {
    result = Player::getSelectedItem(this);
    v5 = (ItemInstance *)result;
    if ( result )
    {
      result = Entity::isMob(a2);
      if ( result )
      {
        result = ItemInstance::interactEnemy(v5, a2, (Player *)this);
        if ( !*(_BYTE *)v5 )
          return (*(int (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)*(this + 814) + 52))(
                   *(this + 814),
                   *((_DWORD *)*(this + 814) + 8));
      }
    }
  }
  return result;
}


// ===== _ZN6Player6attackEP6Entity @ 0x2ef578 =====
int __fastcall Player::attack(Inventory **this, Entity *a2)
{
  int AttackDamage; // r0
  int v5; // s16
  int result; // r0
  int v7; // r3
  int (__fastcall *v8)(Entity *, _DWORD *, int); // r3
  ItemInstance *v9; // r5
  int v10; // r2
  int v11; // r3
  int v12; // r2
  int v13; // r2
  int v14; // r3
  _DWORD v15[4]; // [sp+4h] [bp-10h] BYREF

  AttackDamage = Inventory::getAttackDamage(*(this + 814), a2);
  if ( AttackDamage == 1 )
    AttackDamage = 2;
  v5 = AttackDamage;
  if ( Mob::hasEffect((int)this, MobEffect::damageBoost) )
  {
    v12 = *(_DWORD *)(Mob::getEffect((int)this, MobEffect::damageBoost) + 8);
    if ( v12 >= 0 )
    {
      v13 = v12 + 1;
      v14 = 0;
      do
      {
        ++v14;
        v5 = (int)(float)((float)((float)v5 * 1.3) + 1.0);
      }
      while ( v14 != v13 );
    }
  }
  result = Mob::hasEffect((int)this, MobEffect::weakness);
  if ( result )
  {
    result = Mob::getEffect((int)this, MobEffect::weakness);
    v10 = *(_DWORD *)(result + 8);
    if ( v10 >= 0 )
    {
      v5 = (int)(float)((float)((float)v5 * 0.8) - 0.5);
      if ( v5 < 0 )
        return result;
      v11 = 0;
      while ( v10 >= ++v11 )
      {
        v5 = (int)(float)((float)((float)v5 * 0.8) - 0.5);
        if ( v5 < 0 )
          return result;
      }
    }
  }
  if ( v5 > 0 )
  {
    v7 = *(_DWORD *)a2;
    v15[1] = 2;
    v8 = *(int (__fastcall **)(Entity *, _DWORD *, int))(v7 + 252);
    v15[2] = this;
    v15[0] = &off_43D718;
    if ( v8(a2, v15, v5) && Entity::isMob(a2) )
      (*((void (__fastcall **)(Inventory **, Entity *))*this + 146))(this, a2);
    result = Player::getSelectedItem(this);
    v9 = (ItemInstance *)result;
    if ( result )
    {
      result = Entity::isMob(a2);
      if ( result )
      {
        if ( !*((_BYTE *)this + 3199) )
        {
          result = ItemInstance::hurtEnemy(v9, a2, (Mob *)this);
          if ( !*(_BYTE *)v9 )
            return (*(int (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)*(this + 814) + 52))(
                     *(this + 814),
                     *((_DWORD *)*(this + 814) + 8));
        }
      }
    }
  }
  return result;
}


// ===== _ZN6Player14getCarriedItemEv @ 0x2ef6dc =====
// attributes: thunk
int __fastcall Player::getCarriedItem(Inventory **this)
{
  return Player::getSelectedItem(this);
}


// ===== _ZN6Player17completeUsingItemEv @ 0x2ef6e0 =====
unsigned __int8 *__fastcall Player::completeUsingItem(Player **this)
{
  const ItemInstance *v1; // r5
  unsigned __int8 *result; // r0
  const ItemInstance *v4; // r2
  unsigned __int8 *SelectedItem; // r6
  int v6; // r3
  int v7; // r1
  int v8; // r3
  _BYTE v9[16]; // [sp+0h] [bp-10h] BYREF

  v1 = (const ItemInstance *)(this + 831);
  result = (unsigned __int8 *)ItemInstance::isNull((ItemInstance *)(this + 831));
  if ( !result )
  {
    Player::spawnEatParticles((Player *)this, v1, 10);
    SelectedItem = (unsigned __int8 *)Player::getSelectedItem(this);
    if ( SelectedItem && ItemInstance::matches(v1, (const ItemInstance *)SelectedItem, v4) )
    {
      ItemInstance::useTimeDepleted((ItemInstance *)v9, v1, *(this + 14), (int)this);
      v6 = *((_DWORD *)v1 + 2);
      v7 = *(_DWORD *)v1;
      *((_DWORD *)SelectedItem + 1) = *((_DWORD *)v1 + 1);
      *((_DWORD *)SelectedItem + 2) = v6;
      *(_DWORD *)SelectedItem = v7;
      v8 = *SelectedItem;
      SelectedItem[12] = *((_BYTE *)v1 + 12);
      if ( !v8 )
        (*(void (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)*(this + 814) + 52))(
          *(this + 814),
          *((_DWORD *)*(this + 814) + 8));
    }
    else
    {
      ItemInstance::useTimeDepleted((ItemInstance *)v9, v1, *(this + 14), (int)this);
    }
    return Player::stopUsingItem((Player *)this);
  }
  return result;
}


// ===== _ZN6Player8getArmorEi @ 0x2ef75c =====
ItemInstance *__fastcall Player::getArmor(Player *this, unsigned int a2)
{
  ItemInstance *v2; // r4

  if ( a2 > 3 )
    return 0;
  v2 = (Player *)((char *)this + 16 * a2 + 3348);
  if ( ItemInstance::isNull(v2) )
    return 0;
  else
    return v2;
}


// ===== _ZN6Player8setArmorEiPK12ItemInstance @ 0x2ef77c =====
int __fastcall Player::setArmor(int this, unsigned int a2, const ItemInstance *a3)
{
  int v3; // r4
  unsigned int v4; // r1

  if ( a2 <= 3 )
  {
    if ( a3 )
    {
      v3 = *((_DWORD *)a3 + 1);
      v4 = this + 16 * (a2 + 209);
      this = *((_DWORD *)a3 + 2);
      *(_DWORD *)(v4 + 4) = *(_DWORD *)a3;
      *(_DWORD *)(v4 + 8) = v3;
      *(_DWORD *)(v4 + 12) = this;
      *(_BYTE *)(v4 + 16) = *((_BYTE *)a3 + 12);
    }
    else
    {
      return ItemInstance::setNull(this + 16 * a2 + 3348);
    }
  }
  return this;
}


// ===== _ZN6Player16getArmorTypeHashEv @ 0x2ef7ac =====
int __fastcall Player::getArmorTypeHash(Player *this)
{
  int Id; // r5
  int v3; // r5
  int v4; // r5

  Id = ItemInstance::getId((Player *)((char *)this + 3348));
  v3 = Id + (ItemInstance::getId((Player *)((char *)this + 3364)) << 8);
  v4 = v3 + (ItemInstance::getId((Player *)((char *)this + 3380)) << 16);
  return v4 + (ItemInstance::getId((Player *)((char *)this + 3396)) << 24);
}


// ===== _ZN6Player20getLoadedChunksCountEv @ 0x2ef7e0 =====
int __fastcall Player::getLoadedChunksCount(Player *this)
{
  int v2; // r5
  int v3; // r8
  int *v4; // r4
  int v5; // r2
  int *v6; // r0
  int v7; // r3
  int v8; // r2
  int v9; // r6
  int v10; // r0
  unsigned int v11; // r3
  _DWORD v13[2]; // [sp+0h] [bp-8h] BYREF
  _DWORD v14[3]; // [sp+8h] [bp+0h] BYREF

  v2 = 0;
  v3 = 0;
  ChunkPos::ChunkPos((ChunkPos *)v13, *((float *)this + 6), *((float *)this + 7), *((float *)this + 8));
  v4 = &dword_FA09E0;
  do
  {
    v5 = *(v4 - 1);
    ++v2;
    v4 += 2;
    v6 = *(int **)(*((_DWORD *)this + 12) + 16);
    v7 = v13[1] + v5;
    v8 = *(v4 - 4);
    v9 = *v6;
    v14[1] = v7;
    v14[0] = v13[0] + v8;
    v10 = (*(int (__fastcall **)(int *, _DWORD *))(v9 + 8))(v6, v14);
    if ( v10 )
    {
      __dmb(0xFu);
      v11 = *(unsigned __int8 *)(v10 + 64);
      __dmb(0xFu);
      if ( v11 > 3 )
        ++v3;
    }
  }
  while ( v2 != 57 );
  return v3;
}


// ===== _ZN6Player14addBatchPacketEP6Packet @ 0x2ef85c =====
void __fastcall Player::addBatchPacket(BatchPacket **this, Packet *a2)
{
  BatchPacket::add(*(this + 856), a2);
}


// ===== _ZN6Player26getStandingPositionOnBlockERK7TilePos @ 0x2ef864 =====
Player *__fastcall Player::getStandingPositionOnBlock(Player *this, const TilePos *a2, int *a3)
{
  int v4; // r6
  int v5; // r8
  int v6; // r7
  float v8[3]; // [sp+4h] [bp-24h] BYREF
  _DWORD v9[3]; // [sp+10h] [bp-18h] BYREF
  int v10[3]; // [sp+1Ch] [bp-Ch] BYREF

  v4 = *a3;
  v5 = a3[1] + 2;
  v6 = a3[2];
  v8[1] = *((float *)a2 + 42);
  v8[0] = 0.0;
  v8[2] = 0.0;
  TilePos::TilePos((TilePos *)v9, v8);
  v10[1] = v9[1] + v5;
  v10[2] = v9[2] + v6;
  v10[0] = v9[0] + v4;
  Vec3::Vec3((float *)this, v10);
  return this;
}


// ===== _ZN6Player21updateTeleportDestPosEv @ 0x2ef8d0 =====
float __fastcall Player::updateTeleportDestPos(Level **this)
{
  int *SharedSpawnPos; // r0
  int v3; // r2
  int v4; // r3
  float result; // r0
  float v6; // r1
  float v7; // r2
  int v8[3]; // [sp+0h] [bp-1Ch] BYREF
  float v9[4]; // [sp+Ch] [bp-10h] BYREF

  if ( Player::hasRespawnPosition((Player *)this) )
  {
    Player::getSpawnPosition(v8, this);
  }
  else
  {
    SharedSpawnPos = (int *)Level::getSharedSpawnPos(*(this + 14));
    v3 = SharedSpawnPos[1];
    v4 = SharedSpawnPos[2];
    v8[0] = *SharedSpawnPos;
    v8[1] = v3;
    v8[2] = v4;
  }
  Vec3::Vec3(v9, v8);
  result = v9[0];
  v6 = v9[1];
  v7 = v9[2];
  *(this + 825) = (Level *)LODWORD(v9[0]);
  *((float *)this + 826) = v6;
  *((float *)this + 827) = v7;
  return result;
}


// ===== _ZN6Player22setTeleportDestinationERK4Vec3 @ 0x2ef910 =====
int __fastcall Player::setTeleportDestination(int a1, int *a2)
{
  _DWORD *v2; // r3
  int result; // r0
  int v5; // r1
  int v6; // r2
  _DWORD *v7; // t0

  v2 = (_DWORD *)(a1 + 3300);
  result = *a2;
  v7 = a2 + 1;
  v5 = a2[1];
  v6 = v7[1];
  *v2 = result;
  v2[1] = v5;
  v2[2] = v6;
  *(_BYTE *)(a1 + 3321) = 1;
  return result;
}


// ===== _ZN6Player7setSkinEbRKSs @ 0x2ef928 =====
int __fastcall Player::setSkin(int a1, int a2)
{
  int result; // r0
  int v5; // r5

  result = SkinInfo::updateSkin(*(_DWORD **)(a1 + 3316));
  if ( a2 )
    v5 = 27;
  else
    v5 = 26;
  *(_DWORD *)(a1 + 232) = v5;
  return result;
}


// ===== _ZN6Player7setNameERKSs @ 0x2fbb00 =====
void __fastcall Player::setName(unsigned __int8 *a1, int a2)
{
  int v4; // r0
  char *v5; // r6
  int v6; // r5
  _DWORD *v7; // r0
  size_t v8; // r2
  unsigned int v9; // r3
  unsigned int v10; // r1
  unsigned int v11; // r2
  char *v12; // r0
  unsigned int *v13; // r6
  int v14; // r3
  void *s2[2]; // [sp+4h] [bp-8h] BYREF

  sub_3AB964(a1 + 3192, a2);
  sub_3AB8DC(s2, a2);
  v4 = SynchedEntityData::_get((SynchedEntityData *)(a1 + 8), 2);
  v5 = (char *)s2[0];
  v6 = v4;
  if ( v4 )
  {
    v7 = *(_DWORD **)(v4 + 8);
    v5 = (char *)s2[0];
    v8 = *(v7 - 3);
    if ( v8 != *((_DWORD *)s2[0] - 3) || memcmp(v7, s2[0], v8) )
    {
      sub_3AB964(v6 + 8, s2);
      v5 = (char *)s2[0];
      v9 = *(unsigned __int8 *)(v6 + 5);
      *(_BYTE *)(v6 + 6) = 1;
      v10 = a1[20];
      v11 = a1[21];
      if ( v9 < v10 )
        LOBYTE(v10) = v9;
      a1[20] = v10;
      if ( v9 < v11 )
        LOBYTE(v9) = v11;
      a1[21] = v9;
    }
  }
  v12 = v5 - 12;
  if ( v5 - 12 != (char *)&dword_FAFC38 )
  {
    v13 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v12);
  }
}


// ===== _ZN6Player22readAdditionalSaveDataEPK11CompoundTag @ 0x2fbbb4 =====
void __fastcall Player::readAdditionalSaveData(FillingContainer **this, const CompoundTag *a2)
{
  int v4; // r10
  char *v5; // r0
  int v6; // r8
  char *v7; // r0
  _BOOL4 v8; // r8
  char *v9; // r0
  SynchedEntityData *v10; // r8
  int v11; // r0
  char v12; // r3
  int v13; // r0
  unsigned int v14; // r3
  unsigned int v15; // r1
  unsigned int v16; // r2
  int v17; // r0
  int v18; // r3
  int v19; // r2
  int v20; // r1
  unsigned int v21; // r3
  unsigned int v22; // r1
  unsigned int v23; // r2
  _BOOL4 v24; // r8
  char *v25; // r0
  _BOOL4 v26; // r8
  char *v27; // r0
  __int64 Int64; // r0
  char *v29; // r2
  char *v30; // r3
  bool v31; // zf
  unsigned int *v32; // r2
  int v33; // r1
  int *v34; // r0
  int v35; // r0
  ItemInstance *v36; // r10
  int v37; // r8
  int v38; // r0
  const CompoundTag *v39; // r11
  int *List; // r8
  int v41; // r10
  int v42; // r8
  int v43; // r0
  char *v44; // r3
  bool Boolean; // r0
  char *v46; // r3
  __int16 Short; // r0
  char *v48; // r3
  int Int; // r11
  int v50; // r8
  int v51; // r0
  char *v52; // r3
  FillingContainer *v53; // r3
  int v54; // r1
  int v55; // r0
  char v56; // r3
  unsigned int *v57; // r2
  int v58; // r1
  unsigned int *v59; // r2
  int v60; // r1
  unsigned int *v61; // r2
  int v62; // r1
  unsigned int *v63; // r3
  int v64; // r2
  unsigned int *v65; // r2
  int v66; // r1
  int v67; // [sp+0h] [bp-2Ch]
  ListTag *v68; // [sp+4h] [bp-28h]
  _BYTE v69[4]; // [sp+Ch] [bp-20h] BYREF
  _BYTE v70[4]; // [sp+10h] [bp-1Ch] BYREF
  _BYTE v71[4]; // [sp+14h] [bp-18h] BYREF
  _BYTE v72[4]; // [sp+18h] [bp-14h] BYREF
  _BYTE v73[4]; // [sp+1Ch] [bp-10h] BYREF
  _BYTE v74[4]; // [sp+20h] [bp-Ch] BYREF
  char *v75; // [sp+24h] [bp-8h] BYREF
  char *v76; // [sp+28h] [bp-4h] BYREF
  char *v77; // [sp+2Ch] [bp+0h] BYREF
  char *v78; // [sp+30h] [bp+4h] BYREF
  const void *v79[2]; // [sp+34h] [bp+8h] BYREF

  Mob::readAdditionalSaveData((Mob *)this, a2);
  sub_3AC20C(v79, "Inventory", &v77);
  v4 = CompoundTag::contains((int)a2, v79, 9);
  v5 = (char *)v79[0] - 12;
  if ( (char *)v79[0] - 12 != (char *)&dword_FAFC38 )
  {
    v57 = (unsigned int *)((char *)v79[0] - 4);
    __dmb(0xFu);
    do
      v58 = __ldrex(v57);
    while ( __strex(v58 - 1, v57) );
    __dmb(0xFu);
    if ( v58 <= 0 )
      operator delete(v5);
  }
  if ( v4 )
  {
    sub_3AC20C(v79, "Inventory", &v77);
    List = CompoundTag::getList((int)a2, v79);
    sub_3AA720((char *)v79[0] - 12, &v78);
    FillingContainer::load(*(this + 814), (const ListTag *)List);
  }
  sub_3AC20C(v79, "Armor", &v77);
  v6 = CompoundTag::contains((int)a2, v79, 9);
  v7 = (char *)v79[0] - 12;
  if ( (char *)v79[0] - 12 != (char *)&dword_FAFC38 )
  {
    v65 = (unsigned int *)((char *)v79[0] - 4);
    __dmb(0xFu);
    do
      v66 = __ldrex(v65);
    while ( __strex(v66 - 1, v65) );
    __dmb(0xFu);
    if ( v66 <= 0 )
      operator delete(v7);
  }
  if ( v6 )
  {
    sub_3AC20C(v79, "Armor", &v77);
    v34 = CompoundTag::getList((int)a2, v79);
    v68 = (ListTag *)v34;
    if ( v34 )
    {
      v35 = ListTag::size((ListTag *)v34);
      if ( v35 >= 4 )
        v35 = 4;
      v67 = v35;
      if ( v35 > 0 )
      {
        v36 = (ItemInstance *)(this + 837);
        v37 = 0;
        do
        {
          while ( 1 )
          {
            v38 = ListTag::get(v68, v37++);
            v39 = (const CompoundTag *)v38;
            if ( (*(int (__fastcall **)(int))(*(_DWORD *)v38 + 24))(v38) == 10 )
              break;
            v36 = (ItemInstance *)((char *)v36 + 16);
            if ( v37 == v67 )
              goto LABEL_48;
          }
          ItemInstance::load(v36, v39);
          v36 = (ItemInstance *)((char *)v36 + 16);
        }
        while ( v37 != v67 );
      }
    }
LABEL_48:
    sub_3AA720((char *)v79[0] - 12, &v78);
  }
  sub_3AC20C(&v77, "Sleeping", v71);
  if ( CompoundTag::contains((int)a2, (const void **)&v77) )
  {
    sub_3AC20C(&v75, "SleepTimer", v69);
    if ( CompoundTag::contains((int)a2, (const void **)&v75) )
    {
      sub_3AC20C(&v76, "BedPositionX", v70);
      v8 = CompoundTag::contains((int)a2, (const void **)&v76);
      if ( v8 )
      {
        sub_3AC20C(&v78, "BedPositionY", v72);
        v8 = CompoundTag::contains((int)a2, (const void **)&v78);
        if ( v8 )
        {
          sub_3AC20C(v79, "BedPositionZ", v73);
          v8 = CompoundTag::contains((int)a2, v79);
          sub_3AA720((char *)v79[0] - 12, v74);
        }
        sub_3AA720(v78 - 12, v79);
      }
      sub_3AA720(v76 - 12, v79);
      sub_3AA720(v75 - 12, v79);
    }
    else
    {
      v8 = 0;
      sub_3AA720(v75 - 12, v79);
    }
  }
  else
  {
    v8 = 0;
  }
  v9 = v77 - 12;
  if ( v77 - 12 != (char *)&dword_FAFC38 )
  {
    v63 = (unsigned int *)(v77 - 4);
    __dmb(0xFu);
    do
      v64 = __ldrex(v63);
    while ( __strex(v64 - 1, v63) );
    __dmb(0xFu);
    if ( v64 <= 0 )
      operator delete(v9);
  }
  if ( v8 )
  {
    sub_3AC20C(v79, "Sleeping", &v77);
    Boolean = CompoundTag::getBoolean((int)a2, v79);
    v46 = (char *)v79[0];
    *((_BYTE *)this + 3440) = Boolean;
    sub_3AA720(v46 - 12, &v78);
    sub_3AC20C(v79, "SleepTimer", &v77);
    Short = CompoundTag::getShort((int)a2, v79);
    v48 = (char *)v79[0];
    *((_WORD *)this + 1672) = Short;
    sub_3AA720(v48 - 12, &v78);
    sub_3AC20C(&v77, "BedPositionX", v71);
    Int = CompoundTag::getInt((int)a2, (const void **)&v77);
    sub_3AC20C(&v78, "BedPositionY", v72);
    v50 = CompoundTag::getInt((int)a2, (const void **)&v78);
    sub_3AC20C(v79, "BedPositionZ", v73);
    v51 = CompoundTag::getInt((int)a2, v79);
    v52 = (char *)v79[0];
    *(this + 819) = (FillingContainer *)Int;
    *(this + 820) = (FillingContainer *)v50;
    *(this + 821) = (FillingContainer *)v51;
    sub_3AA720(v52 - 12, v74);
    sub_3AA720(v78 - 12, v79);
    sub_3AA720(v77 - 12, v79);
    if ( *((_BYTE *)this + 3440) )
    {
      v53 = *this;
      v10 = (SynchedEntityData *)(this + 2);
      v54 = (int)*(this + 819);
      *((_BYTE *)this + 3440) = 0;
      (*((void (__fastcall **)(FillingContainer **, int, _DWORD, _DWORD))v53 + 191))(
        this,
        v54,
        *(this + 820),
        *(this + 821));
      v55 = SynchedEntityData::_get((SynchedEntityData *)(this + 2), 16);
      v56 = *(_BYTE *)(v55 + 7);
      *(_BYTE *)(v55 + 7) = v56 | 2;
      if ( (v56 & 2) != 0 )
        goto LABEL_17;
      goto LABEL_12;
    }
  }
  else
  {
    *((_BYTE *)this + 3440) = 0;
    *(this + 819) = 0;
    *(this + 820) = 0;
    *(this + 821) = 0;
  }
  v10 = (SynchedEntityData *)(this + 2);
  (*((void (__fastcall **)(FillingContainer **, int, int))*this + 192))(this, 1, 1);
  v11 = SynchedEntityData::_get((SynchedEntityData *)(this + 2), 16);
  v12 = *(_BYTE *)(v11 + 7);
  *(_BYTE *)(v11 + 7) = v12 & 0xFD;
  if ( (v12 & 2) == 0 )
    goto LABEL_17;
LABEL_12:
  v13 = SynchedEntityData::_get(v10, 16);
  v14 = *(unsigned __int8 *)(v13 + 5);
  *(_BYTE *)(v13 + 6) = 1;
  v15 = *((unsigned __int8 *)this + 20);
  v16 = *((unsigned __int8 *)this + 21);
  if ( v14 < v15 )
    LOBYTE(v15) = v14;
  *((_BYTE *)this + 20) = v15;
  if ( v14 < v16 )
    LOBYTE(v14) = v16;
  *((_BYTE *)this + 21) = v14;
LABEL_17:
  v17 = SynchedEntityData::_get(v10, 17);
  if ( !v17 )
    goto LABEL_26;
  v18 = (int)*(this + 819);
  if ( *(_DWORD *)(v17 + 8) != v18 )
  {
    v19 = (int)*(this + 820);
LABEL_20:
    v20 = (int)*(this + 821);
    goto LABEL_21;
  }
  v19 = (int)*(this + 820);
  if ( *(_DWORD *)(v17 + 12) != v19 )
    goto LABEL_20;
  v20 = (int)*(this + 821);
  if ( *(_DWORD *)(v17 + 16) == v20 )
    goto LABEL_26;
  v19 = *(_DWORD *)(v17 + 12);
LABEL_21:
  *(_DWORD *)(v17 + 8) = v18;
  *(_DWORD *)(v17 + 12) = v19;
  *(_BYTE *)(v17 + 6) = 1;
  *(_DWORD *)(v17 + 16) = v20;
  v21 = *(unsigned __int8 *)(v17 + 5);
  v22 = *((unsigned __int8 *)this + 20);
  v23 = *((unsigned __int8 *)this + 21);
  if ( v21 < v22 )
    LOBYTE(v22) = *(_BYTE *)(v17 + 5);
  *((_BYTE *)this + 20) = v22;
  if ( v21 < v23 )
    LOBYTE(v21) = v23;
  *((_BYTE *)this + 21) = v21;
LABEL_26:
  sub_3AC20C(&v77, "SpawnX", v71);
  v24 = CompoundTag::contains((int)a2, (const void **)&v77);
  if ( v24 )
  {
    sub_3AC20C(&v78, "SpawnY", v72);
    v24 = CompoundTag::contains((int)a2, (const void **)&v78);
    if ( v24 )
    {
      sub_3AC20C(v79, "SpawnZ", v73);
      v24 = CompoundTag::contains((int)a2, v79);
      sub_3AA720((char *)v79[0] - 12, v74);
    }
    sub_3AA720(v78 - 12, v79);
  }
  v25 = v77 - 12;
  if ( v77 - 12 != (char *)&dword_FAFC38 )
  {
    v61 = (unsigned int *)(v77 - 4);
    __dmb(0xFu);
    do
      v62 = __ldrex(v61);
    while ( __strex(v62 - 1, v61) );
    __dmb(0xFu);
    if ( v62 <= 0 )
      operator delete(v25);
  }
  if ( v24 )
  {
    sub_3AC20C(&v77, "SpawnX", v71);
    v41 = CompoundTag::getInt((int)a2, (const void **)&v77);
    sub_3AC20C(&v78, "SpawnY", v72);
    v42 = CompoundTag::getInt((int)a2, (const void **)&v78);
    sub_3AC20C(v79, "SpawnZ", v73);
    v43 = CompoundTag::getInt((int)a2, v79);
    v44 = (char *)v79[0];
    *(this + 857) = (FillingContainer *)v41;
    *(this + 858) = (FillingContainer *)v42;
    *(this + 859) = (FillingContainer *)v43;
    sub_3AA720(v44 - 12, v74);
    sub_3AA720(v78 - 12, v79);
    sub_3AA720(v77 - 12, v79);
  }
  Abilities::loadSaveData((Abilities *)(this + 799), a2);
  sub_3AC20C(v79, "RideID", &v77);
  v26 = CompoundTag::contains((int)a2, v79);
  v27 = (char *)v79[0] - 12;
  if ( (char *)v79[0] - 12 != (char *)&dword_FAFC38 )
  {
    v59 = (unsigned int *)((char *)v79[0] - 4);
    __dmb(0xFu);
    do
      v60 = __ldrex(v59);
    while ( __strex(v60 - 1, v59) );
    __dmb(0xFu);
    if ( v60 <= 0 )
      operator delete(v27);
  }
  if ( v26 )
  {
    sub_3AC20C(v79, "RideID", &v77);
    Int64 = CompoundTag::getInt64((int)a2, v79);
    v29 = (char *)v79[0];
    v30 = (char *)v79[0] - 12;
    v31 = (char *)v79[0] - 12 == (char *)&dword_FAFC38;
    *((_QWORD *)this + 406) = Int64;
    if ( !v31 )
    {
      v32 = (unsigned int *)(v29 - 4);
      __dmb(0xFu);
      do
        v33 = __ldrex(v32);
      while ( __strex(v33 - 1, v32) );
      __dmb(0xFu);
      if ( v33 <= 0 )
        operator delete(v30);
    }
  }
}


// ===== _ZN6Player14stopSleepInBedEbb @ 0x2fc670 =====
unsigned __int8 *__fastcall Player::stopSleepInBed(Player *this, int a2, int a3)
{
  unsigned __int8 *result; // r0
  const TilePos *v7; // r10
  int v8; // r6
  int v9; // r3
  _BYTE *v10; // r0
  int v11; // r2
  int v12; // r3
  __int16 v13; // r5
  TileSource *v14; // r1
  unsigned __int8 v15; // r3
  unsigned int v16; // r3
  unsigned int v17; // r1
  unsigned int v18; // r2
  int v19; // r2
  int v20; // r4
  int v21; // r3
  bool v22; // [sp+4h] [bp-1Ch]
  TilePos *v23[3]; // [sp+8h] [bp-18h] BYREF
  int v24; // [sp+14h] [bp-Ch] BYREF
  int v25; // [sp+18h] [bp-8h]
  int v26; // [sp+1Ch] [bp-4h]

  result = (unsigned __int8 *)(*(int (__fastcall **)(Player *))(*(_DWORD *)this + 432))(this);
  if ( result )
  {
    (*(void (__fastcall **)(Player *, int, int))(*(_DWORD *)this + 344))(this, 1058642330, 1072064102);
    Player::setDefaultHeadHeight((int)this);
    v7 = (const TilePos *)*((_DWORD *)this + 12);
    v8 = *((_DWORD *)this + 820);
    v24 = *((_DWORD *)this + 819);
    v9 = *((_DWORD *)this + 821);
    v25 = v8;
    v26 = v9;
    TileSource::getTile((TileSource *)v23, v7, (Player *)((char *)this + 3276));
    if ( LOBYTE(v23[0]) == *(unsigned __int8 *)(Tile::bed + 68) )
    {
      BedTile::setOccupied(v7, *((TileSource **)this + 819), *((_DWORD *)this + 820), *((_DWORD *)this + 821), 0, v22);
      if ( BedTile::findStandUpPosition(
             v7,
             *((TileSource **)this + 819),
             *((_DWORD *)this + 820),
             *((_DWORD *)this + 821),
             0,
             &v24,
             v23[0]) )
      {
        v19 = v24;
        v20 = v25;
        v21 = v26;
      }
      else
      {
        v19 = *((_DWORD *)this + 819);
        v20 = *((_DWORD *)this + 820);
        v21 = *((_DWORD *)this + 821);
        v24 = v19;
        v25 = v20;
        v26 = v21;
      }
      (*(void (__fastcall **)(Player *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 16))(
        this,
        (float)v19 + 0.5,
        (float)(*((float *)this + 42) + 0.1) + (float)v20,
        (float)v21 + 0.5);
    }
    v10 = (_BYTE *)*((_DWORD *)this + 14);
    *((_BYTE *)this + 3440) = 0;
    if ( !v10[12] && a3 )
      (*(void (__fastcall **)(_BYTE *))(*(_DWORD *)v10 + 68))(v10);
    v11 = *((_DWORD *)this + 820);
    v12 = *((_DWORD *)this + 821);
    if ( a2 )
      v13 = 0;
    else
      v13 = 100;
    v14 = (TileSource *)*((_DWORD *)this + 819);
    *((_WORD *)this + 1672) = v13;
    v23[1] = 0;
    v23[2] = 0;
    BedTile::findStandUpPosition(v7, v14, v11, v12, 0, (int *)v23, 0);
    Player::setRespawnPosition(this, (const TilePos *)v23);
    result = (unsigned __int8 *)SynchedEntityData::_get((Player *)((char *)this + 8), 16);
    v15 = result[7];
    result[7] = v15 & 0xFD;
    if ( (v15 & 2) != 0 )
    {
      result = (unsigned __int8 *)SynchedEntityData::_get((Player *)((char *)this + 8), 16);
      v16 = result[5];
      result[6] = 1;
      v17 = *((unsigned __int8 *)this + 20);
      v18 = *((unsigned __int8 *)this + 21);
      if ( v16 < v17 )
        LOBYTE(v17) = v16;
      *((_BYTE *)this + 20) = v17;
      if ( v16 < v18 )
        LOBYTE(v16) = v18;
      *((_BYTE *)this + 21) = v16;
    }
    *((_BYTE *)this + 3441) = 0;
  }
  return result;
}


// ===== _ZN6Player15startSleepInBedEiii @ 0x2fcb7c =====
int __fastcall Player::startSleepInBed(Player *this, int a2, int a3, int a4)
{
  float v8; // s16
  float v9; // s18
  float v10; // s17
  TileSource *v11; // r0
  unsigned __int8 *v12; // r0
  int v13; // r2
  _DWORD *v14; // r0
  _DWORD *v15; // r3
  int v16; // r2
  int v17; // r1
  int v18; // r0
  unsigned int v19; // r3
  unsigned int v20; // r1
  unsigned int v21; // r2
  int v22; // r0
  unsigned int v23; // r3
  int result; // r0
  int v25; // r0
  unsigned int v26; // r3
  unsigned int v27; // r1
  unsigned int v28; // r2
  unsigned int v29; // r1
  float v30; // s19
  float v31; // s20
  float *v32; // r3
  int v33; // r6
  int v34; // r1
  _BOOL4 isDay; // r8
  TileSource *v36; // r11
  char *Entities; // r0
  _BYTE v38[32]; // [sp+14h] [bp-20h] BYREF

  if ( !*((_DWORD *)this + 12) || *(_BYTE *)(*((_DWORD *)this + 14) + 12) )
  {
    v8 = (float)a3;
    v9 = (float)a4;
    v10 = (float)a2;
    goto LABEL_4;
  }
  if ( (*(int (__fastcall **)(Player *))(*(_DWORD *)this + 432))(this)
    || !(*(int (__fastcall **)(Player *))(*(_DWORD *)this + 232))(this) )
  {
    return 4;
  }
  v10 = (float)a2;
  if ( fabsf(*((float *)this + 6) - (float)a2) > 3.0 )
    return 3;
  v8 = (float)a3;
  if ( fabsf(*((float *)this + 7) - (float)a3) > 4.0 )
    return 3;
  v9 = (float)a4;
  if ( fabsf(*((float *)this + 8) - (float)a4) > 3.0 )
    return 3;
  if ( !(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 14) + 44))(*((_DWORD *)this + 14)) )
    return 1;
  isDay = Level::isDay(*((Level **)this + 14));
  result = 2;
  if ( !isDay )
  {
    v36 = (TileSource *)*((_DWORD *)this + 12);
    AABB::AABB((AABB *)v38, v10 - 8.0, v8 - 5.0, v9 - 8.0, v10 + 8.0, v8 + 5.0, v9 + 8.0);
    Entities = TileSource::getEntities(v36, 2816, (const AABB *)v38, 0);
    if ( *(_DWORD *)Entities != *((_DWORD *)Entities + 1) )
      return 5;
LABEL_4:
    (*(void (__fastcall **)(Player *, int, int))(*(_DWORD *)this + 344))(this, 1045220557, 1045220557);
    v11 = (TileSource *)*((_DWORD *)this + 12);
    *((_DWORD *)this + 42) = 1045220557;
    if ( v11 && TileSource::hasTile(v11, a2, a3, a4) )
    {
      v29 = (unsigned __int8)(DirectionalTile::DIRECTION_MASK
                            & TileSource::getData(*((TileSource **)this + 12), a2, a3, a4));
      if ( v29 <= 3 )
      {
        v32 = (float *)((char *)&unk_3EFFA4 + 4 * v29);
        v31 = v32[220];
        v30 = v32[224];
      }
      else
      {
        v30 = 0.5;
        v31 = 0.5;
      }
      Player::setBedOffset(this, v29);
      (*(void (__fastcall **)(Player *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 16))(
        this,
        v31 + v10,
        v8 + 0.9375,
        v30 + v9);
    }
    else
    {
      (*(void (__fastcall **)(Player *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 16))(
        this,
        v10 + 0.5,
        v8 + 0.0625,
        v9 + 0.5);
    }
    v12 = (unsigned __int8 *)*((_DWORD *)this + 14);
    *((_DWORD *)this + 819) = a2;
    v13 = v12[12];
    *((_DWORD *)this + 820) = a3;
    *((_DWORD *)this + 19) = 0;
    *((_DWORD *)this + 821) = a4;
    *((_DWORD *)this + 20) = 0;
    *((_BYTE *)this + 3440) = 1;
    *((_DWORD *)this + 18) = 0;
    *((_WORD *)this + 1672) = 0;
    if ( !v13 )
      (*(void (__fastcall **)(unsigned __int8 *))(*(_DWORD *)v12 + 68))(v12);
    v14 = (_DWORD *)SynchedEntityData::_get((Player *)((char *)this + 8), 17);
    v15 = v14;
    if ( !v14 )
      goto LABEL_18;
    v16 = *((_DWORD *)this + 819);
    if ( v14[2] == v16 )
    {
      v33 = v14[3];
      v17 = *((_DWORD *)this + 820);
      if ( v33 == v17 )
      {
        v34 = v14[4];
        v18 = *((_DWORD *)this + 821);
        if ( v34 == v18 )
        {
LABEL_18:
          v22 = SynchedEntityData::_get((Player *)((char *)this + 8), 16);
          v23 = *(unsigned __int8 *)(v22 + 7);
          *(_BYTE *)(v22 + 7) = v23 | 2;
          result = 0;
          if ( ((v23 >> 1) & 1) == 0 )
          {
            v25 = SynchedEntityData::_get((Player *)((char *)this + 8), 16);
            v26 = *(unsigned __int8 *)(v25 + 5);
            *(_BYTE *)(v25 + 6) = 1;
            result = 0;
            v27 = *((unsigned __int8 *)this + 20);
            v28 = *((unsigned __int8 *)this + 21);
            if ( v26 < v27 )
              LOBYTE(v27) = v26;
            *((_BYTE *)this + 20) = v27;
            if ( v26 < v28 )
              LOBYTE(v26) = v28;
            *((_BYTE *)this + 21) = v26;
          }
          return result;
        }
        v17 = v33;
LABEL_13:
        v15[2] = v16;
        v15[3] = v17;
        v15[4] = v18;
        *((_BYTE *)v15 + 6) = 1;
        v19 = *((unsigned __int8 *)v15 + 5);
        v20 = *((unsigned __int8 *)this + 20);
        v21 = *((unsigned __int8 *)this + 21);
        if ( v19 < v20 )
          LOBYTE(v20) = v19;
        *((_BYTE *)this + 20) = v20;
        if ( v19 < v21 )
          LOBYTE(v19) = v21;
        *((_BYTE *)this + 21) = v19;
        goto LABEL_18;
      }
    }
    else
    {
      v17 = *((_DWORD *)this + 820);
    }
    v18 = *((_DWORD *)this + 821);
    goto LABEL_13;
  }
  return result;
}


// ===== _ZN6PlayerC2ER5LevelR12PacketSenderbRKN6RakNet10RakNetGUIDE @ 0x30c0bc =====
// Alternative name is '_ZN6PlayerC1ER5LevelR12PacketSenderbRKN6RakNet10RakNetGUIDE'
void __fastcall Player::Player(Player *this, Level *a2, PacketSender *a3, bool a4, const RakNet::RakNetGUID *a5)
{
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  Inventory *v12; // r9
  Player *v13; // r6
  ItemInstance *v14; // r0
  int *SharedSpawnPos; // r0
  SkinInfo *v16; // r6
  SkinInfo *v17; // r5
  Packet *v18; // r5
  int v19; // r0
  int v21[3]; // [sp+1Ch] [bp-10h] BYREF

  Mob::Mob(this, a2);
  *((_BYTE *)this + 3178) = 0;
  *((_BYTE *)this + 3179) = 0;
  *(_DWORD *)this = &off_4406C0;
  *((_DWORD *)this + 798) = &dword_FAFC44;
  Abilities::Abilities((Player *)((char *)this + 3196));
  SimpleFoodData::SimpleFoodData((Player *)((char *)this + 3204));
  v8 = *(_DWORD *)a5;
  v9 = *((_DWORD *)a5 + 1);
  v10 = *((_DWORD *)a5 + 2);
  v11 = *((_DWORD *)a5 + 3);
  *((_DWORD *)this + 802) = 0;
  *((_DWORD *)this + 804) = v8;
  *((_DWORD *)this + 805) = v9;
  *((_DWORD *)this + 806) = v10;
  *((_DWORD *)this + 807) = v11;
  *((_DWORD *)this + 808) = &dword_FAFC44;
  *((_DWORD *)this + 809) = 0;
  *((_DWORD *)this + 810) = -9999;
  *((_QWORD *)this + 406) = -1;
  v12 = (Inventory *)operator new(0x28u);
  Inventory::Inventory(v12, this, a4);
  *((_DWORD *)this + 814) = v12;
  *((_BYTE *)this + 3260) = 0;
  *((_DWORD *)this + 816) = 0;
  *((_DWORD *)this + 817) = 0;
  *((_DWORD *)this + 818) = 0;
  *((_DWORD *)this + 819) = 0;
  *((_DWORD *)this + 820) = 0;
  *((_DWORD *)this + 821) = 0;
  *((_DWORD *)this + 822) = 0;
  *((_DWORD *)this + 823) = 0;
  *((_DWORD *)this + 824) = 0;
  *((_DWORD *)this + 825) = 0;
  *((_DWORD *)this + 826) = 0;
  *((_DWORD *)this + 827) = 0;
  *((_BYTE *)this + 3312) = 0;
  *((_DWORD *)this + 829) = 0;
  *((_BYTE *)this + 3320) = 0;
  *((_BYTE *)this + 3321) = 0;
  *((_BYTE *)this + 3322) = 0;
  *((_BYTE *)this + 3323) = 0;
  *((_BYTE *)this + 3313) = 1;
  ItemInstance::ItemInstance((Player *)((char *)this + 3324));
  v13 = (Player *)((char *)this + 3348);
  *((_DWORD *)this + 835) = 0;
  *((_WORD *)this + 1672) = 0;
  do
  {
    v14 = v13;
    v13 = (Player *)((char *)v13 + 16);
    ItemInstance::ItemInstance(v14);
  }
  while ( v13 != (Player *)((char *)this + 3412) );
  LOBYTE(v21[0]) = 0;
  *((_DWORD *)this + 858) = -1;
  *((_DWORD *)this + 855) = a3;
  *((_DWORD *)this + 853) = 0;
  *((_DWORD *)this + 854) = 0;
  *((_DWORD *)this + 856) = 0;
  *((_DWORD *)this + 857) = 0;
  *((_DWORD *)this + 859) = 0;
  *((_BYTE *)this + 3440) = 0;
  *((_BYTE *)this + 3441) = 0;
  *((_BYTE *)this + 3442) = 0;
  SynchedEntityData::define<signed char>((unsigned __int8 *)this + 8, 0x10u, (unsigned __int8 *)v21);
  memset(v21, 0, sizeof(v21));
  SynchedEntityData::define<TilePos>((int)this + 8, 0x11u, v21);
  Player::_init(this);
  *((_DWORD *)this + 58) = 26;
  *((_DWORD *)this + 42) = 1070554153;
  SharedSpawnPos = (int *)Level::getSharedSpawnPos(a2);
  (*(void (__fastcall **)(Player *, _DWORD, float, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 48))(
    this,
    (float)*SharedSpawnPos + 0.5,
    (float)(SharedSpawnPos[1] + 1),
    (float)SharedSpawnPos[2] + 0.5,
    0,
    0);
  *((_DWORD *)this + 91) = 20;
  ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)((char *)this + 3000, "humanoid", 8);
  *((_DWORD *)this + 756) = 1127481344;
  *((_DWORD *)this + 57) = 20;
  v16 = (SkinInfo *)operator new(4u);
  SkinInfo::SkinInfo(v16, 0);
  v17 = (SkinInfo *)*((_DWORD *)this + 829);
  *((_DWORD *)this + 829) = v16;
  if ( v17 )
  {
    SkinInfo::~SkinInfo(v17);
    operator delete(v17);
  }
  v18 = (Packet *)operator new(0x18u);
  Packet::Packet(v18);
  *((_DWORD *)v18 + 4) = &dword_FAFC44;
  *((_DWORD *)v18 + 5) = &dword_FAFC44;
  *(_DWORD *)v18 = &off_438CB8;
  v19 = *((_DWORD *)this + 856);
  *((_DWORD *)this + 856) = v18;
  if ( v19 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v19 + 4))(v19);
}


// ===== _ZN6Player13sendInventoryEv @ 0x30e890 =====
void __fastcall Player::sendInventory(Player *this)
{
  int v1; // r10
  _BYTE *v3; // r11
  const ItemInstance *v4; // r8
  const ItemInstance *v5; // r4
  unsigned int v6; // r3
  char *v7; // r6
  const ItemInstance *v8; // r10
  ItemInstance *v9; // r4
  int v10; // r4
  int LinkedSlot; // r0
  int *v12; // r3
  int *v13; // r0
  char *v14; // r10
  int v15; // r3
  char *v16; // r0
  ItemInstance *v17; // r11
  const ItemInstance *v18; // r9
  ItemInstance *v19; // r4
  unsigned int v20; // r4
  ItemInstance *Armor; // r0
  int v22; // r1
  int v23; // r2
  char *v24; // lr
  const ItemInstance *v25; // r6
  char *v26; // r4
  char *v27; // r11
  int v28; // r5
  void (__fastcall *v29)(int, char *, int *); // r3
  void *v30; // [sp+Ch] [bp-60h] BYREF
  const ItemInstance *v31; // [sp+10h] [bp-5Ch]
  _DWORD v32[3]; // [sp+18h] [bp-54h] BYREF
  char v33; // [sp+25h] [bp-47h]
  void *v34; // [sp+28h] [bp-44h]
  char *v35; // [sp+2Ch] [bp-40h]
  char *v36; // [sp+30h] [bp-3Ch]
  void *v37; // [sp+34h] [bp-38h] BYREF
  int *v38; // [sp+38h] [bp-34h]
  int *v39; // [sp+3Ch] [bp-30h]
  int v40[2]; // [sp+40h] [bp-2Ch] BYREF
  int v41; // [sp+48h] [bp-24h]
  char v42; // [sp+4Ch] [bp-20h]
  char v43; // [sp+4Dh] [bp-1Fh]
  void *v44; // [sp+50h] [bp-1Ch]
  char *v45; // [sp+54h] [bp-18h]
  char *v46; // [sp+58h] [bp-14h]
  void *v47; // [sp+5Ch] [bp-10h]
  int v48; // [sp+60h] [bp-Ch]
  int v49; // [sp+64h] [bp-8h]

  (*(void (__fastcall **)(void **))(**((_DWORD **)this + 814) + 40))(&v30);
  Packet::Packet((Packet *)v32);
  v3 = v30;
  v4 = v31;
  v5 = (const ItemInstance *)((char *)v30 + 144);
  v33 = 0;
  v34 = 0;
  v6 = (v31 - (const ItemInstance *)((_BYTE *)v30 + 144)) >> 4;
  v35 = 0;
  v36 = 0;
  if ( !v6 )
    v1 = 0;
  v32[0] = &off_4346B8;
  if ( v6 )
  {
    if ( v6 >= 0x10000000 )
      sub_3AC550(&`vtable for'ContainerSetContentPacket);
    v1 = 16 * v6;
    v7 = (char *)operator new(16 * v6);
  }
  else
  {
    v7 = (char *)v1;
  }
  v34 = v7;
  v36 = &v7[v1];
  if ( v5 != v4 )
  {
    v8 = v5;
    v9 = (ItemInstance *)v7;
    do
    {
      if ( v9 )
        ItemInstance::ItemInstance(v9, v8);
      v8 = (const ItemInstance *)((char *)v8 + 16);
      v9 = (ItemInstance *)((char *)v9 + 16);
    }
    while ( v4 != v8 );
    v7 += ((v4 - (const ItemInstance *)(v3 + 160)) & 0xFFFFFFF0) + 16;
  }
  v35 = v7;
  v37 = 0;
  v10 = 0;
  v38 = 0;
  v39 = 0;
  while ( v10 < FillingContainer::getLinkedSlotsCount(*((FillingContainer **)this + 814)) )
  {
    LinkedSlot = FillingContainer::getLinkedSlot(*((FillingContainer **)this + 814), v10);
    v12 = v38;
    v40[0] = LinkedSlot;
    if ( v38 == v39 )
    {
      std::vector<int>::_M_emplace_back_aux<int>(&v37, v40);
    }
    else
    {
      if ( v38 )
        *v38 = LinkedSlot;
      v38 = v12 + 1;
    }
    ++v10;
  }
  v13 = (int *)*((_DWORD *)this + 855);
  v14 = (char *)this + 3216;
  v15 = *v13;
  v32[2] = 3;
  (*(void (__fastcall **)(int *, char *, _DWORD *))(v15 + 12))(v13, (char *)this + 3216, v32);
  v16 = (char *)operator new(0x40u);
  v17 = (ItemInstance *)(v16 + 64);
  v18 = (const ItemInstance *)v16;
  v19 = (ItemInstance *)v16;
  do
  {
    if ( v19 )
      ItemInstance::ItemInstance(v19);
    v19 = (ItemInstance *)((char *)v19 + 16);
  }
  while ( v19 != v17 );
  v20 = 0;
  do
  {
    Armor = Player::getArmor(this, v20);
    if ( Armor )
      ItemInstance::ItemInstance((ItemInstance *)v40, Armor);
    else
      ItemInstance::ItemInstance((ItemInstance *)v40);
    v22 = v40[1];
    v23 = v41;
    v24 = (char *)v18 + 16 * v20++;
    *(_DWORD *)v24 = v40[0];
    *((_DWORD *)v24 + 1) = v22;
    *((_DWORD *)v24 + 2) = v23;
    v24[12] = v42;
  }
  while ( v20 != 4 );
  v25 = v18;
  Packet::Packet((Packet *)v40);
  v43 = 120;
  v40[0] = (int)&off_4346B8;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  v26 = (char *)operator new(0x40u);
  v27 = v26 + 64;
  v44 = v26;
  v46 = v26 + 64;
  do
  {
    if ( v26 )
      ItemInstance::ItemInstance((ItemInstance *)v26, v25);
    v26 += 16;
    v25 = (const ItemInstance *)((char *)v25 + 16);
  }
  while ( v26 != v27 );
  v28 = *((_DWORD *)this + 855);
  v45 = v26;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  v29 = *(void (__fastcall **)(int, char *, int *))(*(_DWORD *)v28 + 12);
  v41 = 3;
  v29(v28, v14, v40);
  v40[0] = (int)&off_4346B8;
  if ( v47 )
    operator delete(v47);
  if ( v44 )
    operator delete(v44);
  v40[0] = (int)&off_427978;
  if ( v18 )
    operator delete(v18);
  v32[0] = &off_4346B8;
  if ( v37 )
    operator delete(v37);
  if ( v34 )
    operator delete(v34);
  v32[0] = &off_427978;
  if ( v30 )
    operator delete(v30);
}


// ===== _ZN6Player3dieER18EntityDamageSource @ 0x30eabc =====
int __fastcall Player::die(Player *this, EntityDamageSource *a2)
{
  _DWORD *v4; // r5
  int v5; // r3
  FillingContainer *v6; // r0
  const ItemInstance *v7; // r1
  int v8; // r0
  int result; // r0
  float v10; // s14
  float v11; // s15

  Mob::die(this, a2);
  if ( Entity::isRiding(this) )
    (*(void (__fastcall **)(Player *, int))(*(_DWORD *)this + 400))(this, 1);
  v4 = (_DWORD *)((char *)this + 3348);
  (*(void (__fastcall **)(_DWORD, Player *, EntityDamageSource *))(**((_DWORD **)this + 14) + 56))(
    *((_DWORD *)this + 14),
    this,
    a2);
  (*(void (__fastcall **)(Player *, int, int))(*(_DWORD *)this + 344))(this, 1045220557, 1045220557);
  (*(void (__fastcall **)(Player *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 16))(
    this,
    *((_DWORD *)this + 6),
    *((_DWORD *)this + 7),
    *((_DWORD *)this + 8));
  v5 = *((_DWORD *)this + 14);
  v6 = (FillingContainer *)*((_DWORD *)this + 814);
  *((_DWORD *)this + 19) = 1036831949;
  FillingContainer::dropAll(v6, *(unsigned __int8 *)(v5 + 12));
  do
  {
    if ( !*(_BYTE *)(*((_DWORD *)this + 14) + 12) && ItemInstance::isArmorItem(v4, v7) )
      (*(void (__fastcall **)(Player *, _DWORD *, int))(*(_DWORD *)this + 720))(this, v4, 1);
    v8 = (int)v4;
    v4 += 4;
    ItemInstance::setNull(v8);
  }
  while ( v4 != (_DWORD *)((char *)this + 3412) );
  Player::sendInventory(this);
  result = (*(int (__fastcall **)(EntityDamageSource *))(*(_DWORD *)a2 + 12))(a2);
  if ( result )
  {
    v10 = (float)(10430.0 * 0.017453) * (float)(*((float *)this + 21) + *((float *)this + 95));
    *((float *)this + 18) = -(float)(Mth::_sin[(unsigned __int16)(int)(float)(v10 + 16384.0)] * 0.1);
    v11 = -(float)(Mth::_sin[(unsigned __int16)(int)v10] * 0.1);
    *((_DWORD *)this + 42) = 1036831949;
    *((float *)this + 20) = v11;
  }
  else
  {
    *((_DWORD *)this + 20) = 0;
    *((_DWORD *)this + 18) = 0;
    *((_DWORD *)this + 42) = 1036831949;
  }
  return result;
}


// ===== _ZN6Player8checkBedEv @ 0x31a45c =====
bool __fastcall Player::checkBed(Level **this)
{
  int v2; // r6
  _BYTE v4[64]; // [sp+8h] [bp-40h] BYREF

  TileSource::TileSource((TileSource *)v4, *(this + 14), *(this + 817), 1, 0);
  v2 = Tile::bed - TileSource::getTilePtr((TileSource *)v4, (const TilePos *)(this + 819));
  TileSource::~TileSource((TileSource *)v4);
  return v2 == 0;
}


// ===== _ZN6Player10normalTickEv @ 0x31a4a4 =====
void __fastcall Player::normalTick(Player *this)
{
  SynchedEntityData *v1; // r8
  int v3; // r0
  int v4; // r4
  int v5; // r0
  __int16 v6; // r3
  __int16 v7; // r3
  int v8; // r3
  int v9; // r4
  __int16 v10; // r3
  int v11; // r3
  int v12; // r5
  int v13; // r4
  int v14; // r1
  int v15; // r3
  int v16; // r7
  __int64 v17; // r4
  int *v18; // r5
  int *v19; // r6
  int *v20; // r4
  int v21; // r0
  int v22; // t1
  void *v23; // r0
  int *v24; // r4
  int v25; // r0
  int v26; // t1
  char *LevelData; // r0
  _DWORD v28[4]; // [sp+0h] [bp-28h] BYREF
  __int64 v29; // [sp+10h] [bp-18h]
  void *v30; // [sp+18h] [bp-10h] BYREF
  int *v31; // [sp+1Ch] [bp-Ch]

  v1 = (Player *)((char *)this + 8);
  v3 = SynchedEntityData::_find((Player *)((char *)this + 8), 0x10u);
  v4 = v3;
  if ( v3 )
    v4 = (*(unsigned __int8 *)(v3 + 7) >> 1) & 1;
  if ( (*(int (__fastcall **)(Player *))(*(_DWORD *)this + 432))(this) != v4 )
  {
    if ( (*(int (__fastcall **)(Player *))(*(_DWORD *)this + 432))(this) )
    {
      (*(void (__fastcall **)(Player *, int, int))(*(_DWORD *)this + 768))(this, 1, 1);
    }
    else
    {
      SynchedEntityData::getPos((SynchedEntityData *)v28, v1, 0x11u);
      v11 = v28[1];
      v12 = v28[2];
      v13 = *(_DWORD *)this;
      v14 = v28[0];
      *((_DWORD *)this + 819) = v28[0];
      *((_DWORD *)this + 820) = v11;
      *((_DWORD *)this + 821) = v12;
      (*(void (__fastcall **)(Player *, int, int, int))(v13 + 764))(this, v14, v11, v12);
    }
  }
  v5 = (*(int (__fastcall **)(Player *))(*(_DWORD *)this + 432))(this);
  v6 = *((_WORD *)this + 1672);
  if ( v5 )
  {
    v7 = v6 + 1;
    if ( v7 > 100 )
      v7 = 100;
    *((_WORD *)this + 1672) = v7;
    v8 = *((_DWORD *)this + 14);
    v9 = *(unsigned __int8 *)(v8 + 12);
    if ( !*(_BYTE *)(v8 + 12) )
    {
      if ( Player::checkBed((Level **)this) )
      {
        if ( Level::isDay(*((Level **)this + 14)) )
          (*(void (__fastcall **)(Player *, int, int))(*(_DWORD *)this + 768))(this, v9, 1);
      }
      else
      {
        (*(void (__fastcall **)(Player *, int, int))(*(_DWORD *)this + 768))(this, 1, 1);
      }
    }
  }
  else if ( v6 <= 0 )
  {
    if ( *((_BYTE *)this + 3442) )
      (*(void (__fastcall **)(Player *))(*(_DWORD *)this + 560))(this);
  }
  else
  {
    v10 = v6 + 1;
    *((_WORD *)this + 1672) = v10;
    if ( v10 > 109 )
      *((_WORD *)this + 1672) = 0;
  }
  *((_BYTE *)this + 274) = *((_BYTE *)this + 3200);
  Mob::normalTick((BodyControl **)this);
  if ( !*(_BYTE *)(*((_DWORD *)this + 14) + 12) )
  {
    SimpleFoodData::tick((int *)this + 801, this);
    if ( (*(int (__fastcall **)(Player *))(*(_DWORD *)this + 236))(this) )
    {
      LevelData = Level::getLevelData(*((Level **)this + 14));
      if ( LevelData::getGameType((LevelData *)LevelData) == 1
        && !(*(int (__fastcall **)(Player *))(*(_DWORD *)this + 148))(this) )
      {
        *((_DWORD *)this + 56) = 0;
      }
    }
    v15 = *((_DWORD *)this + 14);
    v16 = *(unsigned __int8 *)(v15 + 12);
    if ( !*(_BYTE *)(v15 + 12) && *((unsigned __int8 *)this + 20) <= (unsigned int)*((unsigned __int8 *)this + 21) )
    {
      v17 = *(_QWORD *)Entity::getUniqueID(this);
      Packet::Packet((Packet *)v28);
      v29 = v17;
      v28[0] = &off_42D1F0;
      SynchedEntityData::packDirty((SynchedEntityData *)&v30, (int)v1);
      (*(void (__fastcall **)(_DWORD, _DWORD *))(**((_DWORD **)this + 855) + 8))(*((_DWORD *)this + 855), v28);
      v18 = (int *)v30;
      v19 = v31;
      v28[0] = &off_42D1F0;
      if ( v30 == v31 )
      {
        v31 = (int *)v30;
        v23 = v30;
      }
      else
      {
        v20 = (int *)v30;
        do
        {
          v22 = *v20++;
          v21 = v22;
          if ( v22 )
            (*(void (__fastcall **)(int))(*(_DWORD *)v21 + 4))(v21);
          *(v20 - 1) = v16;
        }
        while ( v19 != v20 );
        v23 = v30;
        v31 = v18;
        if ( v18 != v30 )
        {
          v24 = (int *)v30;
          do
          {
            v26 = *v24++;
            v25 = v26;
            if ( v26 )
              (*(void (__fastcall **)(int))(*(_DWORD *)v25 + 4))(v25);
            *(v24 - 1) = 0;
          }
          while ( v18 != v24 );
          v23 = v30;
        }
      }
      if ( v23 )
        operator delete(v23);
    }
  }
}


// ===== _ZN6Player20recheckSpawnPositionEv @ 0x31a6a8 =====
void __fastcall Player::recheckSpawnPosition(Level **this)
{
  int v1; // r2
  int v3; // r7
  float v4; // r2
  float *v5; // r0
  float v6; // r1
  int v7; // r6
  void (__fastcall *v8)(int, Level **, void **); // r9
  int v9; // r0
  int v10; // r1
  int v11; // r2
  int *SharedSpawnPos; // r0
  int v13; // r1
  int v14; // r2
  int v15; // r3
  float *v16; // r5
  int *v17; // r1
  char *v18; // r0
  Level *v19; // r2
  Level *v20; // r3
  int v21; // r2
  int v22; // r3
  Level *v23; // r7
  Level *v24; // r1
  int v25; // [sp+Ch] [bp-78h] BYREF
  int v26; // [sp+10h] [bp-74h]
  int v27; // [sp+14h] [bp-70h]
  float v28; // [sp+18h] [bp-6Ch] BYREF
  float v29; // [sp+1Ch] [bp-68h]
  float v30; // [sp+20h] [bp-64h]
  void *v31; // [sp+24h] [bp-60h] BYREF
  float v32; // [sp+28h] [bp-5Ch]
  float v33; // [sp+2Ch] [bp-58h]
  int v34; // [sp+34h] [bp-50h]
  int v35; // [sp+38h] [bp-4Ch]
  int v36; // [sp+3Ch] [bp-48h]
  Level *v37; // [sp+40h] [bp-44h] BYREF
  int v38; // [sp+44h] [bp-40h]
  int v39; // [sp+48h] [bp-3Ch]

  v1 = *((unsigned __int8 *)this + 3321);
  v25 = 0;
  v26 = 0;
  v27 = 0;
  if ( !v1 && (!*((_BYTE *)this + 3323) || !(*((int (__fastcall **)(Level **))*this + 58))(this)) )
  {
    if ( (*((int (__fastcall **)(Level **))*this + 58))(this) )
    {
      (*((void (__fastcall **)(void **, Level **))*this + 6))(&v31, this);
      TilePos::TilePos((TilePos *)&v37, (float *)&v31);
      v25 = (int)v37;
      v26 = v38;
      v27 = v39;
    }
    else
    {
      if ( Player::hasRespawnPosition((Player *)this) )
      {
        Player::getSpawnPosition(&v37, this);
        v13 = (int)v37;
        v14 = v38;
        v15 = v39;
      }
      else
      {
        SharedSpawnPos = (int *)Level::getSharedSpawnPos(*(this + 14));
        v13 = *SharedSpawnPos;
        v14 = SharedSpawnPos[1];
        v15 = SharedSpawnPos[2];
      }
      v25 = v13;
      v26 = v14;
      v27 = v15;
    }
    v3 = (int)*(this + 817);
    ChunkPos::ChunkPos((int *)&v37, &v25);
    if ( ChunkSource::getAvailableChunk(v3) )
    {
      if ( (*((int (__fastcall **)(Level **))*this + 58))(this) )
        goto LABEL_10;
      if ( Player::checkBed(this) )
        goto LABEL_10;
      v18 = Level::getSharedSpawnPos(*(this + 14));
      v19 = (Level *)*((_DWORD *)v18 + 1);
      v20 = (Level *)*((_DWORD *)v18 + 2);
      *(this + 857) = *(Level **)v18;
      *(this + 858) = v19;
      *(this + 859) = v20;
      TilePos::TilePos((TilePos *)&v37, &Vec3::ZERO);
      v21 = (int)*(this + 857);
      v22 = v25;
      v23 = (Level *)v39;
      *(this + 819) = v37;
      v24 = (Level *)v38;
      *(this + 821) = v23;
      *(this + 820) = v24;
      if ( v21 == v22 && *(this + 858) == (Level *)v26 && *(this + 859) == (Level *)v27 )
        goto LABEL_10;
      v16 = (float *)*(this + 817);
      if ( !v16 )
        return;
      v17 = (int *)(this + 857);
    }
    else
    {
      v16 = (float *)*(this + 817);
      v17 = &v25;
      if ( !v16 )
        return;
    }
    Vec3::Vec3((float *)&v37, v17);
    PlayerChunkSource::centerAt(v16, (float *)&v37, 16.0);
    return;
  }
  (*((void (__fastcall **)(void **, Level **))*this + 6))(&v31, this);
  TilePos::TilePos((TilePos *)&v37, (float *)&v31);
  v25 = (int)v37;
  v26 = v38;
  v27 = v39;
LABEL_10:
  TileSource::TileSource((TileSource *)&v37, *(this + 14), *(this + 817), 1, 0);
  if ( v26 > 127 )
    v26 = TileSource::getTopSolidBlock((TileSource *)&v37, v25, v27, 1) + 1;
  v4 = *((float *)this + 12);
  v28 = COERCE_FLOAT(&v37);
  *(float *)&v31 = 0.0;
  v29 = v4;
  v32 = 0.0;
  v33 = 0.0;
  *(float *)&v5 = COERCE_FLOAT(operator new(8u));
  v31 = v5;
  v6 = v29;
  LODWORD(v33) = v5 + 2;
  *v5 = v28;
  v5[1] = v6;
  LODWORD(v32) = v5 + 2;
  Player::fixSpawnPosition((int)this, &v25, (TileSource ***)&v31);
  if ( *(float *)&v31 != 0.0 )
    operator delete(v31);
  Vec3::Vec3(&v28, &v25);
  v33 = v30 + 0.5;
  v32 = v29 + 1.62;
  *(float *)&v31 = v28 + 0.5;
  Player::setTeleportDestination((int)this, (int *)&v31);
  v7 = (int)*(this + 855);
  v8 = *(void (__fastcall **)(int, Level **, void **))(*(_DWORD *)v7 + 12);
  Packet::Packet((Packet *)&v31);
  v9 = (int)*(this + 825);
  v10 = (int)*(this + 826);
  v11 = (int)*(this + 827);
  *(float *)&v31 = COERCE_FLOAT(&off_43A840);
  v34 = v9;
  v35 = v10;
  v36 = v11;
  v8(v7, this + 804, &v31);
  TileSource::~TileSource((TileSource *)&v37);
}


// ===== _ZN6Player9tickWorldERK4Tick @ 0x31a924 =====
int __fastcall Player::tickWorld(int a1, _QWORD *a2)
{
  int v5; // r7
  int v6; // r9
  int *v7; // r6
  int *v8; // r0
  int v9; // r4
  int v10; // r2
  int v11; // r0
  unsigned int v12; // r3
  unsigned int v13; // r3
  int v14; // r3
  int v15; // r3
  int v16; // r0
  int v17; // r4
  int v18; // r3
  __int64 v19; // r2
  bool v20; // zf
  int *Entity; // r0
  Entity *v22; // r5
  _DWORD v23[2]; // [sp+8h] [bp-14h] BYREF
  _DWORD v24[3]; // [sp+10h] [bp-Ch] BYREF

  if ( !*(_BYTE *)(a1 + 3313) )
    return *(unsigned __int8 *)(a1 + 3313);
  v5 = 0;
  Entity::tick((Entity *)a1, *(TileSource **)(a1 + 48));
  ChunkPos::ChunkPos((ChunkPos *)v23, *(float *)(a1 + 24), *(float *)(a1 + 28), *(float *)(a1 + 32));
  v6 = 0;
  v7 = &dword_FA09E0;
  do
  {
    while ( 1 )
    {
      v8 = *(int **)(*(_DWORD *)(a1 + 48) + 16);
      v9 = *v8;
      v10 = *(v7 - 2) + v23[0];
      v24[1] = v23[1] + *(v7 - 1);
      v24[0] = v10;
      v11 = (*(int (__fastcall **)(int *, _DWORD *))(v9 + 8))(v8, v24);
      if ( !v11 )
        goto LABEL_5;
      __dmb(0xFu);
      v12 = *(unsigned __int8 *)(v11 + 64);
      __dmb(0xFu);
      if ( v12 <= 1 )
        goto LABEL_5;
      __dmb(0xFu);
      v13 = *(unsigned __int8 *)(v11 + 64);
      __dmb(0xFu);
      if ( v13 <= 3 )
      {
        ++v6;
        goto LABEL_5;
      }
      v6 += 2;
      if ( *(_QWORD *)(v11 + 72) >= *a2 )
        goto LABEL_5;
      v14 = *(_DWORD *)(a1 + 56);
      if ( !*(_BYTE *)(v14 + 12) )
      {
        if ( *(_BYTE *)(v14 + 2984) )
          break;
      }
      LevelChunk::tick(v11, a1, a2);
LABEL_5:
      ++v5;
      v7 += 2;
      if ( v5 == 57 )
        goto LABEL_14;
    }
    ++v5;
    LevelChunk::tickTileEntities(v11, *(_DWORD *)(a1 + 48));
    v7 += 2;
  }
  while ( v5 != 57 );
LABEL_14:
  if ( *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 3424) + 20) - 12) )
  {
    v15 = *(_DWORD *)(a1 + 56);
    v16 = *(_DWORD *)(v15 + 88);
    if ( *(_BYTE *)(v15 + 12) )
      (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v16 + 8))(v16, *(_DWORD *)(a1 + 3424));
    else
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v16 + 12))(v16, a1 + 3216);
    v17 = *(_DWORD *)(a1 + 3424);
    sub_3AA778(v17 + 16, 0, *(_DWORD *)(*(_DWORD *)(v17 + 16) - 12), 0);
    sub_3AA778(v17 + 20, 0, *(_DWORD *)(*(_DWORD *)(v17 + 20) - 12), 0);
  }
  if ( *(_BYTE *)(*(_DWORD *)(a1 + 56) + 12) )
  {
LABEL_30:
    v18 = *(unsigned __int8 *)(a1 + 3323);
  }
  else
  {
    v18 = *(unsigned __int8 *)(a1 + 3323);
    if ( *(_BYTE *)(a1 + 3323) && *(int *)(a1 + 364) > 0 )
    {
LABEL_21:
      v19 = *(_QWORD *)(a1 + 3248);
      v20 = HIDWORD(v19) == -1;
      if ( HIDWORD(v19) == -1 )
        v20 = (_DWORD)v19 == -1;
      if ( !v20 )
      {
        Entity = Level::getEntity(*(_DWORD **)(a1 + 56), v19, 0);
        v22 = (Entity *)Entity;
        if ( Entity
          && (*(int (__fastcall **)(int *, int))(*Entity + 396))(Entity, a1)
          && COERCE_FLOAT(Entity::distanceTo(v22, (Entity *)a1)) < 10.0 )
        {
          (*(void (__fastcall **)(int, Entity *))(*(_DWORD *)a1 + 100))(a1, v22);
        }
        *(_QWORD *)(a1 + 3248) = -1;
      }
      return v6;
    }
    if ( !*(_BYTE *)(a1 + 3321) )
    {
      Player::recheckSpawnPosition((Level **)a1);
      goto LABEL_30;
    }
  }
  if ( v18 )
    goto LABEL_21;
  return v6;
}


// ===== DATA _ZN6Player17DEFAULT_FLY_SPEEDE @ 0x3f0820 =====
// hex: cdcc4c3dcdcccc3d295ccf3fcdcccc3d03000000020000000000000001000000
// ===== DATA _ZN6Player18DEFAULT_WALK_SPEEDE @ 0x3f0824 =====
// hex: cdcccc3d295ccf3fcdcccc3d0300000002000000000000000100000004000000
// ===== DATA _ZN6Player28DEFAULT_PLAYER_HEIGHT_OFFSETE @ 0x3f0828 =====
// hex: 295ccf3fcdcccc3d030000000200000000000000010000000400000005000000
// ===== DATA _ZTV6Player @ 0x4406b8 =====
// hex: 000000000000000075e12e0075e22e00d5dd2b0079c82d00e9b12c0039f72a00
// ===== DATA _ZN6Player18DEFAULT_WALK_SPEEDE_ptr @ 0x482088 =====
// hex: 24083f0090d0420028d24200e0d24200f8d24200d8814300accbf900c0cbf900
// ===== DATA _ZN6Player28DEFAULT_PLAYER_HEIGHT_OFFSETE_ptr @ 0x482758 =====
// hex: 28083f00dcf4f900904743005047430070474300f047430030474300d0464300
// ===== DATA _ZTV6Player_ptr @ 0x4834f4 =====
// hex: b8064400980e4400b80f4400d010440080144400b01444009811440068164400
