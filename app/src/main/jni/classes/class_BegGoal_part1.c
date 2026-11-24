// ===== _ZN7BegGoal4tickEv @ 0x1c4928 =====
int __fastcall BegGoal::tick(int this)
{
  int v1; // r4
  __int64 v2; // r2
  bool v3; // zf
  float *v4; // r5
  LookControl *LookControl; // r0
  float v6; // r8
  float v7; // s16
  LookControl *v8; // r6
  int v9; // r0
  float v10; // r7
  float v11; // s15
  float v12; // r0

  v1 = this;
  if ( *(_BYTE *)(this + 44) )
  {
    v4 = *(float **)(this + 28);
  }
  else
  {
    this = *(_DWORD *)(this + 40);
    if ( !this )
      goto LABEL_12;
    v2 = *(_QWORD *)(v1 + 32);
    v3 = HIDWORD(v2) == -1;
    if ( HIDWORD(v2) == -1 )
      v3 = (_DWORD)v2 == -1;
    if ( v3 )
    {
LABEL_12:
      v4 = *(float **)(v1 + 28);
    }
    else
    {
      this = Level::getEntity(this);
      *(_DWORD *)(v1 + 28) = this;
      if ( this )
      {
        v4 = (float *)this;
      }
      else
      {
        this = Level::getEntity(*(_DWORD *)(v1 + 40));
        v4 = (float *)this;
        *(_DWORD *)(v1 + 28) = this;
      }
    }
    *(_BYTE *)(v1 + 44) = 1;
  }
  if ( v4 )
  {
    LookControl = (LookControl *)Mob::getLookControl(*(Mob **)(v1 + 12));
    v6 = v4[6];
    v7 = v4[7];
    v8 = LookControl;
    *(float *)&v9 = COERCE_FLOAT((*(int (__fastcall **)(float *))(*(_DWORD *)v4 + 164))(v4));
    v10 = v4[8];
    v11 = *(float *)&v9;
    v12 = (*(float (__fastcall **)(_DWORD))(**(_DWORD **)(v1 + 12) + 568))(*(_DWORD *)(v1 + 12));
    this = LookControl::setLookAt(v8, v6, v11 + v7, v10, 10.0, v12);
    --*(_DWORD *)(v1 + 20);
  }
  return this;
}


// ===== _ZN7BegGoalD2Ev @ 0x1c7a34 =====
// Alternative name is '_ZN7BegGoalD1Ev'
void __fastcall BegGoal::~BegGoal(BegGoal *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 10);
  *(_DWORD *)this = &off_432FE0;
  *((_QWORD *)this + 4) = -1;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 6) = &off_42FA20;
  *((_BYTE *)this + 44) = 0;
  if ( v2 )
  {
    v3 = (int)this + 24;
    sub_1C74DC((int *)(v2 + 2960), &v3);
  }
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 6) = &off_427A20;
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN7BegGoalD0Ev @ 0x1c7b38 =====
void __fastcall BegGoal::~BegGoal(BegGoal *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 10);
  *(_DWORD *)this = &off_432FE0;
  *((_QWORD *)this + 4) = -1;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 6) = &off_42FA20;
  *((_BYTE *)this + 44) = 0;
  if ( v2 )
  {
    v3 = (int)this + 24;
    sub_1C74DC((int *)(v2 + 2960), &v3);
  }
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 6) = &off_427A20;
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN7BegGoal5startEv @ 0x1d77a4 =====
int __fastcall BegGoal::start(Wolf **this)
{
  _DWORD *v2; // r0
  int v3; // r3
  bool v4; // zf
  _DWORD *v5; // r3
  int v6; // r1
  int v7; // r6
  unsigned int *v8; // r4
  int v9; // r2
  unsigned int v10; // r5
  int *v11; // r8
  int v12; // r6
  _DWORD *v13; // r1
  unsigned int v14; // r5
  _DWORD *v15; // r4
  char *v16; // r8
  int v17; // r5
  unsigned int v18; // r3
  unsigned int v19; // r3
  unsigned int v20; // r3
  _DWORD *v22; // r4
  unsigned int v23; // r1
  int v24; // r2
  _DWORD *v25; // r5

  Wolf::setInterested(*(this + 3), 1);
  v2 = *(this + 3);
  v3 = v2[735];
  if ( v3 < 624 )
  {
    v17 = v3 + 1;
    v18 = v2[v3 + 111];
  }
  else
  {
    v4 = v3 == 625;
    v5 = v2 + 110;
    if ( v4 )
    {
      v22 = v2 + 110;
      v23 = 5489;
      v24 = 1;
      v2[111] = 5489;
      do
      {
        v25 = v22 + 110;
        ++v22;
        v23 = v24 + 1812433253 * (v23 ^ (v23 >> 30));
        ++v24;
        *(v25 - 108) = v23;
      }
      while ( v24 != 624 );
      v2[735] = 624;
    }
    v6 = 440;
    v7 = v2[111];
    v8 = v2 + 110;
    v9 = 227;
    do
    {
      v10 = v7 & 0x80000000;
      v11 = (_DWORD *)((char *)v5 + v6 - 432);
      v6 = (char *)++v8 - (char *)v2;
      --v9;
      v7 = *v11;
      *v8 = v8[397] ^ ((*v11 & 0x7FFFFFFF | v10) >> 1) ^ Random::genrand_int32(void)::mag01[*v11 & 1 | v10 & 1];
    }
    while ( v9 );
    v12 = v2[338];
    v13 = v2 + 110;
    do
    {
      v14 = v12 & 0x80000000;
      v15 = v13 + 110;
      v16 = (char *)v5 + v9;
      v9 += 4;
      ++v13;
      v12 = v15[119];
      v15[118] = *((_DWORD *)v16 + 1)
               ^ ((v12 & 0x7FFFFFFF | v14) >> 1)
               ^ Random::genrand_int32(void)::mag01[v12 & 1 | v14 & 1];
    }
    while ( v9 != 1584 );
    v17 = 1;
    v18 = v2[111];
    v2[734] = v2[507] ^ ((v18 & 0x7FFFFFFF | v2[734] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v18 & 1];
  }
  v2[735] = v17;
  v19 = ((((v18 ^ (v18 >> 11)) << 7) & 0x9D2C5680 ^ v18 ^ (v18 >> 11)) << 15)
      & 0xEFC60000
      ^ ((v18 ^ (v18 >> 11)) << 7)
      & 0x9D2C5680
      ^ v18
      ^ (v18 >> 11);
  v20 = v19 ^ (v19 >> 18);
  *(this + 5) = (Wolf *)(v20 % 0x28 + 40);
  return -858993459 * v20;
}


// ===== _ZN7BegGoal24playerHoldingInterestingEP6Player @ 0x1d7920 =====
int __fastcall BegGoal::playerHoldingInteresting(BegGoal *this, Player *a2)
{
  int result; // r0
  int v4; // r4

  result = Player::getSelectedItem(a2);
  v4 = result;
  if ( result )
  {
    if ( !(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 3) + 744))(*((_DWORD *)this + 3))
      && *(_DWORD *)(v4 + 4) == Item::bone )
    {
      return 1;
    }
    else
    {
      return (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 3) + 728))(*((_DWORD *)this + 3), v4);
    }
  }
  return result;
}


// ===== _ZN7BegGoal16canContinueToUseEv @ 0x1d7968 =====
int __fastcall BegGoal::canContinueToUse(BegGoal *this)
{
  int v2; // r0
  __int64 v3; // r2
  bool v4; // zf
  int Entity; // r0
  Player *v6; // r5

  if ( *((_BYTE *)this + 44) )
  {
    v6 = (Player *)*((_DWORD *)this + 7);
  }
  else
  {
    v2 = *((_DWORD *)this + 10);
    if ( !v2 )
      goto LABEL_14;
    v3 = *((_QWORD *)this + 4);
    v4 = HIDWORD(v3) == -1;
    if ( HIDWORD(v3) == -1 )
      v4 = (_DWORD)v3 == -1;
    if ( v4 )
    {
LABEL_14:
      v6 = (Player *)*((_DWORD *)this + 7);
    }
    else
    {
      Entity = Level::getEntity(v2);
      *((_DWORD *)this + 7) = Entity;
      if ( Entity )
      {
        v6 = (Player *)Entity;
      }
      else
      {
        v6 = (Player *)Level::getEntity(*((_DWORD *)this + 10));
        *((_DWORD *)this + 7) = v6;
      }
    }
    *((_BYTE *)this + 44) = 1;
  }
  if ( v6
    && (*(int (__fastcall **)(Player *))(*(_DWORD *)v6 + 232))(v6)
    && COERCE_FLOAT(Entity::distanceToSqr(*((Entity **)this + 3), v6)) <= (float)(*((float *)this + 4)
                                                                                * *((float *)this + 4))
    && *((int *)this + 5) > 0 )
  {
    return BegGoal::playerHoldingInteresting(this, v6);
  }
  else
  {
    return 0;
  }
}


// ===== _ZN7BegGoal6canUseEv @ 0x2026d0 =====
int __fastcall BegGoal::canUse(BegGoal *this)
{
  Player *NearestPlayer; // r4
  __int64 *UniqueID; // r0
  int v5; // r7
  __int64 v6; // r8
  unsigned int v7; // [sp+4h] [bp-Ch] BYREF
  _BYTE v8[8]; // [sp+8h] [bp-8h] BYREF

  NearestPlayer = (Player *)Level::getNearestPlayer(
                              *(Level **)(*((_DWORD *)this + 3) + 56),
                              *((Entity **)this + 3),
                              *((float *)this + 4));
  if ( !NearestPlayer || !BegGoal::playerHoldingInteresting(this, NearestPlayer) )
    return 0;
  if ( NearestPlayer == *((Player **)this + 7) )
    return 1;
  UniqueID = (__int64 *)Entity::getUniqueID(NearestPlayer);
  v5 = *((_DWORD *)NearestPlayer + 14);
  v6 = *UniqueID;
  *((_DWORD *)this + 10) = v5;
  v7 = (unsigned int)this + 24;
  *((_QWORD *)this + 4) = v6;
  std::_Hashtable<_TickPtr *,_TickPtr *,std::allocator<_TickPtr *>,std::__detail::_Identity,std::equal_to<_TickPtr *>,std::hash<_TickPtr *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert<_TickPtr * const&>(
    (int)v8,
    (_DWORD *)(v5 + 2960),
    &v7);
  *((_BYTE *)this + 44) = 0;
  return 1;
}


// ===== _ZN7BegGoal4stopEv @ 0x202738 =====
int __fastcall BegGoal::stop(Wolf **this)
{
  int result; // r0
  Wolf **v3; // [sp+4h] [bp-4h] BYREF

  result = Wolf::setInterested(*(this + 3), 0);
  if ( *(this + 7) )
  {
    result = (int)*(this + 10);
    *(this + 7) = 0;
    *((_BYTE *)this + 44) = 0;
    *((_QWORD *)this + 4) = -1;
    if ( result )
    {
      v3 = this + 6;
      result = sub_1C74DC((int *)(result + 2960), (int *)&v3);
    }
    *(this + 10) = 0;
  }
  return result;
}


// ===== DATA _ZTV7BegGoal @ 0x432fd8 =====
// hex: 0000000000000000357a1c00397b1c00d126200069791d0071cd1500a5771d00
// ===== DATA _ZTV7BegGoal_ptr @ 0x482130 =====
// hex: d82f430030fa420048fa420078fa4200e8354300e8d14200f4d8f90054d9f900
