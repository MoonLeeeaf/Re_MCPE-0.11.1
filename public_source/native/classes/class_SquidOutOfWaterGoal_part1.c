// ===== _ZN19SquidOutOfWaterGoal6canUseEv @ 0x15c7cc =====
int __fastcall SquidOutOfWaterGoal::canUse(SquidOutOfWaterGoal *this)
{
  return (*(unsigned __int8 (__fastcall **)(_DWORD))(**((_DWORD **)this + 3) + 140))(*((_DWORD *)this + 3)) ^ 1;
}


// ===== _ZN19SquidOutOfWaterGoal16canContinueToUseEv @ 0x15c7e0 =====
int __fastcall SquidOutOfWaterGoal::canContinueToUse(SquidOutOfWaterGoal *this)
{
  return (*(unsigned __int8 (__fastcall **)(_DWORD))(**((_DWORD **)this + 3) + 140))(*((_DWORD *)this + 3)) ^ 1;
}


// ===== _ZN19SquidOutOfWaterGoal4stopEv @ 0x15c7f4 =====
void __fastcall SquidOutOfWaterGoal::stop(SquidOutOfWaterGoal *this)
{
  ;
}


// ===== _ZN19SquidOutOfWaterGoal4tickEv @ 0x15c7f8 =====
void __fastcall SquidOutOfWaterGoal::tick(SquidOutOfWaterGoal *this)
{
  ;
}


// ===== _ZN19SquidOutOfWaterGoalD2Ev @ 0x15d31c =====
// Alternative name is '_ZN19SquidOutOfWaterGoalD1Ev'
void __fastcall SquidOutOfWaterGoal::~SquidOutOfWaterGoal(SquidOutOfWaterGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN19SquidOutOfWaterGoalD0Ev @ 0x15dbbc =====
void __fastcall SquidOutOfWaterGoal::~SquidOutOfWaterGoal(SquidOutOfWaterGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN19SquidOutOfWaterGoal5startEv @ 0x169628 =====
float __fastcall SquidOutOfWaterGoal::start(SquidOutOfWaterGoal *this)
{
  _DWORD *v2; // r0
  int v3; // r3
  float result; // r0
  float v5[2]; // [sp+4h] [bp-10h] BYREF
  int v6; // [sp+Ch] [bp-8h]

  v2 = (_DWORD *)*((_DWORD *)this + 3);
  v5[0] = 0.0;
  v5[1] = 0.0;
  v6 = 0;
  Squid::chooseRandomDirection(v2, v5);
  v3 = *((_DWORD *)this + 3);
  result = v5[0];
  *(float *)(v3 + 3232) = v5[0];
  *(_DWORD *)(v3 + 3236) = 0;
  *(_DWORD *)(v3 + 3240) = v6;
  return result;
}


// ===== DATA _ZTV19SquidOutOfWaterGoal @ 0x428668 =====
// hex: 00000000000000001dd31500bddb1500cdc71500e1c7150071cd150029961600
// ===== DATA _ZTV19SquidOutOfWaterGoal_ptr @ 0x4818f8 =====
// hex: 68864200600cfa00e0a73d0024cbf90000ff3e0001ff3e0020cbf900f87b4200
