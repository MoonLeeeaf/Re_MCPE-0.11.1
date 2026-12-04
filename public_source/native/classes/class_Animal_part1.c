// ===== _ZN6Animal23getAmbientSoundIntervalEv @ 0x2b035c =====
int __fastcall Animal::getAmbientSoundInterval(Animal *this)
{
  return 240;
}


// ===== _ZN6Animal16findAttackTargetEv @ 0x2b0360 =====
int __fastcall Animal::findAttackTarget(Animal *this)
{
  return 0;
}


// ===== _ZN6Animal17removeWhenFarAwayEv @ 0x2b0364 =====
int __fastcall Animal::removeWhenFarAway(Animal *this)
{
  return 0;
}


// ===== _ZN6AnimalD2Ev @ 0x2b1228 =====
// Alternative name is '_ZN6AnimalD1Ev'
void __fastcall Animal::~Animal(Animal *this)
{
  *(_DWORD *)this = &off_43ADF0;
  PathfinderMob::~PathfinderMob(this);
}


// ===== _ZN6AnimalD0Ev @ 0x2b1248 =====
void __fastcall Animal::~Animal(Animal *this)
{
  *(_DWORD *)this = &off_43ADF0;
  PathfinderMob::~PathfinderMob(this);
  operator delete(this);
}


// ===== _ZN6Animal4hurtER18EntityDamageSourcei @ 0x2b2338 =====
int __fastcall Animal::hurt(Mob *this, EntityDamageSource *a2, int a3)
{
  *((_DWORD *)this + 799) = 60;
  *((_QWORD *)this + 398) = -1;
  *((_DWORD *)this + 804) = 0;
  return Mob::hurt(this, a2, a3);
}


// ===== _ZN6Animal18getWalkTargetValueERK7TilePos @ 0x2b3378 =====
int __fastcall Animal::getWalkTargetValue(Animal *this, const TilePos *a2)
{
  int v3; // r3
  int v4; // r6
  int v5; // r7
  const TilePos *v6; // r1
  float v8; // s15
  _BYTE v10[4]; // [sp+0h] [bp-14h] BYREF
  _DWORD v11[4]; // [sp+4h] [bp-10h] BYREF

  v3 = *(_DWORD *)a2;
  v4 = *((_DWORD *)a2 + 1);
  v5 = *((_DWORD *)a2 + 2);
  v6 = (const TilePos *)*((_DWORD *)this + 12);
  v11[0] = v3;
  v11[2] = v5;
  v11[1] = v4 - 1;
  TileSource::getTile((TileSource *)v10, v6, (const TilePos *)v11);
  if ( v10[0] == *(unsigned __int8 *)(Tile::grass + 68) )
    v8 = 10.0;
  else
    v8 = COERCE_FLOAT(TileSource::getBrightness(*((TileSource **)this + 12), a2)) - 0.5;
  return LODWORD(v8);
}


// ===== _ZN6Animal21addAdditionalSaveDataEP11CompoundTag @ 0x2b615c =====
void __fastcall Animal::addAdditionalSaveData(Animal *this, CompoundTag *a2)
{
  char *v4; // r0
  unsigned int *v5; // r3
  int v6; // r2
  _BYTE v7[4]; // [sp+4h] [bp-10h] BYREF
  const void *v8[2]; // [sp+Ch] [bp-8h] BYREF

  AgableMob::addAdditionalSaveData(this, a2);
  sub_3AC20C(v8, "InLove", v7);
  CompoundTag::putInt((int)a2, v8, *((_DWORD *)this + 804));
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


// ===== _ZN6Animal22readAdditionalSaveDataEPK11CompoundTag @ 0x2b61c8 =====
void __fastcall Animal::readAdditionalSaveData(Animal *this, const CompoundTag *a2)
{
  int Int; // r0
  char *v5; // r1
  int *v6; // r2
  unsigned int *v7; // r1
  int v8; // r3
  _BYTE v9[4]; // [sp+4h] [bp-10h] BYREF
  const void *v10[2]; // [sp+Ch] [bp-8h] BYREF

  AgableMob::readAdditionalSaveData(this, a2);
  sub_3AC20C(v10, "InLove", v9);
  Int = CompoundTag::getInt((int)a2, v10);
  v5 = (char *)v10[0];
  v6 = (int *)((char *)v10[0] - 12);
  *((_DWORD *)this + 804) = Int;
  if ( v6 != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN6AnimalC2ER10TileSource @ 0x2c8f30 =====
// Alternative name is '_ZN6AnimalC1ER10TileSource'
void __fastcall Animal::Animal(Animal *this, TileSource *a2)
{
  AgableMob::AgableMob(this, a2);
  *((_DWORD *)this + 804) = 0;
  *(_DWORD *)this = &off_43F010;
}


// ===== _ZN6Animal9resetLoveEv @ 0x2c906c =====
int __fastcall Animal::resetLove(int this)
{
  *(_DWORD *)(this + 3216) = 0;
  return this;
}


// ===== _ZN6Animal15_randomHeartPosEv @ 0x2c9078 =====
Animal *__fastcall Animal::_randomHeartPos(Animal *this, int a2)
{
  int v2; // r3
  float v3; // s19
  Random *v6; // r4
  char *v7; // r2
  int v8; // r1
  Random *v9; // r5
  int v10; // r3
  unsigned int v11; // r6
  int *v12; // r7
  int v13; // r7
  Random *v14; // r2
  char *v15; // r5
  unsigned int v16; // r6
  int v17; // lr
  int v18; // r5
  unsigned int v19; // r3
  float v20; // s13
  float v21; // s18
  unsigned int v22; // r3
  float v23; // s14
  float v24; // s19
  unsigned int v25; // r0
  float v26; // s20
  float v27; // s14
  float v28; // s18
  unsigned int v29; // r0
  float v30; // s15
  float v32; // s16
  unsigned int v33; // r1
  Random *v34; // r2
  int v35; // r3
  char *v36; // r0

  v2 = *(_DWORD *)(a2 + 2940);
  v3 = *(float *)(a2 + 24);
  v6 = (Random *)(a2 + 440);
  if ( v2 < 624 )
  {
    v18 = v2 + 1;
    v19 = *(_DWORD *)(a2 + 4 * v2 + 444);
  }
  else
  {
    if ( v2 == 625 )
    {
      v33 = 5489;
      v34 = v6;
      v35 = 1;
      *(_DWORD *)(a2 + 444) = 5489;
      do
      {
        v36 = (char *)v6 + (_DWORD)v34 - a2;
        v34 = (Random *)((char *)v34 + 4);
        v33 = v35 + 1812433253 * (v33 ^ (v33 >> 30));
        ++v35;
        *((_DWORD *)v36 - 108) = v33;
      }
      while ( v35 != 624 );
      *(_DWORD *)(a2 + 2940) = 624;
    }
    v7 = (char *)v6 - a2;
    v8 = *(_DWORD *)(a2 + 444);
    v9 = v6;
    v10 = 227;
    do
    {
      v11 = v8 & 0x80000000;
      v12 = (int *)((char *)v6 + (_DWORD)v7 - 432);
      v9 = (Random *)((char *)v9 + 4);
      v7 = (char *)v9 - a2;
      --v10;
      v8 = *v12;
      *(_DWORD *)((char *)v9 + (_DWORD)v6 - a2 - 440) = *(_DWORD *)((char *)v9 + (_DWORD)v6 - a2 + 1148)
                                                      ^ ((*v12 & 0x7FFFFFFF | v11) >> 1)
                                                      ^ Random::genrand_int32(void)::mag01[*v12 & 1 | v11 & 1];
    }
    while ( v10 );
    v13 = *(_DWORD *)(a2 + 1352);
    v14 = v6;
    do
    {
      v15 = (char *)v6 + (_DWORD)v14 - a2;
      v16 = v13 & 0x80000000;
      v17 = *(_DWORD *)((char *)v6 + v10 + 4);
      v10 += 4;
      v13 = *((_DWORD *)v15 + 119);
      v14 = (Random *)((char *)v14 + 4);
      *((_DWORD *)v15 + 118) = v17
                             ^ ((v13 & 0x7FFFFFFF | v16) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v13 & 1 | v16 & 1];
    }
    while ( v10 != 1584 );
    v18 = 1;
    v19 = *(_DWORD *)(a2 + 444);
    *(_DWORD *)(a2 + 2936) = *(_DWORD *)(a2 + 2028)
                           ^ ((v19 & 0x7FFFFFFF | *(_DWORD *)(a2 + 2936) & 0x80000000) >> 1)
                           ^ Random::genrand_int32(void)::mag01[v19 & 1];
  }
  v20 = *(float *)(a2 + 172);
  *(_DWORD *)(a2 + 2940) = v18;
  v21 = *(float *)(a2 + 28);
  v22 = ((((v19 ^ (v19 >> 11)) << 7) & 0x9D2C5680 ^ v19 ^ (v19 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v19 ^ (v19 >> 11)) << 7)
      & 0x9D2C5680
      ^ v19
      ^ (v19 >> 11);
  v23 = (double)(v22 ^ (v22 >> 18)) * 2.32830644e-10;
  v24 = (float)(v3 - v20) + (float)((float)(v20 + v20) * v23);
  v25 = Random::genrand_int32(v6);
  v26 = *(float *)(a2 + 32);
  v27 = (double)v25 * 2.32830644e-10;
  v28 = (float)(v21 + 0.5) + (float)(v27 * *(float *)(a2 + 176));
  v29 = Random::genrand_int32(v6);
  v30 = *(float *)(a2 + 172);
  *(float *)this = v24;
  *((float *)this + 1) = v28;
  v32 = (double)v29 * 2.32830644e-10;
  *((float *)this + 2) = (float)(v26 - v30) + (float)((float)(v30 + v30) * v32);
  return this;
}


// ===== _ZN6Animal18interactWithPlayerEP6Player @ 0x2c9270 =====
int __fastcall Animal::interactWithPlayer(Animal *this, Player *a2)
{
  ItemInstance *SelectedItem; // r5
  Player *v6; // r0
  char *v7; // r4
  int v8; // r6
  float v9; // s20
  float v10; // s14
  float v11; // s23
  float v12; // s14
  float v13; // s24
  float v14; // s22
  _BOOL4 v15; // r5
  float v16; // s15
  float v17; // s24
  float v18; // s23
  float v19; // s14
  float v20; // s20
  float v21; // s14
  float v22; // s23
  float v23; // s22
  _BOOL4 v24; // r5
  float v25; // s15
  unsigned int v26; // r0
  int v27; // r3
  float v28; // s14
  float v29; // s24
  unsigned int *v30; // r1
  int v31; // r2
  int v32; // r7
  int v33; // r3
  int v34; // r8
  unsigned int v35; // r0
  char *v36; // r5
  int v37; // r7
  char *v38; // r2
  int v39; // r3
  char *v40; // r1
  unsigned int v41; // r0
  int v42; // r6
  int v43; // r0
  unsigned int v44; // r3
  int v45; // r1
  float v46; // s14
  float v47; // s25
  float v48; // s22
  _BOOL4 v49; // r3
  float v50; // s15
  int v51; // r5
  char *v52; // r1
  int v53; // r3
  unsigned int v54; // r2
  char *v55; // r0
  int v56; // [sp+Ch] [bp-30h]
  float *v57; // [sp+14h] [bp-28h]
  int v58; // [sp+18h] [bp-24h]
  float v59[3]; // [sp+20h] [bp-1Ch] BYREF
  _BYTE v60[16]; // [sp+2Ch] [bp-10h] BYREF

  SelectedItem = (ItemInstance *)Player::getSelectedItem(a2);
  if ( !SelectedItem )
    return Entity::interactWithPlayer(this, a2);
  v58 = (*(int (__fastcall **)(Animal *, ItemInstance *))(*(_DWORD *)this + 728))(this, SelectedItem);
  if ( !v58 || (*(int (__fastcall **)(Animal *))(*(_DWORD *)this + 544))(this) || AgableMob::getAge(this) )
    return Entity::interactWithPlayer(this, a2);
  v6 = a2;
  v7 = (char *)this + 440;
  Player::useItem(v6, SelectedItem);
  v8 = 1812433253;
  *((_DWORD *)this + 804) = 600;
  v56 = 7;
  *((_QWORD *)this + 398) = -1;
  v57 = (float *)((char *)this + 2948);
  do
  {
    if ( *((_BYTE *)this + 2944) )
    {
      v9 = *v57;
      *((_BYTE *)this + 2944) = 0;
      do
      {
        v10 = (double)Random::genrand_int32((Animal *)((char *)this + 440)) * 2.32830644e-10;
        v11 = (float)(v10 + v10) - 1.0;
        v12 = (double)Random::genrand_int32((Animal *)((char *)this + 440)) * 2.32830644e-10;
        v13 = (float)(v12 + v12) - 1.0;
        v14 = (float)(v11 * v11) + (float)(v13 * v13);
        v15 = v14 == 0.0;
        if ( v14 >= 1.0 )
          v15 = 1;
      }
      while ( v15 );
      v16 = sqrtf((float)(logf((float)(v11 * v11) + (float)(v13 * v13)) * -2.0) / v14);
      v17 = v13 * v16;
      v18 = v11 * v16;
      *v57 = v17;
      *((_BYTE *)this + 2944) = 0;
    }
    else
    {
      do
      {
        v19 = (double)Random::genrand_int32((Animal *)((char *)this + 440)) * 2.32830644e-10;
        v20 = (float)(v19 + v19) - 1.0;
        v21 = (double)Random::genrand_int32((Animal *)((char *)this + 440)) * 2.32830644e-10;
        v22 = (float)(v21 + v21) - 1.0;
        v23 = (float)(v20 * v20) + (float)(v22 * v22);
        v24 = v23 == 0.0;
        if ( v23 >= 1.0 )
          v24 = 1;
      }
      while ( v24 );
      v25 = sqrtf((float)(logf((float)(v20 * v20) + (float)(v22 * v22)) * -2.0) / v23);
      v18 = v22 * v25;
      v9 = v20 * v25;
      *v57 = v18;
      *((_BYTE *)this + 2944) = 0;
      do
      {
        v26 = Random::genrand_int32((Animal *)((char *)this + 440));
        v27 = *((_DWORD *)this + 735);
        v28 = (double)v26 * 2.32830644e-10;
        v29 = (float)(v28 + v28) - 1.0;
        if ( v27 < 624 )
        {
          v43 = v27 + 1;
          v44 = *((_DWORD *)this + v27 + 111);
        }
        else
        {
          if ( v27 == 625 )
          {
            v52 = (char *)this + 440;
            v53 = 1;
            v54 = 5489;
            *((_DWORD *)this + 111) = 5489;
            do
            {
              v55 = v52 + 440;
              v52 += 4;
              v54 = v53 + v8 * (v54 ^ (v54 >> 30));
              ++v53;
              *((_DWORD *)v55 - 108) = v54;
            }
            while ( v53 != 624 );
            *((_DWORD *)this + 735) = 624;
          }
          v30 = (unsigned int *)((char *)this + 440);
          v31 = 0;
          v32 = *((_DWORD *)this + 111);
          v33 = 440;
          v34 = v8;
          do
          {
            v35 = v32 & 0x80000000;
            v36 = &v7[v33 - 432];
            v33 = (char *)++v30 - (char *)this;
            ++v31;
            v32 = *(_DWORD *)v36;
            *v30 = v30[397]
                 ^ ((*(_DWORD *)v36 & 0x7FFFFFFF | v35) >> 1)
                 ^ Random::genrand_int32(void)::mag01[*(_DWORD *)v36 & 1 | v35 & 1];
          }
          while ( v31 != 227 );
          v37 = *((_DWORD *)this + 338);
          v38 = (char *)this + 440;
          v39 = 0;
          do
          {
            v40 = v38 + 440;
            v41 = v37 & 0x80000000;
            v42 = *(_DWORD *)&v7[v39 + 4];
            v39 += 4;
            v37 = *((_DWORD *)v38 + 229);
            v38 += 4;
            *((_DWORD *)v40 + 118) = v42
                                   ^ ((v37 & 0x7FFFFFFF | v41) >> 1)
                                   ^ Random::genrand_int32(void)::mag01[v37 & 1 | v41 & 1];
          }
          while ( v39 != 1584 );
          v43 = 1;
          v44 = *((_DWORD *)this + 111);
          v8 = v34;
          *((_DWORD *)this + 734) = *((_DWORD *)this + 507)
                                  ^ ((v44 & 0x7FFFFFFF | *((_DWORD *)this + 734) & 0x80000000) >> 1)
                                  ^ Random::genrand_int32(void)::mag01[v44 & 1];
        }
        v45 = v44 ^ (v44 >> 11);
        *((_DWORD *)this + 735) = v43;
        v46 = (double)((((v45 << 7) & 0x9D2C5680 ^ v45) << 15)
                     & 0xEFC60000
                     ^ (v45 << 7)
                     & 0x9D2C5680
                     ^ v45
                     ^ (((((v45 << 7) & 0x9D2C5680 ^ v45) << 15) & 0xEFC60000 ^ (v45 << 7) & 0x9D2C5680 ^ v45) >> 18))
            * 2.32830644e-10;
        v47 = (float)(v46 + v46) - 1.0;
        v48 = (float)(v29 * v29) + (float)(v47 * v47);
        v49 = v48 == 0.0;
        if ( v48 >= 1.0 )
          v49 = 1;
      }
      while ( v49 );
      v50 = sqrtf((float)(logf((float)(v29 * v29) + (float)(v47 * v47)) * -2.0) / v48);
      v17 = v29 * v50;
      *v57 = v47 * v50;
      *((_BYTE *)this + 2944) = 1;
    }
    v51 = *((_DWORD *)this + 14);
    v59[2] = v17 * 0.02;
    v59[0] = v9 * 0.02;
    v59[1] = v18 * 0.02;
    Animal::_randomHeartPos((Animal *)v60, (int)this);
    Level::addParticle(v51, 14, (int)v60, (int)v59, 0);
    --v56;
  }
  while ( v56 );
  *((_BYTE *)this + 3160) = 1;
  return v58;
}


// ===== _ZN6Animal6aiStepEv @ 0x2c9680 =====
int __fastcall Animal::aiStep(Animal *this)
{
  int result; // r0
  int v3; // r3
  int v4; // r3
  char *v5; // r4
  float v6; // s18
  float v7; // s14
  float v8; // s22
  float v9; // s14
  float v10; // s21
  float v11; // s19
  _BOOL4 v12; // r5
  float v13; // s23
  float v14; // s21
  float v15; // s23
  int v16; // r5
  float v17; // s14
  float v18; // s18
  float v19; // s14
  float v20; // s23
  float v21; // s19
  _BOOL4 v22; // r5
  float v23; // s15
  int v24; // r3
  unsigned int *v25; // r1
  int v26; // r5
  int v27; // r3
  int v28; // r2
  unsigned int v29; // r0
  char *v30; // r6
  int v31; // r5
  char *v32; // r2
  char *v33; // r1
  unsigned int v34; // r0
  int v35; // lr
  int v36; // r0
  unsigned int v37; // r1
  unsigned int v38; // r3
  float v39; // s14
  float v40; // s21
  float v41; // s14
  float v42; // s22
  float v43; // s19
  _BOOL4 v44; // r3
  float v45; // s15
  char *v46; // r1
  int v47; // r3
  unsigned int v48; // r2
  char *v49; // r0
  float v50[3]; // [sp+10h] [bp-1Ch] BYREF
  _BYTE v51[16]; // [sp+1Ch] [bp-10h] BYREF

  AgableMob::aiStep(this);
  result = AgableMob::getAge(this);
  if ( result )
  {
    *((_DWORD *)this + 804) = 0;
  }
  else
  {
    v3 = *((_DWORD *)this + 804);
    if ( v3 > 0 )
    {
      v4 = v3 - 1;
      *((_DWORD *)this + 804) = v4;
      if ( (v4 & 0xF) == 0 )
      {
        v5 = (char *)this + 440;
        if ( *((_BYTE *)this + 2944) )
        {
          *((_BYTE *)this + 2944) = 0;
          v6 = *((float *)this + 737);
          do
          {
            v7 = (double)Random::genrand_int32((Animal *)((char *)this + 440)) * 2.32830644e-10;
            v8 = (float)(v7 + v7) - 1.0;
            v9 = (double)Random::genrand_int32((Animal *)((char *)this + 440)) * 2.32830644e-10;
            v10 = (float)(v9 + v9) - 1.0;
            v11 = (float)(v8 * v8) + (float)(v10 * v10);
            v12 = v11 == 0.0;
            if ( v11 >= 1.0 )
              v12 = 1;
          }
          while ( v12 );
          v13 = sqrtf((float)(logf((float)(v8 * v8) + (float)(v10 * v10)) * -2.0) / v11);
          v14 = v10 * v13;
          v15 = v8 * v13;
          *((float *)this + 737) = v14;
          *((_BYTE *)this + 2944) = 0;
        }
        else
        {
          do
          {
            v17 = (double)Random::genrand_int32((Animal *)((char *)this + 440)) * 2.32830644e-10;
            v18 = (float)(v17 + v17) - 1.0;
            v19 = (double)Random::genrand_int32((Animal *)((char *)this + 440)) * 2.32830644e-10;
            v20 = (float)(v19 + v19) - 1.0;
            v21 = (float)(v18 * v18) + (float)(v20 * v20);
            v22 = v21 == 0.0;
            if ( v21 >= 1.0 )
              v22 = 1;
          }
          while ( v22 );
          v23 = sqrtf((float)(logf((float)(v18 * v18) + (float)(v20 * v20)) * -2.0) / v21);
          v15 = v20 * v23;
          v6 = v18 * v23;
          *((float *)this + 737) = v15;
          *((_BYTE *)this + 2944) = 0;
          do
          {
            v24 = *((_DWORD *)this + 735);
            if ( v24 < 624 )
            {
              v36 = v24 + 1;
              v37 = *((_DWORD *)this + v24 + 111);
            }
            else
            {
              if ( v24 == 625 )
              {
                v46 = (char *)this + 440;
                v47 = 1;
                v48 = 5489;
                *((_DWORD *)this + 111) = 5489;
                do
                {
                  v49 = v46 + 440;
                  v46 += 4;
                  v48 = v47 + 1812433253 * (v48 ^ (v48 >> 30));
                  ++v47;
                  *((_DWORD *)v49 - 108) = v48;
                }
                while ( v47 != 624 );
                *((_DWORD *)this + 735) = 624;
              }
              v25 = (unsigned int *)((char *)this + 440);
              v26 = *((_DWORD *)this + 111);
              v27 = 227;
              v28 = 440;
              do
              {
                v29 = v26 & 0x80000000;
                v30 = &v5[v28 - 432];
                v28 = (char *)++v25 - (char *)this;
                --v27;
                v26 = *(_DWORD *)v30;
                *v25 = v25[397]
                     ^ ((*(_DWORD *)v30 & 0x7FFFFFFF | v29) >> 1)
                     ^ Random::genrand_int32(void)::mag01[*(_DWORD *)v30 & 1 | v29 & 1];
              }
              while ( v27 );
              v31 = *((_DWORD *)this + 338);
              v32 = (char *)this + 440;
              do
              {
                v33 = v32 + 440;
                v34 = v31 & 0x80000000;
                v35 = *(_DWORD *)&v5[v27 + 4];
                v27 += 4;
                v31 = *((_DWORD *)v32 + 229);
                v32 += 4;
                *((_DWORD *)v33 + 118) = v35
                                       ^ ((v31 & 0x7FFFFFFF | v34) >> 1)
                                       ^ Random::genrand_int32(void)::mag01[v31 & 1 | v34 & 1];
              }
              while ( v27 != 1584 );
              v36 = 1;
              v37 = *((_DWORD *)this + 111);
              *((_DWORD *)this + 734) = *((_DWORD *)this + 507)
                                      ^ ((*((_DWORD *)this + 734) & 0x80000000 | v37 & 0x7FFFFFFF) >> 1)
                                      ^ Random::genrand_int32(void)::mag01[v37 & 1];
            }
            *((_DWORD *)this + 735) = v36;
            v38 = ((((v37 ^ (v37 >> 11)) << 7) & 0x9D2C5680 ^ v37 ^ (v37 >> 11)) << 15)
                & 0xEFC60000
                ^ ((v37 ^ (v37 >> 11)) << 7)
                & 0x9D2C5680
                ^ v37
                ^ (v37 >> 11);
            v39 = (double)(v38 ^ (v38 >> 18)) * 2.32830644e-10;
            v40 = (float)(v39 + v39) - 1.0;
            v41 = (double)Random::genrand_int32((Animal *)((char *)this + 440)) * 2.32830644e-10;
            v42 = (float)(v41 + v41) - 1.0;
            v43 = (float)(v42 * v42) + (float)(v40 * v40);
            v44 = v43 == 0.0;
            if ( v43 >= 1.0 )
              v44 = 1;
          }
          while ( v44 );
          v45 = sqrtf((float)(logf((float)(v42 * v42) + (float)(v40 * v40)) * -2.0) / v43);
          v14 = v40 * v45;
          *((float *)this + 737) = v42 * v45;
          *((_BYTE *)this + 2944) = 1;
        }
        v16 = *((_DWORD *)this + 14);
        v50[0] = v6 * 0.02;
        v50[1] = v15 * 0.02;
        v50[2] = v14 * 0.02;
        Animal::_randomHeartPos((Animal *)v51, (int)this);
        return Level::addParticle(v16, 14, (int)v51, (int)v50, 0);
      }
    }
  }
  return result;
}


// ===== DATA _ZTV6Animal @ 0x43f008 =====
// hex: 000000000000000029122b0049122b00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV6Animal_ptr @ 0x4833f8 =====
// hex: 08f0430048fd4300f8dd430068fd430070e3430088e34300c8fd43003026fa00
