// ===== _ZN22SlimeKeepOnJumpingGoal6canUseEv @ 0x1c2c64 =====
int __fastcall SlimeKeepOnJumpingGoal::canUse(SlimeKeepOnJumpingGoal *this)
{
  return 1;
}


// ===== _ZN22SlimeKeepOnJumpingGoalD2Ev @ 0x1c2f6c =====
// Alternative name is '_ZN22SlimeKeepOnJumpingGoalD1Ev'
void __fastcall SlimeKeepOnJumpingGoal::~SlimeKeepOnJumpingGoal(SlimeKeepOnJumpingGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN22SlimeKeepOnJumpingGoalD0Ev @ 0x1c3660 =====
void __fastcall SlimeKeepOnJumpingGoal::~SlimeKeepOnJumpingGoal(SlimeKeepOnJumpingGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN22SlimeKeepOnJumpingGoal4tickEv @ 0x1c6154 =====
int __fastcall SlimeKeepOnJumpingGoal::tick(Mob **this)
{
  int result; // r0

  result = Mob::getMoveControl(*(this + 3));
  *(_DWORD *)(result + 20) = 1065353216;
  *(_BYTE *)(result + 24) = 1;
  return result;
}


// ===== DATA _ZTV22SlimeKeepOnJumpingGoal @ 0x431518 =====
// hex: 00000000000000006d2f1c0061361c00652c1c0065cd150071cd150075cd1500
// ===== DATA _ZTV22SlimeKeepOnJumpingGoal_ptr @ 0x4823c0 =====
// hex: 18154300d82c4300a8fa420068ea420064f83e00e81a430058d2420048fb4200
