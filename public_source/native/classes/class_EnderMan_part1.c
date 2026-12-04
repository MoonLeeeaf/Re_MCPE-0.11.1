// ===== _ZN8EnderMan12getBaseSpeedEv @ 0x20e058 =====
int __fastcall EnderMan::getBaseSpeed(EnderMan *this)
{
  return 1050253722;
}


// ===== _ZN8EnderMan12getMaxHealthEv @ 0x20e070 =====
int __fastcall EnderMan::getMaxHealth(EnderMan *this)
{
  return 40;
}


// ===== _ZN8EnderMan8useNewAiEv @ 0x20e07c =====
int __fastcall EnderMan::useNewAi(EnderMan *this)
{
  return 1;
}


// ===== _ZN8EnderMan12getDeathLootEv @ 0x20e080 =====
int __fastcall EnderMan::getDeathLoot(EnderMan *this)
{
  return 0;
}


// ===== _ZN8EnderMan12getHurtSoundEv @ 0x20ec80 =====
EnderMan *__fastcall EnderMan::getHurtSound(EnderMan *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.enderman.hit", v3);
  return this;
}


// ===== _ZN8EnderMan13getDeathSoundEv @ 0x20ec9c =====
EnderMan *__fastcall EnderMan::getDeathSound(EnderMan *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.enderman.death", v3);
  return this;
}


// ===== _ZN8EnderManD2Ev @ 0x2101dc =====
// Alternative name is '_ZN8EnderManD1Ev'
void __fastcall EnderMan::~EnderMan(EnderMan *this)
{
  *(_DWORD *)this = &off_43DB18;
  PathfinderMob::~PathfinderMob(this);
}


// ===== _ZN8EnderManD0Ev @ 0x2101fc =====
void __fastcall EnderMan::~EnderMan(EnderMan *this)
{
  *(_DWORD *)this = &off_43DB18;
  PathfinderMob::~PathfinderMob(this);
  operator delete(this);
}


// ===== _ZN8EnderMan6aiStepEv @ 0x21041c =====
int __fastcall EnderMan::aiStep(EnderMan *this)
{
  *((_BYTE *)this + 3061) = 0;
  return Monster::aiStep(this);
}


// ===== _ZN8EnderMan10normalTickEv @ 0x21b0b8 =====
int __fastcall EnderMan::normalTick(EnderMan *this)
{
  Random *v1; // r5
  int v3; // r6
  float v4; // s21
  unsigned int v5; // r0
  float v6; // s20
  float v7; // s14
  float v8; // s21
  unsigned int v9; // r0
  float v10; // s22
  float v11; // s14
  float v12; // s20
  unsigned int v13; // r0
  float v14; // s13
  float v15; // s14
  unsigned int v16; // r7
  unsigned int v17; // r8
  unsigned int v18; // s9
  int v19; // r0
  float v20; // s10
  float v21; // s12
  float v22; // s14
  float v24[3]; // [sp+8h] [bp-1Ch] BYREF
  float v25[4]; // [sp+14h] [bp-10h] BYREF

  v1 = (EnderMan *)((char *)this + 440);
  if ( !(Random::genrand_int32((EnderMan *)((char *)this + 440)) % 5) )
  {
    v3 = 2;
    do
    {
      v4 = *((float *)this + 6);
      v5 = Random::genrand_int32(v1);
      v6 = *((float *)this + 7) + -0.25;
      v7 = (double)v5 * 2.32830644e-10;
      v8 = v4 + (float)((float)(v7 + -0.5) * *((float *)this + 43));
      v9 = Random::genrand_int32(v1);
      v10 = *((float *)this + 8);
      v11 = (double)v9 * 2.32830644e-10;
      v12 = v6 + (float)(v11 * *((float *)this + 44));
      v13 = Random::genrand_int32(v1);
      v14 = *((float *)this + 43);
      v24[0] = v8;
      v24[1] = v12;
      v15 = (double)v13 * 2.32830644e-10;
      v24[2] = v10 + (float)((float)(v15 + -0.5) * v14);
      v16 = Random::genrand_int32(v1);
      v17 = Random::genrand_int32(v1);
      v18 = Random::genrand_int32(v1);
      v19 = *((_DWORD *)this + 14);
      v20 = (double)v16 * 2.32830644e-10;
      v21 = (double)v18 * 2.32830644e-10;
      v22 = (double)v17 * 2.32830644e-10;
      v25[2] = (float)(v21 + -0.5) + (float)(v21 + -0.5);
      v25[0] = (float)(v20 + -0.5) + (float)(v20 + -0.5);
      v25[1] = -v22;
      Level::addParticle(v19, 17, v24, v25, 0);
      --v3;
    }
    while ( v3 );
  }
  return Monster::normalTick(this);
}


// ===== _ZN8EnderMan16getCarryingBlockEv @ 0x23598c =====
EnderMan *__fastcall EnderMan::getCarryingBlock(EnderMan *this, int a2)
{
  SynchedEntityData *v2; // r5
  char Short; // r6
  char v5; // r0

  v2 = (SynchedEntityData *)(a2 + 8);
  Short = SynchedEntityData::getShort((SynchedEntityData *)(a2 + 8), 0x10u);
  v5 = SynchedEntityData::getShort(v2, 0x11u);
  *(_BYTE *)this = Short;
  *((_BYTE *)this + 1) = v5;
  return this;
}


// ===== _ZN8EnderMan16setCarryingBlockE8FullTile @ 0x235a34 =====
int __fastcall EnderMan::setCarryingBlock(unsigned __int8 *a1, unsigned __int8 *a2)
{
  SynchedEntityData *v2; // r6
  int v5; // r7
  int v6; // r0
  unsigned int v7; // r2
  unsigned int v8; // r1
  unsigned int v9; // r3
  int v10; // r5
  int result; // r0
  unsigned int v12; // r3
  unsigned int v13; // r1
  unsigned int v14; // r2

  v2 = (SynchedEntityData *)(a1 + 8);
  v5 = *a2;
  v6 = SynchedEntityData::_get((SynchedEntityData *)(a1 + 8), 0x10u);
  if ( v6 && *(__int16 *)(v6 + 8) != v5 )
  {
    *(_WORD *)(v6 + 8) = v5;
    v7 = *(unsigned __int8 *)(v6 + 5);
    *(_BYTE *)(v6 + 6) = 1;
    v8 = a1[20];
    v9 = a1[21];
    if ( v7 < v8 )
      LOBYTE(v8) = v7;
    a1[20] = v8;
    if ( v7 < v9 )
      LOBYTE(v7) = v9;
    a1[21] = v7;
  }
  v10 = a2[1];
  result = SynchedEntityData::_get(v2, 0x11u);
  if ( result && *(__int16 *)(result + 8) != v10 )
  {
    *(_WORD *)(result + 8) = v10;
    v12 = *(unsigned __int8 *)(result + 5);
    *(_BYTE *)(result + 6) = 1;
    v13 = a1[20];
    v14 = a1[21];
    if ( v12 < v13 )
      LOBYTE(v13) = v12;
    a1[20] = v13;
    if ( v12 < v14 )
      LOBYTE(v12) = v14;
    a1[21] = v12;
  }
  return result;
}


// ===== _ZN8EnderMan8isCreepyEv @ 0x235db0 =====
bool __fastcall EnderMan::isCreepy(EnderMan *this)
{
  return SynchedEntityData::getByte((EnderMan *)((char *)this + 8), 0x12u) > 0;
}


// ===== _ZN8EnderMan15getAmbientSoundEv @ 0x235dc4 =====
const char *__fastcall EnderMan::getAmbientSound(EnderMan *this)
{
  if ( EnderMan::isCreepy(this) )
    return "mob.enderman.scream";
  else
    return "mob.enderman.idle";
}


// ===== _ZN8EnderMan9setCreepyEb @ 0x235de0 =====
unsigned __int8 *__fastcall EnderMan::setCreepy(EnderMan *this, int a2)
{
  unsigned __int8 *result; // r0
  unsigned int v5; // r2
  unsigned int v6; // r1
  unsigned int v7; // r3

  result = (unsigned __int8 *)SynchedEntityData::_get((EnderMan *)((char *)this + 8), 0x12u);
  if ( result && a2 != result[7] )
  {
    result[7] = a2;
    v5 = result[5];
    result[6] = 1;
    v6 = *((unsigned __int8 *)this + 20);
    v7 = *((unsigned __int8 *)this + 21);
    if ( v5 < v6 )
      LOBYTE(v6) = v5;
    *((_BYTE *)this + 20) = v6;
    if ( v5 < v7 )
      LOBYTE(v5) = v7;
    *((_BYTE *)this + 21) = v5;
  }
  return result;
}


// ===== _ZN8EnderMan13isLookingAtMeEP6Player @ 0x235e18 =====
int __fastcall EnderMan::isLookingAtMe(EnderMan *this, Player *a2)
{
  float v4; // s14
  float v5; // s14
  float v6; // s19
  float v7; // s18
  float v8; // s17
  float v9; // s20
  float v10; // s21
  float v11; // s16
  float v12; // s22
  float v13; // r0
  float v14; // s13
  float v15; // s11
  float v16; // s12
  double v17; // d7
  float v18; // s10
  float v19; // s12
  float v20; // s9
  float v21; // s13
  float v23; // [sp+4h] [bp-Ch] BYREF
  float v24; // [sp+8h] [bp-8h]
  float v25; // [sp+Ch] [bp-4h]

  Entity::getViewVector((Entity *)&v23, *(float *)&a2);
  v4 = sqrt((float)((float)((float)(v23 * v23) + (float)(v24 * v24)) + (float)(v25 * v25)));
  if ( v4 < 0.0001 )
  {
    v6 = Vec3::ZERO;
    v7 = flt_F5AE20;
    v8 = flt_F5AE24;
  }
  else
  {
    v5 = 1.0 / v4;
    v6 = v5 * v23;
    v7 = v5 * v24;
    v8 = v5 * v25;
  }
  v9 = *((float *)this + 37);
  v10 = *((float *)a2 + 7);
  v11 = *((float *)this + 6) - *((float *)a2 + 6);
  v12 = *((float *)this + 44) * 0.5;
  v13 = (*(float (__fastcall **)(Player *))(*(_DWORD *)a2 + 164))(a2);
  v14 = *((float *)this + 8) - *((float *)a2 + 8);
  v15 = (float)((float)(v12 - v10) + v9) - v13;
  v16 = sqrt((float)((float)((float)(v11 * v11) + (float)(v14 * v14)) + (float)(v15 * v15)));
  v17 = v16;
  if ( v16 < 0.0001 )
  {
    v19 = Vec3::ZERO;
    v20 = flt_F5AE20;
    v21 = flt_F5AE24;
  }
  else
  {
    v18 = 1.0 / v16;
    v19 = (float)(1.0 / v16) * v11;
    v20 = v18 * v15;
    v21 = v18 * v14;
  }
  if ( (float)((float)((float)(v19 * v6) + (float)(v20 * v7)) + (float)(v21 * v8)) > 1.0 - 0.025 / v17 )
    return (*(int (__fastcall **)(Player *, EnderMan *))(*(_DWORD *)a2 + 416))(a2, this);
  else
    return 0;
}


// ===== _ZN8EnderMan8teleportEfff @ 0x235f80 =====
int __fastcall EnderMan::teleport(EnderMan *this, float a2, float a3, int a4)
{
  int v4; // r6
  int v5; // r8
  int v7; // s21
  float v8; // s16
  int v9; // s22
  int v10; // s23
  TileSource *v12; // r0
  float v13; // s13
  int v14; // r7
  float v15; // s14
  float v16; // s26
  void **Cubes; // r0
  int v19; // r7
  float v20; // s26
  float v21; // s25
  float v22; // s24
  int v23; // s14
  float v24; // s19
  unsigned int v25; // r8
  unsigned int v26; // s30
  unsigned int v27; // r6
  float v28; // s8
  float v29; // s29
  unsigned int v30; // r0
  float v31; // s15
  unsigned int v32; // s13
  float v33; // s8
  unsigned int v34; // r0
  float v35; // s7
  int v36; // lr
  float v37; // s8
  float v38; // s10
  float v39; // s12
  float v40; // s14
  int v41; // r8
  void (__fastcall *v42)(EnderMan *, float *, int, int); // r6
  _BYTE v43[4]; // [sp+14h] [bp-20h] BYREF
  float v44[3]; // [sp+18h] [bp-1Ch] BYREF
  float v45[4]; // [sp+24h] [bp-10h] BYREF

  v7 = *((int *)this + 6);
  v8 = *(float *)&a4;
  v9 = *((int *)this + 7);
  v10 = *((int *)this + 8);
  v12 = (TileSource *)*((_DWORD *)this + 12);
  v13 = (float)(int)a2;
  v14 = (int)a3;
  if ( a2 >= v13 )
    v5 = (int)a2;
  else
    a4 = (int)a2;
  v15 = (float)(int)v8;
  if ( a2 < v13 )
    v5 = a4 - 1;
  if ( a3 < (float)(int)a3 )
    --v14;
  if ( v8 >= v15 )
    v4 = (int)v8;
  else
    a4 = (int)v8;
  if ( v8 < v15 )
    v4 = a4 - 1;
  if ( !TileSource::hasChunksAt(v12, v5, v14, v4, 1) || v14 <= 0 )
    goto LABEL_19;
  while ( 1 )
  {
    TileSource::getTile((TileSource *)v45, *((const TilePos **)this + 12), v5, v14 - 1, v4);
    if ( Tile::solid[LOBYTE(v45[0])] )
      break;
    if ( v14 == 1 )
      goto LABEL_19;
    --v14;
  }
  v16 = (float)v14;
  Mob::teleportTo(this, a2, (float)v14, v8);
  Cubes = TileSource::getCubes(*((TileSource **)this + 12), (EnderMan *)((char *)this + 140), 0, 1);
  if ( *Cubes == Cubes[1]
    && !TileSource::containsAnyLiquid(*((TileSource **)this + 12), (EnderMan *)((char *)this + 140)) )
  {
    v19 = 0;
    v20 = v16 - *(float *)&v9;
    v21 = (float)v5 - *(float *)&v7;
    v22 = (float)v4 - *(float *)&v10;
    do
    {
      v23 = v19++;
      v24 = (float)v23 * 0.007874;
      v25 = Random::genrand_int32((EnderMan *)((char *)this + 440));
      v26 = Random::genrand_int32((EnderMan *)((char *)this + 440));
      v27 = Random::genrand_int32((EnderMan *)((char *)this + 440));
      v28 = (double)Random::genrand_int32((EnderMan *)((char *)this + 440)) * 2.32830644e-10;
      v29 = (float)(*(float *)&v7 + (float)(v24 * v21))
          + (float)((float)(*((float *)this + 43) + *((float *)this + 43)) * (float)(v28 + -0.5));
      v30 = Random::genrand_int32((EnderMan *)((char *)this + 440));
      v31 = *((float *)this + 44);
      v32 = v30;
      v34 = Random::genrand_int32((EnderMan *)((char *)this + 440));
      v35 = *((float *)this + 43);
      v36 = *((_DWORD *)this + 14);
      v44[0] = v29;
      v33 = (double)v32 * 2.32830644e-10;
      v44[1] = (float)(*(float *)&v9 + (float)(v24 * v20)) + (float)(v33 * v31);
      v37 = (double)v34 * 2.32830644e-10;
      v38 = (double)v25 * 2.32830644e-10;
      v39 = (double)v26 * 2.32830644e-10;
      v40 = (double)v27 * 2.32830644e-10;
      v44[2] = (float)(*(float *)&v10 + (float)(v24 * v22)) + (float)((float)(v35 + v35) * (float)(v37 + -0.5));
      v45[0] = (float)(v38 + -0.5) * 0.2;
      v45[1] = (float)(v39 + -0.5) * 0.2;
      v45[2] = (float)(v40 + -0.5) * 0.2;
      Level::addParticle(v36, 17, v44, v45, 0);
    }
    while ( v19 != 128 );
    v41 = *((_DWORD *)this + 14);
    sub_3AC20C(v45, "mob.enderman.portal", v43);
    Level::playSound(v41, v7, v9, v10, (int)v45, 1065353216, 1.0);
    sub_3AA720(LODWORD(v45[0]) - 12, v44);
    v42 = *(void (__fastcall **)(EnderMan *, float *, int, int))(*(_DWORD *)this + 388);
    sub_3AC20C(v45, "mob.enderman.portal", v43);
    v42(this, v45, 1065353216, 1065353216);
    sub_3AA720(LODWORD(v45[0]) - 12, v44);
    return 1;
  }
  else
  {
LABEL_19:
    (*(void (__fastcall **)(EnderMan *, int, int, int))(*(_DWORD *)this + 16))(this, v7, v9, v10);
    return 0;
  }
}


// ===== _ZN8EnderMan8teleportEv @ 0x236288 =====
int __fastcall EnderMan::teleport(EnderMan *this)
{
  Random *v1; // r5
  float v2; // s18
  unsigned int v4; // r0
  float v5; // s23
  unsigned int v6; // s13
  float v7; // s14
  char v8; // r0
  float v9; // s21
  int v10; // s22
  float v11; // s16

  v1 = (EnderMan *)((char *)this + 440);
  v2 = *((float *)this + 6);
  v4 = Random::genrand_int32((EnderMan *)((char *)this + 440));
  v5 = *((float *)this + 7);
  v6 = v4;
  v8 = Random::genrand_int32(v1);
  v9 = *((float *)this + 8);
  v10 = (v8 & 0x1F) - 16;
  v7 = (double)v6 * 2.32830644e-10;
  v11 = (double)Random::genrand_int32(v1) * 2.32830644e-10;
  return EnderMan::teleport(
           this,
           v2 + (float)((float)(v7 + -0.5) * 32.0),
           (float)v10 + v5,
           COERCE_INT(v9 + (float)((float)(v11 + -0.5) * 32.0)));
}


// ===== _ZN8EnderMan15newServerAiStepEv @ 0x236330 =====
int __fastcall EnderMan::newServerAiStep(EnderMan *this)
{
  float v3; // s16
  float v4; // s14
  int v5; // r3
  _DWORD v6[4]; // [sp+4h] [bp-10h] BYREF

  if ( (*(int (__fastcall **)(EnderMan *))(*(_DWORD *)this + 144))(this) )
  {
    v5 = *(_DWORD *)this;
    v6[1] = 9;
    v6[0] = &off_43D6F8;
    (*(void (__fastcall **)(EnderMan *, _DWORD *, int))(v5 + 252))(this, v6, 1);
  }
  if ( EnderMan::isCreepy(this)
    && !*((_BYTE *)this + 3224)
    && !(Random::genrand_int32((EnderMan *)((char *)this + 440)) % 0x64) )
  {
    EnderMan::setCreepy(this, 0);
  }
  if ( Level::isDay(*((Level **)this + 14)) )
  {
    v3 = COERCE_FLOAT((*(int (__fastcall **)(EnderMan *, int))(*(_DWORD *)this + 176))(this, 1065353216));
    if ( v3 > 0.5 )
    {
      TilePos::TilePos((TilePos *)v6, *((float *)this + 6), *((float *)this + 7), *((float *)this + 8));
      if ( TileSource::canSeeSky(*((TileSource **)this + 12), (const TilePos *)v6) )
      {
        v4 = (double)Random::genrand_int32((EnderMan *)((char *)this + 440)) * 2.32830644e-10;
        if ( (float)(v4 * 30.0) < (float)((float)(v3 + -0.4) + (float)(v3 + -0.4)) )
        {
          (*(void (__fastcall **)(EnderMan *, _DWORD))(*(_DWORD *)this + 592))(this, 0);
          EnderMan::setCreepy(this, 0);
          *((_BYTE *)this + 3224) = 0;
          EnderMan::teleport(this);
        }
      }
    }
  }
  return Mob::newServerAiStep(this);
}


// ===== _ZN8EnderMan4hurtER18EntityDamageSourcei @ 0x236468 =====
int __fastcall EnderMan::hurt(EnderMan *this, EntityDamageSource *a2, int a3)
{
  int v6; // r7
  int v7; // r4
  int v9; // r4

  v6 = (*(int (__fastcall **)(EntityDamageSource *))(*(_DWORD *)a2 + 12))(a2);
  if ( !v6 )
  {
    v7 = 64;
    *((_BYTE *)this + 3224) = 0;
    do
    {
      if ( EnderMan::teleport(this) )
        break;
      --v7;
    }
    while ( v7 );
    return Monster::hurt(this, a2, a3);
  }
  if ( *(_BYTE *)(*((_DWORD *)this + 14) + 12) )
    return Monster::hurt(this, a2, a3);
  if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)a2 + 2) + 308))(*((_DWORD *)a2 + 2)) == 319 )
  {
    *((_BYTE *)this + 3224) = 1;
    EnderMan::setCreepy(this, 1);
  }
  if ( *((_DWORD *)a2 + 1) != 3 )
    return Monster::hurt(this, a2, a3);
  v9 = 64;
  *((_BYTE *)this + 3224) = 0;
  while ( !EnderMan::teleport(this) )
  {
    if ( !--v9 )
      return 0;
  }
  return v6;
}


// ===== _ZN8EnderMan15teleportTowardsEP6Entity @ 0x2364f8 =====
int __fastcall EnderMan::teleportTowards(EnderMan *this, Entity *a2)
{
  float v4; // s16
  float v5; // s17
  float v6; // r0
  float v7; // s13
  float v8; // s12
  float v9; // s14
  float v10; // s14
  float v11; // s20
  float v12; // s25
  float v13; // s23
  float v14; // s18
  unsigned int v15; // r0
  float v16; // s22
  float v17; // s14
  char v18; // r0
  float v19; // s24
  float v20; // s22
  float v21; // s16

  v4 = *((float *)this + 6) - *((float *)a2 + 6);
  v5 = (float)((float)(*((float *)this + 44) * 0.5) - *((float *)a2 + 7)) + *((float *)this + 37);
  v6 = (*(float (__fastcall **)(Entity *))(*(_DWORD *)a2 + 164))(a2);
  v7 = *((float *)this + 8) - *((float *)a2 + 8);
  v8 = v5 + v6;
  v9 = sqrt((float)((float)((float)(v4 * v4) + (float)(v7 * v7)) + (float)(v8 * v8)));
  if ( v9 < 0.0001 )
  {
    v11 = Vec3::ZERO;
    v12 = flt_F5AE20;
    v13 = flt_F5AE24;
  }
  else
  {
    v10 = 1.0 / v9;
    v11 = v10 * v4;
    v12 = v10 * v8;
    v13 = v10 * v7;
  }
  v14 = *((float *)this + 6);
  v15 = Random::genrand_int32((EnderMan *)((char *)this + 440));
  v16 = *((float *)this + 7);
  v17 = (double)v15 * 2.32830644e-10;
  v18 = Random::genrand_int32((EnderMan *)((char *)this + 440));
  v19 = *((float *)this + 8);
  v20 = (float)(v16 - (float)(v12 * 16.0)) + (float)((v18 & 0xF) - 8);
  v21 = (double)Random::genrand_int32((EnderMan *)((char *)this + 440)) * 2.32830644e-10;
  return EnderMan::teleport(
           this,
           (float)(v14 - (float)(v11 * 16.0)) + (float)((float)(v17 + -0.5) * 8.0),
           v20,
           COERCE_INT((float)(v19 - (float)(v13 * 16.0)) + (float)((float)(v21 + -0.5) * 8.0)));
}


// ===== _ZN8EnderManC2ER10TileSource @ 0x23b688 =====
// Alternative name is '_ZN8EnderManC1ER10TileSource'
void __fastcall EnderMan::EnderMan(EnderMan *this, TileSource *a2)
{
  FloatGoal *v3; // r8
  MeleeAttackGoal *v4; // r7
  Goal *v5; // r7
  LookAtPlayerGoal *v6; // r7
  RandomLookAroundGoal *v7; // r7
  Goal *v8; // r7
  Goal *v9; // r7
  HurtByTargetGoal *v10; // r7
  int v11; // r8
  Goal *v12; // [sp+4h] [bp-8h] BYREF

  Monster::Monster(this, a2);
  *((_BYTE *)this + 3224) = 0;
  *(_DWORD *)this = &off_437298;
  Mob::setSize(this, 0.6, 2.9);
  *((_DWORD *)this + 51) = 1065353216;
  *((_DWORD *)this + 58) = 23;
  *((_DWORD *)this + 802) = 7;
  ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)((char *)this + 2996, "mob/enderman.tga", 16);
  v3 = (FloatGoal *)operator new(0xCu);
  FloatGoal::FloatGoal(v3, this);
  v12 = v3;
  GoalSelector::addGoal((int)this + 3088, 0, (int *)&v12);
  if ( v12 )
    (*(void (__fastcall **)(Goal *))(*(_DWORD *)v12 + 4))(v12);
  v4 = (MeleeAttackGoal *)operator new(0x40u);
  MeleeAttackGoal::MeleeAttackGoal(v4, this, 1.0, 0);
  v12 = v4;
  GoalSelector::addGoal((int)this + 3088, 2, (int *)&v12);
  if ( v12 )
    (*(void (__fastcall **)(Goal *))(*(_DWORD *)v12 + 4))(v12);
  v5 = (Goal *)operator new(0x1Cu);
  RandomStrollGoal::RandomStrollGoal(v5, this, 1065353216);
  v12 = v5;
  GoalSelector::addGoal((int)this + 3088, 7, (int *)&v12);
  if ( v12 )
    (*(void (__fastcall **)(Goal *))(*(_DWORD *)v12 + 4))(v12);
  v6 = (LookAtPlayerGoal *)operator new(0x38u);
  LookAtPlayerGoal::LookAtPlayerGoal(v6, this, 1.0, 8.0);
  v12 = v6;
  GoalSelector::addGoal((int)this + 3088, 8, (int *)&v12);
  if ( v12 )
    (*(void (__fastcall **)(Goal *))(*(_DWORD *)v12 + 4))(v12);
  v7 = (RandomLookAroundGoal *)operator new(0x18u);
  RandomLookAroundGoal::RandomLookAroundGoal(v7, this);
  v12 = v7;
  GoalSelector::addGoal((int)this + 3088, 8, (int *)&v12);
  if ( v12 )
    (*(void (__fastcall **)(Goal *))(*(_DWORD *)v12 + 4))(v12);
  v8 = (Goal *)operator new(0x10u);
  Goal::Goal(v8, this);
  *((_DWORD *)v8 + 3) = this;
  *(_DWORD *)v8 = &off_437580;
  v12 = v8;
  GoalSelector::addGoal((int)this + 3088, 10, (int *)&v12);
  if ( v12 )
    (*(void (__fastcall **)(Goal *))(*(_DWORD *)v12 + 4))(v12);
  v9 = (Goal *)operator new(0x10u);
  Goal::Goal(v9, this);
  *((_DWORD *)v9 + 3) = this;
  *(_DWORD *)v9 = &off_4375B0;
  v12 = v9;
  GoalSelector::addGoal((int)this + 3088, 11, (int *)&v12);
  if ( v12 )
    (*(void (__fastcall **)(Goal *))(*(_DWORD *)v12 + 4))(v12);
  v10 = (HurtByTargetGoal *)operator new(0x14u);
  HurtByTargetGoal::HurtByTargetGoal(v10, this, 0);
  v12 = v10;
  GoalSelector::addGoal((int)this + 3100, 1, (int *)&v12);
  if ( v12 )
    (*(void (__fastcall **)(Goal *))(*(_DWORD *)v12 + 4))(v12);
  v11 = operator new(0x48u);
  Goal::Goal((Goal *)v11, this);
  *(_BYTE *)(v11 + 16) = 1;
  *(_DWORD *)(v11 + 12) = 1107296256;
  *(_DWORD *)(v11 + 24) = 1;
  *(_DWORD *)(v11 + 28) = 10;
  *(_DWORD *)v11 = &off_42A440;
  Goal::setRequiredControlFlags(v11, 1);
  *(_DWORD *)v11 = &off_434A78;
  *(_DWORD *)(v11 + 64) = this;
  *(_QWORD *)(v11 + 40) = -1;
  *(_DWORD *)(v11 + 32) = &off_42FA20;
  *(_DWORD *)(v11 + 36) = 0;
  *(_DWORD *)(v11 + 48) = 0;
  *(_BYTE *)(v11 + 52) = 0;
  *(_DWORD *)(v11 + 56) = 0;
  *(_DWORD *)(v11 + 60) = 0;
  v12 = (Goal *)v11;
  GoalSelector::addGoal((int)this + 3100, 2, (int *)&v12);
  if ( v12 )
    (*(void (__fastcall **)(Goal *))(*(_DWORD *)v12 + 4))(v12);
  LOWORD(v12) = 0;
  SynchedEntityData::define<short>((int)this + 8, 0x10u, (__int16 *)&v12);
  LOWORD(v12) = 0;
  SynchedEntityData::define<short>((int)this + 8, 0x11u, (__int16 *)&v12);
  LOBYTE(v12) = 0;
  SynchedEntityData::define<signed char>((unsigned __int8 *)this + 8, 0x12u, (unsigned __int8 *)&v12);
  if ( !EnderMan::mayTakeIsSetup )
  {
    EnderMan::mayTakeIsSetup = 1;
    EnderMan::mayTake[*(unsigned __int8 *)(Tile::grass + 68)] = 1;
    EnderMan::mayTake[*(unsigned __int8 *)(Tile::dirt + 68)] = 1;
    EnderMan::mayTake[*(unsigned __int8 *)(Tile::sand + 68)] = 1;
    EnderMan::mayTake[*(unsigned __int8 *)(Tile::gravel + 68)] = 1;
    EnderMan::mayTake[*(unsigned __int8 *)(Tile::yellowFlower + 68)] = 1;
    EnderMan::mayTake[*(unsigned __int8 *)(Tile::redFlower + 68)] = 1;
    EnderMan::mayTake[*(unsigned __int8 *)(Tile::brownMushroom + 68)] = 1;
    EnderMan::mayTake[*(unsigned __int8 *)(Tile::redMushroom + 68)] = 1;
    EnderMan::mayTake[*(unsigned __int8 *)(Tile::tnt + 68)] = 1;
    EnderMan::mayTake[*(unsigned __int8 *)(Tile::cactus + 68)] = 1;
    EnderMan::mayTake[*(unsigned __int8 *)(Tile::clay + 68)] = 1;
    EnderMan::mayTake[*(unsigned __int8 *)(Tile::pumpkin + 68)] = 1;
    EnderMan::mayTake[*(unsigned __int8 *)(Tile::melon + 68)] = 1;
    EnderMan::mayTake[*(unsigned __int8 *)(Tile::mycelium + 68)] = 1;
  }
  *((_DWORD *)this + 742) = 1066192077;
}


// ===== _ZN8EnderMan22readAdditionalSaveDataEPK11CompoundTag @ 0x240448 =====
void __fastcall EnderMan::readAdditionalSaveData(EnderMan *this, const CompoundTag *a2)
{
  unsigned __int8 Short; // r8
  unsigned __int8 v5; // r0
  char *v6; // r0
  char *v7; // r0
  unsigned int *v8; // r3
  int v9; // r2
  unsigned int *v10; // r3
  int v11; // r2
  _BYTE v12[4]; // [sp+4h] [bp-14h] BYREF
  _BYTE v13[4]; // [sp+8h] [bp-10h] BYREF
  unsigned __int8 v14[4]; // [sp+Ch] [bp-Ch] BYREF
  char *v15; // [sp+10h] [bp-8h] BYREF
  char *v16; // [sp+14h] [bp-4h] BYREF

  Monster::readAdditionalSaveData(this, a2);
  sub_3AC20C(&v15, "carried", v12);
  Short = CompoundTag::getShort((int)a2, (const void **)&v15);
  sub_3AC20C(&v16, "carriedData", v13);
  v5 = CompoundTag::getShort((int)a2, (const void **)&v16);
  v14[0] = Short;
  v14[1] = v5;
  EnderMan::setCarryingBlock((unsigned __int8 *)this, v14);
  v6 = v16 - 12;
  if ( v16 - 12 != (char *)&dword_FAFC38 )
  {
    v8 = (unsigned int *)(v16 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v6);
  }
  v7 = v15 - 12;
  if ( v15 - 12 != (char *)&dword_FAFC38 )
  {
    v10 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v7);
  }
}


// ===== _ZN8EnderMan21addAdditionalSaveDataEP11CompoundTag @ 0x24d010 =====
void __fastcall EnderMan::addAdditionalSaveData(EnderMan *this, CompoundTag *a2)
{
  char *v4; // r0
  char *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2
  unsigned int *v8; // r3
  int v9; // r2
  _BYTE v10[4]; // [sp+4h] [bp-10h] BYREF
  _BYTE v11[4]; // [sp+8h] [bp-Ch] BYREF
  const void *v12[2]; // [sp+Ch] [bp-8h] BYREF

  Monster::addAdditionalSaveData(this, a2);
  sub_3AC20C(v12, "carried", v10);
  EnderMan::getCarryingBlock((EnderMan *)v11, (int)this);
  CompoundTag::putShort((int)a2, v12, v11[0]);
  v4 = (char *)v12[0] - 12;
  if ( (char *)v12[0] - 12 != (char *)&dword_FAFC38 )
  {
    v6 = (unsigned int *)((char *)v12[0] - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(v12, "carriedData", v10);
  EnderMan::getCarryingBlock((EnderMan *)v11, (int)this);
  CompoundTag::putShort((int)a2, v12, v11[1]);
  v5 = (char *)v12[0] - 12;
  if ( (char *)v12[0] - 12 != (char *)&dword_FAFC38 )
  {
    v8 = (unsigned int *)((char *)v12[0] - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
}


// ===== DATA _ZTV8EnderMan @ 0x437290 =====
// hex: 0000000000000000dd012100fd012100d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZN8EnderMan7mayTakeE_ptr @ 0x482798 =====
// hex: 5cdef900d8754300cc27fa00f875430094fbf900a04a4300904c4300ec31fa00
// ===== DATA _ZTV8EnderMan_ptr @ 0x4827c4 =====
// hex: 9072430078754300a875430058def90010774300c8b04300a8504300704c4300
// ===== DATA _ZN8EnderMan14mayTakeIsSetupE_ptr @ 0x4827d0 =====
// hex: 58def90010774300c8b04300a8504300704c4300557a210038c84300a8354300
// ===== DATA _ZN8EnderMan14mayTakeIsSetupE @ 0xf9de58 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN8EnderMan7mayTakeE @ 0xf9de5c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
