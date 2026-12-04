// ===== _ZN15FollowOwnerGoal5startEv @ 0x289980 =====
int __fastcall FollowOwnerGoal::start(FollowOwnerGoal *this)
{
  Mob *v2; // r0
  PathNavigation *Navigation; // r0
  int v4; // r0

  v2 = (Mob *)*((_DWORD *)this + 3);
  *((_DWORD *)this + 11) = 0;
  Navigation = (PathNavigation *)Mob::getNavigation(v2);
  *((_BYTE *)this + 56) = PathNavigation::getAvoidWater(Navigation);
  v4 = Mob::getNavigation(*((Mob **)this + 3));
  return PathNavigation::setAvoidWater(v4, 0);
}


// ===== _ZN15FollowOwnerGoalD2Ev @ 0x28af94 =====
// Alternative name is '_ZN15FollowOwnerGoalD1Ev'
void __fastcall FollowOwnerGoal::~FollowOwnerGoal(FollowOwnerGoal *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 8);
  *(_DWORD *)this = &off_43CB40;
  *((_QWORD *)this + 3) = -1;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = &off_42FA38;
  *((_BYTE *)this + 36) = 0;
  if ( v2 )
  {
    v3 = (int)this + 16;
    sub_28A9CC((int *)(v2 + 2960), &v3);
  }
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 4) = &off_427A20;
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN15FollowOwnerGoalD0Ev @ 0x28b214 =====
void __fastcall FollowOwnerGoal::~FollowOwnerGoal(FollowOwnerGoal *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 8);
  *(_DWORD *)this = &off_43CB40;
  *((_QWORD *)this + 3) = -1;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = &off_42FA38;
  *((_BYTE *)this + 36) = 0;
  if ( v2 )
  {
    v3 = (int)this + 16;
    sub_28A9CC((int *)(v2 + 2960), &v3);
  }
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 4) = &off_427A20;
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN15FollowOwnerGoal16canContinueToUseEv @ 0x28b53c =====
int __fastcall FollowOwnerGoal::canContinueToUse(FollowOwnerGoal *this)
{
  char v1; // r1
  _DWORD *v3; // r0
  __int64 v4; // r2
  bool v5; // zf
  int *Entity; // r0
  int *v7; // r5
  int Navigation; // r0

  v1 = *((_BYTE *)this + 36);
  if ( v1 )
  {
    v7 = (int *)*((_DWORD *)this + 5);
  }
  else
  {
    v3 = (_DWORD *)*((_DWORD *)this + 8);
    if ( !v3 )
      goto LABEL_12;
    v4 = *((_QWORD *)this + 3);
    v5 = HIDWORD(v4) == -1;
    if ( HIDWORD(v4) == -1 )
      v5 = (_DWORD)v4 == -1;
    if ( v5 )
    {
LABEL_12:
      v7 = (int *)*((_DWORD *)this + 5);
    }
    else
    {
      Entity = Level::getEntity(v3, *((_QWORD *)this + 3), v1);
      *((_DWORD *)this + 5) = Entity;
      if ( Entity )
      {
        v7 = Entity;
      }
      else
      {
        v7 = Level::getEntity(*((_DWORD **)this + 8), *((_QWORD *)this + 3), 0);
        *((_DWORD *)this + 5) = v7;
      }
    }
    *((_BYTE *)this + 36) = 1;
  }
  if ( !v7 )
    return 0;
  Navigation = Mob::getNavigation(*((Mob **)this + 3));
  if ( (*(int (__fastcall **)(int))(*(_DWORD *)Navigation + 32))(Navigation)
    || COERCE_FLOAT(Entity::distanceToSqr(*((Entity **)this + 3), (Entity *)v7)) <= (float)(*((float *)this + 13)
                                                                                          * *((float *)this + 13)) )
  {
    return 0;
  }
  else
  {
    return (*(unsigned __int8 (__fastcall **)(_DWORD))(**((_DWORD **)this + 3) + 748))(*((_DWORD *)this + 3)) ^ 1;
  }
}


// ===== _ZN15FollowOwnerGoal4tickEv @ 0x28b5d8 =====
float __fastcall FollowOwnerGoal::tick(float this)
{
  float v1; // r4
  char v2; // r1
  __int64 v3; // r2
  bool v4; // zf
  float v5; // r6
  LookControl *LookControl; // r7
  float v7; // r0
  int v8; // r3
  Mob *v9; // r0
  int Navigation; // r0
  int v11; // r1
  int v12; // r2
  int v13; // r3
  float v14; // s14
  int v15; // s15
  unsigned int v16; // r9
  TileSource *v17; // r10
  bool v18; // fnf
  float v19; // s14
  bool v20; // nf
  int v21; // s15
  bool v22; // fnf
  float v23; // s14
  int v24; // r2
  float v25; // s13
  int v26; // r1
  int v27; // r5
  int v28; // r7
  unsigned int v29; // r11
  int v30; // r8
  int v32; // r0
  int v33; // [sp+10h] [bp-24h]
  int v34; // [sp+14h] [bp-20h]
  char v35[4]; // [sp+28h] [bp-Ch] BYREF
  char v36[8]; // [sp+2Ch] [bp-8h] BYREF

  v1 = this;
  v2 = *(_BYTE *)(LODWORD(this) + 36);
  if ( v2 )
  {
    v5 = *(float *)(LODWORD(this) + 20);
  }
  else
  {
    this = *(float *)(LODWORD(this) + 32);
    if ( this == 0.0 )
      goto LABEL_12;
    v3 = *(_QWORD *)(LODWORD(v1) + 24);
    v4 = HIDWORD(v3) == -1;
    if ( HIDWORD(v3) == -1 )
      v4 = (_DWORD)v3 == -1;
    if ( v4 )
    {
LABEL_12:
      v5 = *(float *)(LODWORD(v1) + 20);
    }
    else
    {
      this = COERCE_FLOAT(Level::getEntity((_DWORD *)LODWORD(this), *(_QWORD *)(LODWORD(v1) + 24), v2));
      *(float *)(LODWORD(v1) + 20) = this;
      if ( this == 0.0 )
      {
        this = COERCE_FLOAT(Level::getEntity(*(_DWORD **)(LODWORD(v1) + 32), *(_QWORD *)(LODWORD(v1) + 24), 0));
        v5 = this;
        *(float *)(LODWORD(v1) + 20) = this;
      }
      else
      {
        v5 = this;
      }
    }
    *(_BYTE *)(LODWORD(v1) + 36) = 1;
  }
  if ( v5 != 0.0 )
  {
    LookControl = (LookControl *)Mob::getLookControl(*(Mob **)(LODWORD(v1) + 12));
    v7 = (*(float (__fastcall **)(_DWORD))(**(_DWORD **)(LODWORD(v1) + 12) + 568))(*(_DWORD *)(LODWORD(v1) + 12));
    LookControl::setLookAt(LookControl, (Entity *)LODWORD(v5), 10.0, v7);
    this = COERCE_FLOAT((*(int (__fastcall **)(_DWORD))(**(_DWORD **)(LODWORD(v1) + 12) + 748))(*(_DWORD *)(LODWORD(v1) + 12)));
    if ( this == 0.0 )
    {
      this = COERCE_FLOAT(Entity::isRiding(*(Entity **)(LODWORD(v1) + 12)));
      if ( this == 0.0 )
      {
        v8 = *(_DWORD *)(LODWORD(v1) + 44) - 1;
        *(_DWORD *)(LODWORD(v1) + 44) = v8;
        if ( v8 <= 0 )
        {
          v9 = *(Mob **)(LODWORD(v1) + 12);
          *(_DWORD *)(LODWORD(v1) + 44) = 10;
          Navigation = Mob::getNavigation(v9);
          this = COERCE_FLOAT(
                   (*(int (__fastcall **)(int, float, _DWORD))(*(_DWORD *)Navigation + 20))(
                     Navigation,
                     COERCE_FLOAT(LODWORD(v5)),
                     *(_DWORD *)(LODWORD(v1) + 40)));
          if ( this == 0.0 )
          {
            this = COERCE_FLOAT(Entity::distanceToSqr(*(Entity **)(LODWORD(v1) + 12), (Entity *)LODWORD(v5)));
            if ( this >= 144.0 )
            {
              v14 = *(float *)(LODWORD(v5) + 24);
              v15 = (int)v14;
              v16 = -1;
              v17 = *(TileSource **)(LODWORD(v5) + 48);
              v18 = v14 < (float)(int)v14;
              v19 = *(float *)(LODWORD(v5) + 32);
              v20 = v18;
              if ( v18 )
                v11 = v15;
              else
                v12 = v15;
              v21 = (int)v19;
              v22 = v19 < (float)(int)v19;
              v23 = *(float *)(LODWORD(v5) + 148);
              if ( v20 )
                v12 = v11 - 1;
              if ( v22 )
                v11 = v21;
              v24 = v12 - 1;
              if ( !v22 )
                v13 = v21;
              v34 = v24;
              v25 = (float)(int)v23;
              if ( v22 )
                v13 = v11 - 1;
              v26 = (int)v23;
              if ( v23 >= v25 )
                v33 = (int)v23;
              v27 = v13 - 1;
              if ( v23 < v25 )
                v33 = --v26;
              v28 = v26 - 1;
              do
              {
                v29 = -1;
                v30 = v34 + v16;
                do
                {
                  if ( v29 > 2 || v16 > 2 )
                  {
                    this = COERCE_FLOAT(TileSource::isTopSolidBlocking(v17, v30, v28, v27 + v29));
                    if ( this != 0.0 )
                    {
                      this = COERCE_FLOAT(TileSource::getTile((TileSource *)v35, v17, v30, v33, v27 + v29));
                      if ( !Tile::solid[(unsigned __int8)v35[0]] )
                      {
                        this = COERCE_FLOAT(TileSource::getTile((TileSource *)v36, v17, v30, v33 + 1, v27 + v29));
                        if ( Tile::solid[(unsigned __int8)v36[0]] != 1 )
                        {
                          (*(void (__fastcall **)(_DWORD, _DWORD, float, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(LODWORD(v1) + 12)
                                                                                                + 48))(
                            *(_DWORD *)(LODWORD(v1) + 12),
                            (float)v30 + 0.5,
                            (float)v33,
                            (float)(int)(v27 + v29) + 0.5,
                            *(_DWORD *)(*(_DWORD *)(LODWORD(v1) + 12) + 84),
                            *(_DWORD *)(*(_DWORD *)(LODWORD(v1) + 12) + 88));
                          v32 = Mob::getNavigation(*(Mob **)(LODWORD(v1) + 12));
                          return COERCE_FLOAT((*(int (__fastcall **)(int))(*(_DWORD *)v32 + 36))(v32));
                        }
                      }
                    }
                  }
                  ++v29;
                }
                while ( v29 != 4 );
                ++v16;
              }
              while ( v16 != 4 );
            }
          }
        }
      }
    }
  }
  return this;
}


// ===== _ZN15FollowOwnerGoalC1EP13TamableAnimalfff @ 0x29d784 =====
// Alternative name is '_ZN15FollowOwnerGoalC2EP13TamableAnimalfff'
void __fastcall FollowOwnerGoal::FollowOwnerGoal(
        FollowOwnerGoal *this,
        TamableAnimal *a2,
        float a3,
        float a4,
        float a5)
{
  Goal::Goal(this, a2);
  *((_DWORD *)this + 3) = a2;
  *(_DWORD *)this = &off_43CB40;
  *((float *)this + 10) = a3;
  *((float *)this + 12) = a4;
  *((float *)this + 13) = a5;
  *((_QWORD *)this + 3) = -1;
  *((_DWORD *)this + 4) = &off_42FA38;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 36) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_BYTE *)this + 56) = 0;
}


// ===== _ZN15FollowOwnerGoal6canUseEv @ 0x2abbf0 =====
int __fastcall FollowOwnerGoal::canUse(FollowOwnerGoal *this)
{
  int v2; // r6
  Entity *v4; // r4
  __int64 *UniqueID; // r0
  int v6; // lr
  __int64 v7; // r8
  unsigned int v8; // [sp+4h] [bp-10h] BYREF
  _BYTE v9[12]; // [sp+8h] [bp-Ch] BYREF

  v2 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 3) + 744))(*((_DWORD *)this + 3));
  if ( !v2 )
    return v2;
  v4 = (Entity *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 3) + 736))(*((_DWORD *)this + 3));
  if ( v4
    && !(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 3) + 748))(*((_DWORD *)this + 3))
    && COERCE_FLOAT(Entity::distanceToSqr(*((Entity **)this + 3), v4)) >= (float)(*((float *)this + 12)
                                                                                * *((float *)this + 12)) )
  {
    if ( v4 != *((Entity **)this + 5) )
    {
      UniqueID = (__int64 *)Entity::getUniqueID(v4);
      v6 = *((_DWORD *)v4 + 14);
      v7 = *UniqueID;
      *((_DWORD *)this + 8) = v6;
      v8 = (unsigned int)this + 16;
      *((_QWORD *)this + 3) = v7;
      std::_Hashtable<_TickPtr *,_TickPtr *,std::allocator<_TickPtr *>,std::__detail::_Identity,std::equal_to<_TickPtr *>,std::hash<_TickPtr *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert<_TickPtr * const&>(
        (int)v9,
        (_DWORD *)(v6 + 2960),
        &v8);
      *((_BYTE *)this + 36) = 0;
    }
    return v2;
  }
  return 0;
}


// ===== _ZN15FollowOwnerGoal4stopEv @ 0x2abc8c =====
int __fastcall FollowOwnerGoal::stop(FollowOwnerGoal *this)
{
  int v2; // r0
  int Navigation; // r0
  int v4; // r0
  int v6; // [sp+4h] [bp-4h] BYREF

  if ( *((_DWORD *)this + 5) )
  {
    v2 = *((_DWORD *)this + 8);
    *((_DWORD *)this + 5) = 0;
    *((_BYTE *)this + 36) = 0;
    *((_QWORD *)this + 3) = -1;
    if ( v2 )
    {
      v6 = (int)this + 16;
      sub_28A9CC((int *)(v2 + 2960), &v6);
    }
    *((_DWORD *)this + 8) = 0;
  }
  Navigation = Mob::getNavigation(*((Mob **)this + 3));
  (*(void (__fastcall **)(int))(*(_DWORD *)Navigation + 36))(Navigation);
  v4 = Mob::getNavigation(*((Mob **)this + 3));
  return PathNavigation::setAvoidWater(v4, *((_BYTE *)this + 56));
}


// ===== DATA _ZTV15FollowOwnerGoal @ 0x43cb38 =====
// hex: 000000000000000095af280015b22800f1bb2a003db5280071cd150081992800
// ===== DATA _ZTV15FollowOwnerGoal_ptr @ 0x483184 =====
// hex: 38cb4300b8c9430078f3430008ca43006c22fa00f8bc4300c8c6430010b14300
