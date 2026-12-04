// ===== _ZN13LookAtMobGoalD2Ev @ 0x2b4228 =====
// Alternative name is '_ZN13LookAtMobGoalD1Ev'
void __fastcall LookAtMobGoal::~LookAtMobGoal(LookAtMobGoal *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 8);
  *(_DWORD *)this = &off_43E288;
  *((_QWORD *)this + 3) = -1;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = &off_427B80;
  *((_BYTE *)this + 36) = 0;
  if ( v2 )
  {
    v3 = (int)this + 16;
    sub_2B3C78((int *)(v2 + 2960), &v3);
  }
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 4) = &off_427A20;
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN13LookAtMobGoalD0Ev @ 0x2b43c4 =====
void __fastcall LookAtMobGoal::~LookAtMobGoal(LookAtMobGoal *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 8);
  *(_DWORD *)this = &off_43E288;
  *((_QWORD *)this + 3) = -1;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = &off_427B80;
  *((_BYTE *)this + 36) = 0;
  if ( v2 )
  {
    v3 = (int)this + 16;
    sub_2B3C78((int *)(v2 + 2960), &v3);
  }
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 4) = &off_427A20;
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN13LookAtMobGoalC2EP3Mobfi @ 0x2bb62c =====
// Alternative name is '_ZN13LookAtMobGoalC1EP3Mobfi'
void __fastcall LookAtMobGoal::LookAtMobGoal(LookAtMobGoal *this, Mob *a2, float a3, int a4)
{
  LookAtPlayerGoal::LookAtPlayerGoal(this, a2, a3);
  *((_DWORD *)this + 13) = a4;
  *(_DWORD *)this = &off_43E2B8;
}


// ===== _ZN13LookAtMobGoalC2EP3Mobfif @ 0x2bb654 =====
// Alternative name is '_ZN13LookAtMobGoalC1EP3Mobfif'
void __fastcall LookAtMobGoal::LookAtMobGoal(LookAtMobGoal *this, Mob *a2, float a3, int a4, float a5)
{
  LookAtPlayerGoal::LookAtPlayerGoal(this, a2, a3, a5);
  *((_DWORD *)this + 13) = a4;
  *(_DWORD *)this = &off_43E2B8;
}


// ===== _ZN13LookAtMobGoal6canUseEv @ 0x2d6f88 =====
int *__fastcall LookAtMobGoal::canUse(LookAtMobGoal *this)
{
  int v1; // r11
  int v3; // r12
  _DWORD *v4; // r0
  int v5; // r3
  _DWORD *v6; // r3
  int v7; // r4
  int v8; // r1
  unsigned int *v9; // r5
  int v10; // r2
  unsigned int v11; // r7
  _DWORD *v12; // r1
  int v13; // r6
  unsigned int v14; // r5
  _DWORD *v15; // r4
  char *v16; // r7
  int v17; // r4
  unsigned int v18; // r3
  int v19; // r1
  float v20; // s11
  float v21; // s14
  int *result; // r0
  Entity *NearestEntityOfType; // r0
  Entity *v24; // r4
  int v25; // r3
  char *UniqueID; // r0
  int v27; // r7
  __int64 v28; // r4
  _DWORD *v29; // r0
  __int64 v30; // r2
  bool v31; // zf
  _DWORD *v32; // r4
  unsigned int v33; // r1
  int v34; // r2
  _DWORD *v35; // r5
  int v36; // r0
  unsigned int v37; // [sp+1Ch] [bp-10h] BYREF
  int v38[2]; // [sp+20h] [bp-Ch] BYREF

  v1 = *((_DWORD *)this + 13);
  if ( v1 == 319 )
    return (int *)LookAtPlayerGoal::canUse(this);
  v3 = *((_DWORD *)this + 2);
  v4 = *(_DWORD **)(v3 + 56);
  v5 = v4[649];
  if ( v5 < 624 )
  {
    v17 = v5 + 1;
    v18 = v4[v5 + 25];
  }
  else
  {
    v31 = v5 == 625;
    v6 = v4 + 24;
    if ( v31 )
    {
      v32 = v4 + 24;
      v33 = 5489;
      v34 = 1;
      v4[25] = 5489;
      do
      {
        v35 = v32 + 24;
        ++v32;
        v33 = v34 + 1812433253 * (v33 ^ (v33 >> 30));
        ++v34;
        *(v35 - 22) = v33;
      }
      while ( v34 != 624 );
      v4[649] = 624;
    }
    v7 = 96;
    v8 = v4[25];
    v9 = v4 + 24;
    v10 = 227;
    do
    {
      v11 = v8 & 0x80000000;
      ++v9;
      v8 = *(_DWORD *)((char *)v6 + v7 - 88);
      --v10;
      v7 = (char *)v9 - (char *)v4;
      *v9 = v9[397] ^ ((v8 & 0x7FFFFFFF | v11) >> 1) ^ Random::genrand_int32(void)::mag01[v8 & 1 | v11 & 1];
    }
    while ( v10 );
    v12 = v4 + 24;
    v13 = v4[252];
    do
    {
      v14 = v13 & 0x80000000;
      v15 = v12 + 24;
      v16 = (char *)v6 + v10;
      v10 += 4;
      ++v12;
      v13 = v15[205];
      v15[204] = *((_DWORD *)v16 + 1)
               ^ ((v13 & 0x7FFFFFFF | v14) >> 1)
               ^ Random::genrand_int32(void)::mag01[v13 & 1 | v14 & 1];
    }
    while ( v10 != 1584 );
    v17 = 1;
    v18 = v4[25];
    v4[648] = v4[421] ^ ((v4[648] & 0x80000000 | v18 & 0x7FFFFFFF) >> 1) ^ Random::genrand_int32(void)::mag01[v18 & 1];
  }
  v19 = v18 ^ (v18 >> 11);
  v20 = *((float *)this + 12);
  v4[649] = v17;
  v21 = (double)((((v19 << 7) & 0x9D2C5680 ^ v19) << 15)
               & 0xEFC60000
               ^ (v19 << 7)
               & 0x9D2C5680
               ^ v19
               ^ (((((v19 << 7) & 0x9D2C5680 ^ v19) << 15) & 0xEFC60000 ^ (v19 << 7) & 0x9D2C5680 ^ v19) >> 18))
      * 2.32830644e-10;
  if ( v20 <= v21 )
    return 0;
  NearestEntityOfType = (Entity *)TileSource::getNearestEntityOfType(
                                    *(TileSource **)(v3 + 48),
                                    (Entity *)v3,
                                    *(float *)(v3 + 24),
                                    *(float *)(v3 + 28),
                                    *(float *)(v3 + 32),
                                    *((float *)this + 10),
                                    v1);
  v24 = NearestEntityOfType;
  if ( NearestEntityOfType == *((Entity **)this + 5) )
  {
    v25 = *((unsigned __int8 *)this + 36);
  }
  else
  {
    if ( NearestEntityOfType )
    {
      UniqueID = Entity::getUniqueID(NearestEntityOfType);
      v27 = *((_DWORD *)v24 + 14);
      v28 = *(_QWORD *)UniqueID;
      *((_DWORD *)this + 8) = v27;
      v37 = (unsigned int)this + 16;
      *((_QWORD *)this + 3) = v28;
      std::_Hashtable<_TickPtr *,_TickPtr *,std::allocator<_TickPtr *>,std::__detail::_Identity,std::equal_to<_TickPtr *>,std::hash<_TickPtr *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert<_TickPtr * const&>(
        (int)v38,
        (_DWORD *)(v27 + 2960),
        &v37);
      *((_BYTE *)this + 36) = 0;
      goto LABEL_17;
    }
    v36 = *((_DWORD *)this + 8);
    *((_DWORD *)this + 5) = v24;
    *((_QWORD *)this + 3) = -1;
    *((_BYTE *)this + 36) = (_BYTE)v24;
    v25 = v36;
    if ( v36 )
    {
      v38[0] = (int)this + 16;
      sub_2B3C78((int *)(v36 + 2960), v38);
      v25 = *((unsigned __int8 *)this + 36);
    }
    *((_DWORD *)this + 8) = 0;
  }
  if ( !v25 )
  {
LABEL_17:
    v29 = (_DWORD *)*((_DWORD *)this + 8);
    if ( !v29 )
      goto LABEL_28;
    v30 = *((_QWORD *)this + 3);
    v31 = HIDWORD(v30) == -1;
    if ( HIDWORD(v30) == -1 )
      v31 = (_DWORD)v30 == -1;
    if ( v31 )
    {
LABEL_28:
      result = (int *)*((_DWORD *)this + 5);
    }
    else
    {
      result = Level::getEntity(v29, *((_QWORD *)this + 3), 0);
      *((_DWORD *)this + 5) = result;
      if ( !result )
      {
        result = Level::getEntity(*((_DWORD **)this + 8), *((_QWORD *)this + 3), 0);
        *((_DWORD *)this + 5) = result;
      }
    }
    *((_BYTE *)this + 36) = 1;
    goto LABEL_24;
  }
  result = (int *)*((_DWORD *)this + 5);
LABEL_24:
  if ( result )
    return (int *)((char *)&dword_0 + 1);
  return result;
}


// ===== DATA _ZTV13LookAtMobGoal @ 0x43e2b0 =====
// hex: 000000000000000029422b00c5432b00896f2d0055e82b0071cd1500ed802b00
// ===== DATA _ZTV13LookAtMobGoal_ptr @ 0x483388 =====
// hex: b0e2430048d1430021082b0009082b008c27fa005827fa00e827fa00c827fa00
