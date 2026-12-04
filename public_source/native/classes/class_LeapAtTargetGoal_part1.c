// ===== _ZN16LeapAtTargetGoal16canContinueToUseEv @ 0x20da3c =====
int __fastcall LeapAtTargetGoal::canContinueToUse(LeapAtTargetGoal *this)
{
  return *(unsigned __int8 *)(*((_DWORD *)this + 2) + 269) ^ 1;
}


// ===== _ZN16LeapAtTargetGoalD2Ev @ 0x210fb0 =====
// Alternative name is '_ZN16LeapAtTargetGoalD1Ev'
void __fastcall LeapAtTargetGoal::~LeapAtTargetGoal(LeapAtTargetGoal *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 8);
  *(_DWORD *)this = &off_435CE0;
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


// ===== _ZN16LeapAtTargetGoalD0Ev @ 0x2110d8 =====
void __fastcall LeapAtTargetGoal::~LeapAtTargetGoal(LeapAtTargetGoal *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 8);
  *(_DWORD *)this = &off_435CE0;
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
  operator delete(this);
}


// ===== _ZN16LeapAtTargetGoal5startEv @ 0x2133a8 =====
int __fastcall LeapAtTargetGoal::start(LeapAtTargetGoal *this)
{
  int v2; // r0
  __int64 v3; // r2
  bool v4; // zf
  int result; // r0
  int v6; // r3
  float v7; // s10
  float v8; // s11
  float v9; // s15
  float v10; // s12
  float v11; // s13
  float v12; // s11
  float v13; // s14

  if ( *((_BYTE *)this + 36) )
  {
    result = *((_DWORD *)this + 5);
  }
  else
  {
    v2 = *((_DWORD *)this + 8);
    if ( !v2 )
      goto LABEL_10;
    v3 = *((_QWORD *)this + 3);
    v4 = HIDWORD(v3) == -1;
    if ( HIDWORD(v3) == -1 )
      v4 = (_DWORD)v3 == -1;
    if ( v4 )
    {
LABEL_10:
      result = *((_DWORD *)this + 5);
    }
    else
    {
      result = Level::getEntity(v2);
      *((_DWORD *)this + 5) = result;
      if ( !result )
      {
        result = Level::getEntity(*((_DWORD *)this + 8));
        *((_DWORD *)this + 5) = result;
      }
    }
    *((_BYTE *)this + 36) = 1;
  }
  v6 = *((_DWORD *)this + 2);
  v7 = *(float *)(result + 24) - *(float *)(v6 + 24);
  v8 = *(float *)(result + 32);
  v9 = *(float *)(v6 + 32);
  v10 = *(float *)(v6 + 72);
  v11 = *(float *)(v6 + 80);
  *(_DWORD *)(v6 + 76) = *((_DWORD *)this + 10);
  v12 = v8 - v9;
  v13 = sqrt((float)((float)(v7 * v7) + (float)(v12 * v12)));
  *(float *)(v6 + 72) = (float)(v10 + (float)(v10 * 0.2)) + (float)((float)(v7 / v13) * 0.4);
  *(float *)(v6 + 80) = (float)(v11 + (float)(v11 * 0.2)) + (float)((float)(v12 / v13) * 0.4);
  return result;
}


// ===== _ZN16LeapAtTargetGoalC1EP3Mobf @ 0x229f90 =====
// Alternative name is '_ZN16LeapAtTargetGoalC2EP3Mobf'
void __fastcall LeapAtTargetGoal::LeapAtTargetGoal(LeapAtTargetGoal *this, Mob *a2, float a3)
{
  Goal::Goal(this, a2);
  *(_DWORD *)this = &off_435CE0;
  *((float *)this + 10) = a3;
  *((_QWORD *)this + 3) = -1;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = &off_42FA38;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 36) = 0;
}


// ===== _ZN16LeapAtTargetGoal6canUseEv @ 0x248c00 =====
int __fastcall LeapAtTargetGoal::canUse(LeapAtTargetGoal *this)
{
  Entity *v2; // r4
  float v3; // r0
  _BOOL4 v4; // r3
  int v5; // r0
  int v6; // r7
  __int64 *UniqueID; // r0
  int v9; // r5
  __int64 v10; // r10
  unsigned int v11; // [sp+4h] [bp-Ch] BYREF
  _BYTE v12[8]; // [sp+8h] [bp-8h] BYREF

  v2 = (Entity *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 2) + 588))(*((_DWORD *)this + 2));
  if ( !v2 )
    return 0;
  v3 = COERCE_FLOAT(Entity::distanceToSqr(*((Entity **)this + 2), v2));
  v4 = v3 > 16.0;
  if ( v3 < 4.0 )
    v4 = 1;
  if ( v4 )
    return 0;
  v5 = *((_DWORD *)this + 2);
  v6 = *(unsigned __int8 *)(v5 + 269);
  if ( !*(_BYTE *)(v5 + 269) || Random::genrand_int32((Random *)(v5 + 440)) % 5 )
    return 0;
  if ( v2 != *((Entity **)this + 5) )
  {
    UniqueID = (__int64 *)Entity::getUniqueID(v2);
    v9 = *((_DWORD *)v2 + 14);
    v10 = *UniqueID;
    *((_DWORD *)this + 8) = v9;
    v11 = (unsigned int)this + 16;
    *((_QWORD *)this + 3) = v10;
    std::_Hashtable<_TickPtr *,_TickPtr *,std::allocator<_TickPtr *>,std::__detail::_Identity,std::equal_to<_TickPtr *>,std::hash<_TickPtr *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert<_TickPtr * const&>(
      (int)v12,
      (_DWORD *)(v9 + 2960),
      &v11);
    *((_BYTE *)this + 36) = 0;
  }
  return v6;
}


// ===== DATA _ZTV16LeapAtTargetGoal @ 0x435cd8 =====
// hex: 0000000000000000b10f2100d9102100018c24003dda200071cd1500a9332100
// ===== DATA _ZTV16LeapAtTargetGoal_ptr @ 0x48261c =====
// hex: d85c4300704a4300105f430008c44300085d43006050430080634300509c4300
