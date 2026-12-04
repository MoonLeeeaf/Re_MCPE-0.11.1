// ===== _ZN10TargetGoal4stopEv @ 0x195a4c =====
int __fastcall TargetGoal::stop(TargetGoal *this)
{
  return (*(int (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 2) + 592))(*((_DWORD *)this + 2), 0);
}


// ===== _ZN10TargetGoalD2Ev @ 0x195a5c =====
// Alternative name is '_ZN10TargetGoalD1Ev'
void __fastcall TargetGoal::~TargetGoal(TargetGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN10TargetGoalD0Ev @ 0x196680 =====
void __fastcall TargetGoal::~TargetGoal(TargetGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN10TargetGoal16canContinueToUseEv @ 0x1b8090 =====
int __fastcall TargetGoal::canContinueToUse(TargetGoal *this)
{
  int v2; // r0
  Entity *v3; // r6
  int v4; // r4
  Sensing *Sensing; // r0

  v2 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 2) + 588))(*((_DWORD *)this + 2));
  v3 = (Entity *)v2;
  if ( !v2 )
    return 0;
  v4 = (*(int (__fastcall **)(int))(*(_DWORD *)v2 + 232))(v2);
  if ( !v4 )
    return 0;
  if ( COERCE_FLOAT(Entity::distanceToSqr(*((Entity **)this + 2), v3)) > (float)(*((float *)this + 3)
                                                                               * *((float *)this + 3)) )
    return 0;
  if ( *((_BYTE *)this + 16) )
  {
    Sensing = (Sensing *)Mob::getSensing(*((Mob **)this + 2));
    if ( !Sensing::canSee(Sensing, v3) )
      return 0;
  }
  return v4;
}


// ===== _ZN10TargetGoal9canAttackEP3MobS1_b @ 0x209398 =====
int __fastcall TargetGoal::canAttack(TargetGoal *this, Mob *a2, Mob *a3, int a4)
{
  int v8; // r5
  Sensing *Sensing; // r0

  if ( !a3 )
    return 0;
  if ( a3 == a2 )
    return 0;
  v8 = (*(int (__fastcall **)(Mob *))(*(_DWORD *)a3 + 232))(a3);
  if ( !v8
    || (*(int (__fastcall **)(Mob *, Mob *))(*(_DWORD *)a2 + 596))(a2, a3)
    || (*(int (__fastcall **)(Mob *))(*(_DWORD *)a3 + 308))(a3) == 319 && !a4 && *((_BYTE *)a3 + 3196) )
  {
    return 0;
  }
  if ( *((_BYTE *)this + 16) )
  {
    Sensing = (Sensing *)Mob::getSensing(a2);
    if ( !Sensing::canSee(Sensing, a3) )
      return 0;
  }
  return v8;
}


// ===== DATA _ZTV10TargetGoal @ 0x42a408 =====
// hex: 00000000000000005d5a1900816619007c6a360091801b0071cd150075cd1500
