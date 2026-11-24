// ===== _ZN20RandomLookAroundGoal16canContinueToUseEv @ 0x20d998 =====
bool __fastcall RandomLookAroundGoal::canContinueToUse(RandomLookAroundGoal *this)
{
  return *((_DWORD *)this + 5) >= 0;
}


// ===== _ZN20RandomLookAroundGoalD2Ev @ 0x20e0fc =====
// Alternative name is '_ZN20RandomLookAroundGoalD1Ev'
void __fastcall RandomLookAroundGoal::~RandomLookAroundGoal(RandomLookAroundGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN20RandomLookAroundGoalD0Ev @ 0x20e4b4 =====
void __fastcall RandomLookAroundGoal::~RandomLookAroundGoal(RandomLookAroundGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN20RandomLookAroundGoal6canUseEv @ 0x21aa88 =====
bool __fastcall RandomLookAroundGoal::canUse(RandomLookAroundGoal *this)
{
  _DWORD *v1; // r6
  int v2; // r3
  bool v3; // zf
  _DWORD *v4; // r3
  int v5; // r1
  int v6; // r8
  unsigned int *v7; // r0
  int v8; // r10
  char *v9; // r4
  unsigned int v10; // r12
  int v11; // r5
  int v12; // r2
  _DWORD *v13; // r1
  unsigned int v14; // r4
  _DWORD *v15; // r0
  _DWORD *v16; // r12
  int v17; // r0
  unsigned int v18; // r3
  int v19; // r1
  float v20; // s14
  _DWORD *v22; // r0
  unsigned int v23; // r1
  int v24; // r2
  _DWORD *v25; // r4

  v1 = *(_DWORD **)(*((_DWORD *)this + 2) + 56);
  v2 = v1[649];
  if ( v2 < 624 )
  {
    v17 = v2 + 1;
    v18 = v1[v2 + 25];
  }
  else
  {
    v3 = v2 == 625;
    v4 = v1 + 24;
    if ( v3 )
    {
      v22 = v1 + 24;
      v23 = 5489;
      v24 = 1;
      v1[25] = 5489;
      do
      {
        v25 = v22 + 24;
        ++v22;
        v23 = v24 + 1812433253 * (v23 ^ (v23 >> 30));
        ++v24;
        *(v25 - 22) = v23;
      }
      while ( v24 != 624 );
      v1[649] = 624;
    }
    v5 = 96;
    v6 = v1[25];
    v7 = v1 + 24;
    v8 = 227;
    do
    {
      v9 = (char *)v4 + v5;
      v5 = (char *)++v7 - (char *)v1;
      --v8;
      v10 = *((_DWORD *)v9 - 22) & 0x7FFFFFFF | v6 & 0x80000000;
      v6 = *((_DWORD *)v9 - 22);
      *v7 = v7[397] ^ (v10 >> 1) ^ Random::genrand_int32(void)::mag01[v10 & 1];
    }
    while ( v8 );
    v11 = v1[252];
    v12 = 0;
    v13 = v1 + 24;
    do
    {
      v14 = v11 & 0x80000000;
      v15 = v13 + 24;
      v16 = &v4[v12++];
      ++v13;
      v11 = v15[205];
      v15[204] = v16[1] ^ ((v11 & 0x7FFFFFFF | v14) >> 1) ^ Random::genrand_int32(void)::mag01[v11 & 1 | v14 & 1];
    }
    while ( v12 != 396 );
    v17 = 1;
    v18 = v1[25];
    v1[648] = v1[421] ^ ((v18 & 0x7FFFFFFF | v1[648] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v18 & 1];
  }
  v19 = v18 ^ (v18 >> 11);
  v1[649] = v17;
  v20 = (double)((((v19 << 7) & 0x9D2C5680 ^ v19) << 15)
               & 0xEFC60000
               ^ (v19 << 7)
               & 0x9D2C5680
               ^ v19
               ^ (((((v19 << 7) & 0x9D2C5680 ^ v19) << 15) & 0xEFC60000 ^ (v19 << 7) & 0x9D2C5680 ^ v19) >> 18))
      * 2.32830644e-10;
  return v20 < 0.02;
}


// ===== _ZN20RandomLookAroundGoal5startEv @ 0x21aed8 =====
unsigned int __fastcall RandomLookAroundGoal::start(RandomLookAroundGoal *this)
{
  char *v2; // r7
  int v3; // r3
  Random *v4; // r4
  int v5; // r2
  int v6; // r9
  unsigned int *v7; // r1
  int v8; // r11
  char *v9; // r5
  int v10; // r5
  unsigned int v11; // r12
  int v12; // r6
  int v13; // r3
  _DWORD *v14; // r2
  unsigned int v15; // r5
  _DWORD *v16; // r1
  char *v17; // r12
  int v18; // r5
  unsigned int v19; // r3
  unsigned int v20; // r3
  float v21; // s14
  float v22; // s15
  float v23; // s15
  unsigned int result; // r0
  _DWORD *v25; // r1
  unsigned int v26; // r2
  int v27; // r3
  _DWORD *v28; // r0

  v2 = *(char **)(*((_DWORD *)this + 2) + 56);
  v3 = *((_DWORD *)v2 + 649);
  if ( v3 < 624 )
  {
    v18 = v3 + 1;
    v4 = (Random *)(v2 + 96);
    v19 = *(_DWORD *)&v2[4 * v3 + 100];
  }
  else
  {
    v4 = (Random *)(v2 + 96);
    if ( v3 == 625 )
    {
      v25 = v2 + 96;
      v26 = 5489;
      v27 = 1;
      *((_DWORD *)v2 + 25) = 5489;
      do
      {
        v28 = v25 + 24;
        ++v25;
        v26 = v27 + 1812433253 * (v26 ^ (v26 >> 30));
        ++v27;
        *(v28 - 22) = v26;
      }
      while ( v27 != 624 );
      *((_DWORD *)v2 + 649) = 624;
    }
    v5 = 96;
    v6 = *((_DWORD *)v2 + 25);
    v7 = (unsigned int *)(v2 + 96);
    v8 = 227;
    do
    {
      v9 = (char *)v4 + v5;
      v5 = (char *)++v7 - v2;
      v10 = *((_DWORD *)v9 - 22);
      --v8;
      v11 = v10 & 0x7FFFFFFF | v6 & 0x80000000;
      v6 = v10;
      *v7 = v7[397] ^ (v11 >> 1) ^ Random::genrand_int32(void)::mag01[v11 & 1];
    }
    while ( v8 );
    v12 = *((_DWORD *)v2 + 252);
    v13 = 0;
    v14 = v2 + 96;
    do
    {
      v15 = v12 & 0x80000000;
      v16 = v14 + 24;
      v17 = (char *)v4 + v13;
      v13 += 4;
      ++v14;
      v12 = v16[205];
      v16[204] = *((_DWORD *)v17 + 1)
               ^ ((v12 & 0x7FFFFFFF | v15) >> 1)
               ^ Random::genrand_int32(void)::mag01[v12 & 1 | v15 & 1];
    }
    while ( v13 != 1584 );
    v18 = 1;
    v19 = *((_DWORD *)v2 + 25);
    *((_DWORD *)v2 + 648) = *((_DWORD *)v2 + 421)
                          ^ ((*((_DWORD *)v2 + 648) & 0x80000000 | v19 & 0x7FFFFFFF) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v19 & 1];
  }
  *((_DWORD *)v2 + 649) = v18;
  v20 = ((((v19 ^ (v19 >> 11)) << 7) & 0x9D2C5680 ^ v19 ^ (v19 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v19 ^ (v19 >> 11)) << 7)
      & 0x9D2C5680
      ^ v19
      ^ (v19 >> 11);
  v21 = (double)(v20 ^ (v20 >> 18)) * 2.32830644e-10;
  v22 = cos((float)((float)(3.1416 + 3.1416) * v21));
  *((float *)this + 3) = v22;
  v23 = sin((float)((float)(3.1416 + 3.1416) * v21));
  *((float *)this + 4) = v23;
  result = Random::genrand_int32(v4) % 0x14 + 20;
  *((_DWORD *)this + 5) = result;
  return result;
}


// ===== _ZN20RandomLookAroundGoalC1EP3Mob @ 0x22114c =====
// Alternative name is '_ZN20RandomLookAroundGoalC2EP3Mob'
void __fastcall RandomLookAroundGoal::RandomLookAroundGoal(RandomLookAroundGoal *this, Mob *a2)
{
  Goal::Goal(this, a2);
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 3) = 0;
  *(_DWORD *)this = &off_435850;
  Goal::setRequiredControlFlags((int)this, 3);
}


// ===== _ZN20RandomLookAroundGoal4tickEv @ 0x22a2a4 =====
int __fastcall RandomLookAroundGoal::tick(RandomLookAroundGoal *this)
{
  int v2; // r3
  Mob *v3; // r0
  int LookControl; // r5
  float *v5; // r0
  float v6; // s16
  float v7; // s18
  int v8; // r0
  float *v9; // r3
  float v10; // s17
  float v11; // s15
  float v12; // r0

  v2 = *((_DWORD *)this + 5) - 1;
  v3 = (Mob *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 5) = v2;
  LookControl = Mob::getLookControl(v3);
  v5 = (float *)*((_DWORD *)this + 2);
  v6 = v5[7];
  v7 = *((float *)this + 3) + v5[6];
  v8 = (*(int (__fastcall **)(float *))(*(_DWORD *)v5 + 164))(v5);
  v9 = (float *)*((_DWORD *)this + 2);
  v10 = *((float *)this + 4) + v9[8];
  v11 = *(float *)&v8;
  v12 = (*(float (__fastcall **)(float *))(*(_DWORD *)v9 + 568))(v9);
  return LookControl::setLookAt(LookControl, v7, v11 + v6, v10, 10.0, v12);
}


// ===== DATA _ZTV20RandomLookAroundGoal @ 0x435848 =====
// hex: 0000000000000000fde02000b5e4200089aa210099d9200071cd1500d9ae2100
// ===== DATA _ZTV20RandomLookAroundGoal_ptr @ 0x4826e8 =====
// hex: 485843007858430090594300d8faf900c8faf90034a93d00b06d4200b8faf900
