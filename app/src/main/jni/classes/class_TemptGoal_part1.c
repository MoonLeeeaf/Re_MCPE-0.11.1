// ===== _ZN9TemptGoal16canContinueToUseEv @ 0x20dabc =====
int __fastcall TemptGoal::canContinueToUse(TemptGoal *this)
{
  return (*(int (__fastcall **)(TemptGoal *))(*(_DWORD *)this + 8))(this);
}


// ===== _ZN9TemptGoalD2Ev @ 0x2111d8 =====
// Alternative name is '_ZN9TemptGoalD1Ev'
void __fastcall TemptGoal::~TemptGoal(TemptGoal *this)
{
  void *v2; // r0
  int v3; // r0
  int v4; // [sp+4h] [bp-4h] BYREF

  v2 = (void *)*((_DWORD *)this + 18);
  *(_DWORD *)this = &off_435D10;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 14);
  *((_DWORD *)this + 11) = 0;
  *((_BYTE *)this + 60) = 0;
  *((_DWORD *)this + 10) = &off_42FA20;
  *((_QWORD *)this + 6) = -1;
  if ( v3 )
  {
    v4 = (int)this + 40;
    sub_210B08((int *)(v3 + 2960), &v4);
  }
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 10) = &off_427A20;
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN9TemptGoalD0Ev @ 0x2113dc =====
void __fastcall TemptGoal::~TemptGoal(TemptGoal *this)
{
  void *v2; // r0
  int v3; // r0
  int v4; // [sp+4h] [bp-4h] BYREF

  v2 = (void *)*((_DWORD *)this + 18);
  *(_DWORD *)this = &off_435D10;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 14);
  *((_DWORD *)this + 11) = 0;
  *((_BYTE *)this + 60) = 0;
  *((_DWORD *)this + 10) = &off_42FA20;
  *((_QWORD *)this + 6) = -1;
  if ( v3 )
  {
    v4 = (int)this + 40;
    sub_210B08((int *)(v3 + 2960), &v4);
  }
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 10) = &off_427A20;
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN9TemptGoal5startEv @ 0x212ddc =====
int __fastcall TemptGoal::start(TemptGoal *this)
{
  int v2; // r0
  __int64 v3; // r2
  bool v4; // zf
  _DWORD *Entity; // r0
  int v6; // r3
  int v7; // r2
  Mob *v8; // r0
  PathNavigation *Navigation; // r0
  int v10; // r0

  if ( *((_BYTE *)this + 60) )
  {
    Entity = (_DWORD *)*((_DWORD *)this + 11);
  }
  else
  {
    v2 = *((_DWORD *)this + 14);
    if ( !v2 )
      goto LABEL_10;
    v3 = *((_QWORD *)this + 6);
    v4 = HIDWORD(v3) == -1;
    if ( HIDWORD(v3) == -1 )
      v4 = (_DWORD)v3 == -1;
    if ( v4 )
    {
LABEL_10:
      Entity = (_DWORD *)*((_DWORD *)this + 11);
    }
    else
    {
      Entity = (_DWORD *)Level::getEntity(v2);
      *((_DWORD *)this + 11) = Entity;
      if ( !Entity )
      {
        Entity = (_DWORD *)Level::getEntity(*((_DWORD *)this + 14));
        *((_DWORD *)this + 11) = Entity;
      }
    }
    *((_BYTE *)this + 60) = 1;
  }
  v6 = Entity[7];
  *((_DWORD *)this + 4) = Entity[6];
  v7 = Entity[8];
  *((_DWORD *)this + 5) = v6;
  v8 = (Mob *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 6) = v7;
  *((_BYTE *)this + 68) = 1;
  Navigation = (PathNavigation *)Mob::getNavigation(v8);
  *((_BYTE *)this + 84) = PathNavigation::getAvoidWater(Navigation);
  v10 = Mob::getNavigation(*((Mob **)this + 2));
  return PathNavigation::setAvoidWater(v10, 0);
}


// ===== _ZN9TemptGoal4tickEv @ 0x22a0b8 =====
float __fastcall TemptGoal::tick(TemptGoal *this)
{
  int v2; // r3
  Mob *v3; // r0
  __int64 Entity; // r0
  LookControl *v5; // r7
  int v6; // r0
  __int64 v7; // r2
  bool v8; // zf
  Entity *v9; // r8
  float v10; // r0
  Entity *v11; // r7
  int v12; // r0
  __int64 v13; // r2
  bool v14; // zf
  Entity *v15; // r0
  Entity *v16; // r1
  float result; // r0
  int Navigation; // r0
  int v19; // r7
  void (__fastcall *v20)(int, int, _DWORD); // r8
  int v21; // r0
  __int64 v22; // r2
  bool v23; // zf
  int v24; // r0
  int v25; // r1
  int v26; // r1

  v2 = *((_DWORD *)this + 22) - 1;
  v3 = (Mob *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 22) = v2;
  LODWORD(Entity) = Mob::getLookControl(v3);
  HIDWORD(Entity) = *((unsigned __int8 *)this + 60);
  v5 = (LookControl *)Entity;
  if ( *((_BYTE *)this + 60) )
  {
    v9 = (Entity *)*((_DWORD *)this + 11);
  }
  else
  {
    v6 = *((_DWORD *)this + 14);
    if ( !v6 )
      goto LABEL_20;
    v7 = *((_QWORD *)this + 6);
    v8 = HIDWORD(v7) == -1;
    if ( HIDWORD(v7) == -1 )
      v8 = (_DWORD)v7 == -1;
    if ( v8 )
    {
LABEL_20:
      v9 = (Entity *)*((_DWORD *)this + 11);
    }
    else
    {
      Entity = Level::getEntity(v6);
      *((_DWORD *)this + 11) = Entity;
      if ( (_DWORD)Entity )
      {
        v9 = (Entity *)Entity;
      }
      else
      {
        Entity = Level::getEntity(*((_DWORD *)this + 14));
        v9 = (Entity *)Entity;
        *((_DWORD *)this + 11) = Entity;
      }
    }
    *((_BYTE *)this + 60) = 1;
  }
  v10 = (*(float (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 2) + 568))(
          *((_DWORD *)this + 2),
          HIDWORD(Entity));
  LookControl::setLookAt(v5, v9, 30.0, v10);
  v11 = (Entity *)*((_DWORD *)this + 2);
  if ( *((_BYTE *)this + 60) )
  {
    v16 = (Entity *)*((_DWORD *)this + 11);
  }
  else
  {
    v12 = *((_DWORD *)this + 14);
    if ( !v12 )
      goto LABEL_23;
    v13 = *((_QWORD *)this + 6);
    v14 = HIDWORD(v13) == -1;
    if ( HIDWORD(v13) == -1 )
      v14 = (_DWORD)v13 == -1;
    if ( v14 )
    {
LABEL_23:
      v16 = (Entity *)*((_DWORD *)this + 11);
    }
    else
    {
      v15 = (Entity *)Level::getEntity(v12);
      *((_DWORD *)this + 11) = v15;
      if ( v15 )
      {
        v16 = v15;
      }
      else
      {
        v16 = (Entity *)Level::getEntity(*((_DWORD *)this + 14));
        *((_DWORD *)this + 11) = v16;
      }
    }
    *((_BYTE *)this + 60) = 1;
  }
  result = COERCE_FLOAT(Entity::distanceToSqr(v11, v16));
  if ( result < 6.25 )
  {
    Navigation = Mob::getNavigation(*((Mob **)this + 2));
    return COERCE_FLOAT((*(int (__fastcall **)(int))(*(_DWORD *)Navigation + 36))(Navigation));
  }
  else if ( *((int *)this + 22) <= 0 )
  {
    v19 = Mob::getNavigation(*((Mob **)this + 2));
    v20 = *(void (__fastcall **)(int, int, _DWORD))(*(_DWORD *)v19 + 20);
    if ( *((_BYTE *)this + 60) )
    {
      v25 = *((_DWORD *)this + 11);
    }
    else
    {
      v21 = *((_DWORD *)this + 14);
      if ( !v21 )
        goto LABEL_35;
      v22 = *((_QWORD *)this + 6);
      v23 = HIDWORD(v22) == -1;
      if ( HIDWORD(v22) == -1 )
        v23 = (_DWORD)v22 == -1;
      if ( v23 )
      {
LABEL_35:
        v25 = *((_DWORD *)this + 11);
      }
      else
      {
        v24 = Level::getEntity(v21);
        *((_DWORD *)this + 11) = v24;
        if ( v24 )
        {
          v25 = v24;
        }
        else
        {
          v25 = Level::getEntity(*((_DWORD *)this + 14));
          *((_DWORD *)this + 11) = v25;
        }
      }
      *((_BYTE *)this + 60) = 1;
    }
    v20(v19, v25, *((_DWORD *)this + 3));
    v26 = Mth::x;
    Mth::x = Mth::y;
    Mth::y = Mth::z;
    Mth::z = Mth::w;
    Mth::w ^= ((unsigned int)Mth::w >> 19) ^ v26 ^ (v26 << 11) ^ ((v26 ^ (unsigned int)(v26 << 11)) >> 8);
    *((_DWORD *)this + 22) = (Mth::w & 3) + 8;
    return COERCE_FLOAT(&Mth::z);
  }
  return result;
}


// ===== _ZN9TemptGoalC2EP13PathfinderMobf @ 0x22a31c =====
// Alternative name is '_ZN9TemptGoalC1EP13PathfinderMobf'
int __fastcall TemptGoal::TemptGoal(int a1, Mob *a2, int a3)
{
  Goal::Goal((Goal *)a1, a2);
  *(_DWORD *)a1 = &off_435D10;
  *(_DWORD *)(a1 + 12) = a3;
  *(_DWORD *)(a1 + 8) = a2;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = -1;
  *(_DWORD *)(a1 + 40) = &off_42FA20;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 64) = 0;
  *(_BYTE *)(a1 + 68) = 0;
  *(_BYTE *)(a1 + 84) = 0;
  Goal::setRequiredControlFlags(a1, 3);
  return a1;
}


// ===== _ZN9TemptGoal9isRunningEv @ 0x22a3b0 =====
int __fastcall TemptGoal::isRunning(TemptGoal *this)
{
  return *((unsigned __int8 *)this + 68);
}


// ===== _ZN9TemptGoalC1EP13PathfinderMobfsss @ 0x23e514 =====
// Alternative name is '_ZN9TemptGoalC2EP13PathfinderMobfsss'
void __fastcall TemptGoal::TemptGoal(TemptGoal *this, PathfinderMob *a2, int a3, __int16 a4, __int16 a5, __int16 a6)
{
  _WORD *v7; // r2
  _WORD *v8; // r2
  _WORD *v9; // r2
  __int16 v10; // [sp+6h] [bp-2h] BYREF

  v10 = a4;
  TemptGoal::TemptGoal((int)this, a2, a3);
  if ( v10 )
  {
    v9 = (_WORD *)*((_DWORD *)this + 19);
    if ( v9 == *((_WORD **)this + 20) )
    {
      std::vector<short>::_M_emplace_back_aux<short const&>((void **)this + 18, &v10);
    }
    else
    {
      if ( v9 )
        *v9 = v10;
      *((_DWORD *)this + 19) = v9 + 1;
    }
  }
  if ( a5 )
  {
    v8 = (_WORD *)*((_DWORD *)this + 19);
    if ( v8 == *((_WORD **)this + 20) )
    {
      std::vector<short>::_M_emplace_back_aux<short const&>((void **)this + 18, &a5);
    }
    else
    {
      if ( v8 )
        *v8 = a5;
      *((_DWORD *)this + 19) = v8 + 1;
    }
  }
  if ( a6 )
  {
    v7 = (_WORD *)*((_DWORD *)this + 19);
    if ( v7 == *((_WORD **)this + 20) )
    {
      std::vector<short>::_M_emplace_back_aux<short const&>((void **)this + 18, &a6);
    }
    else
    {
      if ( v7 )
        *v7 = a6;
      *((_DWORD *)this + 19) = v7 + 1;
    }
  }
}


// ===== _ZN9TemptGoal4stopEv @ 0x248cb4 =====
int __fastcall TemptGoal::stop(TemptGoal *this)
{
  int v2; // r0
  int Navigation; // r0
  int v4; // r0
  int v6; // [sp+4h] [bp-4h] BYREF

  if ( *((_DWORD *)this + 11) )
  {
    v2 = *((_DWORD *)this + 14);
    *((_DWORD *)this + 11) = 0;
    *((_BYTE *)this + 60) = 0;
    *((_QWORD *)this + 6) = -1;
    if ( v2 )
    {
      v6 = (int)this + 40;
      sub_210B08((int *)(v2 + 2960), &v6);
    }
    *((_DWORD *)this + 14) = 0;
  }
  Navigation = Mob::getNavigation(*((Mob **)this + 2));
  (*(void (__fastcall **)(int))(*(_DWORD *)Navigation + 36))(Navigation);
  *((_DWORD *)this + 16) = 100;
  *((_BYTE *)this + 68) = 0;
  v4 = Mob::getNavigation(*((Mob **)this + 2));
  return PathNavigation::setAvoidWater(v4, *((_BYTE *)this + 84));
}


// ===== _ZN9TemptGoal6canUseEv @ 0x24984c =====
int __fastcall TemptGoal::canUse(TemptGoal *this)
{
  int v1; // r3
  char *v4; // r7
  Entity *NearestPlayer; // r0
  Entity *v6; // r4
  int v7; // r3
  __int64 *UniqueID; // r0
  int v9; // r4
  __int64 v10; // r8
  int v11; // r0
  __int64 v12; // r2
  bool v13; // zf
  Player *Entity; // r0
  ItemInstance *SelectedItem; // r5
  __int16 *v16; // r4
  __int16 *v17; // r6
  int Id; // r0
  int v19; // t1
  int v20; // r0
  char *v21; // [sp+Ch] [bp-10h] BYREF
  int v22[2]; // [sp+10h] [bp-Ch] BYREF

  v1 = *((_DWORD *)this + 16);
  if ( v1 > 0 )
  {
    *((_DWORD *)this + 16) = v1 - 1;
    return 0;
  }
  v4 = (char *)this + 40;
  NearestPlayer = (Entity *)Level::getNearestPlayer(
                              *(Level **)(*((_DWORD *)this + 2) + 56),
                              *((Entity **)this + 2),
                              10.0);
  v6 = NearestPlayer;
  if ( NearestPlayer == *((Entity **)this + 11) )
  {
    v7 = *((unsigned __int8 *)this + 60);
  }
  else
  {
    if ( NearestPlayer )
    {
      UniqueID = (__int64 *)Entity::getUniqueID(NearestPlayer);
      v9 = *((_DWORD *)v6 + 14);
      v10 = *UniqueID;
      *((_DWORD *)this + 14) = v9;
      v21 = v4;
      *((_QWORD *)this + 6) = v10;
      std::_Hashtable<_TickPtr *,_TickPtr *,std::allocator<_TickPtr *>,std::__detail::_Identity,std::equal_to<_TickPtr *>,std::hash<_TickPtr *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert<_TickPtr * const&>(
        (int)v22,
        (_DWORD *)(v9 + 2960),
        (unsigned int *)&v21);
      *((_BYTE *)this + 60) = 0;
      goto LABEL_7;
    }
    v20 = *((_DWORD *)this + 14);
    *((_DWORD *)this + 11) = v6;
    *((_QWORD *)this + 6) = -1;
    *((_BYTE *)this + 60) = (_BYTE)v6;
    v7 = v20;
    if ( v20 )
    {
      v22[0] = (int)v4;
      sub_210B08((int *)(v20 + 2960), v22);
      v7 = *((unsigned __int8 *)this + 60);
    }
    *((_DWORD *)this + 14) = 0;
  }
  if ( v7 )
  {
    Entity = (Player *)*((_DWORD *)this + 11);
    goto LABEL_14;
  }
LABEL_7:
  v11 = *((_DWORD *)this + 14);
  if ( !v11 )
    goto LABEL_27;
  v12 = *((_QWORD *)this + 6);
  v13 = HIDWORD(v12) == -1;
  if ( HIDWORD(v12) == -1 )
    v13 = (_DWORD)v12 == -1;
  if ( v13 )
  {
LABEL_27:
    Entity = (Player *)*((_DWORD *)this + 11);
  }
  else
  {
    Entity = (Player *)Level::getEntity(v11);
    *((_DWORD *)this + 11) = Entity;
    if ( !Entity )
    {
      Entity = (Player *)Level::getEntity(*((_DWORD *)this + 14));
      *((_DWORD *)this + 11) = Entity;
    }
  }
  *((_BYTE *)this + 60) = 1;
LABEL_14:
  if ( !Entity )
    return 0;
  SelectedItem = (ItemInstance *)Player::getSelectedItem(Entity);
  if ( !SelectedItem )
    return 0;
  v16 = (__int16 *)*((_DWORD *)this + 18);
  v17 = (__int16 *)*((_DWORD *)this + 19);
  if ( v16 == v17 )
    return 0;
  while ( 1 )
  {
    Id = ItemInstance::getId(SelectedItem);
    v19 = *v16++;
    if ( Id == v19 )
      break;
    if ( v17 == v16 )
      return 0;
  }
  return 1;
}


// ===== DATA _ZTV9TemptGoal @ 0x435d08 =====
// hex: 0000000000000000d9112100dd1321004d982400bdda200071cd1500dd2d2100
// ===== DATA _ZTV9TemptGoal_ptr @ 0x48262c =====
// hex: 085d43006050430080634300509c4300e06e430084404800804048007c404800
