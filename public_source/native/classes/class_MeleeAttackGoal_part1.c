// ===== _ZN15MeleeAttackGoal5startEv @ 0x210eb0 =====
void __fastcall MeleeAttackGoal::start(Mob **this)
{
  int *Navigation; // r0
  int v3; // r2
  int v4; // r6
  void (__fastcall *v5)(int *, Path **, int); // r3
  Path *v6; // r5
  Path *v7; // [sp+4h] [bp-4h] BYREF

  Navigation = (int *)Mob::getNavigation(*(this + 2));
  v3 = (int)*(this + 11);
  v4 = *Navigation;
  v7 = *(this + 13);
  v5 = *(void (__fastcall **)(int *, Path **, int))(v4 + 24);
  *(this + 13) = 0;
  v5(Navigation, &v7, v3);
  v6 = v7;
  if ( v7 )
  {
    Path::~Path((void **)v7);
    operator delete(v6);
  }
  *(this + 14) = 0;
}


// ===== _ZN15MeleeAttackGoalD2Ev @ 0x211344 =====
// Alternative name is '_ZN15MeleeAttackGoalD1Ev'
void __fastcall MeleeAttackGoal::~MeleeAttackGoal(MeleeAttackGoal *this)
{
  void **v2; // r6
  int v3; // r0
  int v4; // [sp+4h] [bp-4h] BYREF

  v2 = (void **)*((_DWORD *)this + 13);
  *(_DWORD *)this = &off_436388;
  if ( v2 )
  {
    Path::~Path(v2);
    operator delete(v2);
  }
  v3 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_BYTE *)this + 36) = 0;
  *((_DWORD *)this + 4) = &off_42FA38;
  *((_QWORD *)this + 3) = -1;
  if ( v3 )
  {
    v4 = (int)this + 16;
    sub_210B08((int *)(v3 + 2960), &v4);
  }
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 4) = &off_427A20;
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN15MeleeAttackGoalD0Ev @ 0x2113c8 =====
void __fastcall MeleeAttackGoal::~MeleeAttackGoal(MeleeAttackGoal *this)
{
  MeleeAttackGoal::~MeleeAttackGoal(this);
  operator delete(this);
}


// ===== _ZN15MeleeAttackGoal17getAttackReachSqrEv @ 0x212600 =====
float __fastcall MeleeAttackGoal::getAttackReachSqr(MeleeAttackGoal *this)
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
  return v2 + *(float *)(Entity + 172);
}


// ===== _ZN15MeleeAttackGoal16canContinueToUseEv @ 0x21370c =====
int __fastcall MeleeAttackGoal::canContinueToUse(MeleeAttackGoal *this)
{
  int result; // r0
  __int64 Entity; // r0
  int v4; // r0
  __int64 v5; // r2
  bool v6; // zf
  int Navigation; // r0

  result = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 2) + 588))(*((_DWORD *)this + 2));
  if ( result )
  {
    HIDWORD(Entity) = *((unsigned __int8 *)this + 36);
    if ( *((_BYTE *)this + 36) )
    {
      LODWORD(Entity) = *((_DWORD *)this + 5);
      if ( !(_DWORD)Entity )
        return 0;
    }
    else
    {
      v4 = *((_DWORD *)this + 8);
      if ( !v4 )
        goto LABEL_16;
      v5 = *((_QWORD *)this + 3);
      v6 = HIDWORD(v5) == -1;
      if ( HIDWORD(v5) == -1 )
        v6 = (_DWORD)v5 == -1;
      if ( v6 )
      {
LABEL_16:
        LODWORD(Entity) = *((_DWORD *)this + 5);
      }
      else
      {
        Entity = Level::getEntity(v4);
        *((_DWORD *)this + 5) = Entity;
        if ( !(_DWORD)Entity )
        {
          Entity = Level::getEntity(*((_DWORD *)this + 8));
          *((_DWORD *)this + 5) = Entity;
        }
      }
      *((_BYTE *)this + 36) = 1;
      if ( !(_DWORD)Entity )
        return 0;
    }
    if ( (*(int (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)Entity + 232))(Entity, HIDWORD(Entity)) )
    {
      result = *((unsigned __int8 *)this + 48);
      if ( !*((_BYTE *)this + 48) )
      {
        Navigation = Mob::getNavigation(*((Mob **)this + 2));
        return (*(unsigned __int8 (__fastcall **)(int))(*(_DWORD *)Navigation + 32))(Navigation) ^ 1;
      }
      return result;
    }
    return 0;
  }
  return result;
}


// ===== _ZN15MeleeAttackGoal5_initEfb @ 0x22fd7c =====
void __fastcall MeleeAttackGoal::_init(MeleeAttackGoal *this, float a2, bool a3)
{
  float v4; // r3
  void **v5; // r5

  v4 = *(float *)this;
  *((float *)this + 11) = a2;
  *((_BYTE *)this + 48) = a3;
  (*(void (__fastcall **)(MeleeAttackGoal *, int))(LODWORD(v4) + 32))(this, 3);
  v5 = (void **)*((_DWORD *)this + 13);
  *((_DWORD *)this + 10) = 20;
  *((_DWORD *)this + 13) = 0;
  if ( v5 )
  {
    Path::~Path(v5);
    operator delete(v5);
  }
  *((_DWORD *)this + 14) = 0;
}


// ===== _ZN15MeleeAttackGoalC1EP3Mobfb @ 0x22fdac =====
// Alternative name is '_ZN15MeleeAttackGoalC2EP3Mobfb'
void __fastcall MeleeAttackGoal::MeleeAttackGoal(MeleeAttackGoal *this, Mob *a2, float a3, bool a4)
{
  Goal::Goal(this, a2);
  *(_DWORD *)this = &off_436388;
  *((_DWORD *)this + 5) = 0;
  *((_QWORD *)this + 3) = -1;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 4) = &off_42FA38;
  *((_BYTE *)this + 36) = 0;
  *((_DWORD *)this + 13) = 0;
  MeleeAttackGoal::_init(this, a3, a4);
}


// ===== _ZN15MeleeAttackGoal4stopEv @ 0x248d14 =====
int __fastcall MeleeAttackGoal::stop(MeleeAttackGoal *this)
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


// ===== _ZN15MeleeAttackGoal6canUseEv @ 0x249640 =====
Entity *__fastcall MeleeAttackGoal::canUse(MeleeAttackGoal *this)
{
  Entity *result; // r0
  Entity *v3; // r4
  __int64 *UniqueID; // r0
  int v5; // r4
  __int64 v6; // r10
  int Navigation; // r4
  void (__fastcall *v8)(Path **, int, int); // r5
  int v9; // r0
  __int64 v10; // r2
  bool v11; // zf
  int Entity; // r0
  int v13; // r2
  Path *v14; // r3
  void **v15; // r4
  Path *v16; // r4
  unsigned int v17; // [sp+Ch] [bp-Ch] BYREF
  Path *v18[2]; // [sp+10h] [bp-8h] BYREF

  result = (Entity *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 2) + 588))(*((_DWORD *)this + 2));
  v3 = result;
  if ( result )
  {
    if ( result != *((Entity **)this + 5) )
    {
      UniqueID = (__int64 *)Entity::getUniqueID(result);
      v5 = *((_DWORD *)v3 + 14);
      v6 = *UniqueID;
      *((_DWORD *)this + 8) = v5;
      v17 = (unsigned int)this + 16;
      *((_QWORD *)this + 3) = v6;
      std::_Hashtable<_TickPtr *,_TickPtr *,std::allocator<_TickPtr *>,std::__detail::_Identity,std::equal_to<_TickPtr *>,std::hash<_TickPtr *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert<_TickPtr * const&>(
        (int)v18,
        (_DWORD *)(v5 + 2960),
        &v17);
      *((_BYTE *)this + 36) = 0;
    }
    Navigation = Mob::getNavigation(*((Mob **)this + 2));
    v8 = *(void (__fastcall **)(Path **, int, int))(*(_DWORD *)Navigation + 16);
    if ( *((_BYTE *)this + 36) )
    {
      v13 = *((_DWORD *)this + 5);
    }
    else
    {
      v9 = *((_DWORD *)this + 8);
      if ( !v9 )
        goto LABEL_18;
      v10 = *((_QWORD *)this + 3);
      v11 = HIDWORD(v10) == -1;
      if ( HIDWORD(v10) == -1 )
        v11 = (_DWORD)v10 == -1;
      if ( v11 )
      {
LABEL_18:
        v13 = *((_DWORD *)this + 5);
      }
      else
      {
        Entity = Level::getEntity(v9);
        *((_DWORD *)this + 5) = Entity;
        if ( Entity )
        {
          v13 = Entity;
        }
        else
        {
          v13 = Level::getEntity(*((_DWORD *)this + 8));
          *((_DWORD *)this + 5) = v13;
        }
      }
      *((_BYTE *)this + 36) = 1;
    }
    v8(v18, Navigation, v13);
    v14 = v18[0];
    v15 = (void **)*((_DWORD *)this + 13);
    v18[0] = 0;
    *((_DWORD *)this + 13) = v14;
    if ( v15 )
    {
      Path::~Path(v15);
      operator delete(v15);
      v16 = v18[0];
      if ( v18[0] )
      {
        Path::~Path((void **)v18[0]);
        operator delete(v16);
      }
    }
    return (Entity *)(*((_DWORD *)this + 13) != 0);
  }
  return result;
}


// ===== _ZN15MeleeAttackGoal4tickEv @ 0x24aff8 =====
float __fastcall MeleeAttackGoal::tick(Mob **this)
{
  LookControl *LookControl; // r6
  int v3; // r0
  __int64 v4; // r2
  bool v5; // zf
  Mob *Entity; // r0
  Entity *v7; // r1
  int v8; // r3
  Mob *v9; // r3
  int v10; // r0
  Entity *v11; // r6
  float v12; // s16
  int v13; // r0
  __int64 v14; // r2
  bool v15; // zf
  Mob *v16; // r0
  float *v17; // r3
  float result; // r0
  Sensing *Sensing; // r6
  int v20; // r0
  __int64 v21; // r2
  bool v22; // zf
  Mob *v23; // r0
  Entity *v24; // r1
  int v25; // r3
  unsigned int v26; // r3
  Mob *v27; // r0
  int Navigation; // r7
  void (__fastcall *v29)(int, Mob *, _DWORD); // r6
  int v30; // r0
  __int64 v31; // r2
  bool v32; // zf
  Mob *v33; // r0
  Mob *v34; // r1
  int v35; // r7
  int (__fastcall *v36)(int, Mob *); // r6
  int v37; // r0
  __int64 v38; // r2
  bool v39; // zf
  Mob *v40; // r0
  Mob *v41; // r1

  LookControl = (LookControl *)Mob::getLookControl(*(this + 2));
  if ( *((_BYTE *)this + 36) )
  {
    v7 = *(this + 5);
  }
  else
  {
    v3 = (int)*(this + 8);
    if ( !v3 )
      goto LABEL_22;
    v4 = *((_QWORD *)this + 3);
    v5 = HIDWORD(v4) == -1;
    if ( HIDWORD(v4) == -1 )
      v5 = (_DWORD)v4 == -1;
    if ( v5 )
    {
LABEL_22:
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
  LookControl::setLookAt(LookControl, v7, 30.0, 30.0);
  if ( *((_BYTE *)this + 48) )
  {
    v8 = (int)*(this + 14) - 1;
    *(this + 14) = (Mob *)v8;
    if ( v8 > 0 )
      goto LABEL_11;
    goto LABEL_35;
  }
  Sensing = (Sensing *)Mob::getSensing(*(this + 2));
  if ( *((_BYTE *)this + 36) )
  {
    v24 = *(this + 5);
  }
  else
  {
    v20 = (int)*(this + 8);
    if ( !v20 )
      goto LABEL_55;
    v21 = *((_QWORD *)this + 3);
    v22 = HIDWORD(v21) == -1;
    if ( HIDWORD(v21) == -1 )
      v22 = (_DWORD)v21 == -1;
    if ( v22 )
    {
LABEL_55:
      v24 = *(this + 5);
    }
    else
    {
      v23 = (Mob *)Level::getEntity(v20);
      *(this + 5) = v23;
      if ( v23 )
      {
        v24 = v23;
      }
      else
      {
        v24 = (Entity *)Level::getEntity(*(this + 8));
        *(this + 5) = v24;
      }
    }
    *((_BYTE *)this + 36) = 1;
  }
  if ( Sensing::canSee(Sensing, v24) )
  {
    v25 = (int)*(this + 14) - 1;
    *(this + 14) = (Mob *)v25;
    if ( v25 <= 0 )
    {
LABEL_35:
      v26 = Random::genrand_int32((Random *)(*((_DWORD *)*(this + 2) + 14) + 96));
      v27 = *(this + 2);
      *(this + 14) = (Mob *)(v26 % 7 + 4);
      Navigation = Mob::getNavigation(v27);
      v29 = *(void (__fastcall **)(int, Mob *, _DWORD))(*(_DWORD *)Navigation + 20);
      if ( *((_BYTE *)this + 36) )
      {
        v34 = *(this + 5);
      }
      else
      {
        v30 = (int)*(this + 8);
        if ( !v30 )
          goto LABEL_59;
        v31 = *((_QWORD *)this + 3);
        v32 = HIDWORD(v31) == -1;
        if ( HIDWORD(v31) == -1 )
          v32 = (_DWORD)v31 == -1;
        if ( v32 )
        {
LABEL_59:
          v34 = *(this + 5);
        }
        else
        {
          v33 = (Mob *)Level::getEntity(v30);
          *(this + 5) = v33;
          if ( v33 )
          {
            v34 = v33;
          }
          else
          {
            v34 = (Mob *)Level::getEntity(*(this + 8));
            *(this + 5) = v34;
          }
        }
        *((_BYTE *)this + 36) = 1;
      }
      v29(Navigation, v34, *(this + 11));
    }
  }
LABEL_11:
  v9 = *this;
  *(this + 10) = (Mob *)(((unsigned int)*(this + 10) - 1) & ~(((int)*(this + 10) - 1) >> 31));
  v10 = (*((int (__fastcall **)(Mob **))v9 + 10))(this);
  v11 = *(this + 2);
  v12 = *(float *)&v10;
  if ( *((_BYTE *)this + 36) )
  {
    v17 = (float *)*(this + 5);
  }
  else
  {
    v13 = (int)*(this + 8);
    if ( !v13 )
      goto LABEL_44;
    v14 = *((_QWORD *)this + 3);
    v15 = HIDWORD(v14) == -1;
    if ( HIDWORD(v14) == -1 )
      v15 = (_DWORD)v14 == -1;
    if ( v15 )
    {
LABEL_44:
      v17 = (float *)*(this + 5);
    }
    else
    {
      v16 = (Mob *)Level::getEntity(v13);
      *(this + 5) = v16;
      if ( v16 )
      {
        v17 = (float *)v16;
      }
      else
      {
        v17 = (float *)Level::getEntity(*(this + 8));
        *(this + 5) = (Mob *)v17;
      }
    }
    *((_BYTE *)this + 36) = 1;
  }
  result = COERCE_FLOAT(Entity::distanceToSqr(v11, v17[6], v17[37], v17[8]));
  if ( v12 >= result && (int)*(this + 10) <= 0 )
  {
    v35 = (int)*(this + 2);
    *(this + 10) = (Mob *)&dword_14;
    v36 = *(int (__fastcall **)(int, Mob *))(*(_DWORD *)v35 + 600);
    if ( *((_BYTE *)this + 36) )
    {
      v41 = *(this + 5);
    }
    else
    {
      v37 = (int)*(this + 8);
      if ( !v37 )
        goto LABEL_57;
      v38 = *((_QWORD *)this + 3);
      v39 = HIDWORD(v38) == -1;
      if ( HIDWORD(v38) == -1 )
        v39 = (_DWORD)v38 == -1;
      if ( v39 )
      {
LABEL_57:
        v41 = *(this + 5);
      }
      else
      {
        v40 = (Mob *)Level::getEntity(v37);
        *(this + 5) = v40;
        if ( v40 )
        {
          v41 = v40;
        }
        else
        {
          v41 = (Mob *)Level::getEntity(*(this + 8));
          *(this + 5) = v41;
        }
      }
      *((_BYTE *)this + 36) = 1;
    }
    return COERCE_FLOAT(v36(v35, v41));
  }
  return result;
}


// ===== DATA _ZTV15MeleeAttackGoal @ 0x436380 =====
// hex: 000000000000000045132100c9132100419624000d37210071cd1500b10e2100
// ===== DATA _ZTV15MeleeAttackGoal_ptr @ 0x482634 =====
// hex: 80634300509c4300e06e430084404800804048007c40480078404800d0614300
