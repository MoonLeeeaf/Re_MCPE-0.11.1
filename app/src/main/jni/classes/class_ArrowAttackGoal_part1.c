// ===== _ZN15ArrowAttackGoalD2Ev @ 0x28af20 =====
// Alternative name is '_ZN15ArrowAttackGoalD1Ev'
void __fastcall ArrowAttackGoal::~ArrowAttackGoal(ArrowAttackGoal *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 8);
  *(_DWORD *)this = &off_43B1A0;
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


// ===== _ZN15ArrowAttackGoalD0Ev @ 0x28b19c =====
void __fastcall ArrowAttackGoal::~ArrowAttackGoal(ArrowAttackGoal *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 8);
  *(_DWORD *)this = &off_43B1A0;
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


// ===== _ZN15ArrowAttackGoal16canContinueToUseEv @ 0x28b3a0 =====
int *__fastcall ArrowAttackGoal::canContinueToUse(ArrowAttackGoal *this)
{
  char v1; // r1
  _DWORD *v3; // r0
  __int64 v4; // r2
  bool v5; // zf
  int *result; // r0
  int Navigation; // r0

  v1 = *((_BYTE *)this + 36);
  if ( v1 )
  {
    result = (int *)*((_DWORD *)this + 5);
  }
  else
  {
    v3 = (_DWORD *)*((_DWORD *)this + 8);
    if ( !v3 )
      goto LABEL_13;
    v4 = *((_QWORD *)this + 3);
    v5 = HIDWORD(v4) == -1;
    if ( HIDWORD(v4) == -1 )
      v5 = (_DWORD)v4 == -1;
    if ( v5 )
    {
LABEL_13:
      result = (int *)*((_DWORD *)this + 5);
    }
    else
    {
      result = Level::getEntity(v3, *((_QWORD *)this + 3), v1);
      *((_DWORD *)this + 5) = result;
      if ( !result )
      {
        result = Level::getEntity(*((_DWORD **)this + 8), *((_QWORD *)this + 3), 0);
        *((_DWORD *)this + 5) = result;
      }
    }
    *((_BYTE *)this + 36) = 1;
  }
  if ( result )
  {
    if ( (*(int (__fastcall **)(ArrowAttackGoal *))(*(_DWORD *)this + 8))(this) )
    {
      return &dword_0 + 1;
    }
    else
    {
      Navigation = Mob::getNavigation(*((Mob **)this + 2));
      return (int *)((*(unsigned __int8 (__fastcall **)(int))(*(_DWORD *)Navigation + 32))(Navigation) ^ 1);
    }
  }
  return result;
}


// ===== _ZN15ArrowAttackGoalC2EP3Mobfii @ 0x290774 =====
// Alternative name is '_ZN15ArrowAttackGoalC1EP3Mobfii'
void __fastcall ArrowAttackGoal::ArrowAttackGoal(ArrowAttackGoal *this, Mob *a2, float a3, int a4, int a5)
{
  Goal::Goal(this, a2);
  *(_DWORD *)this = &off_43B1A0;
  *((_DWORD *)this + 13) = a4;
  *((float *)this + 11) = a3;
  *((_DWORD *)this + 14) = a5;
  *((_DWORD *)this + 4) = &off_42FA38;
  *((_QWORD *)this + 3) = -1;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 36) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 12) = 0;
  Goal::setRequiredControlFlags((int)this, 3);
}


// ===== _ZN15ArrowAttackGoal12fireAtTargetEv @ 0x2907f0 =====
int *__fastcall ArrowAttackGoal::fireAtTarget(int *this)
{
  int *v1; // r4
  char v2; // r1
  __int64 v3; // r2
  bool v4; // zf
  float *v5; // r6
  int v6; // r3
  int Level; // r0
  int v8; // r9
  int v9; // r8
  int v10; // r0
  float v11; // s14
  void *v12; // r0
  int v13; // r0
  Mob *v14; // r9
  int v15; // r5
  void (__fastcall *v16)(int, _DWORD *); // r4
  Arrow *v17; // r8
  Mob *v18; // r7
  int v19; // r8
  float v20; // s16
  float v21; // s17
  int v22; // r2
  float v23; // r0
  float v24; // r3
  float v25; // s14
  int v26; // r0
  int v27; // r9
  int v28; // r6
  int v29; // r0
  float v30; // s14
  void *v31; // r0
  int v32; // r0
  void (__fastcall *v33)(int, _DWORD *); // r3
  unsigned int *v34; // r3
  int v35; // r2
  unsigned int *v36; // r3
  int v37; // r2
  char v38[4]; // [sp+Ch] [bp-10h] BYREF
  _DWORD v39[2]; // [sp+14h] [bp-8h] BYREF

  v1 = this;
  v2 = *((_BYTE *)this + 36);
  if ( v2 )
  {
    v6 = *(this + 13);
    v5 = (float *)*(this + 5);
    if ( v6 != 1 )
      goto LABEL_9;
LABEL_13:
    Level = Goal::getLevel((Goal *)v1);
    v8 = v1[2];
    v9 = Level;
    sub_3AC20C(v39, "random.bow", v38);
    v10 = Goal::getLevel((Goal *)v1);
    v11 = (double)Random::genrand_int32((Random *)(v10 + 96)) * 2.32830644e-10;
    Level::playSound(v9, v8, (int)v39, COERCE_INT(1.0), COERCE_INT(1.0 / (float)((float)(v11 * 0.4) + 0.8)));
    v12 = (void *)(v39[0] - 12);
    if ( (int *)(v39[0] - 12) != &dword_FAFC38 )
    {
      v34 = (unsigned int *)(v39[0] - 4);
      __dmb(0xFu);
      do
        v35 = __ldrex(v34);
      while ( __strex(v35 - 1, v34) );
      __dmb(0xFu);
      if ( v35 <= 0 )
        operator delete(v12);
    }
    v13 = Goal::getLevel((Goal *)v1);
    v14 = (Mob *)v1[2];
    v15 = v13;
    v16 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v13 + 48);
    v17 = (Arrow *)operator new(0x168u);
    Arrow::Arrow(v17, v14, (Mob *)v5, 1.6, 4.0);
    v39[0] = v17;
    v16(v15, v39);
    this = (int *)v39[0];
    if ( v39[0] )
      return (int *)(*(int (__fastcall **)(int *))(*this + 4))(this);
    return this;
  }
  this = (int *)*(this + 8);
  if ( !this )
    goto LABEL_11;
  v3 = *((_QWORD *)v1 + 3);
  v4 = HIDWORD(v3) == -1;
  if ( HIDWORD(v3) == -1 )
    v4 = (_DWORD)v3 == -1;
  if ( v4 )
  {
LABEL_11:
    v5 = (float *)v1[5];
  }
  else
  {
    this = Level::getEntity(this, *((_QWORD *)v1 + 3), v2);
    v1[5] = (int)this;
    if ( this )
    {
      v5 = (float *)this;
    }
    else
    {
      this = Level::getEntity((_DWORD *)v1[8], *((_QWORD *)v1 + 3), 0);
      v5 = (float *)this;
      v1[5] = (int)this;
    }
  }
  *((_BYTE *)v1 + 36) = 1;
  v6 = v1[13];
  if ( v6 == 1 )
    goto LABEL_13;
LABEL_9:
  if ( v6 == 2 )
  {
    v18 = (Mob *)v1[2];
    v19 = operator new(0x170u);
    Throwable::Throwable((Throwable *)v19, v18);
    v20 = v5[6] - *(float *)(v1[2] + 24);
    v21 = v5[7];
    v22 = *(_DWORD *)v5;
    *(_DWORD *)(v19 + 232) = 29;
    *(_DWORD *)v19 = &off_42A750;
    v23 = (*(float (__fastcall **)(float *))(v22 + 164))(v5);
    v24 = v5[8] - *(float *)(v1[2] + 32);
    v25 = sqrt((float)((float)(v20 * v20) + (float)(v24 * v24))) * 0.200000003;
    Throwable::shoot(
      (Throwable *)v19,
      v20,
      (float)((float)((float)(v21 + -1.1) - *(float *)(v19 + 28)) + v23) + v25,
      v24,
      1.6,
      12.0);
    v26 = Goal::getLevel((Goal *)v1);
    v27 = v1[2];
    v28 = v26;
    sub_3AC20C(v39, "random.bow", v38);
    v29 = Goal::getLevel((Goal *)v1);
    v30 = (double)Random::genrand_int32((Random *)(v29 + 96)) * 2.32830644e-10;
    Level::playSound(v28, v27, (int)v39, COERCE_INT(1.0), COERCE_INT(1.0 / (float)((float)(v30 * 0.4) + 0.8)));
    v31 = (void *)(v39[0] - 12);
    if ( (int *)(v39[0] - 12) != &dword_FAFC38 )
    {
      v36 = (unsigned int *)(v39[0] - 4);
      __dmb(0xFu);
      do
        v37 = __ldrex(v36);
      while ( __strex(v37 - 1, v36) );
      __dmb(0xFu);
      if ( v37 <= 0 )
        operator delete(v31);
    }
    v32 = Goal::getLevel((Goal *)v1);
    v33 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v32 + 48);
    v39[0] = v19;
    v33(v32, v39);
    this = (int *)v39[0];
    if ( v39[0] )
      return (int *)(*(int (__fastcall **)(int *))(*this + 4))(this);
  }
  return this;
}


// ===== _ZN15ArrowAttackGoal4stopEv @ 0x2abd20 =====
_DWORD *__fastcall ArrowAttackGoal::stop(_DWORD *this)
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


// ===== _ZN15ArrowAttackGoal6canUseEv @ 0x2abdb4 =====
Entity *__fastcall ArrowAttackGoal::canUse(ArrowAttackGoal *this)
{
  Entity *result; // r0
  Entity *v3; // r4
  __int64 *UniqueID; // r0
  int v5; // r7
  __int64 v6; // r8
  unsigned int v7; // [sp+4h] [bp-Ch] BYREF
  _BYTE v8[8]; // [sp+8h] [bp-8h] BYREF

  result = (Entity *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 2) + 588))(*((_DWORD *)this + 2));
  v3 = result;
  if ( result )
  {
    if ( result == *((Entity **)this + 5) )
    {
      return (Entity *)(&dword_0 + 1);
    }
    else
    {
      UniqueID = (__int64 *)Entity::getUniqueID(result);
      v5 = *((_DWORD *)v3 + 14);
      v6 = *UniqueID;
      *((_DWORD *)this + 8) = v5;
      v7 = (unsigned int)this + 16;
      *((_QWORD *)this + 3) = v6;
      std::_Hashtable<_TickPtr *,_TickPtr *,std::allocator<_TickPtr *>,std::__detail::_Identity,std::equal_to<_TickPtr *>,std::hash<_TickPtr *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert<_TickPtr * const&>(
        (int)v8,
        (_DWORD *)(v5 + 2960),
        &v7);
      *((_BYTE *)this + 36) = 0;
      return (Entity *)(&dword_0 + 1);
    }
  }
  return result;
}


// ===== _ZN15ArrowAttackGoal4tickEv @ 0x2abe9c =====
float __fastcall ArrowAttackGoal::tick(ArrowAttackGoal *this)
{
  _DWORD *v2; // r0
  __int64 v3; // r2
  bool v4; // zf
  int *Entity; // r0
  float *v6; // r5
  float v7; // s16
  Sensing *Sensing; // r0
  int canSee; // r6
  int Navigation; // r0
  LookControl *LookControl; // r0
  float result; // r0
  int v13; // r3
  bool v14; // zf
  int v15; // r3
  int v16; // r0
  char v17; // r6

  if ( *((_BYTE *)this + 36) )
  {
    v6 = (float *)*((_DWORD *)this + 5);
  }
  else
  {
    v2 = (_DWORD *)*((_DWORD *)this + 8);
    if ( !v2 )
      goto LABEL_15;
    v3 = *((_QWORD *)this + 3);
    v4 = HIDWORD(v3) == -1;
    if ( HIDWORD(v3) == -1 )
      v4 = (_DWORD)v3 == -1;
    if ( v4 )
    {
LABEL_15:
      v6 = (float *)*((_DWORD *)this + 5);
    }
    else
    {
      Entity = Level::getEntity(v2, *((_QWORD *)this + 3), 0);
      *((_DWORD *)this + 5) = Entity;
      if ( Entity )
      {
        v6 = (float *)Entity;
      }
      else
      {
        v6 = (float *)Level::getEntity(*((_DWORD **)this + 8), *((_QWORD *)this + 3), 0);
        *((_DWORD *)this + 5) = v6;
      }
    }
    *((_BYTE *)this + 36) = 1;
  }
  v7 = COERCE_FLOAT(Entity::distanceToSqr(*((Entity **)this + 2), v6[6], v6[37], v6[8]));
  Sensing = (Sensing *)Mob::getSensing(*((Mob **)this + 2));
  canSee = Sensing::canSee(Sensing, (Entity *)v6);
  if ( !canSee )
  {
    *((_DWORD *)this + 12) = 0;
LABEL_11:
    Navigation = Mob::getNavigation(*((Mob **)this + 2));
    (*(void (__fastcall **)(int, float *, _DWORD))(*(_DWORD *)Navigation + 20))(Navigation, v6, *((_DWORD *)this + 11));
    goto LABEL_12;
  }
  v15 = *((_DWORD *)this + 12) + 1;
  *((_DWORD *)this + 12) = v15;
  if ( v7 > 100.0 || v15 <= 19 )
    goto LABEL_11;
  v16 = Mob::getNavigation(*((Mob **)this + 2));
  (*(void (__fastcall **)(int))(*(_DWORD *)v16 + 36))(v16);
LABEL_12:
  LookControl = (LookControl *)Mob::getLookControl(*((Mob **)this + 2));
  result = LookControl::setLookAt(LookControl, (Entity *)v6, 30.0, 30.0);
  v13 = *((_DWORD *)this + 10) - 1;
  v14 = *((_DWORD *)this + 10) == 1;
  if ( v13 < 0 )
  {
    *((_DWORD *)this + 10) = 0;
  }
  else
  {
    *((_DWORD *)this + 10) = v13;
    if ( !v14 )
      return result;
  }
  v17 = canSee ^ 1;
  if ( v7 > 100.0 )
    v17 |= 1u;
  if ( !v17 )
  {
    result = COERCE_FLOAT(ArrowAttackGoal::fireAtTarget((int *)this));
    *((_DWORD *)this + 10) = *((_DWORD *)this + 14);
  }
  return result;
}


// ===== DATA _ZTV15ArrowAttackGoal @ 0x43b198 =====
// hex: 000000000000000021af28009db12800b5bd2a00a1b3280071cd150075cd1500
// ===== DATA _ZTV15ArrowAttackGoal_ptr @ 0x483180 =====
// hex: 98b1430038cb4300b8c9430078f3430008ca43006c22fa00f8bc4300c8c64300
