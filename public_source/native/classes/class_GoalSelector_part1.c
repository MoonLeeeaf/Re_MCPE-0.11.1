// ===== _ZN12GoalSelector12InternalGoalC2EiSt10unique_ptrI4GoalSt14default_deleteIS2_EE @ 0x1a0aec =====
// Alternative name is '_ZN12GoalSelector12InternalGoalC1EiSt10unique_ptrI4GoalSt14default_deleteIS2_EE'
int __fastcall GoalSelector::InternalGoal::InternalGoal(int result, int a2, int *a3)
{
  int v3; // r5

  v3 = *a3;
  *a3 = 0;
  *(_BYTE *)(result + 9) = 0;
  *(_DWORD *)result = v3;
  *(_BYTE *)(result + 8) = 0;
  *(_DWORD *)(result + 4) = a2;
  return result;
}


// ===== _ZN12GoalSelector12InternalGoalC2EOS0_ @ 0x1a0b00 =====
// Alternative name is '_ZN12GoalSelector12InternalGoalC1EOS0_'
int __fastcall GoalSelector::InternalGoal::InternalGoal(int result, int *a2)
{
  int v2; // r6
  int v3; // r5
  char v4; // r4
  char v5; // r2

  v2 = *a2;
  v3 = a2[1];
  v4 = *((_BYTE *)a2 + 8);
  v5 = *((_BYTE *)a2 + 9);
  *a2 = 0;
  *(_DWORD *)result = v2;
  *(_DWORD *)(result + 4) = v3;
  *(_BYTE *)(result + 8) = v4;
  *(_BYTE *)(result + 9) = v5;
  return result;
}


// ===== _ZN12GoalSelector12InternalGoalD2Ev @ 0x1a0b1c =====
// Alternative name is '_ZN12GoalSelector12InternalGoalD1Ev'
void __fastcall GoalSelector::InternalGoal::~InternalGoal(GoalSelector::InternalGoal *this)
{
  int v2; // r0

  v2 = *(_DWORD *)this;
  if ( v2 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
  *(_DWORD *)this = 0;
}


// ===== _ZN12GoalSelector10canCoExistERNS_12InternalGoalES1_ @ 0x1a0b34 =====
bool __fastcall GoalSelector::canCoExist(
        GoalSelector *this,
        GoalSelector::InternalGoal *a2,
        GoalSelector::InternalGoal *a3)
{
  int v4; // r4

  v4 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)a2 + 36))(*(_DWORD *)a2);
  return ((*(int (__fastcall **)(_DWORD))(**(_DWORD **)a3 + 36))(*(_DWORD *)a3) & v4) == 0;
}


// ===== _ZN12GoalSelector14canUseInSystemERNS_12InternalGoalE @ 0x1a0b54 =====
int __fastcall GoalSelector::canUseInSystem(GoalSelector::InternalGoal **this, GoalSelector::InternalGoal *a2)
{
  GoalSelector::InternalGoal *v3; // r4
  GoalSelector::InternalGoal *v4; // r7
  _BYTE *v6; // r5

  v3 = *this;
  v4 = *(this + 1);
  if ( *this != v4 )
  {
    v6 = (char *)v3 + 12;
    while ( 1 )
    {
      if ( a2 == v3 )
        goto LABEL_5;
      if ( *((_DWORD *)a2 + 1) >= *((_DWORD *)v6 - 2) )
      {
        if ( !*((_BYTE *)v3 + 8) )
          goto LABEL_5;
        if ( !GoalSelector::canCoExist((GoalSelector *)this, a2, v3) )
          return 0;
        v3 = (GoalSelector::InternalGoal *)((char *)v3 + 12);
        v6 += 12;
        if ( v4 == v3 )
          return 1;
      }
      else
      {
        if ( *((_BYTE *)v3 + 8) && !(*(int (__fastcall **)(_DWORD))(**((_DWORD **)v6 - 3) + 16))(*((_DWORD *)v6 - 3)) )
          return 0;
LABEL_5:
        v3 = (GoalSelector::InternalGoal *)((char *)v3 + 12);
        v6 += 12;
        if ( v4 == v3 )
          return 1;
      }
    }
  }
  return 1;
}


// ===== _ZN12GoalSelector4tickEv @ 0x1a0bbc =====
int __fastcall GoalSelector::tick(int this)
{
  int v1; // r6
  GoalSelector::InternalGoal *v2; // r4
  GoalSelector::InternalGoal *v3; // r7
  _BYTE *v4; // r5
  GoalSelector::InternalGoal *v5; // r5
  int v6; // r3
  char *v7; // r4
  unsigned int v8; // r5
  int v9; // r3
  int v10; // r0

  v1 = this;
  v2 = *(GoalSelector::InternalGoal **)this;
  v3 = *(GoalSelector::InternalGoal **)(this + 4);
  if ( *(GoalSelector::InternalGoal **)this == v3 )
    return this;
  v4 = (char *)v2 + 12;
  do
  {
    while ( 1 )
    {
      if ( *((_BYTE *)v2 + 8) )
      {
        if ( GoalSelector::canUseInSystem((GoalSelector::InternalGoal **)v1, v2) )
        {
          this = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v4 - 3) + 12))(*((_DWORD *)v4 - 3));
          if ( this )
            goto LABEL_3;
        }
        (*(void (__fastcall **)(_DWORD))(**((_DWORD **)v4 - 3) + 24))(*((_DWORD *)v4 - 3));
        *((_BYTE *)v2 + 8) = 0;
      }
      this = GoalSelector::canUseInSystem((GoalSelector::InternalGoal **)v1, v2);
      if ( this )
      {
        this = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v4 - 3) + 8))(*((_DWORD *)v4 - 3));
        if ( this )
          break;
      }
LABEL_3:
      v2 = (GoalSelector::InternalGoal *)((char *)v2 + 12);
      v4 += 12;
      if ( v3 == v2 )
        goto LABEL_10;
    }
    *((_BYTE *)v2 + 8) = 1;
    v2 = (GoalSelector::InternalGoal *)((char *)v2 + 12);
    *((_BYTE *)v2 - 3) = 1;
    v4 += 12;
  }
  while ( v3 != v2 );
LABEL_10:
  v5 = *(GoalSelector::InternalGoal **)v1;
  v6 = *(_DWORD *)(v1 + 4);
  if ( *(_DWORD *)v1 != v6 )
  {
    v7 = (char *)v5 + 12;
    v8 = (unsigned int)v5 + ((v6 - ((_DWORD)v5 + 12)) & 0xFFFFFFFC) + 24;
    while ( 1 )
    {
      if ( *(v7 - 3) )
      {
        this = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v7 - 3) + 20))(*((_DWORD *)v7 - 3));
        v9 = (unsigned __int8)*(v7 - 4);
        *(v7 - 3) = 0;
        if ( v9 )
          goto LABEL_16;
LABEL_13:
        v7 += 12;
        if ( v7 == (char *)v8 )
          return this;
      }
      else
      {
        if ( !*(v7 - 4) )
          goto LABEL_13;
LABEL_16:
        v10 = *((_DWORD *)v7 - 3);
        v7 += 12;
        this = (*(int (__fastcall **)(int))(*(_DWORD *)v10 + 28))(v10);
        if ( v7 == (char *)v8 )
          return this;
      }
    }
  }
  return this;
}


// ===== _ZN12GoalSelector7addGoalEiSt10unique_ptrI4GoalSt14default_deleteIS1_EE @ 0x1ae28c =====
void __fastcall GoalSelector::addGoal(int a1, int a2, int *a3)
{
  int v3; // r3
  int v5; // r6
  int v6; // r0
  int v7; // [sp+4h] [bp-Ch] BYREF
  int v8; // [sp+Ch] [bp-4h] BYREF

  v3 = *(_DWORD *)(a1 + 4);
  v5 = *(_DWORD *)(a1 + 8);
  v7 = a2;
  if ( v3 == v5 )
  {
    std::vector<GoalSelector::InternalGoal>::_M_emplace_back_aux<int &,std::unique_ptr<Goal>>((void **)a1, &v7, a3);
  }
  else
  {
    v6 = *a3;
    *a3 = 0;
    v8 = v6;
    if ( v3 )
    {
      GoalSelector::InternalGoal::InternalGoal(v3, a2, &v8);
      v6 = v8;
    }
    if ( v6 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
    *(_DWORD *)(a1 + 4) += 12;
  }
}


