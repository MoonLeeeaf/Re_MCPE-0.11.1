// ===== _ZN11WaterAnimal12getBaseSpeedEv @ 0x15c750 =====
int __fastcall WaterAnimal::getBaseSpeed(WaterAnimal *this)
{
  return 1045220557;
}


// ===== _ZN11WaterAnimal10isWaterMobEv @ 0x1c2e38 =====
int __fastcall WaterAnimal::isWaterMob(WaterAnimal *this)
{
  return 1;
}


// ===== _ZN11WaterAnimal23getAmbientSoundIntervalEv @ 0x1c2e3c =====
int __fastcall WaterAnimal::getAmbientSoundInterval(WaterAnimal *this)
{
  return 120;
}


// ===== _ZN11WaterAnimal17removeWhenFarAwayEv @ 0x1c2e40 =====
int __fastcall WaterAnimal::removeWhenFarAway(WaterAnimal *this)
{
  return 1;
}


// ===== _ZN11WaterAnimalD2Ev @ 0x1c47cc =====
// Alternative name is '_ZN11WaterAnimalD1Ev'
void __fastcall WaterAnimal::~WaterAnimal(WaterAnimal *this)
{
  *(_DWORD *)this = &off_43ADF0;
  PathfinderMob::~PathfinderMob(this);
}


// ===== _ZN11WaterAnimalD0Ev @ 0x1c47ec =====
void __fastcall WaterAnimal::~WaterAnimal(WaterAnimal *this)
{
  *(_DWORD *)this = &off_43ADF0;
  PathfinderMob::~PathfinderMob(this);
  operator delete(this);
}


// ===== _ZN11WaterAnimal10normalTickEv @ 0x1c485c =====
int __fastcall WaterAnimal::normalTick(WaterAnimal *this)
{
  int result; // r0
  int v3; // r3
  int v4; // r3
  WaterAnimal *v5; // r0
  int (__fastcall *v6)(WaterAnimal *, _DWORD *, int); // r4
  _DWORD v7[2]; // [sp+0h] [bp-8h] BYREF

  Mob::normalTick(this);
  result = (*(int (__fastcall **)(WaterAnimal *))(*(_DWORD *)this + 232))(this);
  if ( !result || (result = (*(int (__fastcall **)(WaterAnimal *))(*(_DWORD *)this + 140))(this)) != 0 )
  {
    *((_DWORD *)this + 55) = *((_DWORD *)this + 77);
  }
  else
  {
    v3 = *((_DWORD *)this + 55) - 1;
    *((_DWORD *)this + 55) = v3;
    if ( v3 == -20 )
    {
      v4 = *((_DWORD *)this + 14);
      *((_DWORD *)this + 55) = 0;
      if ( !*(_BYTE *)(v4 + 12) )
      {
        v5 = this;
        v6 = *(int (__fastcall **)(WaterAnimal *, _DWORD *, int))(*(_DWORD *)this + 252);
        v7[0] = &off_43D6F8;
        v7[1] = 4;
        return v6(v5, v7, 2);
      }
    }
  }
  return result;
}


// ===== _ZN11WaterAnimal22readAdditionalSaveDataEPK11CompoundTag @ 0x1c48d0 =====
// attributes: thunk
int __fastcall WaterAnimal::readAdditionalSaveData(WaterAnimal *this, const CompoundTag *a2)
{
  return AgableMob::readAdditionalSaveData(this, a2);
}


// ===== _ZN11WaterAnimal21addAdditionalSaveDataEP11CompoundTag @ 0x1c48d4 =====
// attributes: thunk
int __fastcall WaterAnimal::addAdditionalSaveData(WaterAnimal *this, CompoundTag *a2)
{
  return AgableMob::addAdditionalSaveData(this, a2);
}


// ===== _ZN11WaterAnimalC2ER10TileSource @ 0x1edda8 =====
// Alternative name is '_ZN11WaterAnimalC1ER10TileSource'
void __fastcall WaterAnimal::WaterAnimal(WaterAnimal *this, TileSource *a2)
{
  AgableMob::AgableMob(this, a2);
  *(_DWORD *)this = &off_434028;
}


// ===== _ZN11WaterAnimal19getExperienceRewardEP6Player @ 0x1eddcc =====
unsigned int __fastcall WaterAnimal::getExperienceReward(WaterAnimal *this, Player *a2)
{
  _DWORD *v2; // r6
  int v3; // r3
  bool v4; // zf
  _DWORD *v5; // r3
  int v6; // r1
  int v7; // r8
  unsigned int *v8; // r0
  int v9; // r10
  char *v10; // r4
  unsigned int v11; // r12
  int v12; // r5
  int v13; // r2
  _DWORD *v14; // r1
  unsigned int v15; // r4
  _DWORD *v16; // r0
  _DWORD *v17; // r12
  int v18; // r4
  unsigned int v19; // r3
  unsigned int v20; // r3
  _DWORD *v22; // r0
  unsigned int v23; // r1
  int v24; // r2
  _DWORD *v25; // r4

  v2 = (_DWORD *)*((_DWORD *)this + 14);
  v3 = v2[649];
  if ( v3 < 624 )
  {
    v18 = v3 + 1;
    v19 = v2[v3 + 25];
  }
  else
  {
    v4 = v3 == 625;
    v5 = v2 + 24;
    if ( v4 )
    {
      v22 = v2 + 24;
      v23 = 5489;
      v24 = 1;
      v2[25] = 5489;
      do
      {
        v25 = v22 + 24;
        ++v22;
        v23 = v24 + 1812433253 * (v23 ^ (v23 >> 30));
        ++v24;
        *(v25 - 22) = v23;
      }
      while ( v24 != 624 );
      v2[649] = 624;
    }
    v6 = 96;
    v7 = v2[25];
    v8 = v2 + 24;
    v9 = 227;
    do
    {
      v10 = (char *)v5 + v6;
      v6 = (char *)++v8 - (char *)v2;
      --v9;
      v11 = *((_DWORD *)v10 - 22) & 0x7FFFFFFF | v7 & 0x80000000;
      v7 = *((_DWORD *)v10 - 22);
      *v8 = v8[397] ^ (v11 >> 1) ^ Random::genrand_int32(void)::mag01[v11 & 1];
    }
    while ( v9 );
    v12 = v2[252];
    v13 = 0;
    v14 = v2 + 24;
    do
    {
      v15 = v12 & 0x80000000;
      v16 = v14 + 24;
      v17 = &v5[v13++];
      ++v14;
      v12 = v16[205];
      v16[204] = v17[1] ^ ((v12 & 0x7FFFFFFF | v15) >> 1) ^ Random::genrand_int32(void)::mag01[v12 & 1 | v15 & 1];
    }
    while ( v13 != 396 );
    v18 = 1;
    v19 = v2[25];
    v2[648] = v2[421] ^ ((v19 & 0x7FFFFFFF | v2[648] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v19 & 1];
  }
  v2[649] = v18;
  v20 = ((((v19 ^ (v19 >> 11)) << 7) & 0x9D2C5680 ^ v19 ^ (v19 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v19 ^ (v19 >> 11)) << 7)
      & 0x9D2C5680
      ^ v19
      ^ (v19 >> 11);
  return (v20 ^ (v20 >> 18)) % 3 + 1;
}


// ===== _ZN11WaterAnimal8canSpawnEv @ 0x1fe8ac =====
int __fastcall WaterAnimal::canSpawn(TileSource **this)
{
  return TileSource::isUnobstructedByEntities(*(this + 12), (const AABB *)(this + 35), 0);
}


// ===== DATA _ZTV11WaterAnimal @ 0x434020 =====
// hex: 0000000000000000cd471c00ed471c00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV11WaterAnimal_ptr @ 0x48235c =====
// hex: 2040430000434300e4c8f900e0c8f900ecc8f900f8c8f900f0c8f90068164300
