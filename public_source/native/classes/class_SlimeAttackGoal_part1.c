// ===== _ZN15SlimeAttackGoal6canUseEv @ 0x1c2c68 =====
int __fastcall SlimeAttackGoal::canUse(SlimeAttackGoal *this)
{
  int result; // r0

  result = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 3) + 588))(*((_DWORD *)this + 3));
  if ( result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)result + 232))(result);
  return result;
}


// ===== _ZN15SlimeAttackGoalD2Ev @ 0x1c2f3c =====
// Alternative name is '_ZN15SlimeAttackGoalD1Ev'
void __fastcall SlimeAttackGoal::~SlimeAttackGoal(SlimeAttackGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN15SlimeAttackGoalD0Ev @ 0x1c3620 =====
void __fastcall SlimeAttackGoal::~SlimeAttackGoal(SlimeAttackGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN15SlimeAttackGoal5startEv @ 0x1c4668 =====
void __fastcall SlimeAttackGoal::start(Goal *this)
{
  *((_DWORD *)this + 4) = 300;
  Goal::start(this);
}


// ===== _ZN15SlimeAttackGoal4tickEv @ 0x1c6114 =====
int __fastcall SlimeAttackGoal::tick(SlimeAttackGoal *this)
{
  int v2; // r5
  void (__fastcall *v3)(int, int, int, int); // r6
  int v4; // r0
  int MoveControl; // r5
  _DWORD *v6; // r0
  int v7; // r4
  int result; // r0

  v2 = *((_DWORD *)this + 3);
  v3 = *(void (__fastcall **)(int, int, int, int))(*(_DWORD *)v2 + 516);
  v4 = (*(int (__fastcall **)(int))(*(_DWORD *)v2 + 588))(v2);
  v3(v2, v4, 1092616192, 1092616192);
  MoveControl = Mob::getMoveControl(*((Mob **)this + 3));
  v6 = (_DWORD *)*((_DWORD *)this + 3);
  v7 = v6[21];
  result = (*(int (__fastcall **)(_DWORD *))(*v6 + 748))(v6);
  *(_DWORD *)(MoveControl + 28) = v7;
  *(_BYTE *)(MoveControl + 40) = result;
  return result;
}


// ===== _ZN15SlimeAttackGoal16canContinueToUseEv @ 0x1c64bc =====
bool __fastcall SlimeAttackGoal::canContinueToUse(SlimeAttackGoal *this)
{
  int v2; // r0
  int v3; // r0

  v2 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 3) + 588))(*((_DWORD *)this + 3));
  if ( !v2 || !(*(int (__fastcall **)(int))(*(_DWORD *)v2 + 232))(v2) )
    return 0;
  v3 = *((_DWORD *)this + 4) - 1;
  *((_DWORD *)this + 4) = v3;
  return v3 > 0;
}


// ===== DATA _ZTV15SlimeAttackGoal @ 0x431578 =====
// hex: 00000000000000003d2f1c0021361c00692c1c00bd641c0071cd150069461c00
// ===== DATA _ZTV15SlimeAttackGoal_ptr @ 0x4823b8 =====
// hex: 781543004815430018154300d82c4300a8fa420068ea420064f83e00e81a4300
