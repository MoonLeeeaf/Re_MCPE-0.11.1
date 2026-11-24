// ===== _ZN27NearestAttackableTargetGoal5startEv @ 0x195a74 =====
int __fastcall NearestAttackableTargetGoal::start(NearestAttackableTargetGoal *this)
{
  return (*(int (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 2) + 592))(
           *((_DWORD *)this + 2),
           *((_DWORD *)this + 5));
}


// ===== _ZN27NearestAttackableTargetGoalD2Ev @ 0x195ec4 =====
// Alternative name is '_ZN27NearestAttackableTargetGoalD1Ev'
void __fastcall NearestAttackableTargetGoal::~NearestAttackableTargetGoal(NearestAttackableTargetGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
}


// ===== _ZN27NearestAttackableTargetGoalD0Ev @ 0x1966c0 =====
void __fastcall NearestAttackableTargetGoal::~NearestAttackableTargetGoal(NearestAttackableTargetGoal *this)
{
  *(_DWORD *)this = &off_4282D0;
  operator delete(this);
}


// ===== _ZN27NearestAttackableTargetGoal6canUseEv @ 0x1b80ec =====
int __fastcall NearestAttackableTargetGoal::canUse(NearestAttackableTargetGoal *this)
{
  int v2; // r5
  int v3; // r5
  int v5; // r5
  bool v6; // zf
  Entity *v7; // r6
  Mob *v8; // r7
  Sensing *Sensing; // r0

  v2 = *((_DWORD *)this + 7);
  if ( v2 > 0 && Random::genrand_int32((Random *)(*((_DWORD *)this + 2) + 440)) % v2 )
    return 0;
  v5 = *((_DWORD *)this + 6);
  v6 = v5 == 1;
  if ( v5 != 1 )
    v6 = v5 == 319;
  v7 = (Entity *)(v6
                ? Level::getNearestPlayer(
                    *(Level **)(*((_DWORD *)this + 2) + 56),
                    *((Entity **)this + 2),
                    *((float *)this + 3))
                : TileSource::getNearestEntityOfType(
                    *(TileSource **)(*((_DWORD *)this + 2) + 48),
                    *((Entity **)this + 2),
                    *(float *)(*((_DWORD *)this + 2) + 24),
                    *(float *)(*((_DWORD *)this + 2) + 28),
                    *(float *)(*((_DWORD *)this + 2) + 32),
                    *((float *)this + 3),
                    v5));
  v8 = (Mob *)*((_DWORD *)this + 2);
  if ( !v7 )
    return 0;
  if ( v8 == v7 )
    return 0;
  v3 = (*(int (__fastcall **)(Entity *))(*(_DWORD *)v7 + 232))(v7);
  if ( !v3
    || (*(int (__fastcall **)(Mob *, Entity *))(*(_DWORD *)v8 + 596))(v8, v7)
    || (*(int (__fastcall **)(Entity *))(*(_DWORD *)v7 + 308))(v7) == 319 && *((_BYTE *)v7 + 3196) )
  {
    return 0;
  }
  if ( *((_BYTE *)this + 16) )
  {
    Sensing = (Sensing *)Mob::getSensing(v8);
    if ( !Sensing::canSee(Sensing, v7) )
      return 0;
  }
  *((_DWORD *)this + 5) = v7;
  return v3;
}


// ===== DATA _ZTV27NearestAttackableTargetGoal @ 0x42a438 =====
// hex: 0000000000000000c55e1900c1661900ed801b0091801b0071cd1500755a1900
// ===== DATA _ZTV27NearestAttackableTargetGoal_ptr @ 0x481e40 =====
// hex: 38a44200d0ae420088c14200b0a4420060a5420050bbf5007805440040bbf500
