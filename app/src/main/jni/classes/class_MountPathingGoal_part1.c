// ===== _ZN16MountPathingGoal5startEv @ 0x20dd14 =====
int __fastcall MountPathingGoal::start(int this)
{
  *(_DWORD *)(this + 52) = 0;
  return this;
}


// ===== _ZN16MountPathingGoalD2Ev @ 0x210f28 =====
// Alternative name is '_ZN16MountPathingGoalD1Ev'
void __fastcall MountPathingGoal::~MountPathingGoal(MountPathingGoal *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 8);
  *(_DWORD *)this = &off_436350;
  *((_QWORD *)this + 3) = -1;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = &off_42FA38;
  *((_BYTE *)this + 36) = 0;
  if ( v2 )
  {
    v3 = (int)this + 16;
    sub_210B08((int *)(v2 + 2960), &v3);
  }
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 4) = &off_427A20;
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN16MountPathingGoalD0Ev @ 0x210f9c =====
void __fastcall MountPathingGoal::~MountPathingGoal(MountPathingGoal *this)
{
  MountPathingGoal::~MountPathingGoal(this);
  operator delete(this);
}


// ===== _ZN16MountPathingGoal17getAttackReachSqrEv @ 0x212680 =====
float __fastcall MountPathingGoal::getAttackReachSqr(MountPathingGoal *this)
{
  float v2; // s16
  int v3; // r0
  __int64 v4; // r2
  bool v5; // zf
  int Entity; // r0

  v2 = (float)(*(float *)(*((_DWORD *)this + 2) + 172) * *(float *)(*((_DWORD *)this + 2) + 172)) * 4.0;
  if ( *((_BYTE *)this + 36) )
  {
    Entity = *((_DWORD *)this + 5);
  }
  else
  {
    v3 = *((_DWORD *)this + 8);
    if ( !v3 )
      goto LABEL_10;
    v4 = *((_QWORD *)this + 3);
    v5 = HIDWORD(v4) == -1;
    if ( HIDWORD(v4) == -1 )
      v5 = (_DWORD)v4 == -1;
    if ( v5 )
    {
LABEL_10:
      Entity = *((_DWORD *)this + 5);
    }
    else
    {
      Entity = Level::getEntity(v3);
      *((_DWORD *)this + 5) = Entity;
      if ( !Entity )
      {
        Entity = Level::getEntity(*((_DWORD *)this + 8));
        *((_DWORD *)this + 5) = Entity;
      }
    }
    *((_BYTE *)this + 36) = 1;
  }
  return (float)(*((float *)this + 11) + *(float *)(Entity + 172)) + v2;
}


// ===== _ZN16MountPathingGoal16canContinueToUseEv @ 0x215870 =====
int __fastcall MountPathingGoal::canContinueToUse(MountPathingGoal *this)
{
  int v1; // r3
  _DWORD *v3; // r2
  int result; // r0
  int v5; // r5
  __int64 Entity; // r0
  int v7; // r0
  __int64 v8; // r2
  bool v9; // zf
  int Navigation; // r0

  v1 = *((_DWORD *)this + 2);
  v3 = *(_DWORD **)(v1 + 236);
  if ( !((unsigned int)(*(_DWORD *)(v1 + 240) - (_DWORD)v3) >> 2) )
    return 0;
  v5 = *v3;
  if ( ((*(int (__fastcall **)(_DWORD))(*(_DWORD *)*v3 + 308))(*v3) & 0x100) == 0
    || !(*(int (__fastcall **)(int))(*(_DWORD *)v5 + 588))(v5) )
  {
    return 0;
  }
  HIDWORD(Entity) = *((unsigned __int8 *)this + 36);
  if ( *((_BYTE *)this + 36) )
  {
    LODWORD(Entity) = *((_DWORD *)this + 5);
  }
  else
  {
    v7 = *((_DWORD *)this + 8);
    if ( !v7 )
      goto LABEL_18;
    v8 = *((_QWORD *)this + 3);
    v9 = HIDWORD(v8) == -1;
    if ( HIDWORD(v8) == -1 )
      v9 = (_DWORD)v8 == -1;
    if ( v9 )
    {
LABEL_18:
      LODWORD(Entity) = *((_DWORD *)this + 5);
    }
    else
    {
      Entity = Level::getEntity(v7);
      *((_DWORD *)this + 5) = Entity;
      if ( !(_DWORD)Entity )
      {
        Entity = Level::getEntity(*((_DWORD *)this + 8));
        *((_DWORD *)this + 5) = Entity;
      }
    }
    *((_BYTE *)this + 36) = 1;
  }
  if ( !(_DWORD)Entity || !(*(int (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)Entity + 232))(Entity, HIDWORD(Entity)) )
    return 0;
  result = *((unsigned __int8 *)this + 48);
  if ( !*((_BYTE *)this + 48) )
  {
    Navigation = Mob::getNavigation(*((Mob **)this + 2));
    return (*(unsigned __int8 (__fastcall **)(int))(*(_DWORD *)Navigation + 32))(Navigation) ^ 1;
  }
  return result;
}


// ===== _ZN16MountPathingGoal5_initEffb @ 0x22fcf0 =====
int __fastcall MountPathingGoal::_init(MountPathingGoal *this, float a2, float a3, bool a4)
{
  float v5; // r2
  int (__fastcall *v7)(MountPathingGoal *, int); // r3
  int result; // r0

  v5 = *(float *)this;
  *((float *)this + 10) = a2;
  *((_BYTE *)this + 48) = a4;
  v7 = *(int (__fastcall **)(MountPathingGoal *, int))(LODWORD(v5) + 32);
  *((float *)this + 11) = a3 * a3;
  result = v7(this, 3);
  *((_DWORD *)this + 13) = 0;
  return result;
}


// ===== _ZN16MountPathingGoalC1EP3Mobffb @ 0x22fd14 =====
// Alternative name is '_ZN16MountPathingGoalC2EP3Mobffb'
void __fastcall MountPathingGoal::MountPathingGoal(MountPathingGoal *this, Mob *a2, float a3, float a4, bool a5)
{
  Goal::Goal(this, a2);
  *(_DWORD *)this = &off_436350;
  *((_QWORD *)this + 3) = -1;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = &off_42FA38;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 36) = 0;
  MountPathingGoal::_init(this, a3, a4, a5);
}


// ===== _ZN16MountPathingGoal4stopEv @ 0x248efc =====
int __fastcall MountPathingGoal::stop(MountPathingGoal *this)
{
  int v2; // r0
  int Navigation; // r0
  int v5; // [sp+4h] [bp-4h] BYREF

  if ( *((_DWORD *)this + 5) )
  {
    v2 = *((_DWORD *)this + 8);
    *((_DWORD *)this + 5) = 0;
    *((_BYTE *)this + 36) = 0;
    *((_QWORD *)this + 3) = -1;
    if ( v2 )
    {
      v5 = (int)this + 16;
      sub_210B08((int *)(v2 + 2960), &v5);
    }
    *((_DWORD *)this + 8) = 0;
  }
  Navigation = Mob::getNavigation(*((Mob **)this + 2));
  return (*(int (__fastcall **)(int))(*(_DWORD *)Navigation + 36))(Navigation);
}


// ===== _ZN16MountPathingGoal6canUseEv @ 0x24974c =====
int __fastcall MountPathingGoal::canUse(MountPathingGoal *this)
{
  int v1; // r3
  _DWORD *v3; // r2
  int v5; // r4
  Entity *v6; // r0
  Entity *v7; // r4
  __int64 *UniqueID; // r0
  int v9; // r4
  __int64 v10; // r8
  unsigned int v11; // r3
  Mob *v12; // r0
  int Navigation; // r5
  int (__fastcall *v14)(int, int, _DWORD); // r4
  int v15; // r0
  __int64 v16; // r2
  bool v17; // zf
  int Entity; // r0
  int v19; // r1
  unsigned int v20; // [sp+Ch] [bp-10h] BYREF
  _BYTE v21[12]; // [sp+10h] [bp-Ch] BYREF

  v1 = *((_DWORD *)this + 2);
  v3 = *(_DWORD **)(v1 + 236);
  if ( !((unsigned int)(*(_DWORD *)(v1 + 240) - (_DWORD)v3) >> 2) )
    return 0;
  v5 = *v3;
  if ( ((*(int (__fastcall **)(_DWORD))(*(_DWORD *)*v3 + 308))(*v3) & 0x100) == 0 )
    return 0;
  v6 = (Entity *)(*(int (__fastcall **)(int))(*(_DWORD *)v5 + 588))(v5);
  v7 = v6;
  if ( !v6 )
    return 0;
  if ( v6 != *((Entity **)this + 5) )
  {
    UniqueID = (__int64 *)Entity::getUniqueID(v6);
    v9 = *((_DWORD *)v7 + 14);
    v10 = *UniqueID;
    *((_DWORD *)this + 8) = v9;
    v20 = (unsigned int)this + 16;
    *((_QWORD *)this + 3) = v10;
    std::_Hashtable<_TickPtr *,_TickPtr *,std::allocator<_TickPtr *>,std::__detail::_Identity,std::equal_to<_TickPtr *>,std::hash<_TickPtr *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert<_TickPtr * const&>(
      (int)v21,
      (_DWORD *)(v9 + 2960),
      &v20);
    *((_BYTE *)this + 36) = 0;
  }
  v11 = Random::genrand_int32((Random *)(*(_DWORD *)(*((_DWORD *)this + 2) + 56) + 96));
  v12 = (Mob *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 13) = v11 % 7 + 4;
  Navigation = Mob::getNavigation(v12);
  v14 = *(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)Navigation + 20);
  if ( *((_BYTE *)this + 36) )
  {
    v19 = *((_DWORD *)this + 5);
  }
  else
  {
    v15 = *((_DWORD *)this + 8);
    if ( !v15 )
      goto LABEL_16;
    v16 = *((_QWORD *)this + 3);
    v17 = HIDWORD(v16) == -1;
    if ( HIDWORD(v16) == -1 )
      v17 = (_DWORD)v16 == -1;
    if ( v17 )
    {
LABEL_16:
      v19 = *((_DWORD *)this + 5);
    }
    else
    {
      Entity = Level::getEntity(v15);
      *((_DWORD *)this + 5) = Entity;
      if ( Entity )
      {
        v19 = Entity;
      }
      else
      {
        v19 = Level::getEntity(*((_DWORD *)this + 8));
        *((_DWORD *)this + 5) = v19;
      }
    }
    *((_BYTE *)this + 36) = 1;
  }
  return v14(Navigation, v19, *((_DWORD *)this + 10));
}


// ===== _ZN16MountPathingGoal4tickEv @ 0x24adf0 =====
float __fastcall MountPathingGoal::tick(Mob **this)
{
  LookControl *LookControl; // r6
  int v3; // r0
  __int64 v4; // r2
  bool v5; // zf
  Mob *Entity; // r0
  Entity *v7; // r1
  float result; // r0
  int v9; // r3
  Sensing *Sensing; // r6
  int v11; // r0
  __int64 v12; // r2
  bool v13; // zf
  Mob *v14; // r0
  Entity *v15; // r1
  int v16; // r3
  unsigned int v17; // r0
  int (__fastcall *v18)(Mob **); // r1
  int v19; // r0
  Entity *v20; // r6
  float v21; // s16
  int v22; // r0
  __int64 v23; // r2
  bool v24; // zf
  Mob *v25; // r0
  float *v26; // r3
  int Navigation; // r7
  int (__fastcall *v28)(int, Mob *, _DWORD); // r6
  int v29; // r0
  __int64 v30; // r2
  bool v31; // zf
  Mob *v32; // r0
  Mob *v33; // r1

  LookControl = (LookControl *)Mob::getLookControl(*(this + 2));
  if ( *((_BYTE *)this + 36) )
  {
    v7 = *(this + 5);
  }
  else
  {
    v3 = (int)*(this + 8);
    if ( !v3 )
      goto LABEL_12;
    v4 = *((_QWORD *)this + 3);
    v5 = HIDWORD(v4) == -1;
    if ( HIDWORD(v4) == -1 )
      v5 = (_DWORD)v4 == -1;
    if ( v5 )
    {
LABEL_12:
      v7 = *(this + 5);
    }
    else
    {
      Entity = (Mob *)Level::getEntity(v3);
      *(this + 5) = Entity;
      if ( Entity )
      {
        v7 = Entity;
      }
      else
      {
        v7 = (Entity *)Level::getEntity(*(this + 8));
        *(this + 5) = v7;
      }
    }
    *((_BYTE *)this + 36) = 1;
  }
  result = LookControl::setLookAt(LookControl, v7, 30.0, 30.0);
  if ( *((_BYTE *)this + 48) )
  {
    v9 = (int)*(this + 13) - 1;
    *(this + 13) = (Mob *)v9;
    if ( v9 > 0 )
      return result;
    goto LABEL_24;
  }
  Sensing = (Sensing *)Mob::getSensing(*(this + 2));
  if ( *((_BYTE *)this + 36) )
  {
    v15 = *(this + 5);
  }
  else
  {
    v11 = (int)*(this + 8);
    if ( !v11 )
      goto LABEL_43;
    v12 = *((_QWORD *)this + 3);
    v13 = HIDWORD(v12) == -1;
    if ( HIDWORD(v12) == -1 )
      v13 = (_DWORD)v12 == -1;
    if ( v13 )
    {
LABEL_43:
      v15 = *(this + 5);
    }
    else
    {
      v14 = (Mob *)Level::getEntity(v11);
      *(this + 5) = v14;
      if ( v14 )
      {
        v15 = v14;
      }
      else
      {
        v15 = (Entity *)Level::getEntity(*(this + 8));
        *(this + 5) = v15;
      }
    }
    *((_BYTE *)this + 36) = 1;
  }
  result = COERCE_FLOAT(Sensing::canSee(Sensing, v15));
  if ( result != 0.0 )
  {
    v16 = (int)*(this + 13) - 1;
    *(this + 13) = (Mob *)v16;
    if ( v16 <= 0 )
    {
LABEL_24:
      v17 = Random::genrand_int32((Random *)(*((_DWORD *)*(this + 2) + 14) + 96));
      v18 = (int (__fastcall *)(Mob **))*((_DWORD *)*this + 10);
      *(this + 13) = (Mob *)(v17 % 7 + 4);
      v19 = v18(this);
      v20 = *(this + 2);
      v21 = *(float *)&v19;
      if ( *((_BYTE *)this + 36) )
      {
        v26 = (float *)*(this + 5);
      }
      else
      {
        v22 = (int)*(this + 8);
        if ( !v22 )
          goto LABEL_44;
        v23 = *((_QWORD *)this + 3);
        v24 = HIDWORD(v23) == -1;
        if ( HIDWORD(v23) == -1 )
          v24 = (_DWORD)v23 == -1;
        if ( v24 )
        {
LABEL_44:
          v26 = (float *)*(this + 5);
        }
        else
        {
          v25 = (Mob *)Level::getEntity(v22);
          *(this + 5) = v25;
          if ( v25 )
          {
            v26 = (float *)v25;
          }
          else
          {
            v26 = (float *)Level::getEntity(*(this + 8));
            *(this + 5) = (Mob *)v26;
          }
        }
        *((_BYTE *)this + 36) = 1;
      }
      result = COERCE_FLOAT(Entity::distanceToSqr(v20, v26[6], v26[37], v26[8]));
      if ( v21 <= result )
      {
        Navigation = Mob::getNavigation(*(this + 2));
        v28 = *(int (__fastcall **)(int, Mob *, _DWORD))(*(_DWORD *)Navigation + 20);
        if ( *((_BYTE *)this + 36) )
        {
          v33 = *(this + 5);
        }
        else
        {
          v29 = (int)*(this + 8);
          if ( !v29 )
            goto LABEL_48;
          v30 = *((_QWORD *)this + 3);
          v31 = HIDWORD(v30) == -1;
          if ( HIDWORD(v30) == -1 )
            v31 = (_DWORD)v30 == -1;
          if ( v31 )
          {
LABEL_48:
            v33 = *(this + 5);
          }
          else
          {
            v32 = (Mob *)Level::getEntity(v29);
            *(this + 5) = v32;
            if ( v32 )
            {
              v33 = v32;
            }
            else
            {
              v33 = (Mob *)Level::getEntity(*(this + 8));
              *(this + 5) = v33;
            }
          }
          *((_BYTE *)this + 36) = 1;
        }
        return COERCE_FLOAT(v28(Navigation, v33, *(this + 10)));
      }
    }
  }
  return result;
}


// ===== DATA _ZTV16MountPathingGoal @ 0x436348 =====
// hex: 0000000000000000290f21009d0f21004d9724007158210071cd150015dd2000
// ===== DATA _ZTV16MountPathingGoal_ptr @ 0x482618 =====
// hex: 48634300d85c4300704a4300105f430008c44300085d43006050430080634300
