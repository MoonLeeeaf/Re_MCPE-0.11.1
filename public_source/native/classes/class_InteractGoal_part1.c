// ===== _ZN12InteractGoalD2Ev @ 0x2b429c =====
// Alternative name is '_ZN12InteractGoalD1Ev'
void __fastcall InteractGoal::~InteractGoal(InteractGoal *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 8);
  *(_DWORD *)this = &off_43E288;
  *((_QWORD *)this + 3) = -1;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = &off_427B80;
  *((_BYTE *)this + 36) = 0;
  if ( v2 )
  {
    v3 = (int)this + 16;
    sub_2B3C78((int *)(v2 + 2960), &v3);
  }
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 4) = &off_427A20;
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN12InteractGoalD0Ev @ 0x2b443c =====
void __fastcall InteractGoal::~InteractGoal(InteractGoal *this)
{
  int v2; // r0
  int v3; // [sp+4h] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 8);
  *(_DWORD *)this = &off_43E288;
  *((_QWORD *)this + 3) = -1;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 4) = &off_427B80;
  *((_BYTE *)this + 36) = 0;
  if ( v2 )
  {
    v3 = (int)this + 16;
    sub_2B3C78((int *)(v2 + 2960), &v3);
  }
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 4) = &off_427A20;
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN12InteractGoalC2EP3Mobfi @ 0x2bb67c =====
// Alternative name is '_ZN12InteractGoalC1EP3Mobfi'
void __fastcall InteractGoal::InteractGoal(InteractGoal *this, Mob *a2, float a3, int a4)
{
  LookAtMobGoal::LookAtMobGoal(this, a2, a3, a4);
  *(_DWORD *)this = &off_43D150;
  Goal::setRequiredControlFlags((int)this, 3);
}


// ===== _ZN12InteractGoalC1EP3Mobfif @ 0x2bb6a8 =====
// Alternative name is '_ZN12InteractGoalC2EP3Mobfif'
void __fastcall InteractGoal::InteractGoal(InteractGoal *this, Mob *a2, float a3, int a4, float a5)
{
  LookAtMobGoal::LookAtMobGoal(this, a2, a3, a4, a5);
  *(_DWORD *)this = &off_43D150;
  Goal::setRequiredControlFlags((int)this, 3);
}


// ===== DATA _ZTV12InteractGoal @ 0x43d148 =====
// hex: 00000000000000009d422b003d442b00896f2d0055e82b0071cd1500ed802b00
// ===== DATA _ZTV12InteractGoal_ptr @ 0x48338c =====
// hex: 48d1430021082b0009082b008c27fa005827fa00e827fa00c827fa00b827fa00
