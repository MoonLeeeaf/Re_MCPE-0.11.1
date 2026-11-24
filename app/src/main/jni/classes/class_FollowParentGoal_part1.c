// ===== _ZN16FollowParentGoal5startEv @ 0x19615c =====
int __fastcall FollowParentGoal::start(int this)
{
  *(_DWORD *)(this + 44) = 0;
  return this;
}


// ===== _ZN16FollowParentGoal4tickEv @ 0x199608 =====
int __fastcall FollowParentGoal::tick(int this)
{
  int v1; // r4
  Mob *v2; // r0
  int Navigation; // r5
  int (__fastcall *v4)(int, int, _DWORD); // r6
  int v5; // r0
  __int64 v6; // r2
  bool v7; // zf
  int Entity; // r0
  int v9; // r1

  v1 = this;
  if ( *(_DWORD *)(this + 44) - 1 <= 0 )
  {
    v2 = *(Mob **)(this + 12);
    *(_DWORD *)(v1 + 44) = 10;
    Navigation = Mob::getNavigation(v2);
    v4 = *(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)Navigation + 20);
    if ( *(_BYTE *)(v1 + 36) )
    {
      v9 = *(_DWORD *)(v1 + 20);
    }
    else
    {
      v5 = *(_DWORD *)(v1 + 32);
      if ( !v5 )
        goto LABEL_13;
      v6 = *(_QWORD *)(v1 + 24);
      v7 = HIDWORD(v6) == -1;
      if ( HIDWORD(v6) == -1 )
        v7 = (_DWORD)v6 == -1;
      if ( v7 )
      {
LABEL_13:
        v9 = *(_DWORD *)(v1 + 20);
      }
      else
      {
        Entity = Level::getEntity(v5);
        *(_DWORD *)(v1 + 20) = Entity;
        if ( Entity )
        {
          v9 = Entity;
        }
        else
        {
          v9 = Level::getEntity(*(_DWORD *)(v1 + 32));
          *(_DWORD *)(v1 + 20) = v9;
        }
      }
      *(_BYTE *)(v1 + 36) = 1;
    }
    return v4(Navigation, v9, *(_DWORD *)(v1 + 40));
  }
  else
  {
    --*(_DWORD *)(this + 44);
  }
  return this;
}


// ===== _ZN16FollowParentGoalD2Ev @ 0x19a1a4 =====
// Alternative name is '_ZN16FollowParentGoalD1Ev'
void __fastcall FollowParentGoal::~FollowParentGoal(FollowParentGoal *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 8);
  *(_DWORD *)this = &off_42B1C0;
  *((_QWORD *)this + 3) = -1;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = &off_42A470;
  *((_BYTE *)this + 36) = 0;
  if ( v2 )
  {
    v3 = (int)this + 16;
    sub_1999BC((int *)(v2 + 2960), &v3);
  }
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 4) = &off_427A20;
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN16FollowParentGoalD0Ev @ 0x19a2a4 =====
void __fastcall FollowParentGoal::~FollowParentGoal(FollowParentGoal *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 8);
  *(_DWORD *)this = &off_42B1C0;
  *((_QWORD *)this + 3) = -1;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = &off_42A470;
  *((_BYTE *)this + 36) = 0;
  if ( v2 )
  {
    v3 = (int)this + 16;
    sub_1999BC((int *)(v2 + 2960), &v3);
  }
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 4) = &off_427A20;
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN16FollowParentGoal16canContinueToUseEv @ 0x19a31c =====
int __fastcall FollowParentGoal::canContinueToUse(FollowParentGoal *this)
{
  int v2; // r0
  __int64 v3; // r2
  bool v4; // zf
  int Entity; // r0
  Entity *v6; // r5
  float v7; // r0
  bool v8; // fnf
  int v9; // r0

  if ( *((_BYTE *)this + 36) )
  {
    v6 = (Entity *)*((_DWORD *)this + 5);
  }
  else
  {
    v2 = *((_DWORD *)this + 8);
    if ( !v2 )
      goto LABEL_14;
    v3 = *((_QWORD *)this + 3);
    v4 = HIDWORD(v3) == -1;
    if ( HIDWORD(v3) == -1 )
      v4 = (_DWORD)v3 == -1;
    if ( v4 )
    {
LABEL_14:
      v6 = (Entity *)*((_DWORD *)this + 5);
    }
    else
    {
      Entity = Level::getEntity(v2);
      *((_DWORD *)this + 5) = Entity;
      if ( Entity )
      {
        v6 = (Entity *)Entity;
      }
      else
      {
        v6 = (Entity *)Level::getEntity(*((_DWORD *)this + 8));
        *((_DWORD *)this + 5) = v6;
      }
    }
    *((_BYTE *)this + 36) = 1;
  }
  if ( !v6 || !(*(int (__fastcall **)(Entity *))(*(_DWORD *)v6 + 232))(v6) )
    return 0;
  v7 = COERCE_FLOAT(Entity::distanceToSqr(*((Entity **)this + 3), v6));
  v8 = v7 < 9.0;
  v9 = v7 > 256.0;
  if ( v8 )
    v9 |= 1u;
  return v9 ^ 1;
}


// ===== _ZN16FollowParentGoalC1EP6Animalf @ 0x1a3a60 =====
// Alternative name is '_ZN16FollowParentGoalC2EP6Animalf'
void __fastcall FollowParentGoal::FollowParentGoal(FollowParentGoal *this, Animal *a2, float a3)
{
  Goal::Goal(this, a2);
  *(_DWORD *)this = &off_42B1C0;
  *((float *)this + 10) = a3;
  *((_DWORD *)this + 3) = a2;
  *((_QWORD *)this + 3) = -1;
  *((_DWORD *)this + 4) = &off_42A470;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 36) = 0;
  *((_DWORD *)this + 11) = 0;
}


// ===== _ZN16FollowParentGoal6canUseEv @ 0x1b7cb4 =====
int __fastcall FollowParentGoal::canUse(AgableMob **this)
{
  int Region; // r0
  float *v4; // r4
  TileSource *v5; // r5
  int Entities; // r0
  Entity **v7; // r5
  int v8; // r7
  Entity *v9; // r9
  float v10; // s16
  Entity *v11; // r4
  Entity *v12; // t1
  int v13; // r11
  float v14; // r0
  _BOOL4 v15; // r7
  __int64 *UniqueID; // r0
  AgableMob *v17; // r5
  __int64 v18; // r10
  unsigned int v19[3]; // [sp+0h] [bp-2Ch] BYREF
  _BYTE v20[32]; // [sp+Ch] [bp-20h] BYREF

  if ( (int)AgableMob::getAge(*(this + 3)) >= 0 )
    return 0;
  Region = Goal::getRegion((Goal *)this);
  v4 = (float *)*(this + 3);
  v19[0] = 1090519040;
  v19[2] = 1090519040;
  v19[1] = 1082130432;
  v5 = (TileSource *)Region;
  AABB::grow((int)v20, v4 + 35, (float *)v19);
  Entities = TileSource::getEntities(v5, (Entity *)v4, (const AABB *)v20);
  v7 = *(Entity ***)Entities;
  v8 = Entities;
  if ( *(_DWORD *)Entities == *(_DWORD *)(Entities + 4) )
    return 0;
  v9 = 0;
  v10 = 3.4028e38;
  do
  {
    v12 = *v7++;
    v11 = v12;
    v13 = (*(int (__fastcall **)(Entity *))(*(_DWORD *)v12 + 308))(v12);
    if ( v13 == (*(int (__fastcall **)(_DWORD))(*(_DWORD *)*(this + 3) + 308))(*(this + 3))
      && (int)AgableMob::getAge(v11) >= 0 )
    {
      if ( (*(int (__fastcall **)(Entity *))(*(_DWORD *)v11 + 232))(v11) )
      {
        if ( !*((_BYTE *)v11 + 321) )
        {
          v14 = COERCE_FLOAT(Entity::distanceToSqr(*(this + 3), v11));
          if ( v14 <= v10 )
          {
            v10 = v14;
            v9 = v11;
          }
        }
      }
    }
  }
  while ( *(Entity ***)(v8 + 4) != v7 );
  v15 = v10 < 9.0;
  if ( !v9 )
    v15 = 1;
  if ( v15 )
    return 0;
  if ( v9 != *(this + 5) )
  {
    UniqueID = (__int64 *)Entity::getUniqueID(v9);
    v17 = (AgableMob *)*((_DWORD *)v9 + 14);
    v18 = *UniqueID;
    *(this + 8) = v17;
    v19[0] = (unsigned int)(this + 4);
    *((_QWORD *)this + 3) = v18;
    std::_Hashtable<_TickPtr *,_TickPtr *,std::allocator<_TickPtr *>,std::__detail::_Identity,std::equal_to<_TickPtr *>,std::hash<_TickPtr *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert<_TickPtr * const&>(
      (int)v20,
      (_DWORD *)v17 + 740,
      v19);
    *((_BYTE *)this + 36) = 0;
  }
  return 1;
}


// ===== _ZN16FollowParentGoal4stopEv @ 0x1b7de0 =====
_DWORD *__fastcall FollowParentGoal::stop(_DWORD *this)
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
      this = (_DWORD *)sub_1999BC(this + 740, (int *)&v2);
    }
    v1[8] = 0;
  }
  return this;
}


// ===== DATA _ZTV16FollowParentGoal @ 0x42b1b8 =====
// hex: 0000000000000000a5a11900a5a21900b57c1b001da3190071cd15005d611900
// ===== DATA _ZTV16FollowParentGoal_ptr @ 0x481cdc =====
// hex: b8b1420020a54200ac1ffa00acbcf500a0a9420058ce420088d94300a4bcf500
