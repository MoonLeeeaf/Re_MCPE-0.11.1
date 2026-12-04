// ===== _ZN19OwnerHurtTargetGoalD2Ev @ 0x1c7c78 =====
// Alternative name is '_ZN19OwnerHurtTargetGoalD1Ev'
void __fastcall OwnerHurtTargetGoal::~OwnerHurtTargetGoal(OwnerHurtTargetGoal *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 10);
  *(_DWORD *)this = &off_42FA80;
  *((_QWORD *)this + 4) = -1;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 6) = &off_42FA38;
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


// ===== _ZN19OwnerHurtTargetGoalD0Ev @ 0x1c7e64 =====
void __fastcall OwnerHurtTargetGoal::~OwnerHurtTargetGoal(OwnerHurtTargetGoal *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 10);
  *(_DWORD *)this = &off_42FA80;
  *((_QWORD *)this + 4) = -1;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 6) = &off_42FA38;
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


// ===== _ZN19OwnerHurtTargetGoal5startEv @ 0x1c895c =====
void __fastcall OwnerHurtTargetGoal::start(OwnerHurtTargetGoal *this)
{
  int v2; // r5
  void (__fastcall *v3)(int, int); // r6
  int v4; // r0
  __int64 v5; // r2
  bool v6; // zf
  int Entity; // r0
  int v8; // r1

  v2 = *((_DWORD *)this + 12);
  v3 = *(void (__fastcall **)(int, int))(*(_DWORD *)v2 + 592);
  if ( *((_BYTE *)this + 44) )
  {
    v8 = *((_DWORD *)this + 7);
  }
  else
  {
    v4 = *((_DWORD *)this + 10);
    if ( !v4 )
      goto LABEL_10;
    v5 = *((_QWORD *)this + 4);
    v6 = HIDWORD(v5) == -1;
    if ( HIDWORD(v5) == -1 )
      v6 = (_DWORD)v5 == -1;
    if ( v6 )
    {
LABEL_10:
      v8 = *((_DWORD *)this + 7);
    }
    else
    {
      Entity = Level::getEntity(v4);
      *((_DWORD *)this + 7) = Entity;
      if ( Entity )
      {
        v8 = Entity;
      }
      else
      {
        v8 = Level::getEntity(*((_DWORD *)this + 10));
        *((_DWORD *)this + 7) = v8;
      }
    }
    *((_BYTE *)this + 44) = 1;
  }
  v3(v2, v8);
  Goal::start(this);
}


// ===== _ZN19OwnerHurtTargetGoal6canUseEv @ 0x2094e4 =====
int __fastcall OwnerHurtTargetGoal::canUse(OwnerHurtTargetGoal *this)
{
  int v2; // r4
  _DWORD *v4; // r0
  int v5; // r7
  Mob *v6; // r8
  int canAttack; // r9
  __int64 *UniqueID; // r0
  int v9; // lr
  __int64 v10; // r10
  int v11; // r0
  unsigned int v12; // [sp+4h] [bp-10h] BYREF
  int v13[2]; // [sp+8h] [bp-Ch] BYREF

  if ( !(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 12) + 744))(*((_DWORD *)this + 12)) )
    return 0;
  if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 12) + 588))(*((_DWORD *)this + 12)) )
    return 0;
  v2 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 12) + 748))(*((_DWORD *)this + 12));
  if ( v2 )
    return 0;
  v4 = (_DWORD *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 12) + 736))(*((_DWORD *)this + 12));
  if ( v4 )
  {
    v5 = v4[786];
    if ( v5 != *((_DWORD *)this + 13) )
    {
      v6 = (Mob *)(*(int (__fastcall **)(_DWORD *))(*v4 + 580))(v4);
      canAttack = TargetGoal::canAttack(this, *((Mob **)this + 2), v6, 0);
      if ( canAttack )
      {
        if ( v6 != *((Mob **)this + 7) )
        {
          if ( v6 )
          {
            UniqueID = (__int64 *)Entity::getUniqueID(v6);
            v9 = *((_DWORD *)v6 + 14);
            v10 = *UniqueID;
            *((_DWORD *)this + 10) = v9;
            v12 = (unsigned int)this + 24;
            *((_QWORD *)this + 4) = v10;
            std::_Hashtable<_TickPtr *,_TickPtr *,std::allocator<_TickPtr *>,std::__detail::_Identity,std::equal_to<_TickPtr *>,std::hash<_TickPtr *>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>::_M_insert<_TickPtr * const&>(
              (int)v13,
              (_DWORD *)(v9 + 2960),
              &v12);
            *((_BYTE *)this + 44) = 0;
          }
          else
          {
            v11 = *((_DWORD *)this + 10);
            *((_DWORD *)this + 7) = 0;
            *((_BYTE *)this + 44) = 0;
            *((_QWORD *)this + 4) = -1;
            if ( v11 )
            {
              v13[0] = (int)this + 24;
              sub_1C74DC((int *)(v11 + 2960), v13);
            }
            *((_DWORD *)this + 10) = 0;
          }
        }
        *((_DWORD *)this + 13) = v5;
        return canAttack;
      }
    }
  }
  return v2;
}


// ===== DATA _ZTV19OwnerHurtTargetGoal @ 0x42fa78 =====
// hex: 0000000000000000797c1c00657e1c00e594200091801b0071cd15005d891c00
// ===== DATA _ZTV19OwnerHurtTargetGoal_ptr @ 0x48213c =====
// hex: 78fa4200e8354300e8d14200f4d8f90054d9f9005cc9f90008d9f900bcd9f900
