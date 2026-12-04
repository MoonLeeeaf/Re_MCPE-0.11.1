// ===== _ZN25EndermanLookForPlayerGoal5startEv @ 0x20e064 =====
int __fastcall EndermanLookForPlayerGoal::start(int this)
{
  *(_DWORD *)(this + 56) = 5;
  *(_DWORD *)(this + 60) = 0;
  return this;
}


// ===== _ZN25EndermanLookForPlayerGoalD2Ev @ 0x211024 =====
// Alternative name is '_ZN25EndermanLookForPlayerGoalD1Ev'
void __fastcall EndermanLookForPlayerGoal::~EndermanLookForPlayerGoal(EndermanLookForPlayerGoal *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 12);
  *(_DWORD *)this = &off_434A78;
  *((_QWORD *)this + 5) = -1;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 8) = &off_42FA20;
  *((_BYTE *)this + 52) = 0;
  if ( v2 )
  {
    v3 = (int)this + 32;
    sub_210B08((int *)(v2 + 2960), &v3);
  }
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 8) = &off_427A20;
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN25EndermanLookForPlayerGoalD0Ev @ 0x211254 =====
void __fastcall EndermanLookForPlayerGoal::~EndermanLookForPlayerGoal(EndermanLookForPlayerGoal *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 12);
  *(_DWORD *)this = &off_434A78;
  *((_QWORD *)this + 5) = -1;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 8) = &off_42FA20;
  *((_BYTE *)this + 52) = 0;
  if ( v2 )
  {
    v3 = (int)this + 32;
    sub_210B08((int *)(v2 + 2960), &v3);
  }
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 8) = &off_427A20;
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN25EndermanLookForPlayerGoal4tickEv @ 0x248d5c =====
void __fastcall EndermanLookForPlayerGoal::tick(EndermanLookForPlayerGoal *this)
{
  int v2; // r1
  char *v3; // r6
  int v4; // r0
  __int64 v5; // r2
  bool v6; // zf
  int Entity; // r0
  int v8; // r3
  int v9; // r0
  int v10; // r3
  int v11; // r7
  int v12; // r1
  int v13; // r0
  int v14; // r7
  void (__fastcall *v15)(int, int *, int, int, int); // r8
  void *v16; // r0
  unsigned int *v17; // r3
  int v18; // r2
  int v19; // [sp+0h] [bp-18h]
  _BYTE v20[4]; // [sp+8h] [bp-10h] BYREF
  int v21; // [sp+10h] [bp-8h] BYREF
  char *v22; // [sp+14h] [bp-4h] BYREF

  v2 = *((unsigned __int8 *)this + 52);
  v3 = (char *)this + 32;
  if ( !*((_BYTE *)this + 52) )
  {
    v4 = *((_DWORD *)this + 12);
    if ( !v4 )
      goto LABEL_11;
    v5 = *((_QWORD *)this + 5);
    v6 = HIDWORD(v5) == -1;
    if ( HIDWORD(v5) == -1 )
      v6 = (_DWORD)v5 == -1;
    if ( v6 )
    {
LABEL_11:
      Entity = *((_DWORD *)this + 9);
    }
    else
    {
      v19 = v2;
      Entity = Level::getEntity(v4);
      *((_DWORD *)this + 9) = Entity;
      if ( !Entity )
      {
        v19 = 0;
        Entity = Level::getEntity(*((_DWORD *)this + 12));
        *((_DWORD *)this + 9) = Entity;
      }
    }
    *((_BYTE *)this + 52) = 1;
    if ( Entity )
      goto LABEL_9;
LABEL_13:
    v9 = *((_DWORD *)this + 5);
    if ( v9 )
    {
      if ( (*(int (__fastcall **)(int))(*(_DWORD *)v9 + 308))(v9) == 319
        && EnderMan::isLookingAtMe(*((EnderMan **)this + 16), *((Player **)this + 5)) )
      {
        if ( COERCE_FLOAT(Entity::distanceToSqr(*((Entity **)this + 5), *((Entity **)this + 16))) < 16.0 )
          EnderMan::teleport(*((EnderMan **)this + 16));
      }
      else
      {
        if ( COERCE_FLOAT(Entity::distanceToSqr(*((Entity **)this + 5), *((Entity **)this + 16))) <= 256.0 )
          goto LABEL_19;
        v10 = *((_DWORD *)this + 15);
        *((_DWORD *)this + 15) = v10 + 1;
        if ( v10 <= 29 || !EnderMan::teleportTowards(*((EnderMan **)this + 16), *((Entity **)this + 5)) )
          goto LABEL_19;
      }
      *((_DWORD *)this + 15) = 0;
    }
LABEL_19:
    Goal::tick(this);
    return;
  }
  Entity = *((_DWORD *)this + 9);
  if ( !Entity )
    goto LABEL_13;
LABEL_9:
  v8 = *((_DWORD *)this + 14) - 1;
  *((_DWORD *)this + 14) = v8;
  if ( v8 <= 0 )
  {
    v11 = *((_DWORD *)this + 12);
    *((_DWORD *)this + 9) = 0;
    *((_BYTE *)this + 52) = 0;
    v12 = Entity;
    *((_DWORD *)this + 5) = Entity;
    *((_QWORD *)this + 5) = -1;
    if ( v11 )
    {
      v22 = v3;
      sub_210B08((int *)(v11 + 2960), (int *)&v22);
      v12 = *((_DWORD *)this + 5);
    }
    v13 = *((_DWORD *)this + 2);
    *((_DWORD *)this + 12) = 0;
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v13 + 592))(v13, v12);
    v14 = *((_DWORD *)this + 16);
    v15 = *(void (__fastcall **)(int, int *, int, int, int))(*(_DWORD *)v14 + 388);
    sub_3AC20C(&v21, "mob.enderman.stare", v20);
    v15(v14, &v21, 1065353216, 1065353216, v19);
    v16 = (void *)(v21 - 12);
    if ( (int *)(v21 - 12) != &dword_FAFC38 )
    {
      v17 = (unsigned int *)(v21 - 4);
      __dmb(0xFu);
      do
        v18 = __ldrex(v17);
      while ( __strex(v18 - 1, v17) );
      __dmb(0xFu);
      if ( v18 <= 0 )
        operator delete(v16);
    }
    EnderMan::setCreepy(*((EnderMan **)this + 16), 1);
  }
}


// ===== _ZN25EndermanLookForPlayerGoal4stopEv @ 0x248f44 =====
int __fastcall EndermanLookForPlayerGoal::stop(EndermanLookForPlayerGoal *this)
{
  int v2; // r0
  int v4; // [sp+4h] [bp-4h] BYREF

  if ( *((_DWORD *)this + 9) )
  {
    v2 = *((_DWORD *)this + 12);
    *((_DWORD *)this + 9) = 0;
    *((_BYTE *)this + 52) = 0;
    *((_QWORD *)this + 5) = -1;
    if ( v2 )
    {
      v4 = (int)this + 32;
      sub_210B08((int *)(v2 + 2960), &v4);
    }
    *((_DWORD *)this + 12) = 0;
  }
  EnderMan::setCreepy(*((EnderMan **)this + 16), 0);
  return (*(int (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 2) + 592))(*((_DWORD *)this + 2), 0);
}


// ===== _ZN25EndermanLookForPlayerGoal16canContinueToUseEv @ 0x24b284 =====
int __fastcall EndermanLookForPlayerGoal::canContinueToUse(EndermanLookForPlayerGoal *this)
{
  int v1; // r1
  int v3; // r0
  __int64 v4; // r2
  bool v5; // zf
  Player *Entity; // r0
  Player *v7; // r6
  int isLookingAtMe; // r5
  int *v10; // r3
  int v11; // r4
  int v12; // [sp+0h] [bp-8h]

  v1 = *((unsigned __int8 *)this + 52);
  if ( !*((_BYTE *)this + 52) )
  {
    v3 = *((_DWORD *)this + 12);
    if ( !v3 )
      goto LABEL_11;
    v4 = *((_QWORD *)this + 5);
    v5 = HIDWORD(v4) == -1;
    if ( HIDWORD(v4) == -1 )
      v5 = (_DWORD)v4 == -1;
    if ( v5 )
    {
LABEL_11:
      v7 = (Player *)*((_DWORD *)this + 9);
    }
    else
    {
      v12 = v1;
      Entity = (Player *)Level::getEntity(v3);
      *((_DWORD *)this + 9) = Entity;
      if ( Entity )
      {
        v7 = Entity;
      }
      else
      {
        v12 = 0;
        v7 = (Player *)Level::getEntity(*((_DWORD *)this + 12));
        *((_DWORD *)this + 9) = v7;
      }
    }
    *((_BYTE *)this + 52) = 1;
    if ( v7 )
      goto LABEL_9;
    return TargetGoal::canContinueToUse(this);
  }
  v7 = (Player *)*((_DWORD *)this + 9);
  if ( !v7 )
    return TargetGoal::canContinueToUse(this);
LABEL_9:
  isLookingAtMe = EnderMan::isLookingAtMe(*((EnderMan **)this + 16), v7);
  if ( !isLookingAtMe )
    return 0;
  v10 = (int *)*((_DWORD *)this + 16);
  v11 = *v10;
  *((_BYTE *)v10 + 3224) = 1;
  (*(void (__fastcall **)(int *, Player *, int, int, int))(v11 + 516))(v10, v7, 1092616192, 1092616192, v12);
  return isLookingAtMe;
}


// ===== _ZN25EndermanLookForPlayerGoal6canUseEv @ 0x24b320 =====
int __fastcall EndermanLookForPlayerGoal::canUse(EndermanLookForPlayerGoal *this)
{
  Mob *NearestPlayer; // r0
  Mob *v3; // r5
  Mob *v4; // r4
  int v5; // r6
  __int64 *UniqueID; // r0
  int v8; // r5
  __int64 v9; // r8
  Sensing *Sensing; // r0
  unsigned int v11; // [sp+4h] [bp-10h] BYREF
  char v12[12]; // [sp+8h] [bp-Ch] BYREF

  NearestPlayer = (Mob *)Level::getNearestPlayer(*(Level **)(*((_DWORD *)this + 2) + 56), *((Entity **)this + 2), 64.0);
  v3 = (Mob *)*((_DWORD *)this + 2);
  v4 = NearestPlayer;
  if ( !NearestPlayer )
    return 0;
  if ( NearestPlayer == v3 )
    return 0;
  v5 = (*(int (__fastcall **)(Mob *))(*(_DWORD *)NearestPlayer + 232))(NearestPlayer);
  if ( !v5
    || (*(int (__fastcall **)(Mob *, Mob *))(*(_DWORD *)v3 + 596))(v3, v4)
    || (*(int (__fastcall **)(Mob *))(*(_DWORD *)v4 + 308))(v4) == 319 && *((_BYTE *)v4 + 3196) )
  {
    return 0;
  }
  if ( *((_BYTE *)this + 16) )
  {
    Sensing = (Sensing *)Mob::getSensing(v3);
    if ( !Sensing::canSee(Sensing, v4) )
      return 0;
  }
  if ( v4 == *((Mob **)this + 9) )
    return v5;
  UniqueID = (__int64 *)Entity::getUniqueID(v4);
  v8 = *((_DWORD *)v4 + 14);
  v9 = *UniqueID;
  *((_DWORD *)this + 12) = v8;
  v11 = (unsigned int)this + 32;
  *((_QWORD *)this + 5) = v9;
  std::_Hashtable<_TickPtr *,_TickPtr *,std::allocator<_TickPtr *>,std::__detail::_Identity,std::equal_to<_TickPtr *>,std::hash<_TickPtr *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert<_TickPtr * const&>(
    (int)v12,
    (_DWORD *)(v8 + 2960),
    &v11);
  *((_BYTE *)this + 52) = 0;
  return v5;
}


// ===== DATA _ZTV25EndermanLookForPlayerGoal @ 0x434a70 =====
// hex: 0000000000000000251021005512210021b3240085b2240071cd150065e02000
// ===== DATA _ZTV25EndermanLookForPlayerGoal_ptr @ 0x482620 =====
// hex: 704a4300105f430008c44300085d43006050430080634300509c4300e06e4300
