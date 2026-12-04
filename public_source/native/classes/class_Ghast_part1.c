// ===== _ZN5Ghast12getBaseSpeedEv @ 0x20db38 =====
int __fastcall Ghast::getBaseSpeed(Ghast *this)
{
  return 1048576000;
}


// ===== _ZN5Ghast15getAmbientSoundEv @ 0x20db48 =====
const char *__fastcall Ghast::getAmbientSound(Ghast *this)
{
  return "mob.ghast.moan";
}


// ===== _ZN5Ghast8useNewAiEv @ 0x20db54 =====
int __fastcall Ghast::useNewAi(Ghast *this)
{
  return 1;
}


// ===== _ZN5Ghast12getDeathLootEv @ 0x20db58 =====
int __fastcall Ghast::getDeathLoot(Ghast *this)
{
  return *(__int16 *)(Item::sulphur + 18);
}


// ===== _ZN5Ghast14getSoundVolumeEv @ 0x20db70 =====
int __fastcall Ghast::getSoundVolume(Ghast *this)
{
  return 1092616192;
}


// ===== _ZN5Ghast12getHurtSoundEv @ 0x20ec10 =====
Ghast *__fastcall Ghast::getHurtSound(Ghast *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.ghast.scream", v3);
  return this;
}


// ===== _ZN5Ghast13getDeathSoundEv @ 0x20ec2c =====
Ghast *__fastcall Ghast::getDeathSound(Ghast *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.ghast.death", v3);
  return this;
}


// ===== _ZN5Ghast4hurtER18EntityDamageSourcei @ 0x20fa78 =====
int __fastcall Ghast::hurt(Ghast *this, EntityDamageSource *a2, int a3)
{
  int v7; // r7
  int v8; // r8

  if ( !(*(int (__fastcall **)(EntityDamageSource *))(*(_DWORD *)a2 + 12))(a2) )
    return Mob::hurt(this, a2, a3);
  v7 = (*(int (__fastcall **)(EntityDamageSource *))(*(_DWORD *)a2 + 8))(a2);
  if ( !v7 )
    return Mob::hurt(this, a2, a3);
  v8 = *((_DWORD *)a2 + 2);
  if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)a2 + 3) + 308))(*((_DWORD *)a2 + 3)) != 85
    || (*(int (__fastcall **)(int))(*(_DWORD *)v8 + 308))(v8) != 319 )
  {
    return Mob::hurt(this, a2, a3);
  }
  Mob::hurt(this, a2, 1000);
  return v7;
}


// ===== _ZN5GhastD2Ev @ 0x211150 =====
// Alternative name is '_ZN5GhastD1Ev'
void __fastcall Ghast::~Ghast(Ghast *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  *(_DWORD *)this = &off_435F18;
  *((_DWORD *)this + 797) = 0;
  *((_DWORD *)this + 796) = &off_42FA20;
  *((_QWORD *)this + 399) = -1;
  v2 = *((_DWORD *)this + 800);
  *((_BYTE *)this + 3204) = 0;
  if ( v2 )
  {
    v3 = (int)this + 3184;
    sub_210B08((int *)(v2 + 2960), &v3);
  }
  *((_DWORD *)this + 800) = 0;
  *((_DWORD *)this + 796) = &off_427A20;
  *(_DWORD *)this = &off_43C410;
  Mob::~Mob(this);
}


// ===== _ZN5GhastD0Ev @ 0x21145c =====
void __fastcall Ghast::~Ghast(Ghast *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  *(_DWORD *)this = &off_435F18;
  *((_DWORD *)this + 797) = 0;
  *((_DWORD *)this + 796) = &off_42FA20;
  *((_QWORD *)this + 399) = -1;
  v2 = *((_DWORD *)this + 800);
  *((_BYTE *)this + 3204) = 0;
  if ( v2 )
  {
    v3 = (int)this + 3184;
    sub_210B08((int *)(v2 + 2960), &v3);
  }
  *((_DWORD *)this + 800) = 0;
  *((_DWORD *)this + 796) = &off_427A20;
  *(_DWORD *)this = &off_43C410;
  Mob::~Mob(this);
  operator delete(this);
}


// ===== _ZN5Ghast8canSpawnEv @ 0x21a68c =====
bool __fastcall Ghast::canSpawn(Ghast *this)
{
  int v2; // r3
  bool v3; // zf
  char *v4; // r3
  int v5; // r1
  int v6; // r6
  char *v7; // r4
  int v8; // r2
  unsigned int v9; // r5
  char *v10; // r12
  int v11; // r6
  char *v12; // r1
  unsigned int v13; // r5
  char *v14; // r4
  char *v15; // r12
  int v16; // r4
  unsigned int v17; // r3
  unsigned int v18; // r3
  char *v20; // r0
  unsigned int v21; // r1
  int v22; // r2
  char *v23; // r4

  v2 = *((_DWORD *)this + 735);
  if ( v2 < 624 )
  {
    v16 = v2 + 1;
    v17 = *((_DWORD *)this + v2 + 111);
  }
  else
  {
    v3 = v2 == 625;
    v4 = (char *)this + 440;
    if ( v3 )
    {
      v20 = (char *)this + 440;
      v21 = 5489;
      v22 = 1;
      *((_DWORD *)this + 111) = 5489;
      do
      {
        v23 = &v4[v20 - (char *)this];
        v20 += 4;
        v21 = v22 + 1812433253 * (v21 ^ (v21 >> 30));
        ++v22;
        *((_DWORD *)v23 - 108) = v21;
      }
      while ( v22 != 624 );
      *((_DWORD *)this + 735) = 624;
    }
    v5 = v4 - (char *)this;
    v6 = *((_DWORD *)this + 111);
    v7 = v4;
    v8 = 227;
    do
    {
      v9 = v6 & 0x80000000;
      v10 = &v4[v5 - 432];
      v7 += 4;
      v5 = v7 - (char *)this;
      --v8;
      v6 = *(_DWORD *)v10;
      *(_DWORD *)&v4[v7 - (char *)this - 440] = *(_DWORD *)&v4[v7 - (char *)this + 1148]
                                              ^ ((*(_DWORD *)v10 & 0x7FFFFFFF | v9) >> 1)
                                              ^ Random::genrand_int32(void)::mag01[*(_DWORD *)v10 & 1 | v9 & 1];
    }
    while ( v8 );
    v11 = *((_DWORD *)this + 338);
    v12 = v4;
    do
    {
      v13 = v11 & 0x80000000;
      v14 = &v4[v12 - (char *)this];
      v15 = &v4[v8];
      v8 += 4;
      v12 += 4;
      v11 = *((_DWORD *)v14 + 119);
      *((_DWORD *)v14 + 118) = *((_DWORD *)v15 + 1)
                             ^ ((v11 & 0x7FFFFFFF | v13) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v11 & 1 | v13 & 1];
    }
    while ( v8 != 1584 );
    v16 = 1;
    v17 = *((_DWORD *)this + 111);
    *((_DWORD *)this + 734) = *((_DWORD *)this + 507)
                            ^ ((v17 & 0x7FFFFFFF | *((_DWORD *)this + 734) & 0x80000000) >> 1)
                            ^ Random::genrand_int32(void)::mag01[v17 & 1];
  }
  *((_DWORD *)this + 735) = v16;
  v18 = ((((v17 ^ (v17 >> 11)) << 7) & 0x9D2C5680 ^ v17 ^ (v17 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v17 ^ (v17 >> 11)) << 7)
      & 0x9D2C5680
      ^ v17
      ^ (v17 >> 11);
  return (v18 ^ (v18 >> 18)) == 20 * ((v18 ^ (v18 >> 18)) / 0x14)
      && Mob::canSpawn(this)
      && Level::getDifficulty(*((Level **)this + 14)) != 0;
}


// ===== _ZN5Ghast13dropDeathLootEv @ 0x21acd4 =====
unsigned int __fastcall Ghast::dropDeathLoot(Ghast *this)
{
  Random *v1; // r4
  char v3; // r7
  unsigned int v4; // r7
  unsigned int result; // r0
  int i; // r4

  v1 = (Ghast *)((char *)this + 440);
  v3 = Random::genrand_int32((Ghast *)((char *)this + 440));
  Random::genrand_int32(v1);
  if ( (v3 & 1) != 0 )
    (*(void (__fastcall **)(Ghast *, _DWORD, int))(*(_DWORD *)this + 272))(this, *(__int16 *)(Item::arrow + 18), v3 & 1);
  v4 = Random::genrand_int32(v1) % 3;
  result = Random::genrand_int32(v1);
  if ( v4 )
  {
    for ( i = 0; i != v4; ++i )
      result = (*(int (__fastcall **)(Ghast *, _DWORD, int))(*(_DWORD *)this + 272))(
                 this,
                 *(__int16 *)(Item::sulphur + 18),
                 1);
  }
  return result;
}


// ===== _ZN5GhastC2ER10TileSource @ 0x22dba0 =====
// Alternative name is '_ZN5GhastC1ER10TileSource'
void __fastcall Ghast::Ghast(Ghast *this, TileSource *a2)
{
  int v3; // r8
  int v4; // r0
  int v5; // r3
  unsigned int v6; // r3
  unsigned int v7; // r2
  char v8; // r3

  FlyingMob::FlyingMob(this, a2);
  *(_DWORD *)this = &off_435F18;
  *((_DWORD *)this + 797) = 0;
  *((_DWORD *)this + 796) = &off_42FA20;
  *((_QWORD *)this + 399) = -1;
  *((_DWORD *)this + 800) = 0;
  *((_BYTE *)this + 3204) = 0;
  *((_DWORD *)this + 802) = 0;
  *((_DWORD *)this + 803) = 0;
  *((_DWORD *)this + 804) = 0;
  *((_DWORD *)this + 805) = 0;
  *((_DWORD *)this + 806) = 0;
  *((_DWORD *)this + 807) = 0;
  *((_DWORD *)this + 808) = 0;
  *((_DWORD *)this + 58) = 17;
  *((_DWORD *)this + 809) = 1;
  ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)((char *)this + 2996, "mob/ghast.png", 13);
  if ( !SynchedEntityData::_find((Ghast *)((char *)this + 8), 0x10u) )
  {
    SynchedEntityData::_resizeToContain((Ghast *)((char *)this + 8), 0x10u);
    v3 = *((_DWORD *)this + 2);
    v4 = operator new(8u);
    *(_BYTE *)(v4 + 4) = 0;
    *(_BYTE *)(v4 + 5) = 16;
    *(_BYTE *)(v4 + 6) = 1;
    *(_BYTE *)(v4 + 7) = 0;
    *(_DWORD *)v4 = &off_427E98;
    v5 = *(_DWORD *)(v3 + 64);
    *(_DWORD *)(v3 + 64) = v4;
    if ( v5 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
    v6 = *((unsigned __int8 *)this + 20);
    v7 = *((unsigned __int8 *)this + 21);
    if ( v6 >= 0x10 )
      LOBYTE(v6) = 16;
    *((_BYTE *)this + 20) = v6;
    if ( v7 < 0x10 )
      v8 = 16;
    else
      v8 = v7;
    *((_BYTE *)this + 21) = v8;
  }
  (*(void (__fastcall **)(Ghast *, int, int))(*(_DWORD *)this + 344))(this, 1082130432, 1082130432);
  *((_BYTE *)this + 313) = 1;
}


// ===== _ZN5Ghast10isChargingEv @ 0x22dcb4 =====
bool __fastcall Ghast::isCharging(Ghast *this)
{
  return SynchedEntityData::getByte((Ghast *)((char *)this + 8), 0x10u) != 0;
}


// ===== _ZN5Ghast10getTextureEv @ 0x22dcc8 =====
char *__fastcall Ghast::getTexture(Ghast *this)
{
  char *v1; // r4

  v1 = (char *)this + 2996;
  if ( Ghast::isCharging(this) )
    ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)(v1, "mob/ghast_shooting.png", 22);
  else
    ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)(v1, "mob/ghast.png", 13);
  return v1;
}


// ===== _ZN5Ghast8canReachEffff @ 0x22dd00 =====
int __fastcall Ghast::canReach(Ghast *this, float a2, float a3, float a4, float a5)
{
  float v5; // s11
  float v7; // s12
  float v8; // s8
  float v9; // s13
  float v10; // s9
  float v11; // s10
  float v12; // r1
  float v13; // r2
  float v14; // r3
  float v15; // r1
  float v16; // r2
  int v17; // r4
  void **Cubes; // r0
  float v20[7]; // [sp+4h] [bp-1Ch] BYREF

  v5 = *((float *)this + 6);
  v7 = *((float *)this + 7);
  v8 = *((float *)this + 803);
  v9 = *((float *)this + 8);
  v10 = *((float *)this + 804);
  v11 = *((float *)this + 805);
  v12 = *((float *)this + 36);
  v13 = *((float *)this + 37);
  v14 = *((float *)this + 38);
  v20[0] = *((float *)this + 35);
  v20[1] = v12;
  v20[2] = v13;
  v20[3] = v14;
  v15 = *((float *)this + 40);
  v16 = *((float *)this + 41);
  v20[4] = *((float *)this + 39);
  v20[5] = v15;
  v20[6] = v16;
  if ( a5 <= 1.0 )
    return 1;
  v17 = 1;
  while ( 1 )
  {
    AABB::move(
      v20,
      (float)(1.0 / a5) * (float)(v8 - v5),
      (float)(1.0 / a5) * (float)(v10 - v7),
      (float)(1.0 / a5) * (float)(v11 - v9));
    ++v17;
    Cubes = TileSource::getCubes(*((TileSource **)this + 12), (const AABB *)v20, 0, 1);
    if ( *Cubes != Cubes[1] )
      break;
    if ( a5 <= (float)v17 )
      return 1;
  }
  return 0;
}


// ===== _ZN5Ghast22readAdditionalSaveDataEPK11CompoundTag @ 0x24052c =====
void __fastcall Ghast::readAdditionalSaveData(Ghast *this, const CompoundTag *a2)
{
  int v4; // r9
  char *v5; // r0
  int Int; // r0
  char *v7; // r2
  char *v8; // r3
  bool v9; // zf
  unsigned int *v10; // r2
  int v11; // r1
  unsigned int *v12; // r2
  int v13; // r1
  int v14; // [sp+4h] [bp+0h] BYREF
  const void *v15[2]; // [sp+Ch] [bp+8h] BYREF

  Mob::readAdditionalSaveData(this, a2);
  sub_3AC20C(v15, "ExplosionPower", &v14);
  v4 = CompoundTag::contains((int)a2, v15, 3);
  v5 = (char *)v15[0] - 12;
  if ( (char *)v15[0] - 12 != (char *)&dword_FAFC38 )
  {
    v12 = (unsigned int *)((char *)v15[0] - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v5);
  }
  if ( v4 )
  {
    sub_3AC20C(v15, "ExplosionPower", &v14);
    Int = CompoundTag::getInt((int)a2, v15);
    v7 = (char *)v15[0];
    v8 = (char *)v15[0] - 12;
    v9 = (char *)v15[0] - 12 == (char *)&dword_FAFC38;
    *((_DWORD *)this + 809) = Int;
    if ( !v9 )
    {
      v10 = (unsigned int *)(v7 - 4);
      __dmb(0xFu);
      do
        v11 = __ldrex(v10);
      while ( __strex(v11 - 1, v10) );
      __dmb(0xFu);
      if ( v11 <= 0 )
        operator delete(v8);
    }
  }
}


// ===== _ZN5Ghast15newServerAiStepEv @ 0x248f98 =====
int __fastcall Ghast::newServerAiStep(Ghast *this)
{
  Level *v2; // r0
  float *v3; // r4
  float v4; // s23
  float v5; // s21
  float *v6; // r9
  float v7; // s13
  float v8; // s20
  float v9; // s15
  float *v10; // r7
  float v11; // s19
  float v12; // s20
  float v13; // s19
  float v14; // s18
  _BOOL4 v15; // r3
  int v16; // r3
  int v17; // r0
  __int64 v18; // r2
  bool v19; // zf
  int Entity; // r0
  int v21; // r0
  int v22; // r3
  int v23; // r3
  int v24; // r0
  __int64 v25; // r2
  bool v26; // zf
  Entity *v27; // r0
  int v28; // r0
  __int64 v29; // r2
  bool v30; // zf
  float *v31; // r0
  float *v32; // r4
  float v33; // s17
  float v34; // s21
  float v35; // s20
  float v36; // s19
  float v37; // s18
  float v38; // s16
  double v39; // r0
  int (__fastcall *v40)(Ghast *, float *); // r3
  float v41; // s13
  float v42; // s15
  double v43; // r0
  int v44; // r3
  int v45; // r3
  int v46; // r4
  int v47; // r4
  float v48; // s13
  float v49; // s10
  float v50; // s14
  int *v51; // r0
  float v52; // s15
  int v53; // r3
  void (__fastcall *v54)(int *, int *); // r3
  Player *NearestPlayer; // r0
  Entity *v56; // r4
  Entity *v57; // r3
  __int64 *UniqueID; // r0
  int v59; // r4
  __int64 v60; // r10
  int v61; // r3
  float v62; // s13
  float v63; // s15
  int v64; // r3
  int v65; // r4
  unsigned int v66; // r3
  unsigned int v67; // r1
  unsigned int v68; // r2
  unsigned int v69; // r0
  float v70; // s24
  float v71; // s14
  unsigned int v72; // r0
  float v73; // s23
  float v74; // s14
  unsigned int v75; // r0
  int v76; // r3
  float v77; // s16
  unsigned int v78; // r0
  float v79; // r1
  float v80; // r2
  float v81; // r3
  float v82; // s18
  float v83; // s15
  float v84; // s18
  float v85; // s13
  int v86; // r2
  int v87; // r3
  int v88; // r5
  int v90; // [sp+8h] [bp-1Ch] BYREF
  int v91; // [sp+Ch] [bp-18h] BYREF
  unsigned int v92; // [sp+10h] [bp-14h] BYREF
  float v93[3]; // [sp+14h] [bp-10h] BYREF

  v2 = (Level *)*((_DWORD *)this + 14);
  if ( !*((_BYTE *)v2 + 12) && !Level::getDifficulty(v2) )
    (*(void (__fastcall **)(Ghast *))(*(_DWORD *)this + 12))(this);
  v3 = (float *)((char *)this + 3212);
  Mob::checkDespawn(this);
  v4 = *((float *)this + 6);
  v5 = *((float *)this + 803) - v4;
  v6 = (float *)((char *)this + 3216);
  v7 = *((float *)this + 7);
  v8 = *((float *)this + 804);
  v9 = *((float *)this + 8);
  v10 = (float *)((char *)this + 3220);
  v11 = *((float *)this + 805);
  *((_DWORD *)this + 807) = *((_DWORD *)this + 808);
  v12 = v8 - v7;
  v13 = v11 - v9;
  v14 = (float)((float)(v5 * v5) + (float)(v12 * v12)) + (float)(v13 * v13);
  v15 = v14 > 3600.0;
  if ( v14 < 1.0 )
    v15 = 1;
  if ( v15 )
  {
    v69 = Random::genrand_int32((Ghast *)((char *)this + 440));
    v70 = *((float *)this + 7);
    v71 = (double)v69 * 2.32830644e-10;
    *v3 = (float)((float)((float)(v71 + v71) * 16.0) - 16.0) + v4;
    v72 = Random::genrand_int32((Ghast *)((char *)this + 440));
    v73 = *((float *)this + 8);
    v74 = (double)v72 * 2.32830644e-10;
    *v6 = (float)((float)((float)(v74 + v74) * 16.0) - 16.0) + v70;
    v75 = Random::genrand_int32((Ghast *)((char *)this + 440));
    v76 = *((_DWORD *)this + 802);
    v77 = (double)v75 * 2.32830644e-10;
    *v10 = (float)((float)((float)(v77 + v77) * 16.0) - 16.0) + v73;
    *((_DWORD *)this + 802) = v76 - 1;
    if ( v76 > 0 )
      goto LABEL_6;
  }
  else
  {
    v16 = *((_DWORD *)this + 802);
    *((_DWORD *)this + 802) = v16 - 1;
    if ( v16 > 0 )
      goto LABEL_6;
  }
  v78 = Random::genrand_int32((Ghast *)((char *)this + 440));
  v79 = *v3;
  v80 = *v6;
  v81 = *v10;
  *((_DWORD *)this + 802) += v78 % 5 + 2;
  v82 = sqrt(v14);
  if ( Ghast::canReach(this, v79, v80, v81, v82) )
  {
    v83 = *((float *)this + 20);
    v84 = 1.0 / v82;
    v85 = *((float *)this + 19) + (float)((float)(v12 * 0.1) * v84);
    *((float *)this + 18) = *((float *)this + 18) + (float)((float)(v5 * 0.1) * v84);
    *((float *)this + 19) = v85;
    *((float *)this + 20) = v83 + (float)((float)(v13 * 0.1) * v84);
  }
  else
  {
    v86 = *((_DWORD *)this + 7);
    *v3 = *((float *)this + 6);
    v87 = *((_DWORD *)this + 8);
    *(_DWORD *)v6 = v86;
    *(_DWORD *)v10 = v87;
  }
LABEL_6:
  if ( *((_BYTE *)this + 3204) )
  {
    Entity = *((_DWORD *)this + 797);
  }
  else
  {
    v17 = *((_DWORD *)this + 800);
    if ( !v17 )
      goto LABEL_46;
    v18 = *((_QWORD *)this + 399);
    v19 = HIDWORD(v18) == -1;
    if ( HIDWORD(v18) == -1 )
      v19 = (_DWORD)v18 == -1;
    if ( v19 )
    {
LABEL_46:
      Entity = *((_DWORD *)this + 797);
    }
    else
    {
      Entity = Level::getEntity(v17);
      *((_DWORD *)this + 797) = Entity;
      if ( !Entity )
      {
        Entity = Level::getEntity(*((_DWORD *)this + 800));
        *((_DWORD *)this + 797) = Entity;
      }
    }
    *((_BYTE *)this + 3204) = 1;
  }
  if ( !Entity || !*(_BYTE *)(Entity + 321) )
    goto LABEL_81;
  *((_DWORD *)this + 797) = 0;
  *((_QWORD *)this + 399) = -1;
  v21 = *((_DWORD *)this + 800);
  *((_BYTE *)this + 3204) = 0;
  if ( v21 )
  {
    v91 = (int)this + 3184;
    sub_210B08((int *)(v21 + 2960), &v91);
    v21 = *((unsigned __int8 *)this + 3204);
  }
  *((_DWORD *)this + 800) = 0;
  if ( !v21 )
  {
    v22 = *((_DWORD *)this + 797);
    *((_BYTE *)this + 3204) = 1;
    if ( v22 )
      goto LABEL_20;
  }
  else
  {
LABEL_81:
    if ( *((_DWORD *)this + 797) )
    {
LABEL_20:
      v23 = *((_DWORD *)this + 806);
      *((_DWORD *)this + 806) = v23 - 1;
      if ( v23 > 0 )
        goto LABEL_21;
    }
  }
  NearestPlayer = (Player *)Level::getNearestPlayer(*((Level **)this + 14), this, 100.0);
  v56 = NearestPlayer;
  if ( NearestPlayer )
  {
    if ( !Player::isInCreativeMode(NearestPlayer) )
    {
      v57 = (Entity *)*((_DWORD *)this + 797);
      *((_DWORD *)this + 806) = 20;
      if ( v56 != v57 )
      {
        UniqueID = (__int64 *)Entity::getUniqueID(v56);
        v59 = *((_DWORD *)v56 + 14);
        v60 = *UniqueID;
        v92 = (unsigned int)this + 3184;
        *((_QWORD *)this + 399) = v60;
        *((_DWORD *)this + 800) = v59;
        std::_Hashtable<_TickPtr *,_TickPtr *,std::allocator<_TickPtr *>,std::__detail::_Identity,std::equal_to<_TickPtr *>,std::hash<_TickPtr *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert<_TickPtr * const&>(
          (int)v93,
          (_DWORD *)(v59 + 2960),
          &v92);
        *((_BYTE *)this + 3204) = 0;
        goto LABEL_22;
      }
    }
  }
LABEL_21:
  if ( *((_BYTE *)this + 3204) )
  {
    v27 = (Entity *)*((_DWORD *)this + 797);
    goto LABEL_29;
  }
LABEL_22:
  v24 = *((_DWORD *)this + 800);
  if ( !v24 )
    goto LABEL_71;
  v25 = *((_QWORD *)this + 399);
  v26 = HIDWORD(v25) == -1;
  if ( HIDWORD(v25) == -1 )
    v26 = (_DWORD)v25 == -1;
  if ( v26 )
  {
LABEL_71:
    v27 = (Entity *)*((_DWORD *)this + 797);
  }
  else
  {
    v27 = (Entity *)Level::getEntity(v24);
    *((_DWORD *)this + 797) = v27;
    if ( !v27 )
    {
      v27 = (Entity *)Level::getEntity(*((_DWORD *)this + 800));
      *((_DWORD *)this + 797) = v27;
    }
  }
  *((_BYTE *)this + 3204) = 1;
LABEL_29:
  if ( !v27 || COERCE_FLOAT(Entity::distanceToSqr(v27, this)) >= 4096.0 )
  {
    v43 = atan2(*((float *)this + 18), *((float *)this + 20));
    v61 = *((_DWORD *)this + 808);
    v62 = v43;
    v63 = (float)-(float)(v62 * 180.0) / 3.1416;
    *((float *)this + 21) = v63;
    *((float *)this + 85) = v63;
    *((float *)this + 87) = v63;
    if ( v61 <= 0 )
      goto LABEL_54;
LABEL_53:
    *((_DWORD *)this + 808) = v61 - 1;
    goto LABEL_54;
  }
  if ( *((_BYTE *)this + 3204) )
  {
    v32 = (float *)*((_DWORD *)this + 797);
  }
  else
  {
    v28 = *((_DWORD *)this + 800);
    if ( !v28 )
      goto LABEL_72;
    v29 = *((_QWORD *)this + 399);
    v30 = HIDWORD(v29) == -1;
    if ( HIDWORD(v29) == -1 )
      v30 = (_DWORD)v29 == -1;
    if ( v30 )
    {
LABEL_72:
      v32 = (float *)*((_DWORD *)this + 797);
    }
    else
    {
      v31 = (float *)Level::getEntity(v28);
      *((_DWORD *)this + 797) = v31;
      if ( v31 )
      {
        v32 = v31;
      }
      else
      {
        v32 = (float *)Level::getEntity(*((_DWORD *)this + 800));
        *((_DWORD *)this + 797) = v32;
      }
    }
    *((_BYTE *)this + 3204) = 1;
  }
  v33 = v32[6] - *((float *)this + 6);
  v34 = v32[37];
  v35 = v32[44];
  v36 = *((float *)this + 7);
  v37 = *((float *)this + 44);
  v38 = v32[8] - *((float *)this + 8);
  v39 = atan2(v33, v38);
  v40 = *(int (__fastcall **)(Ghast *, float *))(*(_DWORD *)this + 416);
  v41 = v39;
  v42 = (float)-(float)(v41 * 180.0) / 3.1416;
  *((float *)this + 21) = v42;
  *((float *)this + 85) = v42;
  *((float *)this + 87) = v42;
  LODWORD(v43) = v40(this, v32);
  if ( !LODWORD(v43) )
  {
    v61 = *((_DWORD *)this + 808);
    if ( v61 <= 0 )
      goto LABEL_54;
    goto LABEL_53;
  }
  v44 = *((_DWORD *)this + 808);
  if ( v44 == 10 )
  {
    v88 = *((_DWORD *)this + 14);
    (*(void (__fastcall **)(float *, Ghast *))(*(_DWORD *)this + 24))(v93, this);
    LODWORD(v43) = Level::broadcastLevelEvent(v88, 1007, v93, 0, 0);
    v44 = *((_DWORD *)this + 808);
  }
  v45 = v44 + 1;
  *((_DWORD *)this + 808) = v45;
  if ( v45 == 20 )
  {
    v46 = *((_DWORD *)this + 14);
    (*(void (__fastcall **)(float *, Ghast *))(*(_DWORD *)this + 24))(v93, this);
    Level::broadcastLevelEvent(v46, 1008, v93, 0, 0);
    v47 = operator new(0x180u);
    LargeFireball::LargeFireball(
      (LargeFireball *)v47,
      this,
      v33,
      (float)((float)((float)(v35 * 0.5) - v36) + v34) - (float)(v37 * 0.5),
      v38);
    *(_DWORD *)(v47 + 376) = *((_DWORD *)this + 809);
    Entity::getViewVector((Entity *)v93, *(float *)&this);
    v48 = *((float *)this + 7);
    v49 = *((float *)this + 44);
    v50 = *((float *)this + 6);
    v51 = (int *)*((_DWORD *)this + 14);
    v52 = *((float *)this + 8);
    v53 = *v51;
    v90 = v47;
    v54 = *(void (__fastcall **)(int *, int *))(v53 + 48);
    *(float *)(v47 + 24) = v50 + (float)(v93[0] * 4.0);
    *(float *)(v47 + 28) = (float)(v48 + 0.5) + (float)(v49 * 0.5);
    *(float *)(v47 + 32) = v52 + (float)(v93[2] * 4.0);
    v54(v51, &v90);
    LODWORD(v43) = v90;
    if ( v90 )
      LODWORD(v43) = (*(int (__fastcall **)(int))(*(_DWORD *)v90 + 4))(v90);
    *((_DWORD *)this + 808) = -40;
  }
LABEL_54:
  if ( !*(_BYTE *)(*((_DWORD *)this + 14) + 12) )
  {
    LOBYTE(v43) = SynchedEntityData::getByte((Ghast *)((char *)this + 8), 0x10u);
    v64 = *((_DWORD *)this + 808) > 10;
    LODWORD(v43) = LOBYTE(v43);
    if ( LOBYTE(v43) != v64 )
    {
      v65 = (unsigned __int8)v64;
      LODWORD(v43) = SynchedEntityData::_get((Ghast *)((char *)this + 8), 0x10u);
      if ( LODWORD(v43) )
      {
        if ( *(char *)(LODWORD(v43) + 7) != v65 )
        {
          *(_BYTE *)(LODWORD(v43) + 7) = v65;
          v66 = *(unsigned __int8 *)(LODWORD(v43) + 5);
          *(_BYTE *)(LODWORD(v43) + 6) = 1;
          v67 = *((unsigned __int8 *)this + 20);
          v68 = *((unsigned __int8 *)this + 21);
          if ( v66 < v67 )
            LOBYTE(v67) = v66;
          *((_BYTE *)this + 20) = v67;
          if ( v66 < v68 )
            LOBYTE(v66) = v68;
          *((_BYTE *)this + 21) = v66;
        }
      }
    }
  }
  return LODWORD(v43);
}


// ===== _ZN5Ghast21addAdditionalSaveDataEP11CompoundTag @ 0x24d110 =====
void __fastcall Ghast::addAdditionalSaveData(Ghast *this, CompoundTag *a2)
{
  char *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  const void *v8[2]; // [sp+Ch] [bp-8h] BYREF

  Mob::addAdditionalSaveData(this, a2);
  sub_3AC20C(v8, "ExplosionPower", v7);
  CompoundTag::putInt((int)a2, v8, *((_DWORD *)this + 809));
  v4 = (char *)v8[0] - 12;
  if ( (char *)v8[0] - 12 != (char *)&dword_FAFC38 )
  {
    v5 = (unsigned int *)((char *)v8[0] - 4);
    __dmb(0xFu);
    do
      v6 = __ldrex(v5);
    while ( __strex(v6 - 1, v5) );
    __dmb(0xFu);
    if ( v6 <= 0 )
      operator delete(v4);
  }
}


// ===== DATA _ZTV5Ghast @ 0x435f10 =====
// hex: 0000000000000000511121005d142100d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV5Ghast_ptr @ 0x482624 =====
// hex: 105f430008c44300085d43006050430080634300509c4300e06e430084404800
