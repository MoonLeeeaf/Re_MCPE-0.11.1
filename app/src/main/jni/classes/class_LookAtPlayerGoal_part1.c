// ===== _ZN16LookAtPlayerGoalD2Ev @ 0x2b41b4 =====
// Alternative name is '_ZN16LookAtPlayerGoalD1Ev'
void __fastcall LookAtPlayerGoal::~LookAtPlayerGoal(LookAtPlayerGoal *this)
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


// ===== _ZN16LookAtPlayerGoalD0Ev @ 0x2b434c =====
void __fastcall LookAtPlayerGoal::~LookAtPlayerGoal(LookAtPlayerGoal *this)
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


// ===== _ZN16LookAtPlayerGoal4tickEv @ 0x2b4670 =====
int __fastcall LookAtPlayerGoal::tick(LookAtPlayerGoal *this)
{
  char *v2; // r5
  int LookControl; // r4
  _DWORD *v4; // r0
  __int64 v5; // r2
  bool v6; // zf
  int *Entity; // r1
  float v8; // s16
  float v9; // r7
  float v10; // s16
  _DWORD *v11; // r0
  __int64 v12; // r2
  bool v13; // zf
  int *v14; // r1
  float v15; // r5
  float v16; // r0
  int result; // r0

  v2 = (char *)this + 16;
  LookControl = Mob::getLookControl(*((Mob **)this + 2));
  if ( *((_BYTE *)this + 36) )
  {
    Entity = (int *)*((_DWORD *)this + 5);
  }
  else
  {
    v4 = (_DWORD *)*((_DWORD *)this + 8);
    if ( !v4 )
      goto LABEL_18;
    v5 = *((_QWORD *)this + 3);
    v6 = HIDWORD(v5) == -1;
    if ( HIDWORD(v5) == -1 )
      v6 = (_DWORD)v5 == -1;
    if ( v6 )
    {
LABEL_18:
      Entity = (int *)*((_DWORD *)this + 5);
    }
    else
    {
      Entity = Level::getEntity(v4, *((_QWORD *)v2 + 1), *((_BYTE *)this + 36));
      *((_DWORD *)this + 5) = Entity;
      if ( !Entity )
      {
        Entity = Level::getEntity(*((_DWORD **)this + 8), *((_QWORD *)v2 + 1), 0);
        *((_DWORD *)this + 5) = Entity;
      }
    }
    *((_BYTE *)this + 36) = 1;
  }
  v8 = *((float *)Entity + 7);
  v9 = *((float *)Entity + 6);
  v10 = (*(float (__fastcall **)(int *))(*Entity + 164))(Entity) + v8;
  if ( *((_BYTE *)this + 36) )
  {
    v14 = (int *)*((_DWORD *)this + 5);
  }
  else
  {
    v11 = (_DWORD *)*((_DWORD *)this + 8);
    if ( !v11 )
      goto LABEL_21;
    v12 = *((_QWORD *)this + 3);
    v13 = HIDWORD(v12) == -1;
    if ( HIDWORD(v12) == -1 )
      v13 = (_DWORD)v12 == -1;
    if ( v13 )
    {
LABEL_21:
      v14 = (int *)*((_DWORD *)this + 5);
    }
    else
    {
      v14 = Level::getEntity(v11, *((_QWORD *)v2 + 1), *((_BYTE *)this + 36));
      *((_DWORD *)this + 5) = v14;
      if ( !v14 )
      {
        v14 = Level::getEntity(*((_DWORD **)this + 8), *((_QWORD *)v2 + 1), 0);
        *((_DWORD *)this + 5) = v14;
      }
    }
    *((_BYTE *)this + 36) = 1;
  }
  v15 = *((float *)v14 + 8);
  v16 = (*(float (__fastcall **)(_DWORD))(**((_DWORD **)this + 2) + 568))(*((_DWORD *)this + 2));
  result = LookControl::setLookAt(LookControl, v9, v10, v15, 10.0, v16);
  --*((_DWORD *)this + 11);
  return result;
}


// ===== _ZN16LookAtPlayerGoal5startEv @ 0x2b80ec =====
__int64 __fastcall LookAtPlayerGoal::start(LookAtPlayerGoal *this)
{
  _DWORD *v2; // r7
  int v3; // r3
  bool v4; // zf
  _DWORD *v5; // r3
  int v6; // r1
  int v7; // r9
  unsigned int *v8; // r4
  int v9; // r2
  char *v10; // r5
  unsigned int v11; // r8
  int v12; // r6
  _DWORD *v13; // r1
  unsigned int v14; // r5
  _DWORD *v15; // r4
  char *v16; // r8
  int v17; // r5
  unsigned int v18; // r3
  unsigned int v19; // r3
  unsigned int v20; // r3
  __int64 result; // r0
  _DWORD *v22; // r4
  unsigned int v23; // r1
  int v24; // r2
  _DWORD *v25; // r5

  v2 = *(_DWORD **)(*((_DWORD *)this + 2) + 56);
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
    v13 = v2 + 24;
    do
    {
      v14 = v12 & 0x80000000;
      v15 = v13 + 24;
      v16 = (char *)v5 + v9;
      v9 += 4;
      ++v13;
      v12 = v15[205];
      v15[204] = *((_DWORD *)v16 + 1)
               ^ ((v12 & 0x7FFFFFFF | v14) >> 1)
               ^ Random::genrand_int32(void)::mag01[v12 & 1 | v14 & 1];
    }
    while ( v9 != 1584 );
    v17 = 1;
    v18 = v2[25];
    v2[648] = v2[421] ^ ((v18 & 0x7FFFFFFF | v2[648] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v18 & 1];
  }
  HIDWORD(result) = -858993459;
  v2[649] = v17;
  v19 = ((((v18 ^ (v18 >> 11)) << 7) & 0x9D2C5680 ^ v18 ^ (v18 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v18 ^ (v18 >> 11)) << 7)
      & 0x9D2C5680
      ^ v18
      ^ (v18 >> 11);
  v20 = v19 ^ (v19 >> 18);
  LODWORD(result) = -858993459 * v20;
  *((_DWORD *)this + 11) = v20 % 0x28 + 40;
  return result;
}


// ===== _ZN16LookAtPlayerGoalC1EP3Mobf @ 0x2bb538 =====
// Alternative name is '_ZN16LookAtPlayerGoalC2EP3Mobf'
void __fastcall LookAtPlayerGoal::LookAtPlayerGoal(LookAtPlayerGoal *this, Mob *a2, float a3)
{
  Goal::Goal(this, a2);
  *(_DWORD *)this = &off_43E288;
  *((float *)this + 10) = a3;
  *((_DWORD *)this + 2) = a2;
  *((_DWORD *)this + 12) = 1017370378;
  *((_QWORD *)this + 3) = -1;
  *((_DWORD *)this + 4) = &off_427B80;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 36) = 0;
  Goal::setRequiredControlFlags((int)this, 2);
  *((_DWORD *)this + 11) = 0;
}


// ===== _ZN16LookAtPlayerGoalC1EP3Mobff @ 0x2bb5b8 =====
// Alternative name is '_ZN16LookAtPlayerGoalC2EP3Mobff'
void __fastcall LookAtPlayerGoal::LookAtPlayerGoal(LookAtPlayerGoal *this, Mob *a2, float a3, float a4)
{
  Goal::Goal(this, a2);
  *(_DWORD *)this = &off_43E288;
  *((float *)this + 10) = a3;
  *((_DWORD *)this + 2) = a2;
  *((float *)this + 12) = a4;
  *((_QWORD *)this + 3) = -1;
  *((_DWORD *)this + 4) = &off_427B80;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 36) = 0;
  Goal::setRequiredControlFlags((int)this, 2);
  *((_DWORD *)this + 11) = 0;
}


// ===== _ZN16LookAtPlayerGoal16canContinueToUseEv @ 0x2be854 =====
bool __fastcall LookAtPlayerGoal::canContinueToUse(LookAtPlayerGoal *this)
{
  char v1; // r1
  char *v3; // r5
  _DWORD *v4; // r0
  __int64 v5; // r2
  bool v6; // zf
  int *Entity; // r0
  Entity *v8; // r6
  _DWORD *v9; // r0
  __int64 v10; // r2
  bool v11; // zf
  int *v12; // r1

  v1 = *((_BYTE *)this + 36);
  v3 = (char *)this + 16;
  if ( v1 )
  {
    Entity = (int *)*((_DWORD *)this + 5);
  }
  else
  {
    v4 = (_DWORD *)*((_DWORD *)this + 8);
    if ( !v4 )
      goto LABEL_21;
    v5 = *((_QWORD *)this + 3);
    v6 = HIDWORD(v5) == -1;
    if ( HIDWORD(v5) == -1 )
      v6 = (_DWORD)v5 == -1;
    if ( v6 )
    {
LABEL_21:
      Entity = (int *)*((_DWORD *)this + 5);
    }
    else
    {
      Entity = Level::getEntity(v4, *((_QWORD *)v3 + 1), v1);
      *((_DWORD *)this + 5) = Entity;
      if ( !Entity )
      {
        Entity = Level::getEntity(*((_DWORD **)this + 8), *((_QWORD *)v3 + 1), 0);
        *((_DWORD *)this + 5) = Entity;
      }
    }
    *((_BYTE *)this + 36) = 1;
  }
  if ( !Entity || !(*(int (__fastcall **)(int *))(*Entity + 232))(Entity) )
    return 0;
  v8 = (Entity *)*((_DWORD *)this + 2);
  if ( *((_BYTE *)this + 36) )
  {
    v12 = (int *)*((_DWORD *)this + 5);
  }
  else
  {
    v9 = (_DWORD *)*((_DWORD *)this + 8);
    if ( !v9 )
      goto LABEL_24;
    v10 = *((_QWORD *)this + 3);
    v11 = HIDWORD(v10) == -1;
    if ( HIDWORD(v10) == -1 )
      v11 = (_DWORD)v10 == -1;
    if ( v11 )
    {
LABEL_24:
      v12 = (int *)*((_DWORD *)this + 5);
    }
    else
    {
      v12 = Level::getEntity(v9, *((_QWORD *)v3 + 1), *((_BYTE *)this + 36));
      *((_DWORD *)this + 5) = v12;
      if ( !v12 )
      {
        v12 = Level::getEntity(*((_DWORD **)this + 8), *((_QWORD *)v3 + 1), 0);
        *((_DWORD *)this + 5) = v12;
      }
    }
    *((_BYTE *)this + 36) = 1;
  }
  return Entity::distanceToSqr(v8, (Entity *)v12) <= (float)(*((float *)this + 10) * *((float *)this + 10))
      && *((_DWORD *)this + 11) > 0;
}


// ===== _ZN16LookAtPlayerGoal4stopEv @ 0x2d6c9c =====
_DWORD *__fastcall LookAtPlayerGoal::stop(_DWORD *this)
{
  _DWORD *v1; // r4
  _DWORD *v2; // [sp+4h] [bp-4h] BYREF

  v1 = this;
  if ( *(this + 5) )
  {
    this = (_DWORD *)*(this + 8);
    v1[5] = 0;
    *((_BYTE *)v1 + 36) = 0;
    *((_QWORD *)v1 + 3) = -1;
    if ( this )
    {
      v2 = v1 + 4;
      this = (_DWORD *)sub_2B3C78(this + 740, (int *)&v2);
    }
    v1[8] = 0;
  }
  return this;
}


// ===== _ZN16LookAtPlayerGoal6canUseEv @ 0x2d6d18 =====
bool __fastcall LookAtPlayerGoal::canUse(LookAtPlayerGoal *this)
{
  Entity *v1; // r1
  _DWORD *v2; // r0
  int v3; // r3
  _DWORD *v4; // r3
  int v5; // r4
  int v6; // r10
  unsigned int *v7; // r5
  int v8; // r2
  char *v9; // r7
  unsigned int v10; // r9
  int v11; // r8
  _DWORD *v12; // r4
  _DWORD *v13; // r5
  int v14; // r1
  unsigned int v15; // r7
  int v16; // r5
  unsigned int v17; // r3
  int v18; // r4
  float v19; // s11
  float v20; // s14
  int *NearestPlayer; // r0
  int *v23; // r4
  int v24; // r3
  char *UniqueID; // r0
  int v26; // r4
  __int64 v27; // r8
  _DWORD *v28; // r0
  __int64 v29; // r2
  bool v30; // zf
  int *Entity; // r0
  _DWORD *v32; // r5
  unsigned int v33; // r4
  int v34; // r2
  _DWORD *v35; // r12
  int v36; // r0
  Entity *v38; // [sp+Ch] [bp-18h]
  unsigned int v39; // [sp+14h] [bp-10h] BYREF
  int v40[2]; // [sp+18h] [bp-Ch] BYREF

  v1 = (Entity *)*((_DWORD *)this + 2);
  v2 = (_DWORD *)*((_DWORD *)v1 + 14);
  v38 = v1;
  v3 = v2[649];
  if ( v3 < 624 )
  {
    v16 = v3 + 1;
    v17 = v2[v3 + 25];
  }
  else
  {
    v30 = v3 == 625;
    v4 = v2 + 24;
    if ( v30 )
    {
      v32 = v2 + 24;
      v33 = 5489;
      v34 = 1;
      v2[25] = 5489;
      do
      {
        v35 = v32 + 24;
        ++v32;
        v33 = v34 + 1812433253 * (v33 ^ (v33 >> 30));
        ++v34;
        *(v35 - 22) = v33;
      }
      while ( v34 != 624 );
      v2[649] = 624;
    }
    v5 = 96;
    v6 = v2[25];
    v7 = v2 + 24;
    v8 = 227;
    do
    {
      v9 = (char *)v4 + v5;
      v5 = (char *)++v7 - (char *)v2;
      --v8;
      v10 = *((_DWORD *)v9 - 22) & 0x7FFFFFFF | v6 & 0x80000000;
      v6 = *((_DWORD *)v9 - 22);
      *v7 = v7[397] ^ (v10 >> 1) ^ Random::genrand_int32(void)::mag01[v10 & 1];
    }
    while ( v8 );
    v11 = v2[252];
    v12 = v2 + 24;
    do
    {
      v13 = v12 + 24;
      v14 = *(_DWORD *)((char *)v4 + v8 + 4);
      v8 += 4;
      ++v12;
      v15 = v13[205] & 0x7FFFFFFF | v11 & 0x80000000;
      v11 = v13[205];
      v13[204] = v14 ^ (v15 >> 1) ^ Random::genrand_int32(void)::mag01[v15 & 1];
    }
    while ( v8 != 1584 );
    v16 = 1;
    v17 = v2[25];
    v2[648] = v2[421] ^ ((v17 & 0x7FFFFFFF | v2[648] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v17 & 1];
  }
  v18 = v17 ^ (v17 >> 11);
  v19 = *((float *)this + 12);
  v2[649] = v16;
  v20 = (double)((((v18 << 7) & 0x9D2C5680 ^ v18) << 15)
               & 0xEFC60000
               ^ (v18 << 7)
               & 0x9D2C5680
               ^ v18
               ^ (((((v18 << 7) & 0x9D2C5680 ^ v18) << 15) & 0xEFC60000 ^ (v18 << 7) & 0x9D2C5680 ^ v18) >> 18))
      * 2.32830644e-10;
  if ( v19 <= v20 )
    return 0;
  NearestPlayer = Level::getNearestPlayer((Level *)v2, v38, *((float *)this + 10));
  v23 = NearestPlayer;
  if ( NearestPlayer == *((int **)this + 5) )
  {
    v24 = *((unsigned __int8 *)this + 36);
  }
  else
  {
    if ( NearestPlayer )
    {
      UniqueID = Entity::getUniqueID((Entity *)NearestPlayer);
      v26 = v23[14];
      v27 = *(_QWORD *)UniqueID;
      *((_DWORD *)this + 8) = v26;
      v39 = (unsigned int)this + 16;
      *((_QWORD *)this + 3) = v27;
      std::_Hashtable<_TickPtr *,_TickPtr *,std::allocator<_TickPtr *>,std::__detail::_Identity,std::equal_to<_TickPtr *>,std::hash<_TickPtr *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert<_TickPtr * const&>(
        (int)v40,
        (_DWORD *)(v26 + 2960),
        &v39);
      *((_BYTE *)this + 36) = 0;
      goto LABEL_16;
    }
    v36 = *((_DWORD *)this + 8);
    *((_QWORD *)this + 3) = -1;
    *((_DWORD *)this + 5) = v23;
    *((_BYTE *)this + 36) = (_BYTE)v23;
    v24 = v36;
    if ( v36 )
    {
      v40[0] = (int)this + 16;
      sub_2B3C78((int *)(v36 + 2960), v40);
      v24 = *((unsigned __int8 *)this + 36);
    }
    *((_DWORD *)this + 8) = 0;
  }
  if ( !v24 )
  {
LABEL_16:
    v28 = (_DWORD *)*((_DWORD *)this + 8);
    if ( !v28 )
      goto LABEL_27;
    v29 = *((_QWORD *)this + 3);
    v30 = HIDWORD(v29) == -1;
    if ( HIDWORD(v29) == -1 )
      v30 = (_DWORD)v29 == -1;
    if ( v30 )
    {
LABEL_27:
      Entity = (int *)*((_DWORD *)this + 5);
    }
    else
    {
      Entity = Level::getEntity(v28, *((_QWORD *)this + 3), 0);
      *((_DWORD *)this + 5) = Entity;
      if ( !Entity )
      {
        Entity = Level::getEntity(*((_DWORD **)this + 8), *((_QWORD *)this + 3), 0);
        *((_DWORD *)this + 5) = Entity;
      }
    }
    *((_BYTE *)this + 36) = 1;
    return Entity != 0;
  }
  Entity = (int *)*((_DWORD *)this + 5);
  return Entity != 0;
}


// ===== DATA _ZTV16LookAtPlayerGoal @ 0x43e280 =====
// hex: 0000000000000000b5412b004d432b00196d2d0055e82b0071cd1500ed802b00
// ===== DATA _ZTV16LookAtPlayerGoal_ptr @ 0x48334c =====
// hex: 80e24300b0e443001001440058d9430040e74300e8da430068ee430010004400
