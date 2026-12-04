// ===== _ZN9SwellGoal6canUseEv @ 0x289f78 =====
Entity *__fastcall SwellGoal::canUse(Creeper **this)
{
  Entity *result; // r0

  if ( Creeper::getSwellDir(*(this + 3)) > 0 )
    return (Entity *)(&dword_0 + 1);
  result = (Entity *)(*(int (__fastcall **)(_DWORD))(*(_DWORD *)*(this + 3) + 588))(*(this + 3));
  if ( result )
    return (Entity *)(COERCE_FLOAT(Entity::distanceToSqr(*(this + 3), result)) < 9.0);
  return result;
}


// ===== _ZN9SwellGoalD2Ev @ 0x28aeac =====
// Alternative name is '_ZN9SwellGoalD1Ev'
void __fastcall SwellGoal::~SwellGoal(SwellGoal *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 8);
  *(_DWORD *)this = &off_43CEF0;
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


// ===== _ZN9SwellGoalD0Ev @ 0x28b124 =====
void __fastcall SwellGoal::~SwellGoal(SwellGoal *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 8);
  *(_DWORD *)this = &off_43CEF0;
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


// ===== _ZN9SwellGoal4stopEv @ 0x2abce4 =====
_DWORD *__fastcall SwellGoal::stop(_DWORD *this)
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
      this = (_DWORD *)sub_28A9CC(this + 740, (int *)&v2);
    }
    v1[8] = 0;
  }
  return this;
}


// ===== _ZN9SwellGoalC1EP7Creeper @ 0x2abd5c =====
// Alternative name is '_ZN9SwellGoalC2EP7Creeper'
void __fastcall SwellGoal::SwellGoal(SwellGoal *this, Creeper *a2)
{
  Goal::Goal(this, a2);
  *(_DWORD *)this = &off_43CEF0;
  *((_DWORD *)this + 3) = a2;
  *((_QWORD *)this + 3) = -1;
  *((_DWORD *)this + 4) = &off_42FA38;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 36) = 0;
  Goal::setRequiredControlFlags((int)this, 1);
}


// ===== _ZN9SwellGoal5startEv @ 0x2abe10 =====
int *__fastcall SwellGoal::start(Mob **this)
{
  int Navigation; // r0
  int *result; // r0
  int *v4; // r4
  __int64 *UniqueID; // r0
  Mob *v6; // r7
  __int64 v7; // r8
  Mob **v8; // [sp+4h] [bp-Ch] BYREF
  int v9[2]; // [sp+8h] [bp-8h] BYREF

  Navigation = Mob::getNavigation(*(this + 3));
  (*(void (__fastcall **)(int))(*(_DWORD *)Navigation + 36))(Navigation);
  result = (int *)(*(int (__fastcall **)(_DWORD))(*(_DWORD *)*(this + 3) + 588))(*(this + 3));
  v4 = result;
  if ( result != (int *)*(this + 5) )
  {
    if ( result )
    {
      UniqueID = (__int64 *)Entity::getUniqueID((Entity *)result);
      v6 = (Mob *)v4[14];
      v7 = *UniqueID;
      *(this + 8) = v6;
      v8 = this + 4;
      *((_QWORD *)this + 3) = v7;
      result = (int *)std::_Hashtable<_TickPtr *,_TickPtr *,std::allocator<_TickPtr *>,std::__detail::_Identity,std::equal_to<_TickPtr *>,std::hash<_TickPtr *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert<_TickPtr * const&>(
                        (int)v9,
                        (_DWORD *)v6 + 740,
                        (unsigned int *)&v8);
      *((_BYTE *)this + 36) = 0;
    }
    else
    {
      result = (int *)*(this + 8);
      *(this + 5) = (Mob *)v4;
      *((_BYTE *)this + 36) = (_BYTE)v4;
      *((_QWORD *)this + 3) = -1;
      if ( result )
      {
        v9[0] = (int)(this + 4);
        result = (int *)sub_28A9CC(result + 740, v9);
      }
      *(this + 8) = 0;
    }
  }
  return result;
}


// ===== _ZN9SwellGoal4tickEv @ 0x2abfb4 =====
unsigned __int8 *__fastcall SwellGoal::tick(SwellGoal *this)
{
  _DWORD *v2; // r0
  __int64 v3; // r2
  bool v4; // zf
  int *Entity; // r0
  int *v6; // r5
  Entity *v7; // r0
  float v8; // s14
  Sensing *Sensing; // r0
  unsigned __int8 v10; // r1

  if ( *((_BYTE *)this + 36) )
  {
    v6 = (int *)*((_DWORD *)this + 5);
  }
  else
  {
    v2 = (_DWORD *)*((_DWORD *)this + 8);
    if ( !v2 )
      goto LABEL_14;
    v3 = *((_QWORD *)this + 3);
    v4 = HIDWORD(v3) == -1;
    if ( HIDWORD(v3) == -1 )
      v4 = (_DWORD)v3 == -1;
    if ( v4 )
    {
LABEL_14:
      v6 = (int *)*((_DWORD *)this + 5);
    }
    else
    {
      Entity = Level::getEntity(v2, *((_QWORD *)this + 3), 0);
      *((_DWORD *)this + 5) = Entity;
      if ( Entity )
      {
        v6 = Entity;
      }
      else
      {
        v6 = Level::getEntity(*((_DWORD **)this + 8), *((_QWORD *)this + 3), 0);
        *((_DWORD *)this + 5) = v6;
      }
    }
    *((_BYTE *)this + 36) = 1;
  }
  v7 = (Entity *)*((_DWORD *)this + 3);
  if ( !v6 )
    goto LABEL_16;
  v8 = COERCE_FLOAT(Entity::distanceToSqr(v7, (Entity *)v6));
  v7 = (Entity *)*((_DWORD *)this + 3);
  if ( v8 > 49.0 )
    goto LABEL_16;
  Sensing = (Sensing *)Mob::getSensing(v7);
  if ( !Sensing::canSee(Sensing, (Entity *)v6) )
  {
    v7 = (Entity *)*((_DWORD *)this + 3);
LABEL_16:
    v10 = -1;
    return Creeper::setSwellDir(v7, v10);
  }
  v7 = (Entity *)*((_DWORD *)this + 3);
  v10 = 1;
  return Creeper::setSwellDir(v7, v10);
}


// ===== DATA _ZTV9SwellGoal @ 0x43cee8 =====
// hex: 0000000000000000adae280025b12800799f280065cd150071cd150011be2a00
// ===== DATA _ZTV9SwellGoal_ptr @ 0x48317c =====
// hex: e8ce430098b1430038cb4300b8c9430078f3430008ca43006c22fa00f8bc4300
