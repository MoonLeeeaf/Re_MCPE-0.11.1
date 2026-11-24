// ===== _ZN10Silverfish12getBaseSpeedEv @ 0x2db4b8 =====
int __fastcall Silverfish::getBaseSpeed(Silverfish *this)
{
  return 1050253722;
}


// ===== _ZN10Silverfish8useNewAiEv @ 0x2db4c4 =====
int __fastcall Silverfish::useNewAi(Silverfish *this)
{
  return 1;
}


// ===== _ZN10Silverfish12getMaxHealthEv @ 0x2db4c8 =====
int __fastcall Silverfish::getMaxHealth(Silverfish *this)
{
  return 8;
}


// ===== _ZN10Silverfish15getAmbientSoundEv @ 0x2db4d4 =====
const char *__fastcall Silverfish::getAmbientSound(Silverfish *this)
{
  return "mob.silverfish.say";
}


// ===== _ZN10Silverfish12getDeathLootEv @ 0x2db4e0 =====
int __fastcall Silverfish::getDeathLoot(Silverfish *this)
{
  return 0;
}


// ===== _ZN10Silverfish12getHurtSoundEv @ 0x2dc1a0 =====
Silverfish *__fastcall Silverfish::getHurtSound(Silverfish *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.silverfish.hit", v3);
  return this;
}


// ===== _ZN10Silverfish13getDeathSoundEv @ 0x2dc1bc =====
Silverfish *__fastcall Silverfish::getDeathSound(Silverfish *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "mob.silverfish.kill", v3);
  return this;
}


// ===== _ZN10Silverfish16findAttackTargetEv @ 0x2dd2f4 =====
int *__fastcall Silverfish::findAttackTarget(Level **this)
{
  if ( (*((float (__fastcall **)(Level **, int))*this + 44))(this, 1065353216) >= 0.5 )
    return 0;
  else
    return Level::getNearestPlayer(*(this + 14), (Entity *)this, 16.0);
}


// ===== _ZN10SilverfishD2Ev @ 0x2dd32c =====
// Alternative name is '_ZN10SilverfishD1Ev'
void __fastcall Silverfish::~Silverfish(Silverfish *this)
{
  *(_DWORD *)this = &off_43DB18;
  PathfinderMob::~PathfinderMob(this);
}


// ===== _ZN10SilverfishD0Ev @ 0x2dd34c =====
void __fastcall Silverfish::~Silverfish(Silverfish *this)
{
  *(_DWORD *)this = &off_43DB18;
  PathfinderMob::~PathfinderMob(this);
  operator delete(this);
}


// ===== _ZN10Silverfish10normalTickEv @ 0x2dd374 =====
// attributes: thunk
int __fastcall Silverfish::normalTick(BodyControl **this)
{
  return Monster::normalTick(this);
}


// ===== _ZN10Silverfish6aiStepEv @ 0x2dd378 =====
// attributes: thunk
int __fastcall Silverfish::aiStep(Monster *this)
{
  return Monster::aiStep(this);
}


// ===== _ZN10Silverfish13makeStepSoundEv @ 0x2f3a04 =====
int __fastcall Silverfish::makeStepSound(Silverfish *this)
{
  return 0;
}


// ===== _ZN10Silverfish4hurtER18EntityDamageSourcei @ 0x2f3a40 =====
int __fastcall Silverfish::hurt(Silverfish *this, Entity **a2, int a3)
{
  int result; // r0

  result = Monster::hurt((Entity **)this, a2, a3);
  if ( result )
  {
    if ( (*((int (__fastcall **)(Entity **))*a2 + 3))(a2) )
      SilverfishWakeUpFriendsGoal::notifyHurt(*((_DWORD *)this + 806));
    return 1;
  }
  return result;
}


// ===== _ZN10SilverfishC1ER10TileSource @ 0x2f3a9c =====
// Alternative name is '_ZN10SilverfishC2ER10TileSource'
void __fastcall Silverfish::Silverfish(Silverfish *this, TileSource *a2)
{
  SilverfishWakeUpFriendsGoal *v3; // r8
  FloatGoal *v4; // r9
  MeleeAttackGoal *v5; // r8
  SilverfishMergeWithStoneGoal *v6; // r8
  HurtByTargetGoal *v7; // r6
  int v8; // r6
  FloatGoal *v9; // [sp+4h] [bp-8h] BYREF

  Monster::Monster(this, a2);
  *((_DWORD *)this + 58) = 20;
  *(_DWORD *)this = &off_4411A0;
  ((void (__fastcall *)(char *, const char *, int))loc_3AADD4)((char *)this + 2996, "mob/silverfish.png", 18);
  (*(void (__fastcall **)(Silverfish *, int, int))(*(_DWORD *)this + 344))(this, 1050253722, 1060320051);
  v3 = (SilverfishWakeUpFriendsGoal *)operator new(0x14u);
  SilverfishWakeUpFriendsGoal::SilverfishWakeUpFriendsGoal(v3, this);
  *((_DWORD *)this + 806) = v3;
  v4 = (FloatGoal *)operator new(0xCu);
  FloatGoal::FloatGoal(v4, this);
  v9 = v4;
  GoalSelector::addGoal((int)this + 3088, 1, (int *)&v9);
  if ( v9 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v9 + 4))(v9);
  v9 = v3;
  GoalSelector::addGoal((int)this + 3088, 3, (int *)&v9);
  if ( v9 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v9 + 4))(v9);
  v5 = (MeleeAttackGoal *)operator new(0x40u);
  MeleeAttackGoal::MeleeAttackGoal(v5, this, 1.0, 1);
  v9 = v5;
  GoalSelector::addGoal((int)this + 3088, 4, (int *)&v9);
  if ( v9 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v9 + 4))(v9);
  v6 = (SilverfishMergeWithStoneGoal *)operator new(0x28u);
  SilverfishMergeWithStoneGoal::SilverfishMergeWithStoneGoal(v6, this);
  v9 = v6;
  GoalSelector::addGoal((int)this + 3088, 5, (int *)&v9);
  if ( v9 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v9 + 4))(v9);
  v7 = (HurtByTargetGoal *)operator new(0x14u);
  HurtByTargetGoal::HurtByTargetGoal(v7, this, 1);
  v9 = v7;
  GoalSelector::addGoal((int)this + 3100, 1, (int *)&v9);
  if ( v9 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v9 + 4))(v9);
  v8 = operator new(0x20u);
  Goal::Goal((Goal *)v8, this);
  *(_DWORD *)(v8 + 12) = 1098907648;
  *(_BYTE *)(v8 + 16) = 1;
  *(_DWORD *)(v8 + 24) = 319;
  *(_DWORD *)(v8 + 28) = 10;
  *(_DWORD *)v8 = &off_42A440;
  Goal::setRequiredControlFlags(v8, 1);
  v9 = (FloatGoal *)v8;
  GoalSelector::addGoal((int)this + 3100, 2, (int *)&v9);
  if ( v9 )
    (*(void (__fastcall **)(FloatGoal *))(*(_DWORD *)v9 + 4))(v9);
}


// ===== DATA _ZTV10Silverfish @ 0x441198 =====
// hex: 00000000000000002dd32d004dd32d00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV10Silverfish_ptr @ 0x48350c =====
// hex: 9811440068164400e014440038054400c802440098174400b817440078194400
