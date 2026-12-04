// ===== _ZN11FishingHook6lerpToERK4Vec3RK4Vec2i @ 0x2db540 =====
int __fastcall FishingHook::lerpTo(_DWORD *a1, int *a2, int *a3, int a4)
{
  int v6; // r8
  int result; // r0
  int v8; // r1
  int v9; // r2
  _DWORD *v10; // t0
  int v11; // r7
  int v12; // r12
  int v13; // r6
  int v14; // r3

  v6 = a1[100];
  result = *a2;
  v10 = a2 + 1;
  v8 = a2[1];
  v9 = v10[1];
  v11 = *a3;
  v12 = a1[101];
  v13 = a3[1];
  a1[96] = a4;
  v14 = a1[102];
  a1[97] = result;
  a1[98] = v8;
  a1[99] = v9;
  a1[103] = v11;
  a1[104] = v13;
  a1[18] = v6;
  a1[19] = v12;
  a1[20] = v14;
  return result;
}


// ===== _ZN11FishingHook10lerpMotionEfff @ 0x2db580 =====
float *__fastcall FishingHook::lerpMotion(float *this, float a2, float a3, float a4)
{
  *(this + 18) = a2;
  *(this + 100) = a2;
  *(this + 19) = a3;
  *(this + 101) = a3;
  *(this + 20) = a4;
  *(this + 102) = a4;
  return this;
}


// ===== _ZN11FishingHook21addAdditionalSaveDataEP11CompoundTag @ 0x2db594 =====
void __fastcall FishingHook::addAdditionalSaveData(FishingHook *this, CompoundTag *a2)
{
  ;
}


// ===== _ZN11FishingHook22readAdditionalSaveDataEPK11CompoundTag @ 0x2db598 =====
void __fastcall FishingHook::readAdditionalSaveData(FishingHook *this, const CompoundTag *a2)
{
  ;
}


// ===== _ZN11FishingHook5shootE4Vec3ff @ 0x2f59a8 =====
double __fastcall FishingHook::shoot(int a1, float a2, float a3, float a4, float a5, float a6)
{
  int v6; // r9
  int v7; // r7
  int v8; // r4
  int v9; // r1
  float v10; // s20
  float v11; // s15
  float v12; // s23
  float v13; // s21
  float v14; // s22
  float v15; // s25
  float v16; // s14
  float v17; // s26
  float v18; // s14
  float v19; // s27
  float v20; // s24
  _BOOL4 v21; // r5
  float v22; // s25
  float v23; // s15
  float v24; // s27
  float v25; // s24
  float v26; // s14
  float v27; // s15
  float v28; // s19
  float v29; // s16
  float v30; // s15
  float v31; // s15
  double result; // r0
  float v33; // s15
  float v34; // s14
  float v35; // s25
  float v36; // s14
  float v37; // s26
  float v38; // s24
  _BOOL4 v39; // r5
  float v40; // s15
  int v41; // r5
  unsigned int v42; // r0
  int v43; // r3
  float v44; // s14
  float v45; // s27
  unsigned int *v46; // r1
  int v47; // r3
  char *v48; // r2
  int v49; // r7
  unsigned int v50; // r6
  int v51; // r2
  int v52; // r6
  int v53; // r1
  unsigned int v54; // r0
  int v55; // r5
  int v56; // r1
  unsigned int v57; // r2
  unsigned int v58; // r2
  float v59; // s14
  float v60; // s28
  float v61; // s26
  _BOOL4 v62; // r3
  float v63; // s15
  int v64; // r1
  int v65; // r3
  unsigned int v66; // r2
  int v67; // r0
  int v68; // [sp+0h] [bp-1Ch]
  int v69; // [sp+8h] [bp-14h]

  v6 = *(_DWORD *)(a1 + 56);
  v7 = a1;
  v8 = v6 + 96;
  *(float *)&v9 = (float)((float)(*(float *)(a1 + 72) * *(float *)(a1 + 72))
                        + (float)(*(float *)(a1 + 76) * *(float *)(a1 + 76)))
                + (float)(*(float *)(a1 + 80) * *(float *)(a1 + 80));
  v10 = a6 * 0.0075;
  v11 = (float)(1.5
              - (float)((float)((float)(*(float *)&v9 * 0.5) * COERCE_FLOAT(1597463007 - (v9 >> 1)))
                      * COERCE_FLOAT(1597463007 - (v9 >> 1))))
      * COERCE_FLOAT(1597463007 - (v9 >> 1));
  v12 = v11 * a2;
  v13 = v11 * a3;
  v14 = v11 * a4;
  if ( *(_BYTE *)(v6 + 2600) )
  {
    v15 = *(float *)(v6 + 2604);
    *(_BYTE *)(v6 + 2600) = 0;
    do
    {
      v16 = (double)Random::genrand_int32((Random *)(v6 + 96)) * 2.32830644e-10;
      v17 = (float)(v16 + v16) - 1.0;
      v18 = (double)Random::genrand_int32((Random *)(v6 + 96)) * 2.32830644e-10;
      v19 = (float)(v18 + v18) - 1.0;
      v20 = (float)(v17 * v17) + (float)(v19 * v19);
      v21 = v20 == 0.0;
      if ( v20 >= 1.0 )
        v21 = 1;
    }
    while ( v21 );
    v22 = v10 * v15;
    v23 = sqrtf((float)(logf((float)(v17 * v17) + (float)(v19 * v19)) * -2.0) / v20);
    v24 = v19 * v23;
    *(float *)(v6 + 2604) = v24;
    *(_BYTE *)(v6 + 2600) = 0;
    v25 = (float)(v23 * v17) * v10;
  }
  else
  {
    do
    {
      v34 = (double)Random::genrand_int32((Random *)(v6 + 96)) * 2.32830644e-10;
      v35 = (float)(v34 + v34) - 1.0;
      v36 = (double)Random::genrand_int32((Random *)(v6 + 96)) * 2.32830644e-10;
      v37 = (float)(v36 + v36) - 1.0;
      v38 = (float)(v35 * v35) + (float)(v37 * v37);
      v39 = v38 == 0.0;
      if ( v38 >= 1.0 )
        v39 = 1;
    }
    while ( v39 );
    v69 = v7;
    v40 = sqrtf((float)(logf((float)(v35 * v35) + (float)(v37 * v37)) * -2.0) / v38);
    *(float *)(v6 + 2604) = v37 * v40;
    *(_BYTE *)(v6 + 2600) = 0;
    v41 = 96;
    v22 = (float)(v40 * v35) * v10;
    v25 = (float)(v37 * v40) * v10;
    do
    {
      v42 = Random::genrand_int32((Random *)(v6 + 96));
      v43 = *(_DWORD *)(v6 + 2596);
      v44 = (double)v42 * 2.32830644e-10;
      v45 = (float)(v44 + v44) - 1.0;
      if ( v43 < 624 )
      {
        v56 = v43 + 1;
        v57 = *(_DWORD *)(v6 + 4 * v43 + 100);
      }
      else
      {
        if ( v43 == 625 )
        {
          v64 = v6 + 96;
          v65 = 1;
          v66 = 5489;
          *(_DWORD *)(v6 + 100) = 5489;
          do
          {
            v67 = v64 + 96;
            v64 += 4;
            v66 = v65 + 1812433253 * (v66 ^ (v66 >> 30));
            ++v65;
            *(_DWORD *)(v67 - 88) = v66;
          }
          while ( v65 != 624 );
          *(_DWORD *)(v6 + 2596) = 624;
        }
        v46 = (unsigned int *)(v6 + 96);
        v47 = 227;
        v48 = (char *)v41;
        v49 = *(_DWORD *)(v6 + 100);
        v68 = v41;
        do
        {
          v50 = v49 & 0x80000000;
          ++v46;
          --v47;
          v49 = *(_DWORD *)&v48[v8 - 88];
          v48 = (char *)v46 - v6;
          *v46 = v46[397] ^ ((v49 & 0x7FFFFFFF | v50) >> 1) ^ Random::genrand_int32(void)::mag01[v49 & 1 | v50 & 1];
        }
        while ( v47 );
        v51 = v6 + 96;
        v52 = *(_DWORD *)(v6 + 1008);
        do
        {
          v53 = v51 + 96;
          v54 = v52 & 0x80000000;
          v55 = *(_DWORD *)(v8 + v47 + 4);
          v47 += 4;
          v52 = *(_DWORD *)(v51 + 916);
          v51 += 4;
          *(_DWORD *)(v53 + 816) = v55
                                 ^ ((v52 & 0x7FFFFFFF | v54) >> 1)
                                 ^ Random::genrand_int32(void)::mag01[v52 & 1 | v54 & 1];
        }
        while ( v47 != 1584 );
        v56 = 1;
        v57 = *(_DWORD *)(v6 + 100);
        v41 = v68;
        *(_DWORD *)(v6 + 2592) = *(_DWORD *)(v6 + 1684)
                               ^ ((v57 & 0x7FFFFFFF | *(_DWORD *)(v6 + 2592) & 0x80000000) >> 1)
                               ^ Random::genrand_int32(void)::mag01[v57 & 1];
      }
      *(_DWORD *)(v6 + 2596) = v56;
      v58 = ((v57 ^ (v57 >> 11)) << 7) & 0x9D2C5680 ^ v57 ^ (v57 >> 11);
      v59 = (double)((v58 << 15) & 0xEFC60000 ^ v58 ^ (((v58 << 15) & 0xEFC60000 ^ v58) >> 18)) * 2.32830644e-10;
      v60 = (float)(v59 + v59) - 1.0;
      v61 = (float)(v45 * v45) + (float)(v60 * v60);
      v62 = v61 == 0.0;
      if ( v61 >= 1.0 )
        v62 = 1;
    }
    while ( v62 );
    v7 = v69;
    v63 = sqrtf((float)(logf((float)(v45 * v45) + (float)(v60 * v60)) * -2.0) / v61);
    v24 = v45 * v63;
    *(float *)(v6 + 2604) = v60 * v63;
    *(_BYTE *)(v6 + 2600) = 1;
  }
  v26 = (float)(v22 + v12) * a5;
  v27 = (float)(v14 + (float)(v24 * v10)) * a5;
  *(float *)(v7 + 72) = v26;
  *(float *)(v7 + 80) = v27;
  v28 = (float)(v25 + v13) * a5;
  *(float *)(v7 + 76) = v28;
  v29 = sqrt((float)((float)(v26 * v26) + (float)(v27 * v27)));
  v30 = atan2(v26, v27);
  v31 = v30 * 57.296;
  *(float *)(v7 + 84) = v31;
  *(float *)(v7 + 92) = v31;
  result = atan2(v28, v29);
  *(_DWORD *)(v7 + 360) = 0;
  v33 = result;
  *(float *)(v7 + 88) = v33 * 57.296;
  *(float *)(v7 + 96) = v33 * 57.296;
  return result;
}


// ===== _ZN11FishingHook12createRewardEv @ 0x2f5e40 =====
int __fastcall FishingHook::createReward(unsigned int this)
{
  unsigned int v1; // r10
  _DWORD *v2; // r7
  int v3; // r3
  bool v4; // zf
  _DWORD *v5; // r3
  int v6; // r1
  int v7; // r8
  unsigned int *v8; // r4
  int v9; // r2
  char *v10; // r5
  unsigned int v11; // r12
  int v12; // r6
  _DWORD *v13; // r1
  unsigned int v14; // r5
  _DWORD *v15; // r4
  char *v16; // r12
  int v17; // r4
  unsigned int v18; // r3
  int v19; // r1
  float v20; // s14
  Random *v21; // r7
  FishRewardMgr *v22; // r0
  char *TreasureList; // r0
  int v24; // r3
  int v25; // r5
  char *v26; // r6
  int v27; // r2
  unsigned int v28; // r4
  int v29; // r1
  unsigned int v30; // r1
  int v31; // r2
  FishRewardMgr *v32; // r0
  char *FishList; // r0
  int v34; // r5
  char *v35; // r6
  int v36; // r2
  unsigned int v37; // r4
  int v38; // r1
  unsigned int v39; // r1
  int v40; // r2
  Random *v42; // r7
  FishRewardMgr *Ptr; // r0
  int *v44; // r0
  int v45; // r5
  int *v46; // r6
  int v47; // r2
  unsigned int v48; // r4
  int v49; // r1
  unsigned int v50; // r1
  int v51; // r1
  int i; // r2
  int v53; // r4
  _DWORD *v54; // r4
  unsigned int v55; // r1
  int v56; // r2
  _DWORD *v57; // r5

  v1 = this;
  v2 = *(_DWORD **)(this + 56);
  v3 = v2[649];
  if ( v3 < 624 )
  {
    v17 = v3 + 1;
    v18 = v2[v3 + 25];
  }
  else
  {
    v4 = v3 == 625;
    v5 = v2 + 24;
    if ( v4 )
    {
      v54 = v2 + 24;
      v55 = 5489;
      v56 = 1;
      v2[25] = 5489;
      do
      {
        v57 = v54 + 24;
        ++v54;
        v55 = v56 + 1812433253 * (v55 ^ (v55 >> 30));
        ++v56;
        *(v57 - 22) = v55;
      }
      while ( v56 != 624 );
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
    v13 = v2 + 24;
    do
    {
      v14 = v12 & 0x80000000;
      v15 = v13 + 24;
      v16 = (char *)v5 + v9;
      v9 += 4;
      ++v13;
      v12 = v15[205];
      this = *((_DWORD *)v16 + 1);
      v15[204] = this ^ ((v12 & 0x7FFFFFFF | v14) >> 1) ^ Random::genrand_int32(void)::mag01[v12 & 1 | v14 & 1];
    }
    while ( v9 != 1584 );
    v17 = 1;
    v18 = v2[25];
    v2[648] = v2[421] ^ ((v18 & 0x7FFFFFFF | v2[648] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v18 & 1];
  }
  v19 = v18 ^ (v18 >> 11);
  v2[649] = v17;
  v20 = (double)((((v19 << 7) & 0x9D2C5680 ^ v19) << 15)
               & 0xEFC60000
               ^ (v19 << 7)
               & 0x9D2C5680
               ^ v19
               ^ (((((v19 << 7) & 0x9D2C5680 ^ v19) << 15) & 0xEFC60000 ^ (v19 << 7) & 0x9D2C5680 ^ v19) >> 18))
      * 2.32830644e-10;
  if ( v20 < 0.1 )
  {
    v42 = *(Random **)(v1 + 336);
    Ptr = (FishRewardMgr *)FishRewardMgr::GetPtr((FishRewardMgr *)this);
    FishRewardMgr::getTrashList(Ptr);
    v24 = *v44;
    v45 = v44[1];
    v46 = v44;
    if ( *v44 == v45 )
      return 0;
    v47 = *v44;
    v48 = 0;
    do
    {
      v49 = *(_DWORD *)(v47 + 4);
      v47 += 28;
      v48 += v49;
    }
    while ( v47 != v45 );
    v50 = v48;
    if ( v48 )
    {
      v50 = Random::genrand_int32(v42) % v48;
      v24 = *v46;
      v45 = v46[1];
      if ( *v46 == v45 )
        return 0;
    }
    v51 = v50 - *(_DWORD *)(v24 + 4);
    if ( v51 >= 0 )
    {
      for ( i = v24 + 28; ; i += 28 )
      {
        v24 = i;
        if ( i == v45 )
          break;
        v53 = *(_DWORD *)(i + 4);
        v51 -= v53;
        if ( v51 < 0 )
          return v24;
      }
      return 0;
    }
    return v24;
  }
  v21 = *(Random **)(v1 + 336);
  if ( v20 >= 0.15 )
  {
    v32 = (FishRewardMgr *)FishRewardMgr::GetPtr((FishRewardMgr *)this);
    FishList = FishRewardMgr::getFishList(v32);
    v24 = *(_DWORD *)FishList;
    v34 = *((_DWORD *)FishList + 1);
    v35 = FishList;
    if ( v34 == *(_DWORD *)FishList )
      return 0;
    v36 = *(_DWORD *)FishList;
    v37 = 0;
    do
    {
      v38 = *(_DWORD *)(v36 + 4);
      v36 += 28;
      v37 += v38;
    }
    while ( v34 != v36 );
    v39 = v37;
    if ( v37 )
    {
      v39 = Random::genrand_int32(v21) % v37;
      v24 = *(_DWORD *)v35;
      v34 = *((_DWORD *)v35 + 1);
      if ( *(_DWORD *)v35 == v34 )
        return 0;
    }
    v40 = v39 - *(_DWORD *)(v24 + 4);
    if ( v40 >= 0 )
    {
      while ( 1 )
      {
        v24 += 28;
        if ( v24 == v34 )
          break;
        v40 -= *(_DWORD *)(v24 + 4);
        if ( v40 < 0 )
          return v24;
      }
      return 0;
    }
    return v24;
  }
  v22 = (FishRewardMgr *)FishRewardMgr::GetPtr((FishRewardMgr *)this);
  TreasureList = FishRewardMgr::getTreasureList(v22);
  v24 = *(_DWORD *)TreasureList;
  v25 = *((_DWORD *)TreasureList + 1);
  v26 = TreasureList;
  if ( *(_DWORD *)TreasureList != v25 )
  {
    v27 = *(_DWORD *)TreasureList;
    v28 = 0;
    do
    {
      v29 = *(_DWORD *)(v27 + 4);
      v27 += 28;
      v28 += v29;
    }
    while ( v27 != v25 );
    v30 = v28;
    if ( !v28
      || (v30 = Random::genrand_int32(v21) % v28, v24 = *(_DWORD *)v26,
                                                  v25 = *((_DWORD *)v26 + 1),
                                                  *(_DWORD *)v26 != v25) )
    {
      v31 = v30 - *(_DWORD *)(v24 + 4);
      if ( v31 >= 0 )
      {
        while ( 1 )
        {
          v24 += 28;
          if ( v24 == v25 )
            break;
          v31 -= *(_DWORD *)(v24 + 4);
          if ( v31 < 0 )
            return v24;
        }
        return 0;
      }
      return v24;
    }
  }
  return 0;
}


// ===== _ZN11FishingHook14_lerpServerPosEv @ 0x2f60d8 =====
int __fastcall FishingHook::_lerpServerPos(FishingHook *this)
{
  int v1; // r3
  float v4; // s16
  float v5; // s9
  float v6; // s17
  float v7; // s18
  float v8; // s10
  float v9; // r0
  void (__fastcall *v10)(FishingHook *, float *); // r3
  float v11; // s15
  float v12; // s14
  float v13[3]; // [sp+4h] [bp-24h] BYREF
  float v14[3]; // [sp+10h] [bp-18h] BYREF
  float v15[3]; // [sp+1Ch] [bp-Ch] BYREF

  v1 = *((_DWORD *)this + 96);
  if ( v1 <= 0 )
    return 0;
  v4 = 1.0 / (float)v1;
  (*(void (__fastcall **)(float *, FishingHook *))(*(_DWORD *)this + 24))(v14, this);
  (*(void (__fastcall **)(float *, FishingHook *))(*(_DWORD *)this + 24))(v15, this);
  v5 = *((float *)this + 97);
  v6 = *((float *)this + 21);
  v7 = *((float *)this + 104);
  v8 = *((float *)this + 98) - v15[1];
  v13[2] = v14[2] + (float)((float)(*((float *)this + 99) - v15[2]) * v4);
  v13[1] = v14[1] + (float)(v8 * v4);
  v13[0] = v14[0] + (float)((float)(v5 - v15[0]) * v4);
  v9 = fmodf(v7 - v6, 360.0);
  v10 = *(void (__fastcall **)(FishingHook *, float *))(*(_DWORD *)this + 20);
  --*((_DWORD *)this + 96);
  v11 = v9;
  if ( v9 >= 180.0 )
    v11 = v9 - 360.0;
  if ( v11 < -180.0 )
    v11 = v11 + 360.0;
  v12 = *((float *)this + 22) + (float)((float)(v7 - *((float *)this + 22)) * v4);
  *((float *)this + 21) = v6 + (float)(v11 * v4);
  *((float *)this + 22) = v12;
  v10(this, v13);
  (*(void (__fastcall **)(FishingHook *, _DWORD, _DWORD))(*(_DWORD *)this + 40))(
    this,
    *((_DWORD *)this + 22),
    *((_DWORD *)this + 21));
  return 1;
}


// ===== _ZN11FishingHook13_serverNibbleEv @ 0x2f61f0 =====
int __fastcall FishingHook::_serverNibble(FishingHook *this)
{
  int v2; // r3
  int v3; // r1
  int v4; // r3
  _DWORD *v5; // r7
  _DWORD *v6; // r4
  int v7; // r3
  int v8; // r2
  int v9; // r12
  unsigned int *v10; // r1
  int v11; // r3
  char *v12; // r0
  int v13; // r0
  unsigned int v14; // r6
  int v15; // r6
  _DWORD *v16; // r2
  _DWORD *v17; // r1
  unsigned int v18; // r5
  int v19; // r12
  int v20; // r1
  unsigned int v21; // r3
  unsigned int v22; // r5
  unsigned int v23; // r6
  unsigned int v24; // r0
  float v25; // s7
  float v26; // s11
  float v27; // s14
  unsigned int v29; // r1
  _DWORD *v30; // r2
  int v31; // r3
  _DWORD *v32; // r5

  v2 = *((_DWORD *)this + 94);
  if ( v2 <= 0 )
    return 0;
  v4 = v2 - 1;
  *((_DWORD *)this + 94) = v4;
  if ( !v4 )
  {
    *((_DWORD *)this + 93) = 0;
    *((_DWORD *)this + 92) = 0;
  }
  v5 = (_DWORD *)*((_DWORD *)this + 14);
  v6 = v5 + 24;
  v7 = v5[649];
  if ( v7 < 624 )
  {
    v20 = v7 + 1;
    v21 = v5[v7 + 25];
  }
  else
  {
    if ( v7 == 625 )
    {
      v29 = 5489;
      v30 = v5 + 24;
      v31 = 1;
      v5[25] = 5489;
      do
      {
        v32 = v30 + 24;
        ++v30;
        v29 = v31 + 1812433253 * (v29 ^ (v29 >> 30));
        ++v31;
        *(v32 - 22) = v29;
      }
      while ( v31 != 624 );
      v5[649] = 624;
    }
    v8 = 96;
    v9 = v5[25];
    v10 = v5 + 24;
    v11 = 227;
    do
    {
      v12 = (char *)v6 + v8;
      v8 = (char *)++v10 - (char *)v5;
      v13 = *((_DWORD *)v12 - 22);
      --v11;
      v14 = v13 & 0x7FFFFFFF | v9 & 0x80000000;
      v9 = v13;
      *v10 = v10[397] ^ (v14 >> 1) ^ Random::genrand_int32(void)::mag01[v14 & 1];
    }
    while ( v11 );
    v15 = v5[252];
    v16 = v5 + 24;
    do
    {
      v17 = v16 + 24;
      v18 = v15 & 0x80000000;
      v19 = *(_DWORD *)((char *)v6 + v11 + 4);
      v11 += 4;
      v15 = v16[229];
      ++v16;
      v17[204] = v19 ^ ((v15 & 0x7FFFFFFF | v18) >> 1) ^ Random::genrand_int32(void)::mag01[v15 & 1 | v18 & 1];
    }
    while ( v11 != 1584 );
    v20 = 1;
    v21 = v5[25];
    v5[648] = v5[421] ^ ((v21 & 0x7FFFFFFF | v5[648] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v21 & 1];
  }
  v5[649] = v20;
  v22 = ((((v21 ^ (v21 >> 11)) << 7) & 0x9D2C5680 ^ v21 ^ (v21 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v21 ^ (v21 >> 11)) << 7)
      & 0x9D2C5680
      ^ v21
      ^ (v21 >> 11);
  v23 = Random::genrand_int32((Random *)(v5 + 24));
  v24 = Random::genrand_int32((Random *)(v5 + 24));
  v3 = 1;
  v25 = (double)v23 * 2.32830644e-10;
  v26 = (double)v24 * 2.32830644e-10;
  v27 = (double)((v22 >> 18) ^ v22) * 2.32830644e-10;
  *((float *)this + 19) = *((float *)this + 19) - (float)((float)((float)(v25 * v26) * 0.2) * v27);
  return v3;
}


// ===== _ZN11FishingHook19_getServerFishSpeedEv @ 0x2f63d0 =====
int __fastcall FishingHook::_getServerFishSpeed(FishingHook *this)
{
  char *v1; // r6
  Random *v3; // r4
  int v4; // r3
  int v5; // r2
  int v6; // r9
  unsigned int *v7; // r5
  int v8; // r3
  char *v9; // r1
  int v10; // r1
  unsigned int v11; // r12
  int v12; // r5
  _DWORD *v13; // r2
  unsigned int v14; // r0
  _DWORD *v15; // r1
  char *v16; // r12
  int v17; // r0
  unsigned int v18; // r3
  int v19; // r1
  float v20; // s14
  int v21; // r6
  int v22; // r5
  float v23; // s14
  Biome *Biome; // r0
  unsigned int v26; // r1
  _DWORD *v27; // r2
  int v28; // r3
  _DWORD *v29; // r0
  _BYTE v30[16]; // [sp+4h] [bp+0h] BYREF

  v1 = (char *)*((_DWORD *)this + 14);
  v3 = (Random *)(v1 + 96);
  TilePos::TilePos((TilePos *)v30, *((float *)this + 6), *((float *)this + 7), *((float *)this + 8));
  v4 = *((_DWORD *)v1 + 649);
  if ( v4 < 624 )
  {
    v17 = v4 + 1;
    v18 = *(_DWORD *)&v1[4 * v4 + 100];
  }
  else
  {
    if ( v4 == 625 )
    {
      v26 = 5489;
      v27 = v1 + 96;
      v28 = 1;
      *((_DWORD *)v1 + 25) = 5489;
      do
      {
        v29 = v27 + 24;
        ++v27;
        v26 = v28 + 1812433253 * (v26 ^ (v26 >> 30));
        ++v28;
        *(v29 - 22) = v26;
      }
      while ( v28 != 624 );
      *((_DWORD *)v1 + 649) = 624;
    }
    v5 = 96;
    v6 = *((_DWORD *)v1 + 25);
    v7 = (unsigned int *)(v1 + 96);
    v8 = 227;
    do
    {
      v9 = (char *)v3 + v5;
      v5 = (char *)++v7 - v1;
      v10 = *((_DWORD *)v9 - 22);
      --v8;
      v11 = v10 & 0x7FFFFFFF | v6 & 0x80000000;
      v6 = v10;
      *v7 = v7[397] ^ (v11 >> 1) ^ Random::genrand_int32(void)::mag01[v11 & 1];
    }
    while ( v8 );
    v12 = *((_DWORD *)v1 + 252);
    v13 = v1 + 96;
    do
    {
      v14 = v12 & 0x80000000;
      v15 = v13 + 24;
      v16 = (char *)v3 + v8;
      v8 += 4;
      ++v13;
      v12 = v15[205];
      v15[204] = *((_DWORD *)v16 + 1)
               ^ ((v12 & 0x7FFFFFFF | v14) >> 1)
               ^ Random::genrand_int32(void)::mag01[v12 & 1 | v14 & 1];
    }
    while ( v8 != 1584 );
    v17 = 1;
    v18 = *((_DWORD *)v1 + 25);
    *((_DWORD *)v1 + 648) = *((_DWORD *)v1 + 421)
                          ^ ((*((_DWORD *)v1 + 648) & 0x80000000 | v18 & 0x7FFFFFFF) >> 1)
                          ^ Random::genrand_int32(void)::mag01[v18 & 1];
  }
  v19 = v18 ^ (v18 >> 11);
  *((_DWORD *)v1 + 649) = v17;
  v20 = (double)((((v19 << 7) & 0x9D2C5680 ^ v19) << 15)
               & 0xEFC60000
               ^ (v19 << 7)
               & 0x9D2C5680
               ^ v19
               ^ (((((v19 << 7) & 0x9D2C5680 ^ v19) << 15) & 0xEFC60000 ^ (v19 << 7) & 0x9D2C5680 ^ v19) >> 18))
      * 2.32830644e-10;
  if ( v20 < 0.25
    && (Biome = (Biome *)TileSource::getBiome(*((TileSource **)this + 12), (const TilePos *)v30),
        Biome::getBiomeType(Biome) == 10) )
  {
    v21 = 1;
    v22 = 2;
  }
  else
  {
    v21 = 0;
    v22 = 1;
  }
  v23 = (double)Random::genrand_int32(v3) * 2.32830644e-10;
  if ( v23 >= 0.5 )
    return v22;
  if ( !TileSource::canSeeSky(*((TileSource **)this + 12), (const TilePos *)v30) )
    return v21;
  return v22;
}


// ===== _ZN11FishingHook6_floatEv @ 0x2f65b8 =====
void __fastcall FishingHook::_float(FishingHook *this)
{
  ;
}


// ===== _ZN11FishingHook14_fishhookEventEv @ 0x2f65c0 =====
int __fastcall FishingHook::_fishhookEvent(FishingHook *this)
{
  _DWORD *v1; // r11
  int v3; // r3
  _DWORD *v4; // r2
  int v5; // r4
  int v6; // r1
  unsigned int *v7; // r6
  int i; // r5
  char *v9; // r3
  unsigned int v10; // r7
  int v11; // r6
  _DWORD *v12; // r1
  int v13; // r3
  _DWORD *v14; // r4
  unsigned int v15; // r5
  int v16; // lr
  int v17; // r5
  unsigned int v18; // r4
  unsigned int v19; // r4
  float v20; // s12
  float v21; // s14
  char *v22; // r0
  float v23; // s14
  float v24; // s15
  bool v25; // nf
  float v26; // s13
  int v27; // r0
  unsigned int v29; // r0
  _DWORD *v30; // r1
  int v31; // r3
  _DWORD *v32; // r4
  unsigned int *v33; // r3
  int v34; // r2
  void (__fastcall *v35)(FishingHook *, float *, int, _DWORD); // [sp+Ch] [bp-28h]
  char v36[4]; // [sp+14h] [bp-20h] BYREF
  _DWORD v37[3]; // [sp+18h] [bp-1Ch] BYREF
  float v38[4]; // [sp+24h] [bp-10h] BYREF

  v1 = (_DWORD *)*((_DWORD *)this + 14);
  v35 = *(void (__fastcall **)(FishingHook *, float *, int, _DWORD))(*(_DWORD *)this + 388);
  sub_3AC20C(v38, "random.splash", v36);
  v3 = v1[649];
  v4 = v1 + 24;
  if ( v3 < 624 )
  {
    v17 = v3 + 1;
    v18 = v1[v3 + 25];
  }
  else
  {
    if ( v3 == 625 )
    {
      v29 = 5489;
      v30 = v1 + 24;
      v31 = 1;
      v1[25] = 5489;
      do
      {
        v32 = v30 + 24;
        ++v30;
        v29 = v31 + 1812433253 * (v29 ^ (v29 >> 30));
        ++v31;
        *(v32 - 22) = v29;
      }
      while ( v31 != 624 );
      v1[649] = 624;
    }
    v5 = 96;
    v6 = v1[25];
    v7 = v1 + 24;
    for ( i = 0; i != 227; ++i )
    {
      v9 = (char *)v4 + v5;
      ++v7;
      v10 = v6 & 0x80000000;
      v5 = (char *)v7 - (char *)v1;
      v6 = *((_DWORD *)v9 - 22);
      *v7 = v7[397] ^ ((v6 & 0x7FFFFFFF | v10) >> 1) ^ Random::genrand_int32(void)::mag01[v6 & 1 | v10 & 1];
    }
    v11 = v1[252];
    v12 = v1 + 24;
    v13 = 0;
    do
    {
      v14 = v12 + 24;
      v15 = v11 & 0x80000000;
      v16 = v4[++v13];
      v11 = v12[229];
      ++v12;
      v14[204] = v16 ^ ((v11 & 0x7FFFFFFF | v15) >> 1) ^ Random::genrand_int32(void)::mag01[v11 & 1 | v15 & 1];
    }
    while ( v13 != 396 );
    v17 = 1;
    v18 = v1[25];
    v1[648] = v1[421] ^ ((v1[648] & 0x80000000 | v18 & 0x7FFFFFFF) >> 1) ^ Random::genrand_int32(void)::mag01[v18 & 1];
  }
  v19 = v18 ^ (v18 >> 11) ^ ((v18 ^ (v18 >> 11)) << 7) & 0x9D2C5680;
  v1[649] = v17;
  v20 = (double)(((v19 ^ (v19 << 15) & 0xEFC60000) >> 18) ^ v19 ^ (v19 << 15) & 0xEFC60000) * 2.32830644e-10;
  v21 = (double)Random::genrand_int32((Random *)(v1 + 24)) * 2.32830644e-10;
  v35(this, v38, 1048576000, (float)((float)(v20 - v21) * 0.4) + 1.0);
  v22 = (char *)(LODWORD(v38[0]) - 12);
  if ( (int *)(LODWORD(v38[0]) - 12) != &dword_FAFC38 )
  {
    v33 = (unsigned int *)(LODWORD(v38[0]) - 4);
    __dmb(0xFu);
    do
      v34 = __ldrex(v33);
    while ( __strex(v34 - 1, v33) );
    __dmb(0xFu);
    if ( v34 <= 0 )
      operator delete(v22);
  }
  v23 = *((float *)this + 37);
  v37[0] = *((_DWORD *)this + 6);
  v24 = (float)(int)v23;
  v25 = v23 < v24;
  if ( v23 < v24 )
    v22 = (char *)(int)v23;
  v26 = *((float *)this + 43);
  v38[2] = v26;
  if ( v23 < v24 )
    LODWORD(v24) = v22 - 1;
  v27 = *((_DWORD *)this + 14);
  v37[2] = *((_DWORD *)this + 8);
  v38[1] = 0.0;
  if ( v25 )
    v24 = (float)SLODWORD(v24);
  v38[0] = (float)(v26 * 20.0) + 1.0;
  *(float *)&v37[1] = v24 + 1.0;
  Level::addParticle(v27, 1, (int)v37, (int)v38, 0);
  return Level::addParticle(*((_DWORD *)this + 14), 19, (int)v37, (int)v38, 0);
}


// ===== _ZN11FishingHook12_serverTeaseEv @ 0x2f6858 =====
bool __fastcall FishingHook::_serverTease(FishingHook *this)
{
  float v1; // s15
  int v2; // r3
  bool v3; // cc
  float v4; // s11
  _DWORD *v5; // r6
  int v6; // r3
  _DWORD *v7; // r2
  int v8; // r3
  _DWORD *v9; // r1
  int v10; // r7
  int v11; // r0
  _DWORD *v12; // r3
  int v13; // r2
  unsigned int v14; // r5
  int v15; // r0
  int v16; // r1
  int v17; // r0
  unsigned int v18; // r3
  int v19; // r1
  float v20; // s14
  int v22; // s13
  unsigned int v23; // r1
  _DWORD *v24; // r2
  int v25; // r3

  v2 = *((_DWORD *)this + 93);
  if ( v2 <= 19 )
  {
    v4 = (float)((float)(20 - v2) * 0.05) + 0.15;
  }
  else
  {
    if ( v2 <= 39 )
    {
      v5 = (_DWORD *)*((_DWORD *)this + 84);
      v22 = 40 - v2;
      v6 = v5[625];
      v4 = (float)((float)v22 * 0.02) + 0.15;
      if ( v6 >= 624 )
        goto LABEL_8;
LABEL_16:
      v17 = v6 + 1;
      v18 = v5[v6 + 1];
      goto LABEL_14;
    }
    v3 = v2 <= 59;
    if ( v2 <= 59 )
    {
      v1 = 0.01;
      v2 = 60 - v2;
    }
    v4 = 0.15;
    if ( v3 )
      v4 = (float)((float)v2 * v1) + 0.15;
  }
  v5 = (_DWORD *)*((_DWORD *)this + 84);
  v6 = v5[625];
  if ( v6 < 624 )
    goto LABEL_16;
LABEL_8:
  if ( v6 == 625 )
  {
    v23 = 5489;
    v24 = v5;
    v25 = 1;
    v5[1] = 5489;
    do
    {
      ++v24;
      v23 = v25 + 1812433253 * (v23 ^ (v23 >> 30));
      ++v25;
      v24[1] = v23;
    }
    while ( v25 != 624 );
    v5[625] = 624;
  }
  v7 = v5;
  v8 = 0;
  do
  {
    v9 = &v5[v8];
    v10 = v7[398];
    ++v8;
    v11 = v7[2] & 0x7FFFFFFF;
    ++v7;
    v9[1] = v10 ^ ((v11 | v9[1] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v11 & 1];
  }
  while ( v8 != 227 );
  v12 = v5;
  v13 = 227;
  do
  {
    ++v13;
    v14 = v12[228] & 0x80000000;
    v15 = v12[1];
    v16 = v12[229] & 0x7FFFFFFF;
    ++v12;
    v12[227] = v15 ^ ((v16 | v14) >> 1) ^ Random::genrand_int32(void)::mag01[(v16 | v14) & 1];
  }
  while ( v13 != 623 );
  v17 = 1;
  v18 = v5[1];
  v5[624] = v5[397] ^ ((v18 & 0x7FFFFFFF | v5[624] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v18 & 1];
LABEL_14:
  v19 = v18 ^ (v18 >> 11);
  v5[625] = v17;
  v20 = (double)((((v19 << 7) & 0x9D2C5680 ^ v19) << 15)
               & 0xEFC60000
               ^ (v19 << 7)
               & 0x9D2C5680
               ^ v19
               ^ (((((v19 << 7) & 0x9D2C5680 ^ v19) << 15) & 0xEFC60000 ^ (v19 << 7) & 0x9D2C5680 ^ v19) >> 18))
      * 2.32830644e-10;
  return v4 > v20;
}


// ===== _ZN11FishingHook19_getWaterPercentageEv @ 0x2f6a30 =====
int __fastcall FishingHook::_getWaterPercentage(FishingHook *this)
{
  float v1; // s17
  int v3; // r5
  float v4; // s15
  int v5; // s12
  TileSource *v6; // r7
  int v7; // r3
  _BYTE v9[28]; // [sp+14h] [bp-1Ch] BYREF

  v1 = 0.0;
  v3 = 0;
  do
  {
    v4 = *((float *)this + 37);
    v5 = v3++;
    v6 = (TileSource *)*((_DWORD *)this + 12);
    AABB::AABB(
      (AABB *)v9,
      *((float *)this + 36),
      v4 + (float)((float)v5 * (float)((float)(*((float *)this + 40) - v4) * 0.2)),
      *((float *)this + 38),
      *((float *)this + 39),
      (float)((float)((float)(*((float *)this + 40) - v4) * 0.2)
            + (float)((float)v5 * (float)((float)(*((float *)this + 40) - v4) * 0.2)))
    + v4,
      *((float *)this + 41));
    if ( TileSource::containsMaterial(v6, (const AABB *)v9, (const Material *)Material::water, v7) )
      v1 = v1 + 0.2;
  }
  while ( v3 != 5 );
  return LODWORD(v1);
}


// ===== _ZN11FishingHook14_updateGravityEf @ 0x2f6ad8 =====
int __fastcall FishingHook::_updateGravity(FishingHook *this, float a2)
{
  float v3; // s16
  double v4; // d7
  int v5; // r2
  int v6; // r3
  int Material; // r0
  int v8; // r7
  double v9; // r0
  float v10; // s15
  float v11; // s13
  float v12; // s14
  float v13; // s17
  float v14; // s13
  float v15; // s13
  int v17; // [sp+0h] [bp-1Ch] BYREF
  int v18; // [sp+4h] [bp-18h]
  int v19; // [sp+8h] [bp-14h]
  int v20; // [sp+Ch] [bp-10h] BYREF
  int v21; // [sp+10h] [bp-Ch]
  int v22; // [sp+14h] [bp-8h]

  if ( *((_BYTE *)this + 269) || *((_BYTE *)this + 270) )
    v3 = 0.5;
  else
    v3 = 0.92;
  v4 = *((double *)this + 53);
  v5 = *((_DWORD *)this + 8);
  v21 = *((_DWORD *)this + 7);
  v6 = *((_DWORD *)this + 6);
  v22 = v5;
  v20 = v6;
  *((double *)this + 53) = v4 + 0.100000001;
  TilePos::TilePos((TilePos *)&v17, (float *)&v20);
  Material = TileSource::getMaterial(*((TileSource **)this + 12), (const TilePos *)&v17);
  v20 = v17;
  v22 = v19;
  v21 = v18 + 1;
  v8 = Material;
  LODWORD(v9) = TileSource::getMaterial(*((TileSource **)this + 12), (const TilePos *)&v20);
  if ( v8 == Material::water )
  {
    if ( v8 == LODWORD(v9) )
    {
      v15 = 0.1365;
      v10 = *((float *)this + 19) - 0.04;
    }
    else
    {
      v13 = (float)((float)v18 - *((float *)this + 7)) + 1.0;
      v9 = sin(*((double *)this + 53));
      v10 = *((float *)this + 19) - 0.04;
      *((float *)this + 19) = v10;
      if ( v13 == 0.0 )
        goto LABEL_6;
      v14 = v9;
      v15 = (float)((float)(v13 - (float)((float)(v14 * 0.035) + 0.035)) + -0.1) * 0.15;
    }
    if ( (float)((float)(v10 * 0.7) + 0.05) <= v15 )
      v10 = (float)(v10 * 0.7) + 0.05;
    else
      v10 = v15;
  }
  else
  {
    v10 = *((float *)this + 19) - 0.04;
  }
LABEL_6:
  v11 = *((float *)this + 20);
  v12 = *((float *)this + 18) * v3;
  *((float *)this + 19) = v10 * v3;
  *((float *)this + 18) = v12;
  *((float *)this + 20) = v11 * v3;
  return LODWORD(v9);
}


// ===== _ZN11FishingHook13_serverHookedEv @ 0x2fc220 =====
int __fastcall FishingHook::_serverHooked(FishingHook *this)
{
  int v1; // r3
  FishingHook *v2; // r9
  int v3; // r10
  int v5; // r3
  float v6; // s20
  float v7; // s15
  float v8; // s18
  float v9; // s14
  float v10; // s15
  float v11; // s16
  float v12; // s17
  int v13; // r0
  unsigned int v14; // r3
  unsigned int v15; // r1
  unsigned int v16; // r2
  int v17; // r0
  unsigned int v18; // r3
  unsigned int v19; // r1
  unsigned int v20; // r2
  int v21; // r0
  unsigned int v22; // r3
  unsigned int v23; // r1
  unsigned int v24; // r2
  float v25; // s14
  float v26; // s15
  bool v27; // fnf
  int v28; // r4
  int v29; // r5
  int v30; // r3
  unsigned int *v31; // r1
  int v32; // r2
  char *v33; // r3
  int v34; // r7
  unsigned int v35; // r6
  int v36; // r2
  int v37; // r6
  int v38; // r3
  int v39; // r1
  unsigned int v40; // r0
  int v41; // r5
  int v42; // r0
  unsigned int v43; // r1
  unsigned int v44; // r3
  float v45; // s14
  float v46; // s20
  float v47; // s14
  float v48; // s21
  float v49; // s18
  _BOOL4 v50; // r3
  float v51; // r0
  float v52; // s15
  int v53; // r1
  int v54; // r3
  unsigned int v55; // r2
  int v56; // r0
  int v57; // [sp+0h] [bp-1Ch]
  _BYTE v59[16]; // [sp+Ch] [bp-10h] BYREF

  v1 = *((_DWORD *)this + 92);
  v2 = this;
  v3 = *((_DWORD *)this + 14);
  if ( v1 <= 0 )
    return 0;
  v5 = v1 - *((_DWORD *)this + 95);
  *((_DWORD *)this + 92) = v5;
  if ( v5 <= 0 )
  {
    Level::broadcastEntityEvent(v3, this, 13);
    *((_DWORD *)v2 + 94) = Random::genrand_int32(*((Random **)v2 + 84)) % 0x14 + 10;
    return 1;
  }
  else
  {
    if ( *(_BYTE *)(v3 + 2600) )
    {
      *(_BYTE *)(v3 + 2600) = 0;
      v6 = *(float *)(v3 + 2604);
    }
    else
    {
      v28 = v3 + 96;
      v29 = 96;
      do
      {
        v30 = *(_DWORD *)(v3 + 2596);
        if ( v30 < 624 )
        {
          v42 = v30 + 1;
          v43 = *(_DWORD *)(v3 + 4 * v30 + 100);
        }
        else
        {
          if ( v30 == 625 )
          {
            v53 = v3 + 96;
            v54 = 1;
            v55 = 5489;
            *(_DWORD *)(v3 + 100) = 5489;
            do
            {
              v56 = v53 + 96;
              v53 += 4;
              v55 = v54 + 1812433253 * (v55 ^ (v55 >> 30));
              ++v54;
              *(_DWORD *)(v56 - 88) = v55;
            }
            while ( v54 != 624 );
            *(_DWORD *)(v3 + 2596) = 624;
          }
          v31 = (unsigned int *)(v3 + 96);
          v32 = 0;
          v33 = (char *)v29;
          v34 = *(_DWORD *)(v3 + 100);
          v57 = v29;
          do
          {
            v35 = v34 & 0x80000000;
            ++v31;
            ++v32;
            v34 = *(_DWORD *)&v33[v28 - 88];
            v33 = (char *)v31 - v3;
            *v31 = v31[397] ^ ((v34 & 0x7FFFFFFF | v35) >> 1) ^ Random::genrand_int32(void)::mag01[v34 & 1 | v35 & 1];
          }
          while ( v32 != 227 );
          v36 = v3 + 96;
          v37 = *(_DWORD *)(v3 + 1008);
          v38 = 0;
          do
          {
            v39 = v36 + 96;
            v40 = v37 & 0x80000000;
            v41 = *(_DWORD *)(v28 + v38 + 4);
            v38 += 4;
            v37 = *(_DWORD *)(v36 + 916);
            v36 += 4;
            *(_DWORD *)(v39 + 816) = v41
                                   ^ ((v37 & 0x7FFFFFFF | v40) >> 1)
                                   ^ Random::genrand_int32(void)::mag01[v37 & 1 | v40 & 1];
          }
          while ( v38 != 1584 );
          v42 = 1;
          v43 = *(_DWORD *)(v3 + 100);
          v29 = v57;
          *(_DWORD *)(v3 + 2592) = *(_DWORD *)(v3 + 1684)
                                 ^ ((*(_DWORD *)(v3 + 2592) & 0x80000000 | v43 & 0x7FFFFFFF) >> 1)
                                 ^ Random::genrand_int32(void)::mag01[v43 & 1];
        }
        *(_DWORD *)(v3 + 2596) = v42;
        v44 = ((((v43 ^ (v43 >> 11)) << 7) & 0x9D2C5680 ^ v43 ^ (v43 >> 11)) << 15)
            & 0xEFC60000
            ^ ((v43 ^ (v43 >> 11)) << 7)
            & 0x9D2C5680
            ^ v43
            ^ (v43 >> 11);
        v45 = (double)(v44 ^ (v44 >> 18)) * 2.32830644e-10;
        v46 = (float)(v45 + v45) - 1.0;
        v47 = (double)Random::genrand_int32((Random *)(v3 + 96)) * 2.32830644e-10;
        v48 = (float)(v47 + v47) - 1.0;
        v49 = (float)(v48 * v48) + (float)(v46 * v46);
        v50 = v49 == 0.0;
        if ( v49 >= 1.0 )
          v50 = 1;
      }
      while ( v50 );
      v51 = logf((float)(v48 * v48) + (float)(v46 * v46));
      v2 = this;
      v5 = *((_DWORD *)this + 92);
      v52 = sqrtf((float)(v51 * -2.0) / v49);
      v6 = v46 * v52;
      *(float *)(v3 + 2604) = v48 * v52;
      *(_BYTE *)(v3 + 2600) = 1;
    }
    v7 = *((float *)v2 + 89) + (float)(v6 * 0.0019531);
    *((float *)v2 + 89) = v7;
    v8 = v7 * 57.296;
    v9 = (float)(v7 * 57.296) * 10430.0;
    v10 = (float)v5 * 0.1;
    v11 = v10 * Mth::_sin[(unsigned __int16)(int)(float)(v9 + 16384.0)];
    v12 = v10 * Mth::_sin[(unsigned __int16)(int)v9];
    v13 = SynchedEntityData::_get((FishingHook *)((char *)v2 + 8), 20);
    if ( v13 && v12 != *(float *)(v13 + 8) )
    {
      *(float *)(v13 + 8) = v12;
      v14 = *(unsigned __int8 *)(v13 + 5);
      *(_BYTE *)(v13 + 6) = 1;
      v15 = *((unsigned __int8 *)v2 + 20);
      v16 = *((unsigned __int8 *)v2 + 21);
      if ( v14 < v15 )
        LOBYTE(v15) = v14;
      *((_BYTE *)v2 + 20) = v15;
      if ( v14 < v16 )
        LOBYTE(v14) = v16;
      *((_BYTE *)v2 + 21) = v14;
    }
    v17 = SynchedEntityData::_get((FishingHook *)((char *)v2 + 8), 21);
    if ( v17 && v11 != *(float *)(v17 + 8) )
    {
      *(float *)(v17 + 8) = v11;
      v18 = *(unsigned __int8 *)(v17 + 5);
      *(_BYTE *)(v17 + 6) = 1;
      v19 = *((unsigned __int8 *)v2 + 20);
      v20 = *((unsigned __int8 *)v2 + 21);
      if ( v18 < v19 )
        LOBYTE(v19) = v18;
      *((_BYTE *)v2 + 20) = v19;
      if ( v18 < v20 )
        LOBYTE(v18) = v20;
      *((_BYTE *)v2 + 21) = v18;
    }
    v21 = SynchedEntityData::_get((FishingHook *)((char *)v2 + 8), 22);
    if ( v21 && v8 != *(float *)(v21 + 8) )
    {
      *(float *)(v21 + 8) = v8;
      v22 = *(unsigned __int8 *)(v21 + 5);
      *(_BYTE *)(v21 + 6) = 1;
      v23 = *((unsigned __int8 *)v2 + 20);
      v24 = *((unsigned __int8 *)v2 + 21);
      if ( v22 < v23 )
        LOBYTE(v23) = v22;
      *((_BYTE *)v2 + 20) = v23;
      if ( v22 < v24 )
        LOBYTE(v22) = v24;
      *((_BYTE *)v2 + 21) = v22;
    }
    v25 = *((float *)v2 + 37);
    v26 = (float)(int)v25;
    v27 = v25 < v26;
    if ( v25 < v26 )
      LODWORD(v26) = (int)v25 - 1;
    if ( v27 )
      v26 = (float)SLODWORD(v26);
    TilePos::TilePos((TilePos *)v59, v12 + *((float *)v2 + 6), v26, v11 + *((float *)v2 + 8));
    if ( Material::water == TileSource::getMaterial(*((TileSource **)v2 + 12), (const TilePos *)v59) )
      Level::broadcastEntityEvent(*((_DWORD *)v2 + 14), v2, 12);
    return 1;
  }
}


// ===== _ZN11FishingHook12_serverLuredEv @ 0x2fc828 =====
int __fastcall FishingHook::_serverLured(FishingHook *this)
{
  int v2; // r3
  _DWORD *v4; // r0
  int v5; // r3
  _DWORD *v6; // r2
  int v7; // r3
  _DWORD *v8; // r4
  int v9; // r12
  int v10; // r5
  _DWORD *v11; // r3
  int v12; // r2
  unsigned int v13; // r1
  int v14; // r5
  int v15; // r4
  int v16; // r5
  unsigned int v17; // r3
  int v18; // r4
  float v19; // s12
  float v20; // s14
  float v21; // s15
  float v22; // s11
  float v23; // s17
  float v24; // s16
  int v25; // r0
  unsigned int v26; // r2
  unsigned int v27; // r1
  unsigned int v28; // r3
  int v29; // r0
  unsigned int v30; // r3
  unsigned int v31; // r1
  unsigned int v32; // r2
  unsigned int v33; // s10
  Random *v34; // r0
  float v35; // s15
  unsigned int v36; // r1
  _DWORD *v37; // r2
  int v38; // r3

  v2 = *((_DWORD *)this + 93);
  if ( v2 <= 0 )
  {
    v4 = (_DWORD *)*((_DWORD *)this + 84);
    v5 = v4[625];
    if ( v5 < 624 )
    {
      v16 = v5 + 1;
      v17 = v4[v5 + 1];
    }
    else
    {
      if ( v5 == 625 )
      {
        v36 = 5489;
        v37 = v4;
        v38 = 1;
        v4[1] = 5489;
        do
        {
          ++v37;
          v36 = v38 + 1812433253 * (v36 ^ (v36 >> 30));
          ++v38;
          v37[1] = v36;
        }
        while ( v38 != 624 );
        v4[625] = 624;
      }
      v6 = v4;
      v7 = 0;
      do
      {
        v8 = &v4[v7];
        v9 = v6[398];
        ++v7;
        v10 = v6[2] & 0x7FFFFFFF;
        ++v6;
        v8[1] = v9 ^ ((v10 | v8[1] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v10 & 1];
      }
      while ( v7 != 227 );
      v11 = v4;
      v12 = 227;
      do
      {
        ++v12;
        v13 = v11[228] & 0x80000000;
        v14 = v11[1];
        v15 = v11[229] & 0x7FFFFFFF;
        ++v11;
        v11[227] = v14 ^ ((v15 | v13) >> 1) ^ Random::genrand_int32(void)::mag01[(v15 | v13) & 1];
      }
      while ( v12 != 623 );
      v16 = 1;
      v17 = v4[1];
      v4[624] = v4[397] ^ ((v17 & 0x7FFFFFFF | v4[624] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v17 & 1];
    }
    v18 = v17 ^ (v17 >> 11);
    v4[625] = v16;
    *((_DWORD *)this + 93) = ((((v18 << 7) & 0x9D2C5680 ^ v18) << 15)
                            & 0xEFC60000
                            ^ (v18 << 7)
                            & 0x9D2C5680
                            ^ v18
                            ^ (((((v18 << 7) & 0x9D2C5680 ^ v18) << 15) & 0xEFC60000 ^ (v18 << 7) & 0x9D2C5680 ^ v18) >> 18))
                           % 0x320
                           + 100;
    return 0;
  }
  else
  {
    *((_DWORD *)this + 93) = v2 - *((_DWORD *)this + 95);
    if ( FishingHook::_serverTease(this) )
    {
      v19 = (double)Random::genrand_int32(*((Random **)this + 84)) * 2.32830644e-10;
      v20 = (double)Random::genrand_int32(*((Random **)this + 84)) * 2.32830644e-10;
      v21 = (float)((float)(57.296 * 10430.0) * 360.0) * v19;
      v22 = (float)((float)(v20 * 35.0) + 25.0) * 0.1;
      v23 = *((float *)this + 6) + (float)(v22 * Mth::_sin[(unsigned __int16)(int)v21]);
      v24 = *((float *)this + 8) + (float)(v22 * Mth::_sin[(unsigned __int16)(int)(float)(v21 + 16384.0)]);
      v25 = SynchedEntityData::_get((FishingHook *)((char *)this + 8), 20);
      if ( v25 && v23 != *(float *)(v25 + 8) )
      {
        *(float *)(v25 + 8) = v23;
        v26 = *(unsigned __int8 *)(v25 + 5);
        *(_BYTE *)(v25 + 6) = 1;
        v27 = *((unsigned __int8 *)this + 20);
        v28 = *((unsigned __int8 *)this + 21);
        if ( v26 < v27 )
          LOBYTE(v27) = v26;
        *((_BYTE *)this + 20) = v27;
        if ( v26 < v28 )
          LOBYTE(v26) = v28;
        *((_BYTE *)this + 21) = v26;
      }
      v29 = SynchedEntityData::_get((FishingHook *)((char *)this + 8), 21);
      if ( v29 && v24 != *(float *)(v29 + 8) )
      {
        *(float *)(v29 + 8) = v24;
        v30 = *(unsigned __int8 *)(v29 + 5);
        *(_BYTE *)(v29 + 6) = 1;
        v31 = *((unsigned __int8 *)this + 20);
        v32 = *((unsigned __int8 *)this + 21);
        if ( v30 < v31 )
          LOBYTE(v31) = v30;
        *((_BYTE *)this + 20) = v31;
        if ( v30 < v32 )
          LOBYTE(v30) = v32;
        *((_BYTE *)this + 21) = v30;
      }
      Level::broadcastEntityEvent(*((_DWORD *)this + 14), this, 14);
    }
    if ( *((int *)this + 93) <= 0 )
    {
      v33 = Random::genrand_int32(*((Random **)this + 84));
      v34 = (Random *)*((_DWORD *)this + 84);
      v35 = (double)v33 * 2.32830644e-10;
      *((float *)this + 89) = v35 * 360.0;
      *((_DWORD *)this + 92) = Random::genrand_int32(v34) % 0x3C + 20;
    }
    return 1;
  }
}


// ===== _ZN11FishingHook13_updateServerEv @ 0x2fcb48 =====
int __fastcall FishingHook::_updateServer(FishingHook *this)
{
  int result; // r0

  *((_DWORD *)this + 84) = *((_DWORD *)this + 14) + 96;
  result = FishingHook::_serverNibble(this);
  if ( !result )
  {
    *((_DWORD *)this + 95) = FishingHook::_getServerFishSpeed(this);
    result = FishingHook::_serverHooked(this);
    if ( !result )
      return FishingHook::_serverLured(this);
  }
  return result;
}


// ===== _ZN11FishingHook8getOwnerEv @ 0x2fd07c =====
int *__fastcall FishingHook::getOwner(FishingHook *this)
{
  _DWORD *v1; // r4
  __int64 v3; // [sp+8h] [bp-8h] BYREF

  v1 = (_DWORD *)*((_DWORD *)this + 14);
  FishingHook::getOwnerID((FishingHook *)&v3, (int)this);
  return Level::getEntity(v1, v3, 0);
}


// ===== _ZN11FishingHookD2Ev @ 0x2fd09c =====
// Alternative name is '_ZN11FishingHookD1Ev'
void __fastcall FishingHook::~FishingHook(FishingHook *this)
{
  int *Owner; // r0

  *(_DWORD *)this = &off_440B00;
  Owner = FishingHook::getOwner(this);
  if ( Owner )
    Owner[65] = 0;
  Entity::~Entity(this);
}


// ===== _ZN11FishingHookD0Ev @ 0x2fd0cc =====
void __fastcall FishingHook::~FishingHook(FishingHook *this)
{
  FishingHook::~FishingHook(this);
  operator delete(this);
}


// ===== _ZN11FishingHook10pullCloserER6Entityf @ 0x2fd0e0 =====
int *__fastcall FishingHook::pullCloser(FishingHook *this, Entity *a2, float a3)
{
  int *result; // r0
  float v7; // s18
  float v8; // s17
  float v9; // s16
  int v10; // r3
  int (__fastcall *v11)(Entity *); // r3
  float v12; // s14
  float v13; // s14
  int v14; // r3
  float v15[3]; // [sp+0h] [bp-1Ch] BYREF
  float v16[4]; // [sp+Ch] [bp-10h] BYREF

  result = FishingHook::getOwner(this);
  if ( result )
  {
    (*(void (__fastcall **)(float *, int *))(*result + 24))(v15, result);
    (*(void (__fastcall **)(float *, Entity *))(*(_DWORD *)a2 + 24))(v16, a2);
    v7 = (float)(v15[0] - v16[0]) * a3;
    v8 = (float)(v15[1] - v16[1]) * a3;
    v9 = (float)(v15[2] - v16[2]) * a3;
    if ( Entity::isRiding(a2) )
      (*(void (__fastcall **)(Entity *, int))(*(_DWORD *)a2 + 400))(a2, 1);
    v10 = *(_DWORD *)a2;
    *((float *)a2 + 18) = v7;
    *((float *)a2 + 20) = v9;
    v11 = *(int (__fastcall **)(Entity *))(v10 + 308);
    v12 = sqrt((float)((float)((float)(v7 * v7) + (float)(v8 * v8)) + (float)(v9 * v9)));
    v13 = sqrt(v12);
    *((float *)a2 + 19) = v8 + (float)(v13 * 0.08);
    result = (int *)v11(a2);
    if ( result == (int *)"/linker" )
    {
      v14 = *((_DWORD *)this + 14);
      if ( !*(_BYTE *)(v14 + 12) )
        return (int *)(*(int (__fastcall **)(_DWORD, Entity *))(**(_DWORD **)(v14 + 92) + 228))(
                        *(_DWORD *)(v14 + 92),
                        a2);
    }
  }
  return result;
}


// ===== _ZN11FishingHook9_hitCheckEv @ 0x2fd1c0 =====
FishingHook *__fastcall FishingHook::_hitCheck(FishingHook *this, float a2)
{
  float v4; // r2
  float v5; // r3
  TileSource *v6; // r4
  void **Entities; // r0
  _DWORD *v8; // r3
  void **v9; // r5
  unsigned int v10; // r4
  float v11; // s17
  float *v12; // r7
  int *Owner; // r0
  Entity *v14; // r2
  _BOOL4 v15; // r3
  float v16; // r5
  int v17; // r4
  float v18; // r0
  float v19; // r1
  float v20; // r2
  char v21; // lr
  int v22; // r3
  int v23; // r5
  int *v24; // r0
  int v25; // r3
  int v26; // r0
  char *v27; // r4
  Entity *v29; // [sp+Ch] [bp-78h]
  FishingHook *v30; // [sp+10h] [bp-74h]
  float v31; // [sp+18h] [bp-6Ch] BYREF
  float v32; // [sp+1Ch] [bp-68h]
  float v33; // [sp+20h] [bp-64h]
  float v34; // [sp+24h] [bp-60h] BYREF
  float v35; // [sp+28h] [bp-5Ch]
  float v36; // [sp+2Ch] [bp-58h]
  float v37[3]; // [sp+30h] [bp-54h] BYREF
  float v38[7]; // [sp+3Ch] [bp-48h] BYREF
  float v39; // [sp+58h] [bp-2Ch] BYREF
  int v40; // [sp+5Ch] [bp-28h]
  float v41; // [sp+60h] [bp-24h]
  float v42; // [sp+64h] [bp-20h]
  int v43; // [sp+68h] [bp-1Ch]
  float v44; // [sp+6Ch] [bp-18h]
  float v45; // [sp+70h] [bp-14h]
  float v46; // [sp+74h] [bp-10h]
  int v47; // [sp+78h] [bp-Ch]
  char v48; // [sp+7Ch] [bp-8h]

  (*(void (__fastcall **)(float *))(*(_DWORD *)LODWORD(a2) + 24))(&v31);
  (*(void (__fastcall **)(float *, float))(*(_DWORD *)LODWORD(a2) + 36))(&v39, COERCE_FLOAT(LODWORD(a2)));
  v35 = *(float *)&v40 + v32;
  v36 = v41 + v33;
  v34 = v39 + v31;
  HitResult::HitResult(this);
  TileSource::clip(*(const TilePos **)(LODWORD(a2) + 48), (int)this, &v31, &v34, 0, 1u);
  if ( *(_DWORD *)this != 2 )
  {
    v4 = *((float *)this + 7);
    v35 = *((float *)this + 6);
    v5 = *((float *)this + 5);
    v36 = v4;
    v34 = v5;
  }
  v6 = *(TileSource **)(LODWORD(a2) + 48);
  AABB::expanded(
    (AABB *)v38,
    COERCE_FLOAT(LODWORD(a2) + 140),
    *(float *)(LODWORD(a2) + 72),
    *(float *)(LODWORD(a2) + 76),
    *(float *)(LODWORD(a2) + 80));
  v37[0] = 1.0;
  v37[1] = 1.0;
  v37[2] = 1.0;
  AABB::grow((int)&v39, v38, v37);
  Entities = TileSource::getEntities(v6, (Entity *)LODWORD(a2), (const AABB *)&v39);
  v8 = *Entities;
  v9 = Entities;
  if ( (unsigned int)((_BYTE *)Entities[1] - (_BYTE *)*Entities) >> 2 )
  {
    v10 = 0;
    v11 = 0.0;
    v29 = 0;
    v30 = this;
    do
    {
      v12 = (float *)v8[v10];
      if ( (*(int (__fastcall **)(float *))(*(_DWORD *)v12 + 216))(v12)
        && (v12 != (float *)FishingHook::getOwner((FishingHook *)LODWORD(a2)) || *(int *)(LODWORD(a2) + 364) > 4) )
      {
        if ( !FishingHook::getOwner((FishingHook *)LODWORD(a2))
          || (Owner = FishingHook::getOwner((FishingHook *)LODWORD(a2)), !Entity::isRiding((Entity *)Owner))
          || v12 != (float *)FishingHook::getOwner((FishingHook *)LODWORD(a2))[63] )
        {
          v39 = 0.3;
          *(float *)&v40 = 0.3;
          v41 = 0.3;
          AABB::grow((int)v38, v12 + 35, &v39);
          AABB::clip((HitResult *)&v39, (AABB *)v38, &v31, &v34);
          if ( LODWORD(v39) != 2 )
          {
            v14 = v29;
            v15 = v11 == 0.0;
            if ( v11 > (float)((float)((float)((float)(v44 - v31) * (float)(v44 - v31))
                                     + (float)((float)(v45 - v32) * (float)(v45 - v32)))
                             + (float)((float)(v46 - v33) * (float)(v46 - v33))) )
              v15 = 1;
            if ( v15 )
              v14 = (Entity *)v12;
            v29 = v14;
            if ( v15 )
              v11 = (float)((float)((float)(v44 - v31) * (float)(v44 - v31))
                          + (float)((float)(v45 - v32) * (float)(v45 - v32)))
                  + (float)((float)(v46 - v33) * (float)(v46 - v33));
          }
        }
      }
      v8 = *v9;
      ++v10;
    }
    while ( v10 < ((_BYTE *)v9[1] - (_BYTE *)*v9) >> 2 );
    this = v30;
    if ( v29 && (*(int (__fastcall **)(Entity *))(*(_DWORD *)v29 + 232))(v29) )
    {
      *(_QWORD *)(LODWORD(a2) + 328) = *(_QWORD *)Entity::getUniqueID(v29);
      HitResult::HitResult((HitResult *)&v39, v29);
      v16 = v41;
      v17 = v40;
      v18 = v44;
      v19 = v45;
      v20 = v46;
      *(float *)v30 = v39;
      *((_DWORD *)v30 + 1) = v17;
      *((float *)v30 + 2) = v16;
      v21 = v48;
      v22 = v43;
      *((float *)v30 + 3) = v42;
      v23 = v47;
      *((_DWORD *)v30 + 4) = v22;
      *((float *)v30 + 5) = v18;
      *((float *)v30 + 6) = v19;
      *((float *)v30 + 7) = v20;
      *((_DWORD *)v30 + 8) = v23;
      *((_BYTE *)v30 + 36) = v21;
      if ( FishingHook::getOwner((FishingHook *)LODWORD(a2)) )
      {
        *(float *)&v24 = COERCE_FLOAT(FishingHook::getOwner((FishingHook *)LODWORD(a2)));
        v25 = *((_DWORD *)v30 + 8);
        v40 = 3;
        v41 = *(float *)&v24;
        v26 = v25;
        v27 = (char *)&`vtable for'EntityDamageByChildEntitySource;
        v42 = a2;
      }
      else
      {
        v25 = *((_DWORD *)v30 + 8);
        v40 = 3;
        v26 = v25;
        v27 = (char *)&`vtable for'EntityDamageByEntitySource;
        v41 = a2;
      }
      LODWORD(v39) = v27 + 8;
      (*(void (__fastcall **)(int, float *, _DWORD))(*(_DWORD *)v25 + 252))(v26, &v39, 0);
    }
  }
  if ( *(_DWORD *)this != 2 )
  {
    if ( *((_DWORD *)this + 8) )
      *(_BYTE *)(LODWORD(a2) + 340) = 0;
    else
      *(_BYTE *)(LODWORD(a2) + 340) = 1;
  }
  return this;
}


// ===== _ZN11FishingHook10normalTickEv @ 0x2fd468 =====
float *__fastcall FishingHook::normalTick(FishingHook *this)
{
  float *result; // r0
  int *Owner; // r0
  int *v4; // r6
  float *v5; // r5
  float v6; // s15
  int v7; // r3
  float v8; // s18
  float v9; // r0
  float v10; // s16
  float v11; // s17
  float v12; // s15
  float v13; // s18
  float v14; // s15
  float v15; // s16
  int SelectedItem; // r7
  int v17[11]; // [sp+8h] [bp-2Ch] BYREF

  FishingHook::_updateGravity(this, 0.0);
  result = (float *)FishingHook::_lerpServerPos(this);
  if ( !result )
  {
    result = (float *)FishingHook::_hitCheck((FishingHook *)v17, *(float *)&this);
    if ( v17[0] == 2 )
    {
      (*(void (__fastcall **)(FishingHook *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
        this,
        *((_DWORD *)this + 18),
        *((_DWORD *)this + 19),
        *((_DWORD *)this + 20));
      v8 = *((float *)this + 22);
      v9 = fmodf(v8 - *((float *)this + 24), 360.0);
      v10 = v9;
      if ( v9 >= 180.0 )
        v10 = v9 - 360.0;
      v11 = *((float *)this + 21);
      if ( v10 < -180.0 )
        v10 = v10 + 360.0;
      v12 = v11 - *((float *)this + 23);
      *((float *)this + 24) = v10;
      v13 = v8 - v10;
      v14 = fmodf(v12, 360.0);
      if ( v14 >= 180.0 )
        v14 = v14 - 360.0;
      if ( v14 < -180.0 )
        v14 = v14 + 360.0;
      *((float *)this + 23) = v14;
      *((float *)this + 22) = v10 + (float)(v13 * 0.2);
      *((float *)this + 21) = v14 + (float)((float)(v11 - v14) * 0.2);
      v15 = COERCE_FLOAT(FishingHook::_getWaterPercentage(this));
      FishingHook::_updateGravity(this, v15);
      if ( !*(_BYTE *)(*((_DWORD *)this + 14) + 12) && v15 > 0.0 )
        FishingHook::_updateServer(this);
      result = (float *)(*(int (__fastcall **)(FishingHook *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 16))(
                          this,
                          *((_DWORD *)this + 6),
                          *((_DWORD *)this + 7),
                          *((_DWORD *)this + 8));
    }
  }
  if ( !*(_BYTE *)(*((_DWORD *)this + 14) + 12) )
  {
    Owner = FishingHook::getOwner(this);
    v4 = Owner;
    if ( Owner )
    {
      if ( !Entity::isInstanceOf((Entity *)Owner, 319)
        || (SelectedItem = Player::getSelectedItem((Inventory **)v4), (*(int (__fastcall **)(int *))(*v4 + 232))(v4))
        && SelectedItem
        && *(_DWORD *)(SelectedItem + 4) == Item::fishingRod
        && Entity::distanceToSqr(this, (Entity *)v4) <= 1024.0 )
      {
        result = (float *)Level::getEntity(*((_DWORD **)this + 14), *((_QWORD *)this + 41), 0);
        v5 = result;
        if ( result )
        {
          result = (float *)(*(int (__fastcall **)(float *))(*(_DWORD *)result + 232))(result);
          if ( result )
          {
            v6 = v5[37] + (float)(v5[44] * 0.8);
            v7 = *((_DWORD *)v5 + 8);
            *((float *)this + 6) = v5[6];
            *((_DWORD *)this + 8) = v7;
            *((float *)this + 7) = v6;
          }
        }
      }
      else
      {
        result = (float *)(*(int (__fastcall **)(FishingHook *))(*(_DWORD *)this + 12))(this);
        v4[65] = 0;
      }
    }
    else
    {
      return (float *)(*(int (__fastcall **)(FishingHook *))(*(_DWORD *)this + 12))(this);
    }
  }
  return result;
}


// ===== _ZN11FishingHook8retrieveEv @ 0x2fd688 =====
int __fastcall FishingHook::retrieve(FishingHook *this)
{
  int v2; // r0
  int *Entity; // r0
  int *v5; // r5
  Entity *v6; // r1
  int v7; // r5
  int *Owner; // r3
  TileSource *v9; // r7
  Random *Reward; // r0
  float v11; // r9
  float v12; // r8
  float v13; // r10
  ItemEntity *v14; // r6
  int v15; // r0
  void (__fastcall *v16)(int, _DWORD *); // r3
  _DWORD v17[3]; // [sp+Ch] [bp-1Ch] BYREF
  _DWORD v18[4]; // [sp+18h] [bp-10h] BYREF

  (*(void (__fastcall **)(_DWORD *, FishingHook *))(*(_DWORD *)this + 24))(v17, this);
  v2 = *((_DWORD *)this + 14);
  if ( *(_BYTE *)(v2 + 12) )
    return 0;
  Entity = Level::getEntity((_DWORD *)v2, *((_QWORD *)this + 41), *(_BYTE *)(v2 + 12));
  v5 = Entity;
  if ( Entity && (*(int (__fastcall **)(int *))(*Entity + 232))(Entity) )
  {
    v6 = (Entity *)v5;
    v7 = 3;
    FishingHook::pullCloser(this, v6, 0.1);
  }
  else if ( *((int *)this + 94) > 0
         && (*((_DWORD *)this + 84) = *((_DWORD *)this + 14) + 96, (Owner = FishingHook::getOwner(this)) != 0) )
  {
    v9 = (TileSource *)Owner[12];
    Reward = (Random *)FishingHook::createReward((unsigned int)this);
    FishReward::getItem((FishReward *)v18, Reward, *((_DWORD **)this + 84));
    v11 = *(float *)v17;
    v12 = *(float *)&v17[1];
    v13 = *(float *)&v17[2];
    v14 = (ItemEntity *)operator new(0x168u);
    ItemEntity::ItemEntity(v14, v9, v11, v12, v13, (const ItemInstance *)v18);
    FishingHook::pullCloser(this, v14, 0.1);
    v15 = *((_DWORD *)this + 14);
    v16 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v15 + 48);
    v18[0] = v14;
    v16(v15, v18);
    if ( v18[0] )
      (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v18[0] + 4))(v18[0]);
    v7 = 1;
  }
  else
  {
    v7 = 0;
  }
  if ( *((_BYTE *)this + 340) )
    v7 = 2;
  (*(void (__fastcall **)(FishingHook *))(*(_DWORD *)this + 12))(this);
  return v7;
}


// ===== _ZN11FishingHook13_fishPosEventEv @ 0x2fd790 =====
int __fastcall FishingHook::_fishPosEvent(FishingHook *this)
{
  SynchedEntityData *v1; // r4
  _DWORD *v3; // r7
  float v4; // s18
  float v5; // r0
  int v6; // r3
  float v7; // s15
  float v8; // s17
  float v9; // s16
  float v10; // s18
  float v11; // r0
  int v12; // r3
  float v13; // s10
  float v14; // s11
  bool v15; // zf
  _DWORD *v16; // r3
  int v17; // r1
  int v18; // r8
  unsigned int *v19; // r4
  int v20; // r2
  char *v21; // r0
  unsigned int v22; // r12
  int v23; // r0
  _DWORD *v24; // r1
  unsigned int v25; // r5
  _DWORD *v26; // r4
  char *v27; // r12
  int v28; // r0
  unsigned int v29; // r3
  int v30; // r1
  float v31; // s14
  int v32; // r0
  int v33; // r0
  int v34; // r0
  _DWORD *v36; // r0
  unsigned int v37; // r1
  int v38; // r2
  _DWORD *v39; // r4
  float v40[3]; // [sp+8h] [bp-18h] BYREF
  float v41; // [sp+14h] [bp-Ch] BYREF
  int v42; // [sp+18h] [bp-8h]
  float v43; // [sp+1Ch] [bp-4h]

  v1 = (FishingHook *)((char *)this + 8);
  v3 = (_DWORD *)*((_DWORD *)this + 14);
  v4 = *((float *)this + 6);
  v5 = COERCE_FLOAT(SynchedEntityData::getFloat((FishingHook *)((char *)this + 8), 0x14u));
  v7 = *((float *)this + 37);
  v8 = *((float *)this + 8);
  v9 = (float)(int)v7;
  if ( v7 < v9 )
    v6 = (int)v7;
  v10 = v5 + v4;
  if ( v7 < v9 )
    v9 = (float)(v6 - 1);
  v40[0] = v10;
  v40[1] = v9 + 0.9;
  v40[2] = COERCE_FLOAT(SynchedEntityData::getFloat(v1, 0x15u)) + v8;
  v11 = COERCE_FLOAT(SynchedEntityData::getFloat(v1, 0x16u));
  v12 = v3[649];
  v13 = Mth::_sin[(unsigned __int16)(int)(float)(v11 * 10430.0)];
  v14 = Mth::_sin[(unsigned __int16)(int)(float)((float)(v11 * 10430.0) + 16384.0)];
  if ( v12 < 624 )
  {
    v28 = v12 + 1;
    v29 = v3[v12 + 25];
  }
  else
  {
    v15 = v12 == 625;
    v16 = v3 + 24;
    if ( v15 )
    {
      v36 = v3 + 24;
      v37 = 5489;
      v38 = 1;
      v3[25] = 5489;
      do
      {
        v39 = v36 + 24;
        ++v36;
        v37 = v38 + 1812433253 * (v37 ^ (v37 >> 30));
        ++v38;
        *(v39 - 22) = v37;
      }
      while ( v38 != 624 );
      v3[649] = 624;
    }
    v17 = 96;
    v18 = v3[25];
    v19 = v3 + 24;
    v20 = 227;
    do
    {
      v21 = (char *)v16 + v17;
      v17 = (char *)++v19 - (char *)v3;
      --v20;
      v22 = *((_DWORD *)v21 - 22) & 0x7FFFFFFF | v18 & 0x80000000;
      v18 = *((_DWORD *)v21 - 22);
      *v19 = v19[397] ^ (v22 >> 1) ^ Random::genrand_int32(void)::mag01[v22 & 1];
    }
    while ( v20 );
    v23 = v3[252];
    v24 = v3 + 24;
    do
    {
      v25 = v23 & 0x80000000;
      v26 = v24 + 24;
      v27 = (char *)v16 + v20;
      v20 += 4;
      ++v24;
      v23 = v26[205];
      v26[204] = *((_DWORD *)v27 + 1)
               ^ ((v23 & 0x7FFFFFFF | v25) >> 1)
               ^ Random::genrand_int32(void)::mag01[v23 & 1 | v25 & 1];
    }
    while ( v20 != 1584 );
    v28 = 1;
    v29 = v3[25];
    v3[648] = v3[421] ^ ((v29 & 0x7FFFFFFF | v3[648] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v29 & 1];
  }
  v30 = v29 ^ (v29 >> 11);
  v3[649] = v28;
  v31 = (double)((((v30 << 7) & 0x9D2C5680 ^ v30) << 15)
               & 0xEFC60000
               ^ (v30 << 7)
               & 0x9D2C5680
               ^ v30
               ^ (((((v30 << 7) & 0x9D2C5680 ^ v30) << 15) & 0xEFC60000 ^ (v30 << 7) & 0x9D2C5680 ^ v30) >> 18))
      * 2.32830644e-10;
  if ( v31 < 0.15 )
  {
    v32 = *((_DWORD *)this + 14);
    v41 = v13;
    v43 = v14;
    v42 = 1036831949;
    Level::addParticle(v32, 1, (int)v40, (int)&v41, 0);
  }
  v43 = v13 * 0.004;
  v33 = *((_DWORD *)this + 14);
  v41 = -(float)(v14 * 0.004);
  v42 = 1008981770;
  Level::addParticle(v33, 19, (int)v40, (int)&v41, 0);
  v34 = *((_DWORD *)this + 14);
  v42 = 1008981770;
  v43 = -(float)(v13 * 0.004);
  v41 = v14 * 0.004;
  return Level::addParticle(v34, 19, (int)v40, (int)&v41, 0);
}


// ===== _ZN11FishingHook15_fishTeaseEventEv @ 0x2fda58 =====
int __fastcall FishingHook::_fishTeaseEvent(FishingHook *this)
{
  SynchedEntityData *v1; // r5
  float v2; // s16
  int Float; // r0
  float v5; // s17
  float v6; // s12
  float v7; // r0
  int v8; // r3
  float v9; // s14
  float v10; // s15
  bool v11; // nf
  float v12; // s17
  int result; // r0
  int v14; // r6
  int v15[3]; // [sp+Ch] [bp-24h] BYREF
  _DWORD v16[3]; // [sp+18h] [bp-18h] BYREF
  float v17[3]; // [sp+24h] [bp-Ch] BYREF

  v1 = (FishingHook *)((char *)this + 8);
  v2 = *((float *)this + 6);
  Float = SynchedEntityData::getFloat((FishingHook *)((char *)this + 8), 0x14u);
  v5 = *((float *)this + 8);
  v6 = *(float *)&Float;
  v7 = COERCE_FLOAT(SynchedEntityData::getFloat(v1, 0x15u));
  v9 = *((float *)this + 37);
  v10 = (float)(int)v9;
  v11 = v9 < v10;
  if ( v9 < v10 )
    v8 = (int)v9;
  v12 = v7 + v5;
  if ( v9 < v10 )
    LODWORD(v10) = v8 - 1;
  if ( v11 )
    v10 = (float)SLODWORD(v10);
  TilePos::TilePos((TilePos *)v15, v6 + v2, v10, v12);
  result = TileSource::getMaterial(*((TileSource **)this + 12), (const TilePos *)v15);
  if ( Material::water == result )
  {
    v14 = *((_DWORD *)this + 14);
    Vec3::Vec3(v17, v15);
    v16[1] = 0;
    v16[0] = 1036831949;
    v16[2] = 1036831949;
    return Level::addParticle(v14, 18, (int)v17, (int)v16, 0);
  }
  return result;
}


// ===== _ZN11FishingHook17handleEntityEventEc @ 0x2fdb28 =====
FishingHook *__fastcall FishingHook::handleEntityEvent(FishingHook *this, int a2)
{
  switch ( a2 )
  {
    case 12:
      return (FishingHook *)FishingHook::_fishPosEvent(this);
    case 13:
      return (FishingHook *)FishingHook::_fishhookEvent(this);
    case 14:
      return (FishingHook *)FishingHook::_fishTeaseEvent(this);
  }
  return this;
}


// ===== _ZN11FishingHook5_initEv @ 0x30c4a8 =====
int __fastcall FishingHook::_init(FishingHook *this)
{
  char **v2; // r5
  int v3; // r3
  int result; // r0
  int v5; // r9
  int v6; // r8
  int v7; // r3
  int v8; // r0
  unsigned int v9; // r3
  unsigned int v10; // r1
  unsigned int v11; // r2
  int v12; // r5
  int v13; // r3
  unsigned int v14; // r3
  unsigned int v15; // r2
  char v16; // r3
  int v17; // r9
  int v18; // r8
  int v19; // r3
  int v20; // r0
  unsigned int v21; // r3
  unsigned int v22; // r1
  unsigned int v23; // r2
  int v24; // r9
  int v25; // r8
  int v26; // r3
  int v27; // r0
  unsigned int v28; // r3
  unsigned int v29; // r1
  unsigned int v30; // r2
  char v31[8]; // [sp+0h] [bp-2Ch] BYREF
  char v32[8]; // [sp+8h] [bp-24h] BYREF
  char v33[8]; // [sp+10h] [bp-1Ch] BYREF
  _BYTE v34[8]; // [sp+18h] [bp-14h] BYREF
  int v35; // [sp+20h] [bp-Ch] BYREF
  _DWORD v36[2]; // [sp+24h] [bp-8h] BYREF

  v2 = (char **)((char *)this + 8);
  Entity::_init(this);
  v3 = *(_DWORD *)this;
  *((_DWORD *)this + 58) = 25;
  (*(void (__fastcall **)(FishingHook *, int, int))(v3 + 344))(this, 1056964608, 1056964608);
  v31[0] = 20;
  v35 = 0;
  if ( !SynchedEntityData::_find((SynchedEntityData *)v2, 0x14u) )
  {
    SynchedEntityData::_resizeToContain(v2, (unsigned __int8)v31[0]);
    v5 = (unsigned __int8)v31[0];
    v6 = *((_DWORD *)this + 2);
    make_unique<DataItem2<float>,DataTypeMap::typeFor<float> &,unsigned char &,float const&>(v36, (int)v34, v31, &v35);
    v7 = v36[0];
    v36[0] = 0;
    v8 = *(_DWORD *)(v6 + 4 * v5);
    *(_DWORD *)(v6 + 4 * v5) = v7;
    if ( v8 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
    if ( v36[0] )
      (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v36[0] + 4))(v36[0]);
    v9 = (unsigned __int8)v31[0];
    v10 = *((unsigned __int8 *)this + 20);
    v11 = *((unsigned __int8 *)this + 21);
    if ( v10 >= (unsigned __int8)v31[0] )
      LOBYTE(v10) = v31[0];
    *((_BYTE *)this + 20) = v10;
    if ( v11 >= v9 )
      LOBYTE(v9) = v11;
    *((_BYTE *)this + 21) = v9;
  }
  v32[0] = 21;
  v35 = 0;
  if ( !SynchedEntityData::_find((SynchedEntityData *)v2, 0x15u) )
  {
    SynchedEntityData::_resizeToContain(v2, (unsigned __int8)v32[0]);
    v24 = (unsigned __int8)v32[0];
    v25 = *((_DWORD *)this + 2);
    make_unique<DataItem2<float>,DataTypeMap::typeFor<float> &,unsigned char &,float const&>(v36, (int)v34, v32, &v35);
    v26 = v36[0];
    v36[0] = 0;
    v27 = *(_DWORD *)(v25 + 4 * v24);
    *(_DWORD *)(v25 + 4 * v24) = v26;
    if ( v27 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v27 + 4))(v27);
    if ( v36[0] )
      (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v36[0] + 4))(v36[0]);
    v28 = (unsigned __int8)v32[0];
    v29 = *((unsigned __int8 *)this + 20);
    v30 = *((unsigned __int8 *)this + 21);
    if ( v29 >= (unsigned __int8)v32[0] )
      LOBYTE(v29) = v32[0];
    *((_BYTE *)this + 20) = v29;
    if ( v30 >= v28 )
      LOBYTE(v28) = v30;
    *((_BYTE *)this + 21) = v28;
  }
  v33[0] = 22;
  v35 = 0;
  if ( !SynchedEntityData::_find((SynchedEntityData *)v2, 0x16u) )
  {
    SynchedEntityData::_resizeToContain(v2, (unsigned __int8)v33[0]);
    v17 = (unsigned __int8)v33[0];
    v18 = *((_DWORD *)this + 2);
    make_unique<DataItem2<float>,DataTypeMap::typeFor<float> &,unsigned char &,float const&>(v36, (int)v34, v33, &v35);
    v19 = v36[0];
    v36[0] = 0;
    v20 = *(_DWORD *)(v18 + 4 * v17);
    *(_DWORD *)(v18 + 4 * v17) = v19;
    if ( v20 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v20 + 4))(v20);
    if ( v36[0] )
      (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v36[0] + 4))(v36[0]);
    v21 = (unsigned __int8)v33[0];
    v22 = *((unsigned __int8 *)this + 20);
    v23 = *((unsigned __int8 *)this + 21);
    if ( v22 >= (unsigned __int8)v33[0] )
      LOBYTE(v22) = v33[0];
    *((_BYTE *)this + 20) = v22;
    if ( v23 >= v21 )
      LOBYTE(v21) = v23;
    *((_BYTE *)this + 21) = v21;
  }
  result = SynchedEntityData::_find((SynchedEntityData *)v2, 0x17u);
  if ( !result )
  {
    SynchedEntityData::_resizeToContain(v2, 0x17u);
    v12 = *((_DWORD *)this + 2);
    result = operator new(0x10u);
    *(_BYTE *)(result + 4) = 7;
    *(_BYTE *)(result + 5) = 23;
    *(_BYTE *)(result + 6) = 1;
    *(_QWORD *)(result + 8) = -1;
    *(_DWORD *)result = &off_431658;
    v13 = *(_DWORD *)(v12 + 92);
    *(_DWORD *)(v12 + 92) = result;
    if ( v13 )
      result = (*(int (__fastcall **)(int))(*(_DWORD *)v13 + 4))(v13);
    v14 = *((unsigned __int8 *)this + 20);
    v15 = *((unsigned __int8 *)this + 21);
    if ( v14 >= 0x17 )
      LOBYTE(v14) = 23;
    *((_BYTE *)this + 20) = v14;
    if ( v15 < 0x17 )
      v16 = 23;
    else
      v16 = v15;
    *((_BYTE *)this + 21) = v16;
  }
  return result;
}


// ===== _ZN11FishingHookC1ER10TileSource @ 0x30c68c =====
// Alternative name is '_ZN11FishingHookC2ER10TileSource'
void __fastcall FishingHook::FishingHook(FishingHook *this, TileSource *a2)
{
  Entity::Entity(this, (unsigned int)a2, 0);
  *(_DWORD *)this = &off_440B00;
  *((_QWORD *)this + 41) = -1;
  *((_QWORD *)this + 53) = 0;
  *((_BYTE *)this + 340) = 1;
  *((_DWORD *)this + 89) = 0;
  *((_DWORD *)this + 84) = 0;
  *((_DWORD *)this + 97) = 0;
  *((_BYTE *)this + 341) = 0;
  *((_DWORD *)this + 98) = 0;
  *((_BYTE *)this + 342) = 0;
  *((_DWORD *)this + 99) = 0;
  *((_DWORD *)this + 86) = 0;
  *((_DWORD *)this + 100) = 0;
  *((_DWORD *)this + 87) = 0;
  *((_DWORD *)this + 101) = 0;
  *((_DWORD *)this + 88) = 0;
  *((_DWORD *)this + 102) = 0;
  *((_DWORD *)this + 90) = 0;
  *((_DWORD *)this + 91) = 0;
  *((_DWORD *)this + 92) = 0;
  *((_DWORD *)this + 93) = 0;
  *((_DWORD *)this + 94) = 0;
  *((_DWORD *)this + 95) = 0;
  *((_DWORD *)this + 96) = 0;
  FishingHook::_init(this);
}


// ===== _ZN11FishingHookC1ER10TileSource14EntityUniqueID @ 0x30c730 =====
// Alternative name is '_ZN11FishingHookC2ER10TileSource14EntityUniqueID'
int __fastcall FishingHook::FishingHook(int a1, unsigned int a2, __int64 a3)
{
  int v5; // r0
  unsigned int v6; // r3
  unsigned int v7; // r1
  unsigned int v8; // r2
  int *Owner; // r0
  int v10; // r4
  int v11; // r0
  float v12; // r6
  float v13; // s16
  int (__fastcall *v14)(int); // r2
  void (__fastcall *v15)(int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // r4
  float v16; // r0
  float v17; // s15
  float v18; // s10
  void (__fastcall *v19)(int, float *); // r3
  float v20; // s12
  float v21; // s14
  float v22; // s15
  void (__fastcall *v23)(float *, int); // r2
  float v24; // s14
  float v25; // s17
  float *v26; // r3
  _DWORD v28[2]; // [sp+14h] [bp-18h] BYREF
  float v29; // [sp+1Ch] [bp-10h] BYREF
  float v30; // [sp+20h] [bp-Ch]
  float v31; // [sp+24h] [bp-8h]

  Entity::Entity((Entity *)a1, a2, 0);
  *(_DWORD *)a1 = &off_440B00;
  *(_QWORD *)(a1 + 328) = -1;
  *(_DWORD *)(a1 + 336) = 0;
  *(_BYTE *)(a1 + 341) = 0;
  *(_BYTE *)(a1 + 342) = 0;
  *(_DWORD *)(a1 + 344) = 0;
  *(_DWORD *)(a1 + 348) = 0;
  *(_DWORD *)(a1 + 352) = 0;
  *(_DWORD *)(a1 + 360) = 0;
  *(_DWORD *)(a1 + 364) = 0;
  *(_DWORD *)(a1 + 368) = 0;
  *(_DWORD *)(a1 + 372) = 0;
  *(_DWORD *)(a1 + 376) = 0;
  *(_DWORD *)(a1 + 380) = 0;
  *(_DWORD *)(a1 + 384) = 0;
  *(_QWORD *)(a1 + 424) = 0;
  *(_DWORD *)(a1 + 356) = 0;
  *(_DWORD *)(a1 + 388) = 0;
  *(_DWORD *)(a1 + 392) = 0;
  *(_DWORD *)(a1 + 396) = 0;
  *(_DWORD *)(a1 + 400) = 0;
  *(_DWORD *)(a1 + 404) = 0;
  *(_DWORD *)(a1 + 408) = 0;
  *(_BYTE *)(a1 + 340) = 1;
  FishingHook::_init((FishingHook *)a1);
  v5 = SynchedEntityData::_get((SynchedEntityData *)(a1 + 8), 23);
  if ( v5 && a3 != *(_QWORD *)(v5 + 8) )
  {
    *(_QWORD *)(v5 + 8) = a3;
    *(_BYTE *)(v5 + 6) = 1;
    v6 = *(unsigned __int8 *)(v5 + 5);
    v7 = *(unsigned __int8 *)(a1 + 20);
    v8 = *(unsigned __int8 *)(a1 + 21);
    if ( v6 < v7 )
      LOBYTE(v7) = *(_BYTE *)(v5 + 5);
    *(_BYTE *)(a1 + 20) = v7;
    if ( v6 < v8 )
      LOBYTE(v6) = v8;
    *(_BYTE *)(a1 + 21) = v6;
  }
  Owner = FishingHook::getOwner((FishingHook *)a1);
  v10 = (int)Owner;
  if ( Owner )
  {
    (*(void (__fastcall **)(float *, int *))(*Owner + 24))(&v29, Owner);
    Entity::getRotation((Entity *)v28, v10);
    v11 = v10;
    v12 = v29;
    v13 = v30;
    v14 = *(int (__fastcall **)(int))(*(_DWORD *)v10 + 164);
    v15 = *(void (__fastcall **)(int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a1 + 48);
    v16 = COERCE_FLOAT(v14(v11));
    v15(a1, LODWORD(v12), v16 + v13, LODWORD(v31), v28[1], v28[0]);
  }
  v17 = *(float *)(a1 + 32);
  v18 = *(float *)(a1 + 28);
  v19 = *(void (__fastcall **)(int, float *))(*(_DWORD *)a1 + 20);
  v20 = (float)(0.017453 * *(float *)(a1 + 84)) * 10430.0;
  v21 = *(float *)(a1 + 24) - (float)(Mth::_sin[(unsigned __int16)(int)(float)(v20 + 16384.0)] * 0.16);
  *(float *)(a1 + 24) = v21;
  v22 = v17 - (float)(Mth::_sin[(unsigned __int16)(int)v20] * 0.16);
  v29 = v21;
  *(float *)(a1 + 32) = v22;
  v31 = v22;
  *(float *)(a1 + 28) = v18 - 0.1;
  v30 = v18 - 0.1;
  v19(a1, &v29);
  v23 = *(void (__fastcall **)(float *, int))(*(_DWORD *)a1 + 36);
  v24 = (float)(0.017453 * *(float *)(a1 + 88)) * 10430.0;
  v25 = (float)(0.017453 * *(float *)(a1 + 84)) * 10430.0;
  v26 = &Mth::_sin[(unsigned __int16)(int)(float)(v24 + 16384.0)];
  *(float *)(a1 + 72) = (float)-(float)(Mth::_sin[(unsigned __int16)(int)v25] * *v26) * 0.4;
  *(float *)(a1 + 80) = (float)(Mth::_sin[(unsigned __int16)(int)(float)(v25 + 16384.0)] * *v26) * 0.4;
  *(float *)(a1 + 76) = -(float)(Mth::_sin[(unsigned __int16)(int)v24] * 0.4);
  v23(&v29, a1);
  FishingHook::shoot(a1, v29, v30, v31, 1.5, 1.0);
  return a1;
}


// ===== _ZN11FishingHookC2ER10TileSource14EntityUniqueIDRK4Vec3 @ 0x30c9e0 =====
// Alternative name is '_ZN11FishingHookC1ER10TileSource14EntityUniqueIDRK4Vec3'
int __fastcall FishingHook::FishingHook(int a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  int v6; // r0
  unsigned int v7; // r3
  unsigned int v8; // r1
  unsigned int v9; // r2

  Entity::Entity((Entity *)a1, a2, 0);
  *(_DWORD *)a1 = &off_440B00;
  *(_QWORD *)(a1 + 328) = -1;
  *(_DWORD *)(a1 + 336) = 0;
  *(_QWORD *)(a1 + 424) = 0;
  *(_BYTE *)(a1 + 341) = 0;
  *(_BYTE *)(a1 + 342) = 0;
  *(_DWORD *)(a1 + 344) = 0;
  *(_DWORD *)(a1 + 348) = 0;
  *(_DWORD *)(a1 + 352) = 0;
  *(_DWORD *)(a1 + 360) = 0;
  *(_DWORD *)(a1 + 364) = 0;
  *(_DWORD *)(a1 + 368) = 0;
  *(_DWORD *)(a1 + 372) = 0;
  *(_DWORD *)(a1 + 376) = 0;
  *(_DWORD *)(a1 + 380) = 0;
  *(_DWORD *)(a1 + 384) = 0;
  *(_DWORD *)(a1 + 356) = 0;
  *(_DWORD *)(a1 + 388) = 0;
  *(_DWORD *)(a1 + 392) = 0;
  *(_DWORD *)(a1 + 396) = 0;
  *(_DWORD *)(a1 + 400) = 0;
  *(_DWORD *)(a1 + 404) = 0;
  *(_DWORD *)(a1 + 408) = 0;
  *(_BYTE *)(a1 + 340) = 1;
  Entity::setPos(a1, a4);
  FishingHook::_init((FishingHook *)a1);
  v6 = SynchedEntityData::_get((SynchedEntityData *)(a1 + 8), 23);
  if ( v6 && a3 != *(_QWORD *)(v6 + 8) )
  {
    *(_QWORD *)(v6 + 8) = a3;
    *(_BYTE *)(v6 + 6) = 1;
    v7 = *(unsigned __int8 *)(v6 + 5);
    v8 = *(unsigned __int8 *)(a1 + 20);
    v9 = *(unsigned __int8 *)(a1 + 21);
    if ( v7 < v8 )
      LOBYTE(v8) = *(_BYTE *)(v6 + 5);
    *(_BYTE *)(a1 + 20) = v8;
    if ( v7 < v9 )
      LOBYTE(v7) = v9;
    *(_BYTE *)(a1 + 21) = v7;
  }
  return a1;
}


// ===== DATA _ZTV11FishingHook @ 0x440af8 =====
// hex: 00000000000000009dd02f00cdd02f00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV11FishingHook_ptr @ 0x483544 =====
// hex: f80a4400a4a73d006821440080224400180544004c57fa003c57fa0068234400
