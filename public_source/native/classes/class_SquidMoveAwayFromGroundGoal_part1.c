// ===== _ZN27SquidMoveAwayFromGroundGoal6canUseEv @ 0x15c7b4 =====
int __fastcall SquidMoveAwayFromGroundGoal::canUse(SquidMoveAwayFromGroundGoal *this)
{
  return *(unsigned __int8 *)(*((_DWORD *)this + 3) + 272);
}


// ===== _ZN27SquidMoveAwayFromGroundGoal16canContinueToUseEv @ 0x15c7bc =====
int __fastcall SquidMoveAwayFromGroundGoal::canContinueToUse(SquidMoveAwayFromGroundGoal *this)
{
  return *(unsigned __int8 *)(*((_DWORD *)this + 3) + 272);
}


// ===== _ZN27SquidMoveAwayFromGroundGoal4stopEv @ 0x15c7c4 =====
void __fastcall SquidMoveAwayFromGroundGoal::stop(SquidMoveAwayFromGroundGoal *this)
{
  ;
}


// ===== _ZN27SquidMoveAwayFromGroundGoal4tickEv @ 0x15c7c8 =====
void __fastcall SquidMoveAwayFromGroundGoal::tick(SquidMoveAwayFromGroundGoal *this)
{
  ;
}


// ===== _ZN27SquidMoveAwayFromGroundGoalD2Ev @ 0x15d2bc =====
// Alternative name is '_ZN27SquidMoveAwayFromGroundGoalD1Ev'
void __fastcall SquidMoveAwayFromGroundGoal::~SquidMoveAwayFromGroundGoal(SquidMoveAwayFromGroundGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN27SquidMoveAwayFromGroundGoalD0Ev @ 0x15db3c =====
void __fastcall SquidMoveAwayFromGroundGoal::~SquidMoveAwayFromGroundGoal(SquidMoveAwayFromGroundGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN27SquidMoveAwayFromGroundGoal5startEv @ 0x16d168 =====
int __fastcall SquidMoveAwayFromGroundGoal::start(SquidMoveAwayFromGroundGoal *this)
{
  _DWORD *v2; // r0
  int result; // r0
  float v4; // s13
  float *v5; // r3
  float v6; // s14
  float v7; // [sp+4h] [bp-10h] BYREF
  float v8; // [sp+8h] [bp-Ch]
  float v9; // [sp+Ch] [bp-8h]

  v2 = (_DWORD *)*((_DWORD *)this + 3);
  v7 = 0.0;
  v8 = 0.0;
  v9 = 0.0;
  Squid::chooseRandomDirection(v2, &v7);
  result = Squid::checkForSteeringCollision(*((_DWORD **)this + 3), &v7, 5.0, &v7);
  v4 = v9;
  v5 = (float *)*((_DWORD *)this + 3);
  v6 = v8 * 0.0025;
  v5[808] = v7 * 0.0025;
  v5[809] = v6;
  v5[810] = v4 * 0.0025;
  return result;
}


// ===== DATA _ZTV27SquidMoveAwayFromGroundGoal @ 0x428638 =====
// hex: 0000000000000000bdd215003ddb1500b5c71500bdc7150071cd150069d11600
// ===== DATA _ZTV27SquidMoveAwayFromGroundGoal_ptr @ 0x4818e8 =====
// hex: 3886420008864200d88542009886420068864200600cfa00e0a73d0024cbf900
