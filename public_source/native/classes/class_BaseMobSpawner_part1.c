// ===== _ZN14BaseMobSpawnerD2Ev @ 0x28aba0 =====
// Alternative name is '_ZN14BaseMobSpawnerD1Ev'
void __fastcall BaseMobSpawner::~BaseMobSpawner(BaseMobSpawner *this)
{
  int v2; // r0
  void (__fastcall ***v3)(_DWORD); // r4
  void (__fastcall ***v4)(_DWORD); // r5
  void (__fastcall **v5)(_DWORD); // r3
  void (__fastcall ***v6)(_DWORD); // r0
  void *v7; // r0

  v2 = *((_DWORD *)this + 12);
  *(_DWORD *)this = &off_43C068;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  v3 = (void (__fastcall ***)(_DWORD))*((_DWORD *)this + 5);
  v4 = (void (__fastcall ***)(_DWORD))*((_DWORD *)this + 6);
  *((_DWORD *)this + 12) = 0;
  if ( v3 == v4 )
  {
    v7 = v3;
  }
  else
  {
    do
    {
      v5 = *v3;
      v6 = v3;
      v3 += 4;
      (*v5)(v6);
    }
    while ( v4 != v3 );
    v7 = (void *)*((_DWORD *)this + 5);
  }
  if ( v7 )
    operator delete(v7);
}


// ===== _ZN14BaseMobSpawnerD0Ev @ 0x28abec =====
void __fastcall BaseMobSpawner::~BaseMobSpawner(BaseMobSpawner *this)
{
  BaseMobSpawner::~BaseMobSpawner(this);
  operator delete(this);
}


// ===== _ZN14BaseMobSpawnerC2Ei @ 0x298030 =====
// Alternative name is '_ZN14BaseMobSpawnerC1Ei'
void __fastcall BaseMobSpawner::BaseMobSpawner(BaseMobSpawner *this, int a2)
{
  *((_DWORD *)this + 4) = a2;
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = &off_43C068;
  *((_DWORD *)this + 1) = 20;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 14) = 16;
  *((_DWORD *)this + 9) = 200;
  *((_DWORD *)this + 10) = 200;
  *((_DWORD *)this + 13) = 6;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 11) = 4;
  *((_DWORD *)this + 15) = 4;
}


// ===== _ZN14BaseMobSpawner4saveEP11CompoundTag @ 0x29809c =====
void __fastcall BaseMobSpawner::save(BaseMobSpawner *this, CompoundTag *a2)
{
  int EntityId; // r0
  char *v5; // r0
  char *v6; // r0
  char *v7; // r0
  char *v8; // r0
  char *v9; // r0
  char *v10; // r0
  char *v11; // r0
  char *v12; // r0
  int NextSpawnData; // r0
  char *v14; // r0
  int v15; // r11
  int v16; // r10
  const void *v17; // r2
  char *v18; // r2
  char *v19; // r0
  int v20; // r0
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int *v25; // r3
  int v26; // r2
  unsigned int *v27; // r3
  int v28; // r2
  unsigned int *v29; // r3
  int v30; // r2
  unsigned int *v31; // r3
  int v32; // r2
  unsigned int *v33; // r3
  int v34; // r2
  unsigned int *v35; // r3
  int v36; // r2
  unsigned int *v37; // r3
  int v38; // r2
  unsigned int *v39; // r3
  int v40; // r2
  ListTag *v41; // [sp+Ch] [bp-20h]
  char *v42; // [sp+10h] [bp-1Ch] BYREF
  char *v43; // [sp+14h] [bp-18h] BYREF
  const void *v44[5]; // [sp+18h] [bp-14h] BYREF

  sub_3AC20C(v44, "EntityId", &v42);
  EntityId = BaseMobSpawner::getEntityId(this);
  CompoundTag::putInt((int)a2, v44, EntityId);
  v5 = (char *)v44[0] - 12;
  if ( (char *)v44[0] - 12 != (char *)&dword_FAFC38 )
  {
    v21 = (unsigned int *)((char *)v44[0] - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(v44, "Delay", &v42);
  CompoundTag::putShort((int)a2, v44, *((__int16 *)this + 2));
  v6 = (char *)v44[0] - 12;
  if ( (char *)v44[0] - 12 != (char *)&dword_FAFC38 )
  {
    v29 = (unsigned int *)((char *)v44[0] - 4);
    __dmb(0xFu);
    do
      v30 = __ldrex(v29);
    while ( __strex(v30 - 1, v29) );
    __dmb(0xFu);
    if ( v30 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(v44, "MinSpawnDelay", &v42);
  CompoundTag::putShort((int)a2, v44, *((__int16 *)this + 18));
  v7 = (char *)v44[0] - 12;
  if ( (char *)v44[0] - 12 != (char *)&dword_FAFC38 )
  {
    v27 = (unsigned int *)((char *)v44[0] - 4);
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 <= 0 )
      operator delete(v7);
  }
  sub_3AC20C(v44, "MaxSpawnDelay", &v42);
  CompoundTag::putShort((int)a2, v44, *((__int16 *)this + 20));
  v8 = (char *)v44[0] - 12;
  if ( (char *)v44[0] - 12 != (char *)&dword_FAFC38 )
  {
    v25 = (unsigned int *)((char *)v44[0] - 4);
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 - 1, v25) );
    __dmb(0xFu);
    if ( v26 <= 0 )
      operator delete(v8);
  }
  sub_3AC20C(v44, "SpawnCount", &v42);
  CompoundTag::putShort((int)a2, v44, *((__int16 *)this + 22));
  v9 = (char *)v44[0] - 12;
  if ( (char *)v44[0] - 12 != (char *)&dword_FAFC38 )
  {
    v23 = (unsigned int *)((char *)v44[0] - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v9);
  }
  sub_3AC20C(v44, "MaxNearbyEntities", &v42);
  CompoundTag::putShort((int)a2, v44, *((__int16 *)this + 26));
  v10 = (char *)v44[0] - 12;
  if ( (char *)v44[0] - 12 != (char *)&dword_FAFC38 )
  {
    v33 = (unsigned int *)((char *)v44[0] - 4);
    __dmb(0xFu);
    do
      v34 = __ldrex(v33);
    while ( __strex(v34 - 1, v33) );
    __dmb(0xFu);
    if ( v34 <= 0 )
      operator delete(v10);
  }
  sub_3AC20C(v44, "RequiredPlayerRange", &v42);
  CompoundTag::putShort((int)a2, v44, *((__int16 *)this + 28));
  v11 = (char *)v44[0] - 12;
  if ( (char *)v44[0] - 12 != (char *)&dword_FAFC38 )
  {
    v31 = (unsigned int *)((char *)v44[0] - 4);
    __dmb(0xFu);
    do
      v32 = __ldrex(v31);
    while ( __strex(v32 - 1, v31) );
    __dmb(0xFu);
    if ( v32 <= 0 )
      operator delete(v11);
  }
  sub_3AC20C(v44, "SpawnRange", &v42);
  CompoundTag::putShort((int)a2, v44, *((__int16 *)this + 30));
  v12 = (char *)v44[0] - 12;
  if ( (char *)v44[0] - 12 != (char *)&dword_FAFC38 )
  {
    v35 = (unsigned int *)((char *)v44[0] - 4);
    __dmb(0xFu);
    do
      v36 = __ldrex(v35);
    while ( __strex(v36 - 1, v35) );
    __dmb(0xFu);
    if ( v36 <= 0 )
      operator delete(v12);
  }
  if ( BaseMobSpawner::getNextSpawnData(this) && *(_DWORD *)(BaseMobSpawner::getNextSpawnData(this) + 12) )
  {
    sub_3AC20C(v44, "SpawnData", &v42);
    NextSpawnData = BaseMobSpawner::getNextSpawnData(this);
    (*(void (__fastcall **)(char **))(**(_DWORD **)(NextSpawnData + 12) + 48))(&v43);
    CompoundTag::put((int)a2, v44, &v43);
    if ( v43 )
      (*(void (__fastcall **)(char *))(*(_DWORD *)v43 + 4))(v43);
    v14 = (char *)v44[0] - 12;
    if ( (char *)v44[0] - 12 != (char *)&dword_FAFC38 )
    {
      v39 = (unsigned int *)((char *)v44[0] - 4);
      __dmb(0xFu);
      do
        v40 = __ldrex(v39);
      while ( __strex(v40 - 1, v39) );
      __dmb(0xFu);
      if ( v40 <= 0 )
        operator delete(v14);
    }
  }
  if ( BaseMobSpawner::getNextSpawnData(this) || (unsigned int)(*((_DWORD *)this + 6) - *((_DWORD *)this + 5)) >> 4 )
  {
    v41 = (ListTag *)operator new(0x14u);
    ListTag::ListTag(v41);
    v15 = *((_DWORD *)this + 5);
    v16 = *((_DWORD *)this + 6);
    if ( (v16 - v15) >> 4 )
    {
      while ( v16 != v15 )
      {
        v17 = *(const void **)(v15 + 4);
        v15 += 16;
        v44[1] = v17;
        v44[0] = &off_43C058;
        v44[2] = *(const void **)(v15 - 8);
        v44[3] = *(const void **)(v15 - 4);
        SpawnData::save((SpawnData *)&v42, (int)v44);
        v18 = v42;
        v42 = 0;
        v43 = v18;
        ListTag::add((int)v41, (int *)&v43);
        if ( v43 )
          (*(void (__fastcall **)(char *))(*(_DWORD *)v43 + 4))(v43);
        if ( v42 )
          (*(void (__fastcall **)(char *))(*(_DWORD *)v42 + 4))(v42);
        SpawnData::~SpawnData((SpawnData *)v44);
      }
    }
    else
    {
      v20 = BaseMobSpawner::getNextSpawnData(this);
      SpawnData::save((SpawnData *)&v43, v20);
      v44[0] = v43;
      v43 = 0;
      ListTag::add((int)v41, (int *)v44);
      if ( v44[0] )
        (*(void (__fastcall **)(const void *))(*(_DWORD *)v44[0] + 4))(v44[0]);
      if ( v43 )
        (*(void (__fastcall **)(char *))(*(_DWORD *)v43 + 4))(v43);
    }
    sub_3AC20C(&v43, "SpawnPotentials", &v42);
    v44[0] = v41;
    CompoundTag::put((int)a2, (const void **)&v43, v44);
    if ( v44[0] )
      (*(void (__fastcall **)(const void *))(*(_DWORD *)v44[0] + 4))(v44[0]);
    v19 = v43 - 12;
    if ( v43 - 12 != (char *)&dword_FAFC38 )
    {
      v37 = (unsigned int *)(v43 - 4);
      __dmb(0xFu);
      do
        v38 = __ldrex(v37);
      while ( __strex(v38 - 1, v37) );
      __dmb(0xFu);
      if ( v38 <= 0 )
        operator delete(v19);
    }
  }
}


// ===== _ZN14BaseMobSpawner16setNextSpawnDataEP9SpawnData @ 0x298504 =====
int __fastcall BaseMobSpawner::setNextSpawnData(int this, SpawnData *a2)
{
  *(_DWORD *)(this + 32) = a2;
  return this;
}


// ===== _ZN14BaseMobSpawner11setEntityIdEi @ 0x298508 =====
int __fastcall BaseMobSpawner::setEntityId(BaseMobSpawner *this, int a2)
{
  int result; // r0

  result = *((_DWORD *)this + 12);
  *((_DWORD *)this + 12) = 0;
  if ( result )
    result = (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
  *((_DWORD *)this + 4) = a2;
  return result;
}


// ===== _ZN14BaseMobSpawner12isNearPlayerER10TileSource @ 0x298520 =====
bool __fastcall BaseMobSpawner::isNearPlayer(BaseMobSpawner *this, TileSource *a2)
{
  int *v4; // r4
  Level *Level; // r0

  v4 = (int *)(*(int (__fastcall **)(BaseMobSpawner *))(*(_DWORD *)this + 20))(this);
  Level = (Level *)TileSource::getLevel(a2);
  return Level::getNearestPlayer(
           Level,
           (float)*v4 + 0.5,
           (float)v4[1] + 0.5,
           (float)v4[2] + 0.5,
           (float)*((int *)this + 14)) != 0;
}


// ===== _ZN14BaseMobSpawner5delayER10TileSource @ 0x298584 =====
int __fastcall BaseMobSpawner::delay(BaseMobSpawner *this, TileSource *a2)
{
  int Level; // r0
  int v5; // r1
  int v6; // r4
  Random *v7; // r8
  unsigned int v8; // r1
  SpawnData *v9; // r3
  SpawnData *v10; // r5
  const TilePos *v11; // r1
  SpawnData *v13; // r2
  unsigned int v14; // r4
  int v15; // r1
  unsigned int v16; // r1
  int v17; // r2
  SpawnData *v18; // r1

  Level = TileSource::getLevel(a2);
  v5 = *((_DWORD *)this + 10);
  v6 = *((_DWORD *)this + 9);
  v7 = (Random *)(Level + 96);
  if ( v5 > v6 )
  {
    if ( v5 == v6 )
      v8 = v5 - v6;
    else
      v8 = Random::genrand_int32((Random *)(Level + 96)) % (v5 - v6);
    v6 += v8;
  }
  v9 = (SpawnData *)*((_DWORD *)this + 5);
  v10 = (SpawnData *)*((_DWORD *)this + 6);
  *((_DWORD *)this + 1) = v6;
  if ( (unsigned int)(v10 - v9) >> 4 )
  {
    if ( v9 != v10 )
    {
      v13 = v9;
      v14 = 0;
      do
      {
        v15 = *((_DWORD *)v13 + 1);
        v13 = (SpawnData *)((char *)v13 + 16);
        v14 += v15;
      }
      while ( v10 != v13 );
      v16 = v14;
      if ( !v14
        || (v16 = Random::genrand_int32(v7) % v14,
            v9 = (SpawnData *)*((_DWORD *)this + 5),
            v10 = (SpawnData *)*((_DWORD *)this + 6),
            v9 != v10) )
      {
        v17 = v16 - *((_DWORD *)v9 + 1);
        if ( v17 < 0 )
        {
LABEL_18:
          v18 = v9;
          goto LABEL_17;
        }
        while ( 1 )
        {
          v9 = (SpawnData *)((char *)v9 + 16);
          if ( v9 == v10 )
            break;
          v17 -= *((_DWORD *)v9 + 1);
          if ( v17 < 0 )
            goto LABEL_18;
        }
      }
    }
    v18 = 0;
LABEL_17:
    BaseMobSpawner::setNextSpawnData((int)this, v18);
  }
  v11 = (const TilePos *)(*(int (__fastcall **)(BaseMobSpawner *))(*(_DWORD *)this + 20))(this);
  return TileSource::tileEvent(a2, v11, 1, 0);
}


// ===== _ZN14BaseMobSpawner20loadDataAndAddEntityESt10unique_ptrI3MobSt14default_deleteIS1_EE @ 0x298628 =====
int __fastcall BaseMobSpawner::loadDataAndAddEntity(int a1, int *a2)
{
  int v3; // r1
  int *v4; // r0
  int v5; // r5
  void (__fastcall *v6)(int *, int *); // r3
  int result; // r0
  int v8; // [sp+4h] [bp-8h] BYREF

  v3 = *a2;
  v4 = *(int **)(v3 + 56);
  v5 = *v4;
  v8 = v3;
  v6 = *(void (__fastcall **)(int *, int *))(v5 + 48);
  *a2 = 0;
  v6(v4, &v8);
  result = v8;
  if ( v8 )
    return (*(int (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
  return result;
}


// ===== _ZN14BaseMobSpawner4tickER10TileSource @ 0x298658 =====
int __fastcall BaseMobSpawner::tick(BaseMobSpawner *this, TileSource *a2)
{
  int result; // r0
  int Level; // r0
  float v6; // s12
  float v7; // s15
  int (__fastcall *v8)(BaseMobSpawner *, _DWORD, int, int); // r1
  Random *v9; // r4
  int v10; // r3
  int v11; // r2
  int *v12; // r7
  unsigned int v13; // s19
  unsigned int v14; // r11
  unsigned int v15; // s20
  int *v16; // r0
  float v17; // s7
  float v18; // s8
  float v19; // s9
  float v20; // s10
  float v21; // s12
  float v22; // s14
  int v23; // r3
  int v24; // r9
  float v25; // s19
  unsigned int v26; // s20
  unsigned int v27; // r0
  int v28; // s11
  float v29; // s13
  float v30; // s15
  float v31; // s19
  unsigned int v32; // r0
  float v33; // s20
  float v34; // s21
  float v35; // s12
  float v36; // s14
  float v37; // s14
  int v38; // s12
  int EntityId; // r0
  int v40; // r0
  int v41; // s11
  char *Entities; // r0
  float v43; // s19
  float v44; // r0
  float v45; // r3
  int v46; // [sp+8h] [bp-8Ch]
  int v47; // [sp+8h] [bp-8Ch]
  int v48; // [sp+10h] [bp-84h]
  int v49; // [sp+1Ch] [bp-78h]
  float *v50; // [sp+24h] [bp-70h] BYREF
  float v51[3]; // [sp+28h] [bp-6Ch] BYREF
  float v52[3]; // [sp+34h] [bp-60h] BYREF
  float v53[3]; // [sp+40h] [bp-54h] BYREF
  float v54[3]; // [sp+4Ch] [bp-48h] BYREF
  float v55[7]; // [sp+58h] [bp-3Ch] BYREF
  float v56; // [sp+74h] [bp-20h] BYREF
  float v57; // [sp+78h] [bp-1Ch]
  float v58; // [sp+7Ch] [bp-18h]

  result = BaseMobSpawner::isNearPlayer(this, a2);
  if ( result && *((_DWORD *)this + 4) )
  {
    Level = TileSource::getLevel(a2);
    v6 = (float)*((int *)this + 1);
    v7 = *((float *)this + 2);
    *((float *)this + 3) = v7;
    v8 = *(int (__fastcall **)(BaseMobSpawner *, _DWORD, int, int))(*(_DWORD *)this + 20);
    v9 = (Random *)(Level + 96);
    v48 = Level;
    v10 = (int)(float)((float)(1000.0 / (float)(v6 + 200.0)) + v7);
    v11 = v10 / 360;
    v10 %= 360;
    *((float *)this + 2) = (float)v10;
    v12 = (int *)v8(this, v8, v11, v10);
    v13 = Random::genrand_int32(v9);
    v14 = Random::genrand_int32(v9);
    v15 = Random::genrand_int32(v9);
    v16 = (int *)(*(int (__fastcall **)(BaseMobSpawner *))(*(_DWORD *)this + 20))(this);
    Vec3::Vec3(&v56, v16);
    v17 = v57;
    v18 = v58;
    v19 = v56;
    v56 = 0.0;
    v57 = 0.0;
    v58 = 0.0;
    v20 = (double)v14 * 2.32830644e-10;
    v21 = (double)v15 * 2.32830644e-10;
    v22 = (double)v13 * 2.32830644e-10;
    v51[1] = v20 + v17;
    v51[2] = v21 + v18;
    v51[0] = v22 + v19;
    Level::addParticle(v48, 3, (int)v51, (int)&v56, 0);
    v56 = 0.0;
    v57 = 0.0;
    v58 = 0.0;
    result = Level::addParticle(v48, 5, (int)v51, (int)&v56, 0);
    v23 = *((_DWORD *)this + 1);
    if ( v23 <= 0 )
    {
      if ( !*(_BYTE *)(v48 + 12) )
      {
        if ( v23 == -1 )
        {
          return BaseMobSpawner::delay(this, a2);
        }
        else if ( *((int *)this + 11) > 0 )
        {
          v24 = *(unsigned __int8 *)(v48 + 12);
          v49 = v24;
          while ( 1 )
          {
            v25 = (float)*v12;
            v26 = Random::genrand_int32(v9);
            v27 = Random::genrand_int32(v9);
            v28 = v12[1];
            v29 = (double)v26 * 2.32830644e-10;
            v30 = (double)v27 * 2.32830644e-10;
            v31 = v25 + (float)((float)(v29 - v30) * (float)*((int *)this + 15));
            v32 = Random::genrand_int32(v9);
            v33 = (float)v12[2];
            v34 = (float)((float)v28 + -1.0) + (float)(v32 % 3);
            v35 = (double)Random::genrand_int32(v9) * 2.32830644e-10;
            v36 = (double)Random::genrand_int32(v9) * 2.32830644e-10;
            v37 = v35 - v36;
            v38 = *((_DWORD *)this + 15);
            EntityId = BaseMobSpawner::getEntityId(this);
            v56 = v31;
            v57 = v34;
            v58 = v33 + (float)(v37 * (float)v38);
            result = MobFactory::CreateMob(&v50, EntityId, a2, &v56, 0);
            if ( !v50 )
              break;
            Vec3::Vec3(v52, v12);
            v40 = (*(int (__fastcall **)(float *))(*(_DWORD *)v50 + 308))(v50);
            v53[2] = flt_F5AE24 + v52[2];
            v53[1] = flt_F5AE20 + v52[1];
            v46 = v40;
            v53[0] = Vec3::ZERO + v52[0];
            AABB::AABB((int)v55, v52, v53);
            v41 = *((_DWORD *)this + 15);
            v54[1] = 4.0;
            v54[0] = (float)v41 + (float)v41;
            v54[2] = v54[0];
            AABB::grow((int)&v56, v55, v54);
            Entities = TileSource::getEntities(a2, v46, (const AABB *)&v56, 0);
            if ( *((_DWORD *)this + 13) <= (*((_DWORD *)Entities + 1) - *(_DWORD *)Entities) >> 2 )
            {
              BaseMobSpawner::delay(this, a2);
              result = (int)v50;
              if ( v50 )
                return (*(int (__fastcall **)(float *))(*(_DWORD *)v50 + 4))(v50);
              return result;
            }
            if ( (*(int (__fastcall **)(float *))(*(_DWORD *)v50 + 528))(v50) )
            {
              Vec3::Vec3(&v56, v12);
              v47 = (int)v50;
              v43 = ceilf(v50[43]);
              v44 = ceilf(*(float *)(v47 + 176));
              Level::broadcastLevelEvent(v48, 2004, (int *)&v56, (int)v43 + ((int)v44 << 8), 0);
              (*(void (__fastcall **)(float *))(*(_DWORD *)v50 + 424))(v50);
              v45 = *(float *)&v50;
              v50 = 0;
              v56 = v45;
              BaseMobSpawner::loadDataAndAddEntity((int)this, (int *)&v56);
              if ( v56 != 0.0 )
                (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v56) + 4))(COERCE_FLOAT(LODWORD(v56)));
              v49 = 1;
            }
            result = (int)v50;
            if ( v50 )
              result = (*(int (__fastcall **)(float *))(*(_DWORD *)v50 + 4))(v50);
            if ( *((_DWORD *)this + 11) <= ++v24 )
            {
              if ( !v49 )
                return result;
              return BaseMobSpawner::delay(this, a2);
            }
          }
        }
      }
    }
    else
    {
      *((_DWORD *)this + 1) = v23 - 1;
    }
  }
  return result;
}


// ===== _ZN14BaseMobSpawner16getDisplayEntityER10TileSource @ 0x298a68 =====
int __fastcall BaseMobSpawner::getDisplayEntity(BaseMobSpawner *this, TileSource *a2)
{
  int v3; // r5
  int EntityId; // r8
  int *v7; // r0
  int v8; // r3
  int v9; // r0
  int v10; // [sp+8h] [bp-10h] BYREF
  float v11[3]; // [sp+Ch] [bp-Ch] BYREF

  v3 = *((_DWORD *)this + 4);
  if ( v3 )
  {
    v3 = *((_DWORD *)this + 12);
    if ( !v3 )
    {
      EntityId = BaseMobSpawner::getEntityId(this);
      v7 = (int *)(*(int (__fastcall **)(BaseMobSpawner *))(*(_DWORD *)this + 20))(this);
      Vec3::Vec3(v11, v7);
      MobFactory::CreateMob(&v10, EntityId, a2, v11, 0);
      v8 = v10;
      v9 = *((_DWORD *)this + 12);
      v10 = 0;
      *((_DWORD *)this + 12) = v8;
      if ( v9 )
      {
        (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 4))(v9);
        if ( v10 )
          (*(void (__fastcall **)(int))(*(_DWORD *)v10 + 4))(v10);
      }
      return *((_DWORD *)this + 12);
    }
  }
  return v3;
}


// ===== _ZN14BaseMobSpawner4loadEP11CompoundTag @ 0x2a8b28 =====
void __fastcall BaseMobSpawner::load(BaseMobSpawner *this, CompoundTag *a2)
{
  int Int; // r0
  char *v5; // r2
  int *v6; // r3
  int Short; // r0
  char *v8; // r2
  char *v9; // r3
  bool v10; // zf
  void (__fastcall ***v11)(_DWORD); // r6
  void (__fastcall ***v12)(_DWORD); // r10
  void (__fastcall **v13)(_DWORD); // r3
  void (__fastcall ***v14)(_DWORD); // r0
  int v15; // r6
  char *v16; // r0
  int v17; // r6
  char *v18; // r0
  int *Compound; // r10
  SpawnData *v20; // r6
  char *v21; // r0
  int v22; // r6
  char *v23; // r0
  int v24; // r6
  char *v25; // r0
  int v26; // r6
  char *v27; // r0
  int v28; // r0
  char *v29; // r2
  char *v30; // r3
  unsigned int *v31; // r2
  int v32; // r1
  int v33; // r0
  char *v34; // r3
  int v35; // r0
  char *v36; // r3
  int v37; // r0
  char *v38; // r3
  int v39; // r0
  char *v40; // r3
  int v41; // r0
  char *v42; // r3
  int v43; // r6
  int *List; // r10
  const CompoundTag *v45; // r0
  int v46; // r3
  const void *v47; // r1
  const void *v48; // r0
  unsigned int *v49; // r2
  int v50; // r1
  unsigned int *v51; // r2
  int v52; // r1
  unsigned int *v53; // r2
  int v54; // r1
  unsigned int *v55; // r2
  int v56; // r1
  unsigned int *v57; // r2
  int v58; // r1
  unsigned int *v59; // r2
  int v60; // r1
  unsigned int *v61; // r3
  int v62; // r2
  unsigned int *v63; // r3
  int v64; // r2
  void (__fastcall ***v65)(_DWORD); // [sp+8h] [bp-24h]
  char v66[4]; // [sp+10h] [bp-1Ch] BYREF
  char v67[4]; // [sp+14h] [bp-18h] BYREF
  const void *v68[5]; // [sp+18h] [bp-14h] BYREF

  sub_3AC20C(v68, "EntityId", v66);
  Int = CompoundTag::getInt((int)a2, v68);
  v5 = (char *)v68[0];
  v6 = (int *)((char *)v68[0] - 12);
  *((_DWORD *)this + 4) = Int;
  if ( v6 != &dword_FAFC38 )
  {
    v55 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v56 = __ldrex(v55);
    while ( __strex(v56 - 1, v55) );
    __dmb(0xFu);
    if ( v56 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(v68, "Delay", v66);
  Short = CompoundTag::getShort((int)a2, v68);
  v8 = (char *)v68[0];
  v9 = (char *)v68[0] - 12;
  v10 = (char *)v68[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 1) = Short;
  if ( !v10 )
  {
    v53 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v54 = __ldrex(v53);
    while ( __strex(v54 - 1, v53) );
    __dmb(0xFu);
    if ( v54 <= 0 )
      operator delete(v9);
  }
  v11 = (void (__fastcall ***)(_DWORD))*((_DWORD *)this + 6);
  v65 = (void (__fastcall ***)(_DWORD))*((_DWORD *)this + 5);
  if ( v65 != v11 )
  {
    v12 = (void (__fastcall ***)(_DWORD))*((_DWORD *)this + 5);
    do
    {
      v13 = *v12;
      v14 = v12;
      v12 += 4;
      (*v13)(v14);
    }
    while ( v11 != v12 );
  }
  *((_DWORD *)this + 6) = v65;
  sub_3AC20C(v68, "SpawnPotentials", v66);
  v15 = CompoundTag::contains((int)a2, v68, 9);
  v16 = (char *)v68[0] - 12;
  if ( (char *)v68[0] - 12 != (char *)&dword_FAFC38 )
  {
    v51 = (unsigned int *)((char *)v68[0] - 4);
    __dmb(0xFu);
    do
      v52 = __ldrex(v51);
    while ( __strex(v52 - 1, v51) );
    __dmb(0xFu);
    if ( v52 <= 0 )
      operator delete(v16);
  }
  if ( v15 )
  {
    v43 = 0;
    sub_3AC20C(v68, "SpawnPotentials", v66);
    List = CompoundTag::getList((int)a2, v68);
    sub_3AA720((char *)v68[0] - 12, v67);
    while ( v43 < ListTag::size((ListTag *)List) )
    {
      v45 = (const CompoundTag *)ListTag::get((ListTag *)List, v43);
      SpawnData::SpawnData((SpawnData *)v68, v45);
      v46 = *((_DWORD *)this + 6);
      if ( v46 == *((_DWORD *)this + 7) )
      {
        std::vector<SpawnData>::_M_emplace_back_aux<SpawnData>((char **)this + 5, v68);
      }
      else
      {
        if ( v46 )
        {
          v47 = v68[2];
          v48 = v68[3];
          *(const void **)(v46 + 4) = v68[1];
          *(_DWORD *)(v46 + 8) = v47;
          *(_DWORD *)(v46 + 12) = v48;
          *(_DWORD *)v46 = &off_43C058;
        }
        *((_DWORD *)this + 6) = v46 + 16;
      }
      ++v43;
      SpawnData::~SpawnData((SpawnData *)v68);
    }
  }
  sub_3AC20C(v68, "SpawnData", v66);
  v17 = CompoundTag::contains((int)a2, v68, 10);
  v18 = (char *)v68[0] - 12;
  if ( (char *)v68[0] - 12 != (char *)&dword_FAFC38 )
  {
    v63 = (unsigned int *)((char *)v68[0] - 4);
    __dmb(0xFu);
    do
      v64 = __ldrex(v63);
    while ( __strex(v64 - 1, v63) );
    __dmb(0xFu);
    if ( v64 <= 0 )
      operator delete(v18);
  }
  if ( v17 )
  {
    sub_3AC20C(v68, "SpawnData", v66);
    Compound = CompoundTag::getCompound((int)a2, v68);
    v20 = (SpawnData *)operator new(0x10u);
    SpawnData::SpawnData(v20, (const CompoundTag *)Compound);
    BaseMobSpawner::setNextSpawnData((int)this, v20);
    v21 = (char *)v68[0] - 12;
    if ( (char *)v68[0] - 12 != (char *)&dword_FAFC38 )
    {
      v61 = (unsigned int *)((char *)v68[0] - 4);
      __dmb(0xFu);
      do
        v62 = __ldrex(v61);
      while ( __strex(v62 - 1, v61) );
      __dmb(0xFu);
      if ( v62 <= 0 )
        operator delete(v21);
    }
  }
  else
  {
    BaseMobSpawner::setNextSpawnData((int)this, 0);
  }
  sub_3AC20C(v68, "MinSpawnDelay", v66);
  v22 = CompoundTag::contains((int)a2, v68, 2);
  v23 = (char *)v68[0] - 12;
  if ( (char *)v68[0] - 12 != (char *)&dword_FAFC38 )
  {
    v49 = (unsigned int *)((char *)v68[0] - 4);
    __dmb(0xFu);
    do
      v50 = __ldrex(v49);
    while ( __strex(v50 - 1, v49) );
    __dmb(0xFu);
    if ( v50 <= 0 )
      operator delete(v23);
  }
  if ( v22 )
  {
    sub_3AC20C(v68, "MinSpawnDelay", v66);
    v37 = CompoundTag::getShort((int)a2, v68);
    v38 = (char *)v68[0];
    *((_DWORD *)this + 9) = v37;
    sub_3AA720(v38 - 12, v67);
    sub_3AC20C(v68, "MaxSpawnDelay", v66);
    v39 = CompoundTag::getShort((int)a2, v68);
    v40 = (char *)v68[0];
    *((_DWORD *)this + 10) = v39;
    sub_3AA720(v40 - 12, v67);
    sub_3AC20C(v68, "SpawnCount", v66);
    v41 = CompoundTag::getShort((int)a2, v68);
    v42 = (char *)v68[0];
    *((_DWORD *)this + 11) = v41;
    sub_3AA720(v42 - 12, v67);
  }
  sub_3AC20C(v68, "MaxNearbyEntities", v66);
  v24 = CompoundTag::contains((int)a2, v68, 2);
  v25 = (char *)v68[0] - 12;
  if ( (char *)v68[0] - 12 != (char *)&dword_FAFC38 )
  {
    v59 = (unsigned int *)((char *)v68[0] - 4);
    __dmb(0xFu);
    do
      v60 = __ldrex(v59);
    while ( __strex(v60 - 1, v59) );
    __dmb(0xFu);
    if ( v60 <= 0 )
      operator delete(v25);
  }
  if ( v24 )
  {
    sub_3AC20C(v68, "MaxNearbyEntities", v66);
    v33 = CompoundTag::getShort((int)a2, v68);
    v34 = (char *)v68[0];
    *((_DWORD *)this + 13) = v33;
    sub_3AA720(v34 - 12, v67);
    sub_3AC20C(v68, "RequiredPlayerRange", v66);
    v35 = CompoundTag::getShort((int)a2, v68);
    v36 = (char *)v68[0];
    *((_DWORD *)this + 14) = v35;
    sub_3AA720(v36 - 12, v67);
  }
  sub_3AC20C(v68, "SpawnRange", v66);
  v26 = CompoundTag::contains((int)a2, v68, 2);
  v27 = (char *)v68[0] - 12;
  if ( (char *)v68[0] - 12 != (char *)&dword_FAFC38 )
  {
    v57 = (unsigned int *)((char *)v68[0] - 4);
    __dmb(0xFu);
    do
      v58 = __ldrex(v57);
    while ( __strex(v58 - 1, v57) );
    __dmb(0xFu);
    if ( v58 <= 0 )
      operator delete(v27);
  }
  if ( v26 )
  {
    sub_3AC20C(v68, "SpawnRange", v66);
    v28 = CompoundTag::getShort((int)a2, v68);
    v29 = (char *)v68[0];
    v30 = (char *)v68[0] - 12;
    v10 = (char *)v68[0] - 12 == (char *)&dword_FAFC38;
    *((_DWORD *)this + 15) = v28;
    if ( !v10 )
    {
      v31 = (unsigned int *)(v29 - 4);
      __dmb(0xFu);
      do
        v32 = __ldrex(v31);
      while ( __strex(v32 - 1, v31) );
      __dmb(0xFu);
      if ( v32 <= 0 )
        operator delete(v30);
    }
  }
}


// ===== DATA _ZTV14BaseMobSpawner @ 0x43c060 =====
// hex: 0000000000000000a1ab2800edab280059862900298b2a009d8029007c6a3600
// ===== DATA _ZTV14BaseMobSpawner_ptr @ 0x483174 =====
// hex: 60c0430030b74300e8ce430098b1430038cb4300b8c9430078f3430008ca4300
