// ===== _ZN5Slime15doPlayJumpSoundEv @ 0x1963f8 =====
int __fastcall Slime::doPlayJumpSound(Slime *this)
{
  return 1;
}


// ===== _ZN5Slime8useNewAiEv @ 0x1963fc =====
int __fastcall Slime::useNewAi(Slime *this)
{
  return 1;
}


// ===== _ZN5Slime12getBaseSpeedEv @ 0x198d2c =====
float __fastcall Slime::getBaseSpeed(Slime *this)
{
  return (float)((float)(int)Slime::getSlimeSize(this) * 0.1) + 0.2;
}


// ===== _ZN5Slime13playJumpSoundEv @ 0x19f0b8 =====
void __fastcall Slime::playJumpSound(Slime *this)
{
  void (__fastcall *v2)(Slime *, int *, int, _DWORD); // r8
  int v3; // r9
  float v4; // s9
  float v5; // s14
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  int v9; // [sp+4h] [bp-4h] BYREF

  if ( (*(int (__fastcall **)(Slime *))(*(_DWORD *)this + 736))(this) )
  {
    v2 = *(void (__fastcall **)(Slime *, int *, int, _DWORD))(*(_DWORD *)this + 388);
    (*(void (__fastcall **)(int *, Slime *))(*(_DWORD *)this + 744))(&v9, this);
    v3 = (*(int (__fastcall **)(Slime *))(*(_DWORD *)this + 640))(this);
    v4 = (double)Random::genrand_int32((Slime *)((char *)this + 440)) * 2.32830644e-10;
    v5 = (double)Random::genrand_int32((Slime *)((char *)this + 440)) * 2.32830644e-10;
    v2(this, &v9, v3, (float)((float)((float)(v4 - v5) * 0.2) * 0.8) + 0.8);
    v6 = (void *)(v9 - 12);
    if ( (int *)(v9 - 12) != &dword_FAFC38 )
    {
      v7 = (unsigned int *)(v9 - 4);
      __dmb(0xFu);
      do
        v8 = __ldrex(v7);
      while ( __strex(v8 - 1, v7) );
      __dmb(0xFu);
      if ( v8 <= 0 )
        operator delete(v6);
    }
  }
}


// ===== _ZN5Slime14decreaseSquishEv @ 0x1c2c48 =====
float *__fastcall Slime::decreaseSquish(Slime *this)
{
  float *result; // r0

  result = (float *)((char *)this + 3232);
  *result = *result * 0.6;
  return result;
}


// ===== _ZN5Slime12getDeathLootEv @ 0x1c2c8c =====
int __fastcall Slime::getDeathLoot(Slime *this)
{
  return 0;
}


// ===== _ZN5Slime16findAttackTargetEv @ 0x1c46e4 =====
int __fastcall Slime::findAttackTarget(Level **this)
{
  if ( (*((float (__fastcall **)(Level **, int))*this + 44))(this, 1065353216) >= 0.5 )
    return 0;
  else
    return Level::getNearestPlayer(*(this + 14), (Entity *)this, 16.0);
}


// ===== _ZN5SlimeD2Ev @ 0x1c4814 =====
// Alternative name is '_ZN5SlimeD1Ev'
void __fastcall Slime::~Slime(Slime *this)
{
  *(_DWORD *)this = &off_43DB18;
  PathfinderMob::~PathfinderMob(this);
}


// ===== _ZN5SlimeD0Ev @ 0x1c4834 =====
void __fastcall Slime::~Slime(Slime *this)
{
  *(_DWORD *)this = &off_43DB18;
  PathfinderMob::~PathfinderMob(this);
  operator delete(this);
}


// ===== _ZN5Slime6aiStepEv @ 0x1c6168 =====
// attributes: thunk
int __fastcall Slime::aiStep(Slime *this)
{
  return Monster::aiStep(this);
}


// ===== _ZN5Slime12getJumpDelayEv @ 0x1d2208 =====
unsigned int __fastcall Slime::getJumpDelay(Slime *this)
{
  int v1; // r3
  bool v2; // zf
  char *v3; // r3
  int v4; // r1
  int v5; // r6
  unsigned int *v6; // r4
  int v7; // r2
  unsigned int v8; // r5
  char *v9; // r12
  int v10; // r6
  char *v11; // r1
  unsigned int v12; // r5
  char *v13; // r4
  char *v14; // r12
  int v15; // r5
  unsigned int v16; // r3
  unsigned int v17; // r3
  char *v19; // r4
  unsigned int v20; // r1
  int v21; // r2
  char *v22; // r5

  v1 = *((_DWORD *)this + 735);
  if ( v1 < 624 )
  {
    v15 = v1 + 1;
    v16 = *((_DWORD *)this + v1 + 111);
  }
  else
  {
    v2 = v1 == 625;
    v3 = (char *)this + 440;
    if ( v2 )
    {
      v19 = (char *)this + 440;
      v20 = 5489;
      v21 = 1;
      *((_DWORD *)this + 111) = 5489;
      do
      {
        v22 = v19 + 440;
        v19 += 4;
        v20 = v21 + 1812433253 * (v20 ^ (v20 >> 30));
        ++v21;
        *((_DWORD *)v22 - 108) = v20;
      }
      while ( v21 != 624 );
      *((_DWORD *)this + 735) = 624;
    }
    v4 = 440;
    v5 = *((_DWORD *)this + 111);
    v6 = (unsigned int *)((char *)this + 440);
    v7 = 227;
    do
    {
      v8 = v5 & 0x80000000;
      v9 = &v3[v4 - 432];
      v4 = (char *)++v6 - (char *)this;
      --v7;
      v5 = *(_DWORD *)v9;
      *v6 = v6[397]
          ^ ((*(_DWORD *)v9 & 0x7FFFFFFF | v8) >> 1)
          ^ Random::genrand_int32(void)::mag01[*(_DWORD *)v9 & 1 | v8 & 1];
    }
    while ( v7 );
    v10 = *((_DWORD *)this + 338);
    v11 = (char *)this + 440;
    do
    {
      v12 = v10 & 0x80000000;
      v13 = v11 + 440;
      v14 = &v3[v7];
      v7 += 4;
      v11 += 4;
      v10 = *((_DWORD *)v13 + 119);
      *((_DWORD *)v13 + 118) = *((_DWORD *)v14 + 1)
                             ^ ((v10 & 0x7FFFFFFF | v12) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v10 & 1 | v12 & 1];
    }
    while ( v7 != 1584 );
    v15 = 1;
    v16 = *((_DWORD *)this + 111);
    *((_DWORD *)this + 734) = *((_DWORD *)this + 507)
                            ^ ((v16 & 0x7FFFFFFF | *((_DWORD *)this + 734) & 0x80000000) >> 1)
                            ^ Random::genrand_int32(void)::mag01[v16 & 1];
  }
  *((_DWORD *)this + 735) = v15;
  v17 = ((((v16 ^ (v16 >> 11)) << 7) & 0x9D2C5680 ^ v16 ^ (v16 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v16 ^ (v16 >> 11)) << 7)
      & 0x9D2C5680
      ^ v16
      ^ (v16 >> 11);
  return (v17 ^ (v17 >> 18)) % 0x14 + 10;
}


// ===== _ZN5Slime12setSlimeSizeEi @ 0x1e5efc =====
int __fastcall Slime::setSlimeSize(Slime *this, int a2)
{
  unsigned __int8 *v4; // r0
  unsigned int v5; // r3
  unsigned int v6; // r1
  unsigned int v7; // r2
  int result; // r0

  v4 = (unsigned __int8 *)SynchedEntityData::_get((Slime *)((char *)this + 8), 0x10u);
  if ( v4 && (unsigned __int8)a2 != v4[7] )
  {
    v4[7] = a2;
    v5 = v4[5];
    v4[6] = 1;
    v6 = *((unsigned __int8 *)this + 20);
    v7 = *((unsigned __int8 *)this + 21);
    if ( v5 < v6 )
      LOBYTE(v6) = v5;
    *((_BYTE *)this + 20) = v6;
    if ( v5 < v7 )
      LOBYTE(v5) = v7;
    *((_BYTE *)this + 21) = v5;
  }
  (*(void (__fastcall **)(Slime *, _DWORD, _DWORD))(*(_DWORD *)this + 344))(this, (float)a2 * 0.51, (float)a2 * 0.51);
  result = (*(int (__fastcall **)(Slime *))(*(_DWORD *)this + 480))(this);
  *((_DWORD *)this + 91) = result;
  return result;
}


// ===== _ZN5Slime16finalizeMobSpawnEv @ 0x1e5f68 =====
int __fastcall Slime::finalizeMobSpawn(Slime *this)
{
  int v1; // r3
  bool v2; // zf
  char *v3; // r3
  int v4; // r1
  int v5; // r6
  unsigned int *v6; // r4
  int v7; // r2
  unsigned int v8; // r5
  char *v9; // r12
  int v10; // r6
  char *v11; // r1
  unsigned int v12; // r5
  char *v13; // r4
  char *v14; // r12
  int v15; // r5
  unsigned int v16; // r3
  int v17; // r1
  char *v19; // r4
  unsigned int v20; // r1
  int v21; // r2
  char *v22; // r5

  v1 = *((_DWORD *)this + 735);
  if ( v1 < 624 )
  {
    v15 = v1 + 1;
    v16 = *((_DWORD *)this + v1 + 111);
  }
  else
  {
    v2 = v1 == 625;
    v3 = (char *)this + 440;
    if ( v2 )
    {
      v19 = (char *)this + 440;
      v20 = 5489;
      v21 = 1;
      *((_DWORD *)this + 111) = 5489;
      do
      {
        v22 = v19 + 440;
        v19 += 4;
        v20 = v21 + 1812433253 * (v20 ^ (v20 >> 30));
        ++v21;
        *((_DWORD *)v22 - 108) = v20;
      }
      while ( v21 != 624 );
      *((_DWORD *)this + 735) = 624;
    }
    v4 = 440;
    v5 = *((_DWORD *)this + 111);
    v6 = (unsigned int *)((char *)this + 440);
    v7 = 227;
    do
    {
      v8 = v5 & 0x80000000;
      v9 = &v3[v4 - 432];
      v4 = (char *)++v6 - (char *)this;
      --v7;
      v5 = *(_DWORD *)v9;
      *v6 = v6[397]
          ^ ((*(_DWORD *)v9 & 0x7FFFFFFF | v8) >> 1)
          ^ Random::genrand_int32(void)::mag01[*(_DWORD *)v9 & 1 | v8 & 1];
    }
    while ( v7 );
    v10 = *((_DWORD *)this + 338);
    v11 = (char *)this + 440;
    do
    {
      v12 = v10 & 0x80000000;
      v13 = v11 + 440;
      v14 = &v3[v7];
      v7 += 4;
      v11 += 4;
      v10 = *((_DWORD *)v13 + 119);
      *((_DWORD *)v13 + 118) = *((_DWORD *)v14 + 1)
                             ^ ((v10 & 0x7FFFFFFF | v12) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v10 & 1 | v12 & 1];
    }
    while ( v7 != 1584 );
    v15 = 1;
    v16 = *((_DWORD *)this + 111);
    *((_DWORD *)this + 734) = *((_DWORD *)this + 507)
                            ^ ((v16 & 0x7FFFFFFF | *((_DWORD *)this + 734) & 0x80000000) >> 1)
                            ^ Random::genrand_int32(void)::mag01[v16 & 1];
  }
  v17 = v16 ^ (v16 >> 11);
  *((_DWORD *)this + 735) = v15;
  return Slime::setSlimeSize(
           this,
           1 << (((((v17 << 7) & 0x9D2C5680 ^ v17) << 15)
                & 0xEFC60000
                ^ (v17 << 7)
                & 0x9D2C5680
                ^ v17
                ^ (((((v17 << 7) & 0x9D2C5680 ^ v17) << 15) & 0xEFC60000 ^ (v17 << 7) & 0x9D2C5680 ^ v17) >> 18))
               % 3));
}


// ===== _ZN5Slime22readAdditionalSaveDataEPK11CompoundTag @ 0x1e60d4 =====
int __fastcall Slime::readAdditionalSaveData(Slime *this, const CompoundTag *a2)
{
  int Byte; // r7
  void *v5; // r0
  unsigned int *v7; // r2
  int v8; // r1
  _BYTE v9[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v10[2]; // [sp+Ch] [bp-8h] BYREF

  Monster::readAdditionalSaveData(this, a2);
  sub_3AC20C(v10, "Size", v9);
  Byte = CompoundTag::getByte(a2, v10);
  v5 = (void *)(v10[0] - 12);
  if ( (int *)(v10[0] - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v10[0] - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v5);
  }
  return Slime::setSlimeSize(this, Byte);
}


// ===== _ZN5Slime13isDealsDamageEv @ 0x1e6154 =====
bool __fastcall Slime::isDealsDamage(Slime *this)
{
  return Slime::getSlimeSize(this) > 1;
}


// ===== _ZN5Slime10normalTickEv @ 0x1e6164 =====
int __fastcall Slime::normalTick(Slime *this)
{
  Level *v2; // r0
  _DWORD *v3; // r5
  int v4; // r6
  float v5; // s15

  v2 = (Level *)*((_DWORD *)this + 14);
  if ( !*((_BYTE *)v2 + 12) && !Level::getDifficulty(v2) && Slime::getSlimeSize(this) > 0 )
    (*(void (__fastcall **)(Slime *))(*(_DWORD *)this + 12))(this);
  v3 = (_DWORD *)((char *)this + 3232);
  v4 = *((unsigned __int8 *)this + 269);
  v5 = *((float *)this + 806) + (float)((float)(*((float *)this + 808) - *((float *)this + 806)) * 0.5);
  *((float *)this + 806) = v5;
  *((float *)this + 807) = v5;
  Monster::normalTick(this);
  if ( *((_BYTE *)this + 269) )
  {
    if ( !v4 )
    {
      Slime::getSlimeSize(this);
      *v3 = -1090519040;
    }
  }
  else if ( v4 )
  {
    *v3 = 1065353216;
  }
  return (*(int (__fastcall **)(Slime *))(*(_DWORD *)this + 752))(this);
}


// ===== _ZN5Slime19onSynchedDataUpdateEi @ 0x1e61ec =====
Slime *__fastcall Slime::onSynchedDataUpdate(Slime *this, int a2)
{
  Slime *v2; // r4
  int SlimeSize; // r0

  v2 = this;
  if ( a2 == 16 )
  {
    SlimeSize = Slime::getSlimeSize(this);
    return (Slime *)(*(int (__fastcall **)(Slime *, _DWORD, _DWORD))(*(_DWORD *)v2 + 344))(
                      v2,
                      (float)SlimeSize * 0.51,
                      (float)SlimeSize * 0.51);
  }
  return this;
}


// ===== _ZN5Slime12getMaxHealthEv @ 0x1e6224 =====
int __fastcall Slime::getMaxHealth(Slime *this)
{
  int SlimeSize; // r0

  SlimeSize = Slime::getSlimeSize(this);
  return SlimeSize * SlimeSize;
}


// ===== _ZN5Slime14getSquishSoundEv @ 0x1e6230 =====
Slime *__fastcall Slime::getSquishSound(Slime *this, Slime *a2)
{
  _BYTE v4[4]; // [sp+4h] [bp-4h] BYREF

  if ( Slime::getSlimeSize(a2) <= 1 )
    sub_3AC20C(this, "mob.slime.small", v4);
  else
    sub_3AC20C(this, "mob.slime.big", v4);
  return this;
}


// ===== _ZN5Slime12getHurtSoundEv @ 0x1e626c =====
Slime *__fastcall Slime::getHurtSound(Slime *this, Slime *a2)
{
  _BYTE v4[4]; // [sp+4h] [bp-4h] BYREF

  if ( Slime::getSlimeSize(a2) <= 1 )
    sub_3AC20C(this, "mob.slime.small", v4);
  else
    sub_3AC20C(this, "mob.slime.big", v4);
  return this;
}


// ===== _ZN5Slime13getDeathSoundEv @ 0x1e62a8 =====
Slime *__fastcall Slime::getDeathSound(Slime *this, Slime *a2)
{
  _BYTE v4[4]; // [sp+4h] [bp-4h] BYREF

  if ( Slime::getSlimeSize(a2) <= 1 )
    sub_3AC20C(this, "mob.slime.small", v4);
  else
    sub_3AC20C(this, "mob.slime.big", v4);
  return this;
}


// ===== _ZN5Slime6removeEv @ 0x1e62e4 =====
int __fastcall Slime::remove(Slime *this)
{
  int v1; // r3
  signed int v3; // r4
  signed int v5; // r10
  signed int v6; // r7
  int v7; // r11
  signed int v8; // r2
  void (__fastcall *v9)(int, int *); // r6
  int v10; // r3
  signed int v11; // [sp+0h] [bp-Ch] BYREF
  int v12; // [sp+4h] [bp-8h] BYREF

  v1 = *((_DWORD *)this + 14);
  v3 = *(unsigned __int8 *)(v1 + 12);
  if ( *(_BYTE *)(v1 + 12) || Slime::getSlimeSize(this) <= 1 || *((int *)this + 91) > 0 )
    return Entity::remove(this);
  v5 = v3;
  v6 = Random::genrand_int32((Slime *)((char *)this + 440)) % 3 + 2;
  do
  {
    v7 = *((_DWORD *)this + 14);
    v8 = v3++;
    v9 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v7 + 48);
    (*(void (__fastcall **)(signed int *, Slime *, signed int))(*(_DWORD *)this + 756))(&v11, this, v8);
    v10 = v11;
    v11 = v5;
    v12 = v10;
    v9(v7, &v12);
    if ( v12 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v12 + 4))(v12);
    if ( v11 )
      (*(void (__fastcall **)(signed int))(*(_DWORD *)v11 + 4))(v11);
  }
  while ( v6 > v3 );
  return Entity::remove(this);
}


// ===== _ZN5Slime21addAdditionalSaveDataEP11CompoundTag @ 0x1e6380 =====
void __fastcall Slime::addAdditionalSaveData(Slime *this, CompoundTag *a2)
{
  char SlimeSize; // r0
  void *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2
  _BYTE v8[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v9[2]; // [sp+Ch] [bp-8h] BYREF

  Monster::addAdditionalSaveData(this, a2);
  sub_3AC20C(v9, "Size", v8);
  SlimeSize = Slime::getSlimeSize(this);
  CompoundTag::putByte(a2, v9, (unsigned __int8)(SlimeSize - 1));
  v5 = (void *)(v9[0] - 12);
  if ( (int *)(v9[0] - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v9[0] - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v5);
  }
}


// ===== _ZN5Slime11playerTouchEP6Player @ 0x1e63f8 =====
void __fastcall Slime::playerTouch(Slime *this, Player *a2)
{
  int SlimeSize; // r7
  int v5; // lr
  Player *v6; // r0
  int (__fastcall *v7)(Player *, _DWORD *, int); // r6
  void (__fastcall *v8)(Slime *, int *, int, _DWORD); // r8
  float v9; // s12
  float v10; // s14
  void *v11; // r0
  unsigned int *v12; // r3
  int v13; // r2
  int v14; // [sp+0h] [bp-1Ch] BYREF
  int v15; // [sp+8h] [bp-14h] BYREF
  _DWORD v16[4]; // [sp+Ch] [bp-10h] BYREF

  Entity::playerTouch(this, a2);
  if ( (*(int (__fastcall **)(Slime *))(*(_DWORD *)this + 748))(this) )
  {
    SlimeSize = Slime::getSlimeSize(this);
    if ( (*(int (__fastcall **)(Slime *, Player *))(*(_DWORD *)this + 416))(this, a2) )
    {
      if ( COERCE_FLOAT(Entity::distanceToSqr(this, a2)) < (double)SlimeSize * 0.6 * ((double)SlimeSize * 0.6) )
      {
        v5 = *(_DWORD *)a2;
        v6 = a2;
        v16[1] = 2;
        v16[2] = this;
        v7 = *(int (__fastcall **)(Player *, _DWORD *, int))(v5 + 252);
        v16[0] = &off_43D718;
        if ( v7(v6, v16, SlimeSize) )
        {
          v8 = *(void (__fastcall **)(Slime *, int *, int, _DWORD))(*(_DWORD *)this + 388);
          sub_3AC20C(&v15, "mob.attack", &v14);
          v9 = (double)Random::genrand_int32((Slime *)((char *)this + 440)) * 2.32830644e-10;
          v10 = (double)Random::genrand_int32((Slime *)((char *)this + 440)) * 2.32830644e-10;
          v8(this, &v15, 1065353216, (float)((float)(v9 - v10) * 0.2) + 1.0);
          v11 = (void *)(v15 - 12);
          if ( (int *)(v15 - 12) != &dword_FAFC38 )
          {
            v12 = (unsigned int *)(v15 - 4);
            __dmb(0xFu);
            do
              v13 = __ldrex(v12);
            while ( __strex(v13 - 1, v12) );
            __dmb(0xFu);
            if ( v13 <= 0 )
              operator delete(v11);
          }
        }
      }
    }
  }
}


// ===== _ZN5Slime13getModelScaleEv @ 0x1e6548 =====
int __fastcall Slime::getModelScale(Slime *this)
{
  return 1065353216;
}


// ===== _ZN5Slime13makeStepSoundEv @ 0x1e6550 =====
int __fastcall Slime::makeStepSound(Slime *this)
{
  return 0;
}


// ===== _ZN5Slime8canSpawnEv @ 0x1e96f0 =====
int __fastcall Slime::canSpawn(Slime *this)
{
  LevelData *LevelData; // r0
  Random *v4; // r6
  int v5; // r3
  int *v6; // r1
  unsigned int v7; // r2
  unsigned int v8; // r0
  unsigned int v9; // r0
  float v10; // s15
  float v11; // s14
  float v12; // s16
  signed int v13; // r7
  int TimeMs; // r0
  int *v15; // r1
  int v16; // r3
  unsigned int v17; // r2
  int v18; // [sp+4h] [bp-14h] BYREF
  int v19; // [sp+8h] [bp-10h]
  int v20[3]; // [sp+Ch] [bp-Ch] BYREF

  TilePos::TilePos((TilePos *)v20, *((float *)this + 6), *((float *)this + 7), *((float *)this + 8));
  LevelData = (LevelData *)Level::getLevelData(*((Level **)this + 14));
  if ( LevelData::getGenerator(LevelData) == 2 && (Random::genrand_int32((Slime *)((char *)this + 440)) & 3) != 1
    || Slime::getSlimeSize(this) != 1 && !Level::getDifficulty(*((Level **)this + 14)) )
  {
    return 0;
  }
  if ( *(_DWORD *)(TileSource::getBiome(*((TileSource **)this + 12), (const TilePos *)v20) + 120) == *(_DWORD *)(Biome::swampland + 120)
    && (v10 = *((float *)this + 7), v10 > 50.0) )
  {
    v4 = (Slime *)((char *)this + 440);
    if ( v10 < 70.0 )
    {
      v11 = (double)Random::genrand_int32((Slime *)((char *)this + 440)) * 2.32830644e-10;
      if ( v11 < 0.5 )
      {
        v12 = (double)Random::genrand_int32((Slime *)((char *)this + 440)) * 2.32830644e-10;
        if ( COERCE_FLOAT(Level::getMoonBrightness(*((Level **)this + 14))) > v12 )
        {
          TileSource::getRawBrightness((TileSource *)&v18, *((const TilePos **)this + 12), (const TilePos *)v20, 1);
          v13 = (unsigned __int8)v18;
          if ( v13 <= (int)(Random::genrand_int32((Slime *)((char *)this + 440)) & 7) )
            return Monster::canSpawn(this);
        }
      }
    }
  }
  else
  {
    v4 = (Slime *)((char *)this + 440);
  }
  if ( (dword_F9BE4C & 1) == 0 && _cxa_guard_acquire(&dword_F9BE4C) )
  {
    TimeMs = getTimeMs();
    v15 = &dword_F9BE50;
    v16 = 1;
    byte_F9C818 = 0;
    dword_F9C81C = 0;
    v17 = TimeMs;
    dword_F9BE50 = TimeMs;
    dword_F9BE54 = TimeMs;
    do
    {
      ++v15;
      v17 = v16 + 1812433253 * (v17 ^ (v17 >> 30));
      ++v16;
      v15[1] = v17;
    }
    while ( v16 != 624 );
    dword_F9C814 = 624;
    _cxa_guard_release(&dword_F9BE4C);
  }
  ChunkPos::ChunkPos(&v18, v20);
  byte_F9C818 = 0;
  dword_F9C81C = 0;
  dword_F9BE50 = (522133279 * v18) ^ v19;
  dword_F9BE54 = (522133279 * v18) ^ v19;
  v5 = 1;
  v6 = &dword_F9BE50;
  v7 = (522133279 * v18) ^ v19;
  do
  {
    ++v6;
    v7 = v5 + 1812433253 * (v7 ^ (v7 >> 30));
    ++v5;
    v6[1] = v7;
  }
  while ( v5 != 624 );
  dword_F9C814 = 624;
  v8 = Random::genrand_int32(v4);
  if ( v8 != 10 * (v8 / 0xA) )
    return 0;
  v9 = Random::genrand_int32((Random *)&dword_F9BE50);
  if ( v9 != 10 * (v9 / 0xA) || *((float *)this + 7) >= 40.0 )
    return 0;
  return Monster::canSpawn(this);
}


// ===== _ZN5SlimeC1ER10TileSource @ 0x1f2758 =====
// Alternative name is '_ZN5SlimeC2ER10TileSource'
void __fastcall Slime::Slime(Slime *this, TileSource *a2)
{
  int v3; // r7
  int v4; // r0
  Goal *v5; // r7
  int Navigation; // r0
  Goal *v7; // r7
  Goal *v8; // r7
  Goal *v9; // r7
  int v10; // r7
  Goal *v11; // [sp+4h] [bp-4h] BYREF

  Monster::Monster(this, a2);
  *(_DWORD *)this = &off_433960;
  *((_DWORD *)this + 806) = 0;
  *((_DWORD *)this + 807) = 0;
  *((_DWORD *)this + 808) = 0;
  *((_DWORD *)this + 58) = 22;
  ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)((char *)this + 2996, "mob/slime.png", 13);
  LOBYTE(v11) = 1;
  SynchedEntityData::define<signed char>((unsigned __int8 *)this + 8, 0x10u, (unsigned __int8 *)&v11);
  v3 = operator new(0x2Cu);
  MoveControl::MoveControl((MoveControl *)v3, this);
  *(_DWORD *)(v3 + 36) = this;
  *(_DWORD *)v3 = &off_431508;
  v4 = *((_DWORD *)this + 767);
  *(_DWORD *)(v3 + 32) = 0;
  *(_BYTE *)(v3 + 40) = 0;
  *((_DWORD *)this + 767) = v3;
  if ( v4 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
  v5 = (Goal *)operator new(0x10u);
  Goal::Goal(v5, this);
  *((_DWORD *)v5 + 3) = this;
  *(_DWORD *)v5 = &off_4315B0;
  Goal::setRequiredControlFlags((int)v5, 5);
  Navigation = Mob::getNavigation(this);
  PathNavigation::setCanFloat(Navigation, 1);
  v11 = v5;
  GoalSelector::addGoal((int)this + 3088, 1, (int *)&v11);
  if ( v11 )
    (*(void (__fastcall **)(Goal *))(*(_DWORD *)v11 + 4))(v11);
  v7 = (Goal *)operator new(0x14u);
  Goal::Goal(v7, this);
  *((_DWORD *)v7 + 4) = 0;
  *((_DWORD *)v7 + 3) = this;
  *(_DWORD *)v7 = &off_431580;
  Goal::setRequiredControlFlags((int)v7, 2);
  v11 = v7;
  GoalSelector::addGoal((int)this + 3088, 2, (int *)&v11);
  if ( v11 )
    (*(void (__fastcall **)(Goal *))(*(_DWORD *)v11 + 4))(v11);
  v8 = (Goal *)operator new(0x18u);
  Goal::Goal(v8, this);
  *((_DWORD *)v8 + 4) = 0;
  *((_DWORD *)v8 + 5) = 0;
  *(_DWORD *)v8 = &off_431550;
  *((_DWORD *)v8 + 3) = this;
  Goal::setRequiredControlFlags((int)v8, 2);
  v11 = v8;
  GoalSelector::addGoal((int)this + 3088, 3, (int *)&v11);
  if ( v11 )
    (*(void (__fastcall **)(Goal *))(*(_DWORD *)v11 + 4))(v11);
  v9 = (Goal *)operator new(0x10u);
  Goal::Goal(v9, this);
  *((_DWORD *)v9 + 3) = this;
  *(_DWORD *)v9 = &off_431520;
  Goal::setRequiredControlFlags((int)v9, 5);
  v11 = v9;
  GoalSelector::addGoal((int)this + 3088, 5, (int *)&v11);
  if ( v11 )
    (*(void (__fastcall **)(Goal *))(*(_DWORD *)v11 + 4))(v11);
  v10 = operator new(0x20u);
  Goal::Goal((Goal *)v10, this);
  *(_DWORD *)(v10 + 12) = 1098907648;
  *(_BYTE *)(v10 + 16) = 0;
  *(_DWORD *)(v10 + 28) = 10;
  *(_DWORD *)(v10 + 24) = 1;
  *(_DWORD *)v10 = &off_42A440;
  Goal::setRequiredControlFlags(v10, 1);
  v11 = (Goal *)v10;
  GoalSelector::addGoal((int)this + 3100, 1, (int *)&v11);
  if ( v11 )
    (*(void (__fastcall **)(Goal *))(*(_DWORD *)v11 + 4))(v11);
}


// ===== _ZN5Slime11createChildEi @ 0x1f2958 =====
Slime *__fastcall Slime::createChild(Slime *this, int a2, int a3)
{
  TileSource *v5; // r8
  int SlimeSize; // s14
  int v7; // r3
  void (__fastcall *v8)(Slime *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // r12
  float v9; // s17
  float v10; // s16
  float v11; // s15
  bool v12; // zf
  int v13; // r3
  int v14; // r4
  int v15; // lr
  unsigned int *v16; // r1
  int v17; // r2
  int *v18; // r9
  unsigned int v19; // r0
  int v20; // lr
  int v21; // r4
  int v22; // r1
  int v23; // r7
  unsigned int v24; // r0
  int v25; // r0
  unsigned int v26; // r3
  unsigned int v27; // r3
  float v28; // s14
  int v30; // r0
  unsigned int v31; // r1
  int v32; // r2
  int v33; // r4
  Slime *v34; // [sp+8h] [bp-Ch]

  v5 = *(TileSource **)(a2 + 48);
  v34 = (Slime *)operator new(0xCA8u);
  Slime::Slime(v34, v5);
  SlimeSize = Slime::getSlimeSize((Slime *)a2);
  Slime::setSlimeSize(v34, SlimeSize / 2);
  v7 = *(_DWORD *)(a2 + 2940);
  v8 = *(void (__fastcall **)(Slime *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v34 + 48);
  v9 = (float)((float)((float)((float)(a3 % 2) + -0.5) * 0.25) * (float)SlimeSize) + *(float *)(a2 + 24);
  v10 = (float)((float)((float)((float)(a3 / 2) + -0.5) * 0.25) * (float)SlimeSize) + *(float *)(a2 + 32);
  v11 = *(float *)(a2 + 28) + 0.5;
  if ( v7 < 624 )
  {
    v25 = v7 + 1;
    v26 = *(_DWORD *)(a2 + 4 * v7 + 444);
  }
  else
  {
    v12 = v7 == 625;
    v13 = a2 + 440;
    if ( v12 )
    {
      v30 = a2 + 440;
      v31 = 5489;
      v32 = 1;
      *(_DWORD *)(a2 + 444) = 5489;
      do
      {
        v33 = v30 + 440;
        v30 += 4;
        v31 = v32 + 1812433253 * (v31 ^ (v31 >> 30));
        ++v32;
        *(_DWORD *)(v33 - 432) = v31;
      }
      while ( v32 != 624 );
      *(_DWORD *)(a2 + 2940) = 624;
    }
    v14 = 440;
    v15 = *(_DWORD *)(a2 + 444);
    v16 = (unsigned int *)(a2 + 440);
    v17 = 227;
    do
    {
      ++v16;
      v18 = (int *)(v14 + v13 - 432);
      v14 = (int)v16 - a2;
      --v17;
      v19 = *v18 & 0x7FFFFFFF | v15 & 0x80000000;
      v15 = *v18;
      *v16 = v16[397] ^ (v19 >> 1) ^ Random::genrand_int32(void)::mag01[v19 & 1];
    }
    while ( v17 );
    v20 = *(_DWORD *)(a2 + 1352);
    v21 = a2 + 440;
    do
    {
      v22 = v21 + 440;
      v23 = *(_DWORD *)(v13 + v17 + 4);
      v17 += 4;
      v21 += 4;
      v24 = *(_DWORD *)(v22 + 476) & 0x7FFFFFFF | v20 & 0x80000000;
      v20 = *(_DWORD *)(v22 + 476);
      *(_DWORD *)(v22 + 472) = v23 ^ (v24 >> 1) ^ Random::genrand_int32(void)::mag01[v24 & 1];
    }
    while ( v17 != 1584 );
    v25 = 1;
    v26 = *(_DWORD *)(a2 + 444);
    *(_DWORD *)(a2 + 2936) = *(_DWORD *)(a2 + 2028)
                           ^ ((*(_DWORD *)(a2 + 2936) & 0x80000000 | v26 & 0x7FFFFFFF) >> 1)
                           ^ Random::genrand_int32(void)::mag01[v26 & 1];
  }
  *(_DWORD *)(a2 + 2940) = v25;
  v27 = ((((v26 ^ (v26 >> 11)) << 7) & 0x9D2C5680 ^ v26 ^ (v26 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v26 ^ (v26 >> 11)) << 7)
      & 0x9D2C5680
      ^ v26
      ^ (v26 >> 11);
  v28 = (double)(v27 ^ (v27 >> 18)) * 2.32830644e-10;
  v8(v34, LODWORD(v9), LODWORD(v11), LODWORD(v10), v28 * 360.0, 0);
  *(_DWORD *)this = v34;
  return this;
}


// ===== DATA _ZTV5Slime @ 0x433958 =====
// hex: 000000000000000015481c0035481c00d5dd2b00e5621e00e9b12c0039f72a00
// ===== DATA _ZTV5Slime_ptr @ 0x4823ac =====
// hex: 5839430000154300a8154300781543004815430018154300d82c4300a8fa4200
