// ===== _ZN3Bat12getBaseSpeedEv @ 0x2b00fc =====
int __fastcall Bat::getBaseSpeed(Bat *this)
{
  return 1050253722;
}


// ===== _ZN3Bat14getSoundVolumeEv @ 0x2b0108 =====
int __fastcall Bat::getSoundVolume(Bat *this)
{
  return 1036831949;
}


// ===== _ZN3Bat10isPushableEv @ 0x2b0114 =====
int __fastcall Bat::isPushable(Bat *this)
{
  return 0;
}


// ===== _ZN3Bat4pushEP6Entity @ 0x2b0118 =====
void __fastcall Bat::push(Bat *this, Entity *a2)
{
  ;
}


// ===== _ZN3Bat12pushEntitiesEv @ 0x2b011c =====
void __fastcall Bat::pushEntities(Bat *this)
{
  ;
}


// ===== _ZN3Bat8useNewAiEv @ 0x2b0120 =====
int __fastcall Bat::useNewAi(Bat *this)
{
  return 1;
}


// ===== _ZN3Bat15causeFallDamageEf @ 0x2b0124 =====
void __fastcall Bat::causeFallDamage(Bat *this, float a2)
{
  ;
}


// ===== _ZN3Bat15checkFallDamageEfb @ 0x2b0128 =====
void __fastcall Bat::checkFallDamage(Bat *this, float a2, bool a3)
{
  ;
}


// ===== _ZN3Bat12getHurtSoundEv @ 0x2b0c14 =====
Bat *__fastcall Bat::getHurtSound(Bat *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.bat.hurt", v3);
  return this;
}


// ===== _ZN3Bat13getDeathSoundEv @ 0x2b0c30 =====
Bat *__fastcall Bat::getDeathSound(Bat *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.bat.death", v3);
  return this;
}


// ===== _ZN3BatD2Ev @ 0x2b22ec =====
// Alternative name is '_ZN3BatD1Ev'
void __fastcall Bat::~Bat(GoalSelector::InternalGoal **this)
{
  *this = (GoalSelector::InternalGoal *)&off_43D290;
  Mob::~Mob(this);
}


// ===== _ZN3BatD0Ev @ 0x2b230c =====
void __fastcall Bat::~Bat(GoalSelector::InternalGoal **this)
{
  *this = (GoalSelector::InternalGoal *)&off_43D290;
  Mob::~Mob(this);
  operator delete(this);
}


// ===== _ZN3Bat13getVoicePitchEv @ 0x2b235c =====
float __fastcall Bat::getVoicePitch(Bat *this)
{
  return Mob::getVoicePitch(this) * 0.95;
}


// ===== _ZN3Bat21addAdditionalSaveDataEP11CompoundTag @ 0x2b6aec =====
void __fastcall Bat::addAdditionalSaveData(Bat *this, CompoundTag *a2)
{
  unsigned __int8 Byte; // r0
  char *v5; // r0
  unsigned int *v6; // r3
  int v7; // r2
  _BYTE v8[4]; // [sp+4h] [bp-10h] BYREF
  const void *v9[2]; // [sp+Ch] [bp-8h] BYREF

  Mob::addAdditionalSaveData(this, a2);
  sub_3AC20C(v9, "BatFlags", v8);
  Byte = SynchedEntityData::getByte((Bat *)((char *)this + 8), 0x10u);
  CompoundTag::putByte((int)a2, v9, Byte);
  v5 = (char *)v9[0] - 12;
  if ( (char *)v9[0] - 12 != (char *)&dword_FAFC38 )
  {
    v6 = (unsigned int *)((char *)v9[0] - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v5);
  }
}


// ===== _ZN3Bat22readAdditionalSaveDataEPK11CompoundTag @ 0x2b6b60 =====
void __fastcall Bat::readAdditionalSaveData(Bat *this, const CompoundTag *a2)
{
  int Byte; // r6
  unsigned __int8 *v5; // r0
  unsigned int v6; // r3
  unsigned int v7; // r1
  unsigned int v8; // r2
  char *v9; // r0
  unsigned int *v10; // r3
  int v11; // r2
  _BYTE v12[4]; // [sp+4h] [bp-10h] BYREF
  const void *v13[2]; // [sp+Ch] [bp-8h] BYREF

  Mob::readAdditionalSaveData(this, a2);
  sub_3AC20C(v13, "BatFlags", v12);
  Byte = (unsigned __int8)CompoundTag::getByte((int)a2, v13);
  v5 = (unsigned __int8 *)SynchedEntityData::_get((Bat *)((char *)this + 8), 0x10u);
  if ( v5 && Byte != v5[7] )
  {
    v5[7] = Byte;
    v6 = v5[5];
    v5[6] = 1;
    v7 = *((unsigned __int8 *)this + 20);
    v8 = *((unsigned __int8 *)this + 21);
    if ( v6 < v7 )
      LOBYTE(v7) = v6;
    *((_BYTE *)this + 20) = v7;
    if ( v6 < v8 )
      LOBYTE(v6) = v8;
    *((_BYTE *)this + 21) = v6;
  }
  v9 = (char *)v13[0] - 12;
  if ( (char *)v13[0] - 12 != (char *)&dword_FAFC38 )
  {
    v10 = (unsigned int *)((char *)v13[0] - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v9);
  }
}


// ===== _ZN3Bat8canSpawnEv @ 0x2b8a24 =====
int __fastcall Bat::canSpawn(Bat *this, int a2)
{
  int v2; // r4
  float v3; // s14
  Level *v5; // r0
  float v6; // s13
  int v7; // r1
  int v8; // r2
  int v9; // r3
  float v10; // s14
  int v11; // s15
  bool v12; // fnf
  float v13; // s14
  float v14; // s13
  int v15; // r3
  int v16; // r12
  bool v17; // zf
  char *v18; // r3
  int v19; // r1
  int v20; // r5
  unsigned int *v21; // r4
  int v22; // r2
  unsigned int v23; // r0
  char *v24; // r8
  int v25; // r0
  char *v26; // r1
  unsigned int v27; // r5
  char *v28; // r4
  char *v29; // r8
  int v30; // r0
  unsigned int v31; // r3
  int v32; // r1
  int v34; // r2
  char *v35; // r0
  unsigned int v36; // r1
  char *v37; // r4
  _BYTE v38[4]; // [sp+Ch] [bp-4h] BYREF

  v3 = *((float *)this + 37);
  v5 = *(Level **)(*((_DWORD *)this + 12) + 12);
  v6 = (float)(int)v3;
  if ( v3 >= v6 )
    v2 = (int)v3;
  else
    a2 = (int)v3;
  if ( v3 < v6 )
    v2 = a2 - 1;
  if ( Level::getSeaLevel(v5) <= v2 )
    return 0;
  v10 = *((float *)this + 6);
  v11 = (int)v10;
  v12 = v10 < (float)(int)v10;
  v13 = *((float *)this + 8);
  if ( v12 )
    v9 = v11;
  else
    v8 = v11;
  v14 = (float)(int)v13;
  if ( v12 )
    v8 = v9 - 1;
  if ( v13 >= v14 )
    v9 = (int)v13;
  else
    v7 = (int)v13;
  if ( v13 < v14 )
    v9 = v7 - 1;
  TileSource::getRawBrightness((TileSource *)v38, *((const TilePos **)this + 12), v8, v2, v9, 1u);
  v15 = *((_DWORD *)this + 735);
  v16 = v38[0];
  if ( v15 < 624 )
  {
    v30 = v15 + 1;
    v31 = *((_DWORD *)this + v15 + 111);
  }
  else
  {
    v17 = v15 == 625;
    v18 = (char *)this + 440;
    if ( v17 )
    {
      v34 = 1;
      v35 = (char *)this + 440;
      v36 = 5489;
      *((_DWORD *)this + 111) = 5489;
      do
      {
        v37 = v35 + 440;
        v35 += 4;
        v36 = v34 + 1812433253 * (v36 ^ (v36 >> 30));
        ++v34;
        *((_DWORD *)v37 - 108) = v36;
      }
      while ( v34 != 624 );
      *((_DWORD *)this + 735) = 624;
    }
    v19 = 440;
    v20 = *((_DWORD *)this + 111);
    v21 = (unsigned int *)((char *)this + 440);
    v22 = 227;
    do
    {
      v23 = v20 & 0x80000000;
      v24 = &v18[v19 - 432];
      v19 = (char *)++v21 - (char *)this;
      --v22;
      v20 = *(_DWORD *)v24;
      *v21 = v21[397]
           ^ ((*(_DWORD *)v24 & 0x7FFFFFFF | v23) >> 1)
           ^ Random::genrand_int32(void)::mag01[*(_DWORD *)v24 & 1 | v23 & 1];
    }
    while ( v22 );
    v25 = *((_DWORD *)this + 338);
    v26 = (char *)this + 440;
    do
    {
      v27 = v25 & 0x80000000;
      v28 = v26 + 440;
      v29 = &v18[v22];
      v22 += 4;
      v26 += 4;
      v25 = *((_DWORD *)v28 + 119);
      *((_DWORD *)v28 + 118) = *((_DWORD *)v29 + 1)
                             ^ ((v25 & 0x7FFFFFFF | v27) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v25 & 1 | v27 & 1];
    }
    while ( v22 != 1584 );
    v30 = 1;
    v31 = *((_DWORD *)this + 111);
    *((_DWORD *)this + 734) = *((_DWORD *)this + 507)
                            ^ ((v31 & 0x7FFFFFFF | *((_DWORD *)this + 734) & 0x80000000) >> 1)
                            ^ Random::genrand_int32(void)::mag01[v31 & 1];
  }
  v32 = v31 ^ (v31 >> 11);
  *((_DWORD *)this + 735) = v30;
  if ( v16 > (unsigned __int8)((((_BYTE)v32 << 7)
                              ^ v32
                              ^ (((((v32 << 7) & 0x9D2C5680 ^ v32) << 15) & 0xEFC60000 ^ (v32 << 7) & 0x9D2C5680 ^ v32) >> 18))
                             & 3) )
    return 0;
  else
    return Mob::canSpawn((TileSource **)this);
}


// ===== _ZN3Bat9isRestingEv @ 0x2c6f30 =====
int __fastcall Bat::isResting(Bat *this)
{
  return SynchedEntityData::getByte((Bat *)((char *)this + 8), 0x10u) & 1;
}


// ===== _ZN3Bat15getAmbientSoundEv @ 0x2c6f40 =====
const char *__fastcall Bat::getAmbientSound(Bat *this)
{
  int v3; // r3
  bool v4; // zf
  char *v5; // r3
  int v6; // r1
  int v7; // r6
  unsigned int *v8; // r4
  int v9; // r2
  unsigned int v10; // r5
  char *v11; // r12
  int v12; // r6
  char *v13; // r1
  unsigned int v14; // r5
  char *v15; // r4
  char *v16; // r12
  int v17; // r4
  unsigned int v18; // r3
  int v19; // r1
  char *v20; // r0
  unsigned int v21; // r1
  int v22; // r2
  char *v23; // r4

  if ( !Bat::isResting(this) )
    return "mob.bat.idle";
  v3 = *((_DWORD *)this + 735);
  if ( v3 < 624 )
  {
    v17 = v3 + 1;
    v18 = *((_DWORD *)this + v3 + 111);
  }
  else
  {
    v4 = v3 == 625;
    v5 = (char *)this + 440;
    if ( v4 )
    {
      v20 = (char *)this + 440;
      v21 = 5489;
      v22 = 1;
      *((_DWORD *)this + 111) = 5489;
      do
      {
        v23 = v20 + 440;
        v20 += 4;
        v21 = v22 + 1812433253 * (v21 ^ (v21 >> 30));
        ++v22;
        *((_DWORD *)v23 - 108) = v21;
      }
      while ( v22 != 624 );
      *((_DWORD *)this + 735) = 624;
    }
    v6 = 440;
    v7 = *((_DWORD *)this + 111);
    v8 = (unsigned int *)((char *)this + 440);
    v9 = 227;
    do
    {
      v10 = v7 & 0x80000000;
      v11 = &v5[v6 - 432];
      v6 = (char *)++v8 - (char *)this;
      --v9;
      v7 = *(_DWORD *)v11;
      *v8 = v8[397]
          ^ ((*(_DWORD *)v11 & 0x7FFFFFFF | v10) >> 1)
          ^ Random::genrand_int32(void)::mag01[*(_DWORD *)v11 & 1 | v10 & 1];
    }
    while ( v9 );
    v12 = *((_DWORD *)this + 338);
    v13 = (char *)this + 440;
    do
    {
      v14 = v12 & 0x80000000;
      v15 = v13 + 440;
      v16 = &v5[v9];
      v9 += 4;
      v13 += 4;
      v12 = *((_DWORD *)v15 + 119);
      *((_DWORD *)v15 + 118) = *((_DWORD *)v16 + 1)
                             ^ ((v12 & 0x7FFFFFFF | v14) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v12 & 1 | v14 & 1];
    }
    while ( v9 != 1584 );
    v17 = 1;
    v18 = *((_DWORD *)this + 111);
    *((_DWORD *)this + 734) = *((_DWORD *)this + 507)
                            ^ ((v18 & 0x7FFFFFFF | *((_DWORD *)this + 734) & 0x80000000) >> 1)
                            ^ Random::genrand_int32(void)::mag01[v18 & 1];
  }
  v19 = v18 ^ (v18 >> 11);
  *((_DWORD *)this + 735) = v17;
  if ( ((((v19 << 7) & 0x9D2C5680 ^ v19) << 15)
      & 0xEFC60000
      ^ (v19 << 7)
      & 0x9D2C5680
      ^ v19
      ^ (((((v19 << 7) & 0x9D2C5680 ^ v19) << 15) & 0xEFC60000 ^ (v19 << 7) & 0x9D2C5680 ^ v19) >> 18)) << 30 )
    return 0;
  else
    return "mob.bat.idle";
}


// ===== _ZN3Bat10normalTickEv @ 0x2c70a4 =====
int __fastcall Bat::normalTick(BodyControl **this)
{
  int result; // r0
  float v3; // s14
  float v4; // s15

  Mob::normalTick(this);
  result = Bat::isResting((Bat *)this);
  if ( result )
  {
    v3 = *((float *)this + 7);
    *(this + 20) = 0;
    *(this + 19) = 0;
    *(this + 18) = 0;
    v4 = (float)(int)v3;
    if ( v3 < v4 )
      v4 = (float)((int)v3 - 1);
    *((float *)this + 7) = (float)(1.0 - *((float *)this + 44)) + v4;
  }
  else
  {
    *((float *)this + 19) = *((float *)this + 19) * 0.6;
  }
  return result;
}


// ===== _ZN3Bat10setRestingEb @ 0x2c7110 =====
unsigned __int8 *__fastcall Bat::setResting(Bat *this, int a2)
{
  SynchedEntityData *v2; // r5
  char Byte; // r0
  char v6; // r3
  SynchedEntityData *v7; // r0
  int v8; // r5
  unsigned __int8 *result; // r0
  unsigned int v10; // r3
  unsigned int v11; // r1
  unsigned int v12; // r2
  unsigned __int8 v13; // r3
  SynchedEntityData *v14; // r0

  v2 = (Bat *)((char *)this + 8);
  Byte = SynchedEntityData::getByte((Bat *)((char *)this + 8), 0x10u);
  v6 = Byte;
  if ( a2 )
  {
    v13 = Byte | 1;
    v14 = v2;
    v8 = v13;
    result = (unsigned __int8 *)SynchedEntityData::_get(v14, 0x10u);
    if ( !result )
      return result;
  }
  else
  {
    v7 = v2;
    v8 = v6 & 0xFE;
    result = (unsigned __int8 *)SynchedEntityData::_get(v7, 0x10u);
    if ( !result )
      return result;
  }
  if ( v8 != result[7] )
  {
    result[7] = v8;
    v10 = result[5];
    result[6] = 1;
    v11 = *((unsigned __int8 *)this + 20);
    v12 = *((unsigned __int8 *)this + 21);
    if ( v10 < v11 )
      LOBYTE(v11) = v10;
    *((_BYTE *)this + 20) = v11;
    if ( v10 < v12 )
      LOBYTE(v10) = v12;
    *((_BYTE *)this + 21) = v10;
  }
  return result;
}


// ===== _ZN3Bat15newServerAiStepEv @ 0x2c7170 =====
int *__fastcall Bat::newServerAiStep(TileSource **this)
{
  int v1; // r4
  int v3; // r1
  int v4; // r2
  int v5; // r3
  float v6; // s14
  int v7; // s15
  bool v8; // fnf
  float v9; // s14
  float v10; // s13
  int v11; // r3
  bool v12; // zf
  char *v13; // r3
  int v14; // r4
  int v15; // r0
  unsigned int *v16; // r5
  int v17; // r2
  unsigned int v18; // r1
  char *v19; // r6
  int v20; // r1
  char *v21; // r4
  char *v22; // r5
  unsigned int v23; // r6
  int v24; // r12
  int v25; // r4
  unsigned int v26; // r3
  int v27; // r0
  int *result; // r0
  int v29; // r5
  float *v30; // r10
  float *v31; // r8
  float *v32; // r9
  Random *v33; // r4
  float v34; // s18
  float v35; // s17
  unsigned int v36; // r0
  float v37; // s20
  float v38; // s18
  float v39; // s17
  unsigned int v40; // r0
  float v41; // s19
  float v42; // s17
  float v43; // s16
  float v44; // s18
  float v45; // s15
  float v46; // s17
  float v47; // s15
  float v48; // s16
  float v49; // s12
  float v50; // s14
  float v51; // s11
  float v52; // s12
  float v53; // s15
  double v54; // r0
  float v55; // s16
  float v56; // s15
  float v57; // r0
  float v58; // s15
  unsigned int v59; // r0
  int v60; // r2
  int v61; // r1
  unsigned int v62; // r3
  float v63; // s14
  int v64; // s15
  bool v65; // fnf
  float v66; // s14
  float v67; // s13
  int v68; // r6
  float v69; // s15
  char *v70; // r0
  unsigned int v71; // r1
  int v72; // r2
  char *v73; // r4
  int v74[3]; // [sp+Ch] [bp-Ch] BYREF

  Mob::newServerAiStep((Mob *)this);
  if ( Bat::isResting((Bat *)this) )
  {
    v6 = *((float *)this + 6);
    v7 = (int)v6;
    v8 = v6 < (float)(int)v6;
    v9 = *((float *)this + 8);
    if ( v8 )
      v4 = v7;
    else
      v3 = v7;
    v10 = (float)(int)v9;
    if ( v8 )
      v3 = v4 - 1;
    if ( v9 >= v10 )
      v5 = (int)v9;
    else
      v1 = (int)v9;
    if ( v9 < v10 )
      v5 = v1 - 1;
    if ( TileSource::isSolidBlockingTile(*(this + 12), v3, (int)*((float *)this + 7) + 1, v5) )
    {
      v11 = (int)*(this + 735);
      if ( v11 < 624 )
      {
        v25 = v11 + 1;
        v26 = (unsigned int)*(this + v11 + 111);
      }
      else
      {
        v12 = v11 == 625;
        v13 = (char *)(this + 110);
        if ( v12 )
        {
          v70 = (char *)(this + 110);
          v71 = 5489;
          v72 = 1;
          *(this + 111) = (TileSource *)(&stru_1568 + 9);
          do
          {
            v73 = v70 + 440;
            v70 += 4;
            v71 = v72 + 1812433253 * (v71 ^ (v71 >> 30));
            ++v72;
            *((_DWORD *)v73 - 108) = v71;
          }
          while ( v72 != 624 );
          *(this + 735) = (TileSource *)(&stru_268 + 8);
        }
        v14 = 440;
        v15 = (int)*(this + 111);
        v16 = (unsigned int *)(this + 110);
        v17 = 227;
        do
        {
          v18 = v15 & 0x80000000;
          v19 = &v13[v14 - 432];
          v14 = (char *)++v16 - (char *)this;
          --v17;
          v15 = *(_DWORD *)v19;
          *v16 = v16[397]
               ^ ((*(_DWORD *)v19 & 0x7FFFFFFF | v18) >> 1)
               ^ Random::genrand_int32(void)::mag01[*(_DWORD *)v19 & 1 | v18 & 1];
        }
        while ( v17 );
        v20 = (int)*(this + 338);
        v21 = (char *)(this + 110);
        do
        {
          v22 = v21 + 440;
          v23 = v20 & 0x80000000;
          v24 = *(_DWORD *)&v13[v17 + 4];
          v17 += 4;
          v20 = *((_DWORD *)v21 + 229);
          v21 += 4;
          *((_DWORD *)v22 + 118) = v24
                                 ^ ((v20 & 0x7FFFFFFF | v23) >> 1)
                                 ^ Random::genrand_int32(void)::mag01[v20 & 1 | v23 & 1];
        }
        while ( v17 != 1584 );
        v25 = 1;
        v26 = (unsigned int)*(this + 111);
        *(this + 734) = (TileSource *)((unsigned int)*(this + 507)
                                     ^ ((v26 & 0x7FFFFFFF | (unsigned int)*(this + 734) & 0x80000000) >> 1)
                                     ^ Random::genrand_int32(void)::mag01[v26 & 1]);
      }
      v27 = v26 ^ (v26 >> 11);
      *(this + 735) = (TileSource *)v25;
      if ( !(((((v27 << 7) & 0x9D2C5680 ^ v27) << 15)
            & 0xEFC60000
            ^ (v27 << 7)
            & 0x9D2C5680
            ^ v27
            ^ (((((v27 << 7) & 0x9D2C5680 ^ v27) << 15) & 0xEFC60000 ^ (v27 << 7) & 0x9D2C5680 ^ v27) >> 18))
           % 0xC8) )
      {
        v69 = (double)Random::genrand_int32((Random *)(this + 110)) * 2.32830644e-10;
        *((float *)this + 87) = v69 * 360.0;
      }
      result = Level::getNearestPlayer(*((Level **)*(this + 12) + 3), (Entity *)this, 4.0);
      if ( result )
      {
        Bat::setResting((Bat *)this, 0);
        v29 = *((_DWORD *)*(this + 12) + 3);
        (*((void (__fastcall **)(int *, TileSource **))*this + 6))(v74, this);
        return (int *)Level::broadcastLevelEvent(v29, 1015, v74, 0, 0);
      }
    }
    else
    {
      Bat::setResting((Bat *)this, 0);
      v68 = *((_DWORD *)*(this + 12) + 3);
      (*((void (__fastcall **)(int *, TileSource **))*this + 6))(v74, this);
      return (int *)Level::broadcastLevelEvent(v68, 1015, v74, 0, 0);
    }
    return result;
  }
  v30 = (float *)(this + 795);
  v31 = (float *)(this + 796);
  v32 = (float *)(this + 797);
  if ( !*((_BYTE *)this + 3178)
    || (v32 = (float *)(this + 797),
        !TileSource::isEmptyTile(*(this + 12), (int)*v30, (int)*v31, (int)*((float *)this + 797)))
    || *v31 < 1.0
    || !*((_BYTE *)this + 3178) )
  {
    v33 = (Random *)(this + 110);
    v34 = *((float *)this + 6);
LABEL_27:
    *((_BYTE *)this + 3178) = 1;
    v35 = (float)(Random::genrand_int32(v33) % 7);
    v36 = Random::genrand_int32(v33);
    v37 = *((float *)this + 7);
    v38 = v35 + v34;
    v39 = (float)(v36 % 7);
    v40 = Random::genrand_int32(v33);
    v41 = *((float *)this + 8);
    v42 = v38 - v39;
    v43 = (float)(v37 + -2.0) + (float)(v40 % 6);
    v44 = (float)(Random::genrand_int32(v33) % 7);
    result = (int *)Random::genrand_int32(v33);
    *v30 = v42;
    *v31 = v43;
    v45 = (float)(v44 + v41) - (float)((unsigned int)result % 7);
    *v32 = v45;
    goto LABEL_28;
  }
  v33 = (Random *)(this + 110);
  result = (int *)Random::genrand_int32((Random *)(this + 110));
  v34 = *((float *)this + 6);
  if ( result == (int *)(30 * ((unsigned int)result / 0x1E)) )
    goto LABEL_27;
  v42 = *v30;
  v43 = *v31;
  v45 = *v32;
  if ( (float)((float)((float)((float)(v34 - *v30) * (float)(v34 - *v30))
                     + (float)((float)(*((float *)this + 7) - *v31) * (float)(*((float *)this + 7) - *v31)))
             + (float)((float)(*((float *)this + 8) - *v32) * (float)(*((float *)this + 8) - *v32))) < 4.0 )
    goto LABEL_27;
LABEL_28:
  if ( *((_BYTE *)this + 3178) )
  {
    v46 = (float)(0.5 - *((float *)this + 6)) + v42;
    v47 = (float)(0.5 - *((float *)this + 8)) + v45;
    v48 = (float)(0.1 - *((float *)this + 7)) + v43;
    if ( v46 == 0.0 )
    {
      v49 = 0.0;
    }
    else
    {
      v49 = -0.5;
      if ( v46 >= 0.0 )
        v49 = 0.5;
    }
    v50 = *((float *)this + 18) + (float)((float)(v49 - *((float *)this + 18)) * 0.1);
    *((float *)this + 18) = v50;
    if ( v48 == 0.0 )
    {
      v51 = 0.0;
    }
    else
    {
      v51 = -0.7;
      if ( v48 >= 0.0 )
        v51 = 0.7;
    }
    *((float *)this + 19) = *((float *)this + 19) + (float)((float)(v51 - *((float *)this + 19)) * 0.1);
    if ( v47 == 0.0 )
    {
      v52 = 0.0;
    }
    else
    {
      v52 = -0.5;
      if ( v47 >= 0.0 )
        v52 = 0.5;
    }
    v53 = *((float *)this + 20) + (float)((float)(v52 - *((float *)this + 20)) * 0.1);
    *((float *)this + 20) = v53;
    v54 = atan2(v53, v50);
    v55 = *((float *)this + 21);
    v56 = v54;
    v57 = fmodf((float)((float)((float)(v56 * 180.0) / 3.1416) - 90.0) - v55, 360.0);
    *(this + 740) = (TileSource *)1056964608;
    v58 = v57;
    if ( v57 >= 180.0 )
      v58 = v57 - 360.0;
    if ( v58 < -180.0 )
      v58 = v58 + 360.0;
    *((float *)this + 21) = v58 + v55;
    v59 = Random::genrand_int32(v33);
    v60 = 100;
    v61 = 1374389535 * v59;
    v62 = v59 / 0x64;
    result = (int *)(v59 % 0x64);
    if ( !result )
    {
      v63 = *((float *)this + 6);
      v64 = (int)v63;
      v65 = v63 < (float)(int)v63;
      v66 = *((float *)this + 8);
      if ( v65 )
        v60 = v64;
      else
        v61 = v64;
      v67 = (float)(int)v66;
      if ( v65 )
        v61 = v60 - 1;
      if ( v66 >= v67 )
        v62 = (int)v66;
      else
        v33 = (Random *)(int)v66;
      if ( v66 < v67 )
        v62 = (unsigned int)v33 - 1;
      result = (int *)TileSource::isSolidBlockingTile(*(this + 12), v61, (int)*((float *)this + 7) + 1, v62);
      if ( result )
        return (int *)Bat::setResting((Bat *)this, 1);
    }
  }
  return result;
}


// ===== _ZN3Bat4hurtER18EntityDamageSourcei @ 0x2c77e8 =====
int __fastcall Bat::hurt(Bat *this, EntityDamageSource *a2, int a3)
{
  int v6; // r3
  int v7; // r5

  v6 = *(_DWORD *)(*((_DWORD *)this + 12) + 12);
  v7 = *(unsigned __int8 *)(v6 + 12);
  if ( !*(_BYTE *)(v6 + 12) && Bat::isResting(this) )
    Bat::setResting(this, v7);
  return Mob::hurt(this, a2, a3);
}


// ===== _ZN3BatC2ER10TileSource @ 0x2c7818 =====
// Alternative name is '_ZN3BatC1ER10TileSource'
void __fastcall Bat::Bat(Bat *this, TileSource *a2)
{
  int v3; // r7
  int v4; // r0
  int v5; // r3
  unsigned int v6; // r3
  unsigned int v7; // r2
  char v8; // r3

  Mob::Mob(this, a2);
  *((_BYTE *)this + 3178) = 0;
  *(_DWORD *)this = &off_43F4E0;
  *((_DWORD *)this + 795) = 0;
  *((_DWORD *)this + 796) = 0;
  *((_DWORD *)this + 797) = 0;
  *((_DWORD *)this + 58) = 10;
  ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)((char *)this + 2996, "mob/bat.png", 11);
  if ( !SynchedEntityData::_find((Bat *)((char *)this + 8), 0x10u) )
  {
    SynchedEntityData::_resizeToContain((Bat *)((char *)this + 8), 0x10u);
    v3 = *((_DWORD *)this + 2);
    v4 = operator new(8u);
    *(_BYTE *)(v4 + 5) = 16;
    *(_BYTE *)(v4 + 4) = 0;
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
  (*(void (__fastcall **)(Bat *, int, int))(*(_DWORD *)this + 344))(this, 1056964608, 1063675494);
  Bat::setResting(this, 1);
}


// ===== DATA _ZN3Bat12FLAG_RESTINGE @ 0x3eff88 =====
// hex: 0100000010000000000000400100000000000000010003020100000000000000
// ===== DATA _ZN3Bat13DATA_ID_FLAGSE @ 0x3eff8c =====
// hex: 1000000000000040010000000000000001000302010000000000000002000000
// ===== DATA _ZTV3Bat @ 0x43f4d8 =====
// hex: 0000000000000000ed222b000d232b00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV3Bat_ptr @ 0x4833e0 =====
// hex: d8f4430018f44300b8f74300d8f8430090d6430068f9430008f0430048fd4300
