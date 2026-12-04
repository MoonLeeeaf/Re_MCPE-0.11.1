// ===== _ZN3Mob16finalizeMobSpawnEv @ 0x15c6e4 =====
void __fastcall Mob::finalizeMobSpawn(Mob *this)
{
  ;
}


// ===== _ZN3Mob14getCarriedItemEv @ 0x15c6ec =====
int __fastcall Mob::getCarriedItem(Mob *this)
{
  return 0;
}


// ===== _ZN3Mob18getItemUseDurationEv @ 0x15c6f0 =====
int __fastcall Mob::getItemUseDuration(Mob *this)
{
  return 0;
}


// ===== _ZN3Mob3ateEv @ 0x15c6f4 =====
void __fastcall Mob::ate(Mob *this)
{
  ;
}


// ===== _ZN3Mob10isAlliedToEPS_ @ 0x15c6f8 =====
int __fastcall Mob::isAlliedTo(Mob *this, Mob *a2)
{
  return 0;
}


// ===== _ZN3Mob10getTextureEv @ 0x251d34 =====
char *__fastcall Mob::getTexture(Mob *this)
{
  return (char *)this + 2996;
}


// ===== _ZN3Mob10isPickableEv @ 0x251d3c =====
int __fastcall Mob::isPickable(Mob *this)
{
  return *((unsigned __int8 *)this + 321) ^ 1;
}


// ===== _ZN3Mob23getAmbientSoundIntervalEv @ 0x251d60 =====
int __fastcall Mob::getAmbientSoundInterval(Mob *this)
{
  return 160;
}


// ===== _ZN3Mob9spawnAnimEv @ 0x251d64 =====
void __fastcall Mob::spawnAnim(Mob *this)
{
  ;
}


// ===== _ZN3Mob4healEi @ 0x251d68 =====
_DWORD *__fastcall Mob::heal(_DWORD *this, int a2)
{
  _DWORD *v2; // r4
  int v3; // r3
  int v4; // r2
  int v5; // r5

  v2 = this;
  v3 = *(this + 91);
  if ( v3 > 0 )
  {
    v4 = *this;
    v5 = v3 + a2;
    *(this + 91) = v3 + a2;
    this = (_DWORD *)(*(int (**)(void))(v4 + 480))();
    if ( v5 > (int)this )
    {
      this = (_DWORD *)(*(int (__fastcall **)(_DWORD *))(*v2 + 480))(v2);
      v2[91] = this;
    }
    v2[54] = v2[81] / 2;
  }
  return this;
}


// ===== _ZN3Mob12actuallyHurtEiRK18EntityDamageSource @ 0x251dcc =====
int __fastcall Mob::actuallyHurt(int a1, int a2, int a3)
{
  int v3; // r3
  int result; // r0

  v3 = a2;
  if ( !*(_BYTE *)(a1 + 2952) )
    v3 = (*(int (__fastcall **)(int, int, int))(*(_DWORD *)a1 + 660))(a1, a3, a2);
  result = *(_DWORD *)(a1 + 364) - (*(int (__fastcall **)(int, int, int))(*(_DWORD *)a1 + 664))(a1, a3, v3);
  *(_DWORD *)(a1 + 364) = result;
  return result;
}


// ===== _ZN3Mob14getSoundVolumeEv @ 0x251e04 =====
int __fastcall Mob::getSoundVolume(Mob *this)
{
  return 1065353216;
}


// ===== _ZN3Mob15getAmbientSoundEv @ 0x251e0c =====
int __fastcall Mob::getAmbientSound(Mob *this)
{
  return 0;
}


// ===== _ZN3Mob9knockbackEP6Entityiff @ 0x251e10 =====
float *__fastcall Mob::knockback(float *this, Entity *a2, int a3, float a4, float a5)
{
  float v5; // s9
  float v6; // s13
  float v7; // s7
  float v8; // s12

  v5 = *(this + 20);
  v6 = (float)(1.5
             - (float)((float)((float)((float)((float)(a5 * a5) + (float)(a4 * a4)) * 0.5)
                             * COERCE_FLOAT(1597463007 - (COERCE_INT((float)(a5 * a5) + (float)(a4 * a4)) >> 1)))
                     * COERCE_FLOAT(1597463007 - (COERCE_INT((float)(a5 * a5) + (float)(a4 * a4)) >> 1))))
     * COERCE_FLOAT(1597463007 - (COERCE_INT((float)(a5 * a5) + (float)(a4 * a4)) >> 1));
  v7 = (float)(*(this + 19) * 0.5) + 0.4;
  v8 = (float)(*(this + 18) * 0.5) - (float)((float)(a4 * 0.4) * v6);
  *(this + 19) = v7;
  *(this + 18) = v8;
  *(this + 20) = (float)(v5 * 0.5) - (float)((float)(a5 * 0.4) * v6);
  if ( v7 > 0.4 )
    *(this + 19) = 0.4;
  return this;
}


// ===== _ZN3Mob12getDeathLootEv @ 0x251ec0 =====
int __fastcall Mob::getDeathLoot(Mob *this)
{
  return 0;
}


// ===== _ZN3Mob11isShootableEv @ 0x251ec4 =====
int __fastcall Mob::isShootable(Mob *this)
{
  return 1;
}


// ===== _ZN3Mob11animateHurtEv @ 0x251ec8 =====
_DWORD *__fastcall Mob::animateHurt(_DWORD *this)
{
  *(this + 94) = 10;
  *(this + 95) = 0;
  *(this + 93) = 10;
  return this;
}


// ===== _ZN3Mob7isAliveEv @ 0x251edc =====
bool __fastcall Mob::isAlive(Mob *this)
{
  return !*((_BYTE *)this + 321) && *((_DWORD *)this + 91) > 0;
}


// ===== _ZN3Mob10isWaterMobEv @ 0x251ef4 =====
int __fastcall Mob::isWaterMob(Mob *this)
{
  return 0;
}


// ===== _ZN3Mob15serverAiMobStepEv @ 0x251ef8 =====
void __fastcall Mob::serverAiMobStep(Mob *this)
{
  ;
}


// ===== _ZN3Mob17removeWhenFarAwayEv @ 0x251efc =====
int __fastcall Mob::removeWhenFarAway(Mob *this)
{
  return 1;
}


// ===== _ZN3Mob14getMaxHeadXRotEv @ 0x251f00 =====
int __fastcall Mob::getMaxHeadXRot(Mob *this)
{
  return 1109393408;
}


// ===== _ZN3Mob19isLookingAtAnEntityEv @ 0x251f08 =====
bool __fastcall Mob::isLookingAtAnEntity(Mob *this)
{
  return (*((_DWORD *)this + 780) & *((_DWORD *)this + 781)) != -1;
}


// ===== _ZN3Mob12beforeRemoveEv @ 0x251f1c =====
void __fastcall Mob::beforeRemove(Mob *this)
{
  ;
}


// ===== _ZN3Mob10outOfWorldEv @ 0x251f20 =====
int __fastcall Mob::outOfWorld(Mob *this)
{
  int (__fastcall *v2)(Mob *, _DWORD *, int); // r3
  int v3; // r6
  int result; // r0
  _DWORD v5[3]; // [sp+0h] [bp-Ch] BYREF

  v2 = *(int (__fastcall **)(Mob *, _DWORD *, int))(*(_DWORD *)this + 252);
  v5[0] = &off_43D6F8;
  v5[1] = 12;
  v3 = *((_DWORD *)this + 91);
  result = v2(this, v5, 4);
  if ( v3 <= *((_DWORD *)this + 91) )
    return (*(int (__fastcall **)(Mob *, int, _DWORD *))(*(_DWORD *)this + 484))(this, 4, v5);
  return result;
}


// ===== _ZN3Mob13getAttackAnimEf @ 0x251f6c =====
float __fastcall Mob::getAttackAnim(Mob *this, float a2)
{
  float v2; // s14
  float v3; // s15

  v2 = *((float *)this + 89);
  v3 = *((float *)this + 90) - v2;
  if ( v3 < 0.0 )
    v3 = v3 + 1.0;
  return v2 + (float)(v3 * a2);
}


// ===== _ZN3Mob8useNewAiEv @ 0x251fa4 =====
int __fastcall Mob::useNewAi(Mob *this)
{
  return 1;
}


// ===== _ZN3Mob10isSleepingEv @ 0x251fa8 =====
int __fastcall Mob::isSleeping(Mob *this)
{
  return 0;
}


// ===== _ZN3Mob13getArmorValueEv @ 0x251fac =====
int __fastcall Mob::getArmorValue(Mob *this)
{
  return 0;
}


// ===== _ZN3Mob9hurtArmorEi @ 0x251fb0 =====
void __fastcall Mob::hurtArmor(Mob *this, int a2)
{
  ;
}


// ===== _ZN3Mob22canBeControlledByRiderEv @ 0x251fb4 =====
int __fastcall Mob::canBeControlledByRider(Mob *this)
{
  return 0;
}


// ===== _ZN3Mob12doHurtTargetEP6Entity @ 0x251fb8 =====
int __fastcall Mob::doHurtTarget(Mob *this, Entity *a2)
{
  (*(void (__fastcall **)(Mob *, Entity *))(*(_DWORD *)this + 584))(this, a2);
  return 0;
}


// ===== _ZN3Mob10teleportToEfff @ 0x251fc8 =====
int __fastcall Mob::teleportTo(Mob *this, float a2, float a3, float a4)
{
  return (*(int (__fastcall **)(Mob *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 48))(
           this,
           LODWORD(a2),
           LODWORD(a3),
           LODWORD(a4),
           *((_DWORD *)this + 21),
           *((_DWORD *)this + 22));
}


// ===== _ZN3Mob8postInitEv @ 0x251fe0 =====
int __fastcall Mob::postInit(Mob *this)
{
  int result; // r0

  result = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 480))(this);
  *((_DWORD *)this + 91) = result;
  return result;
}


// ===== _ZN3Mob10getMobTypeEv @ 0x252000 =====
int __fastcall Mob::getMobType(Mob *this)
{
  return 0;
}


// ===== _ZN3Mob13onEffectAddedERK17MobEffectInstance @ 0x252004 =====
int __fastcall Mob::onEffectAdded(int this, const MobEffectInstance *a2)
{
  *(_BYTE *)(this + 3176) = 1;
  return this;
}


// ===== _ZN3Mob15onEffectUpdatedERK17MobEffectInstance @ 0x25200c =====
int __fastcall Mob::onEffectUpdated(int this, const MobEffectInstance *a2)
{
  *(_BYTE *)(this + 3176) = 1;
  return this;
}


// ===== _ZN3Mob15onEffectRemovedERK17MobEffectInstance @ 0x252014 =====
int __fastcall Mob::onEffectRemoved(int this, const MobEffectInstance *a2)
{
  *(_BYTE *)(this + 3176) = 1;
  return this;
}


// ===== _ZN3Mob17handleEntityEventEc @ 0x252728 =====
_DWORD *__fastcall Mob::handleEntityEvent(_DWORD *this, int a2)
{
  _DWORD *v2; // r4
  int v3; // r3
  int v4; // r1
  void (__fastcall *v5)(_DWORD *, _DWORD *); // r7
  void (__fastcall *v6)(_DWORD *, _DWORD *, int, int); // r6
  int v7; // r7
  int v8; // r0
  void (__fastcall *v9)(_DWORD *, _DWORD *, int, int); // r6
  int v10; // r7
  int v11; // r0
  int v12; // [sp+0h] [bp-Ch] BYREF
  _DWORD v13[2]; // [sp+4h] [bp-8h] BYREF

  v2 = this;
  switch ( a2 )
  {
    case 2:
      v3 = *this;
      v4 = *(this + 81);
      *(this + 94) = 10;
      v5 = *(void (__fastcall **)(_DWORD *, _DWORD *))(v3 + 648);
      *(this + 54) = v4;
      *(this + 93) = 10;
      *(this + 95) = 0;
      v6 = *(void (__fastcall **)(_DWORD *, _DWORD *, int, int))(v3 + 388);
      v5(v13, this);
      v7 = (*(int (__fastcall **)(_DWORD *))(*v2 + 640))(v2);
      v8 = (*(int (__fastcall **)(_DWORD *))(*v2 + 444))(v2);
      v6(v2, v13, v7, v8);
      return (_DWORD *)sub_3AA720(v13[0] - 12, &v12);
    case 3:
      v9 = *(void (__fastcall **)(_DWORD *, _DWORD *, int, int))(*this + 388);
      (*(void (__fastcall **)(_DWORD *, _DWORD *))(*this + 652))(v13, this);
      v10 = (*(int (__fastcall **)(_DWORD *))(*v2 + 640))(v2);
      v11 = (*(int (__fastcall **)(_DWORD *))(*v2 + 444))(v2);
      v9(v2, v13, v10, v11);
      this = (_DWORD *)sub_3AA720(v13[0] - 12, &v12);
      v2[91] = 0;
      break;
    case 17:
      if ( (int)*(this + 91) <= 0 )
      {
        this = (_DWORD *)(*(int (__fastcall **)(_DWORD *))(*this + 480))(this);
        v2[96] = 0;
        v2[91] = this;
      }
      break;
    case 16:
      return (_DWORD *)(*(int (__fastcall **)(_DWORD *))(*this + 452))(this);
  }
  return this;
}


// ===== _ZN3Mob12getHurtSoundEv @ 0x252cf8 =====
Mob *__fastcall Mob::getHurtSound(Mob *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "random.hurt", v3);
  return this;
}


// ===== _ZN3Mob13getDeathSoundEv @ 0x252d14 =====
Mob *__fastcall Mob::getDeathSound(Mob *this)
{
  _BYTE v3[4]; // [sp+4h] [bp-4h] BYREF

  sub_3AC20C(this, "random.hurt", v3);
  return this;
}


// ===== _ZN3Mob14setLastHurtMobEP6Entity @ 0x253444 =====
_QWORD *__fastcall Mob::setLastHurtMob(Mob *this, Entity *a2)
{
  _QWORD *result; // r0

  result = (_QWORD *)Entity::isMob(a2);
  if ( result )
  {
    result = (_QWORD *)Entity::getUniqueID(a2);
    *((_QWORD *)this + 391) = *result;
  }
  *((_DWORD *)this + 786) = *((_DWORD *)this + 53);
  return result;
}


// ===== _ZN3Mob8rideTickEv @ 0x253aa0 =====
int __fastcall Mob::rideTick(Mob *this)
{
  int result; // r0

  Entity::rideTick(this);
  result = *((_DWORD *)this + 753);
  *((_DWORD *)this + 752) = result;
  *((_DWORD *)this + 753) = 0;
  *((_DWORD *)this + 66) = 0;
  return result;
}


// ===== _ZN3Mob7setSizeEff @ 0x253ac0 =====
// attributes: thunk
int __fastcall Mob::setSize(Mob *this, float a2, float a3)
{
  return Entity::setSize(this, a2, a3);
}


// ===== _ZN3Mob6canSeeEP6Entity @ 0x253c1c =====
bool __fastcall Mob::canSee(Mob *this, Entity *a2)
{
  const TilePos *v4; // r7
  float v5; // r8
  float v6; // s17
  float v7; // r0
  float v8; // r2
  float v9; // r3
  float v10; // s16
  float (__fastcall *v11)(Entity *); // r3
  float v12; // r8
  float v13; // r0
  float v14; // r4
  float v16[3]; // [sp+8h] [bp-40h] BYREF
  float v17[3]; // [sp+14h] [bp-34h] BYREF
  _DWORD v18[10]; // [sp+20h] [bp-28h] BYREF

  HitResult::HitResult((HitResult *)v18);
  v4 = (const TilePos *)*((_DWORD *)this + 12);
  v5 = *((float *)this + 6);
  v6 = *((float *)this + 7);
  v7 = COERCE_FLOAT((*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 164))(this));
  v8 = *((float *)this + 8);
  v9 = *(float *)a2;
  v10 = *((float *)a2 + 7);
  v16[0] = v5;
  v16[2] = v8;
  v11 = *(float (__fastcall **)(Entity *))(LODWORD(v9) + 164);
  v12 = *((float *)a2 + 6);
  v16[1] = v7 + v6;
  v13 = v11(a2);
  v14 = *((float *)a2 + 8);
  v17[0] = v12;
  v17[2] = v14;
  v17[1] = v13 + v10;
  TileSource::clip(v4, (int)v18, v16, v17, 0, 0);
  return v18[0] == 2;
}


// ===== _ZN3Mob6lerpToERK4Vec3RK4Vec2i @ 0x253ca4 =====
int __fastcall Mob::lerpTo(int a1, int *a2, int *a3, int a4)
{
  return MovementInterpolator::lerpTo((_DWORD *)(a1 + 3028), a2, a3, a4);
}


// ===== _ZN3Mob14updateWalkAnimEv @ 0x253cac =====
int __fastcall Mob::updateWalkAnim(Mob *this)
{
  int result; // r0
  float v3; // s16
  float v4; // s14
  float v5; // s15
  float v6; // s14
  float v7; // s14
  float v8; // s12
  float v9; // s15

  *((_DWORD *)this + 102) = *((_DWORD *)this + 103);
  result = Entity::isRiding(this);
  if ( !result )
  {
    v3 = *((float *)this + 742);
    result = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 236))(this);
    if ( result || *((_DWORD *)this + 93) )
      v3 = v3 * 1.5;
    if ( !*((_BYTE *)this + 269) && *((float *)this + 19) > 0.0 )
      v3 = v3 * 0.35;
    v4 = *((float *)this + 6) - *((float *)this + 15);
    v5 = *((float *)this + 8) - *((float *)this + 17);
    v6 = sqrt((float)((float)(v4 * v4) + (float)(v5 * v5)));
    v7 = v6 * 4.0;
    if ( v7 == 0.0 )
    {
      v7 = fabsf(*((float *)this + 85) - *((float *)this + 86)) * 0.05;
      if ( v7 > 0.5 )
        v7 = 0.5;
    }
    v8 = *((float *)this + 104);
    if ( v7 > 1.0 )
      v7 = 1.0;
    v9 = *((float *)this + 103) + (float)((float)((float)(v7 * v3) - *((float *)this + 103)) * 0.4);
    *((float *)this + 103) = v9;
    *((float *)this + 104) = v8 + v9;
  }
  return result;
}


// ===== _ZN3Mob8onLadderEv @ 0x253dbc =====
bool __fastcall Mob::onLadder(Mob *this, int a2, int a3, int a4)
{
  int v4; // r6
  int v5; // r7
  int v6; // r8
  float v7; // s11
  float v8; // s10
  float v9; // s12
  float v11; // s14
  bool v12; // fnf
  float v13; // s13
  float v14; // s14
  float v15; // s14
  float v16; // s11
  float v17; // s10
  float v18; // s13
  float v19; // s14
  _BYTE v21[4]; // [sp+8h] [bp-8h] BYREF
  _BYTE v22[4]; // [sp+Ch] [bp-4h] BYREF

  v7 = *((float *)this + 6);
  v8 = *((float *)this + 18);
  v9 = *((float *)this + 20);
  v11 = *((float *)this + 37);
  if ( v7 >= (float)(int)v7 )
    a3 = (int)v7;
  else
    a2 = (int)v7;
  v12 = v11 < (float)(int)v11;
  v13 = *((float *)this + 8);
  if ( v7 < (float)(int)v7 )
    a3 = a2 - 1;
  if ( v11 >= (float)(int)v11 )
    v4 = (int)v11;
  else
    a4 = (int)v11;
  v14 = (float)(int)v13;
  if ( v12 )
    v4 = a4 - 1;
  if ( v13 >= v14 )
    a4 = (int)v13;
  else
    a2 = (int)v13;
  if ( v13 < v14 )
    a4 = a2 - 1;
  v15 = sqrt((float)((float)(v8 * v8) + (float)(v9 * v9)));
  v16 = (float)(v8 / v15) + v7;
  v17 = (float)(int)v16;
  v18 = (float)(v9 / v15) + v13;
  if ( v16 >= v17 )
    v6 = (int)v16;
  else
    a2 = (int)v16;
  v19 = (float)(int)v18;
  if ( v16 < v17 )
    v6 = a2 - 1;
  if ( v18 >= v19 )
    v5 = (int)v18;
  else
    a2 = (int)v18;
  if ( v18 < v19 )
    v5 = a2 - 1;
  TileSource::getTile((TileSource *)v21, *((const TilePos **)this + 12), a3, v4, a4);
  TileSource::getTileAndData((TileSource *)v22, *((const TilePos **)this + 12), v6, v4, v5);
  return *(unsigned __int8 *)(Tile::ladder + 68) == v21[0]
      || *(unsigned __int8 *)(Tile::vine + 68) == v21[0]
      || v22[0] == *(unsigned __int8 *)(Tile::log2 + 68);
}


// ===== _ZN3Mob8canSpawnEv @ 0x253f0c =====
int __fastcall Mob::canSpawn(TileSource **this)
{
  const AABB *v1; // r5
  void **Cubes; // r0

  v1 = (const AABB *)(this + 35);
  Cubes = TileSource::getCubes(*(this + 12), (const AABB *)(this + 35), 0, 1);
  if ( -1227133513 * (((_BYTE *)Cubes[1] - (_BYTE *)*Cubes) >> 2) )
    return 0;
  else
    return (unsigned __int8)TileSource::containsAnyLiquid(*(this + 12), v1) ^ 1;
}


// ===== _ZN3Mob4pickEffb @ 0x253f98 =====
Mob *__fastcall Mob::pick(Mob *this, float a2, float a3, bool a4, unsigned __int8 a5)
{
  float v8; // r1
  const TilePos *v9; // r6
  float v11[3]; // [sp+Ch] [bp-24h] BYREF
  float v12[3]; // [sp+18h] [bp-18h] BYREF
  float v13[3]; // [sp+24h] [bp-Ch] BYREF

  Entity::getInterpolatedPosition((Entity *)v11, a2);
  HitResult::HitResult(this);
  v8 = a2;
  v9 = *(const TilePos **)(LODWORD(a2) + 48);
  Entity::getViewVector((Entity *)v12, v8);
  v13[1] = v11[1] + (float)(a3 * v12[1]);
  v13[2] = v11[2] + (float)(a3 * v12[2]);
  v13[0] = v11[0] + (float)(a3 * v12[0]);
  TileSource::clip(v9, (int)this, v11, v13, a5, 0);
  return this;
}


// ===== _ZN3Mob10isSneakingEv @ 0x25401c =====
int __fastcall Mob::isSneaking(Mob *this)
{
  return Entity::getStatusFlag(this, 1);
}


// ===== _ZN3Mob11setSneakingEb @ 0x254024 =====
int __fastcall Mob::setSneaking(Mob *this, bool a2)
{
  return Entity::getStatusFlag(this, 1, a2);
}


// ===== _ZN3Mob12pushEntitiesEv @ 0x25402c =====
void **__fastcall Mob::pushEntities(Mob *this)
{
  TileSource *v2; // r5
  void **result; // r0
  _DWORD *v4; // r3
  void **v5; // r9
  unsigned int v6; // r5
  int v7; // r7
  Mob **v8; // r3
  Mob **v9; // r4
  bool v10; // zf
  float v11[3]; // [sp+0h] [bp-2Ch] BYREF
  _BYTE v12[32]; // [sp+Ch] [bp-20h] BYREF

  if ( (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 308))(this) == 319 )
  {
    result = (void **)(*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 432))(this);
    if ( result )
      return result;
  }
  v2 = (TileSource *)*((_DWORD *)this + 12);
  v11[1] = 0.0;
  v11[0] = 0.2;
  v11[2] = 0.2;
  AABB::grow((int)v12, (float *)this + 35, v11);
  result = TileSource::getEntities(v2, this, (const AABB *)v12);
  v4 = *result;
  v5 = result;
  if ( !((unsigned int)((_BYTE *)result[1] - (_BYTE *)*result) >> 2) )
  {
    if ( *((_DWORD *)this + 64) )
      goto LABEL_17;
    return result;
  }
  v6 = 0;
  v7 = 0;
  do
  {
    v9 = (Mob **)v4[v6];
    v10 = (*((int (__fastcall **)(Mob **))*v9 + 77))(v9) == 319;
    result = (void **)v9;
    if ( v10 )
      goto LABEL_8;
    result = (void **)(*((int (__fastcall **)(Mob **))*v9 + 55))(v9);
    if ( !result )
      goto LABEL_5;
    result = (void **)(*((int (__fastcall **)(Mob **))*v9 + 79))(v9);
    if ( result )
      goto LABEL_5;
    result = (void **)v9;
    if ( this == v9[64] )
      goto LABEL_5;
    v8 = (Mob **)*((_DWORD *)this + 64);
    if ( v8 != v9 )
    {
      result = (void **)(*((int (__fastcall **)(Mob **, Mob *))*v9 + 50))(v9, this);
LABEL_5:
      v8 = (Mob **)*((_DWORD *)this + 64);
    }
    if ( v9 == v8 )
      v7 |= 1u;
LABEL_8:
    v4 = *v5;
    ++v6;
  }
  while ( v6 < ((_BYTE *)v5[1] - (_BYTE *)*v5) >> 2 );
  if ( *((_DWORD *)this + 64) && !v7 )
LABEL_17:
    *((_DWORD *)this + 64) = 0;
  return result;
}


// ===== _ZN3Mob10isImmobileEv @ 0x254a48 =====
int __fastcall Mob::isImmobile(Mob *this)
{
  if ( *((int *)this + 91) <= 0 )
    return 1;
  else
    return Entity::isImmobile(this);
}


// ===== _ZN3Mob16setLastHurtByMobEPS_ @ 0x254cf4 =====
_QWORD *__fastcall Mob::setLastHurtByMob(Mob *this, Mob *a2)
{
  _QWORD *result; // r0

  if ( a2 )
  {
    result = (_QWORD *)Entity::getUniqueID(a2);
    *((_QWORD *)this + 392) = *result;
    *((_DWORD *)this + 787) = 60;
  }
  else
  {
    result = (_QWORD *)((char *)this + 3136);
    *result = -1;
    *((_DWORD *)this + 787) = 0;
  }
  return result;
}


// ===== _ZN3Mob9setTargetEPS_ @ 0x254d2c =====
_QWORD *__fastcall Mob::setTarget(_QWORD *this, Mob *a2)
{
  _QWORD *v2; // r4

  v2 = this;
  if ( a2 )
  {
    this = (_QWORD *)Entity::getUniqueID(a2);
    v2[389] = *this;
  }
  else
  {
    *(this + 389) = -1;
  }
  return this;
}


// ===== _ZN3Mob25getDamageAfterArmorAbsorbERK18EntityDamageSourcei @ 0x254d58 =====
int __fastcall Mob::getDamageAfterArmorAbsorb(_DWORD *a1, int a2, int a3)
{
  int v3; // r3
  int v5; // r5

  v3 = *(_DWORD *)(a2 + 4);
  if ( !v3 || (unsigned int)(v3 - 12) <= 2 || v3 == 9 || v3 == 7 || (unsigned int)(v3 - 4) <= 1 )
    return a3;
  v5 = a1[764] + (25 - (*(int (__fastcall **)(_DWORD *))(*a1 + 488))(a1)) * a3;
  (*(void (__fastcall **)(_DWORD *, int))(*a1 + 668))(a1, a3);
  a1[764] = v5 % 25;
  return v5 / 25;
}


// ===== _ZN3Mob10isPushableEv @ 0x254e3c =====
int __fastcall Mob::isPushable(Mob *this)
{
  if ( *((_BYTE *)this + 321) )
    return 0;
  else
    return (*(unsigned __int8 (__fastcall **)(Mob *))(*(_DWORD *)this + 208))(this) ^ 1;
}


// ===== _ZN3Mob13canBeAffectedERK17MobEffectInstance @ 0x254e58 =====
int __fastcall Mob::canBeAffected(Mob *this, const MobEffectInstance *a2)
{
  int v4; // r4

  v4 = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 232))(this);
  if ( v4
    && (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 448))(this) == 1
    && (*(_DWORD *)a2 == *(_DWORD *)(MobEffect::regeneration + 4) || *(_DWORD *)a2 == *(_DWORD *)(MobEffect::poison + 4)) )
  {
    return 0;
  }
  return v4;
}


// ===== _ZN3Mob6lookAtEP6Entityff @ 0x255ec0 =====
float __fastcall Mob::lookAt(Mob *this, Entity *a2, float a3, float a4)
{
  float v5; // s16
  float v9; // s17
  float v10; // s25
  float v11; // r0
  float v12; // s19
  float v13; // s25
  float v14; // s20
  float v15; // s14
  double v16; // r0
  float v17; // s20
  float v18; // s16
  float v19; // r0
  float v20; // s16
  float v21; // s13
  float v22; // s15
  float result; // r0
  float v24; // s15
  float v25; // s14
  float v26; // s18
  float v27; // s25

  v5 = *((float *)a2 + 6) - *((float *)this + 6);
  v9 = *((float *)a2 + 8) - *((float *)this + 8);
  if ( Entity::isMob(a2) )
  {
    v10 = *((float *)this + 7);
    v11 = COERCE_FLOAT((*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 164))(this));
    v12 = *((float *)a2 + 7);
    v13 = (float)((float)(v10 - v12) + v11) - (*(float (__fastcall **)(Entity *))(*(_DWORD *)a2 + 164))(a2);
  }
  else
  {
    v26 = *((float *)this + 7);
    v27 = (float)(*((float *)a2 + 40) + *((float *)a2 + 37)) * 0.5;
    v13 = (float)(v27 - v26) - (*(float (__fastcall **)(Mob *))(*(_DWORD *)this + 164))(this);
  }
  v14 = sqrt((float)((float)(v5 * v5) + (float)(v9 * v9)));
  v15 = atan2(v9, v5) * 180.0 / 3.1416;
  v16 = atan2(v13, v14);
  v17 = *((float *)this + 22);
  v18 = v16 * 180.0 / 3.1416;
  v19 = fmodf(v18 - v17, 360.0);
  v20 = *((float *)this + 21);
  v21 = v19;
  if ( v19 >= 180.0 )
    v21 = v19 - 360.0;
  if ( v21 < -180.0 )
    v21 = v21 + 360.0;
  v22 = -a4;
  if ( v21 <= a4 )
    a4 = v21;
  if ( a4 < v22 )
    a4 = v22;
  *((float *)this + 22) = -(float)(a4 + v17);
  result = fmodf((float)(v15 - 90.0) - v20, 360.0);
  v24 = result;
  if ( result >= 180.0 )
    v24 = result - 360.0;
  if ( v24 < -180.0 )
    v24 = v24 + 360.0;
  v25 = -a3;
  if ( v24 <= a3 )
    a3 = v24;
  if ( a3 < v25 )
    a3 = v25;
  *((float *)this + 21) = a3 + v20;
  return result;
}


// ===== _ZN3Mob16playAmbientSoundEv @ 0x25a878 =====
void __fastcall Mob::playAmbientSound(Mob *this)
{
  int v2; // r0
  void (__fastcall *v3)(Mob *, int *, int, int); // r7
  int v4; // r8
  int v5; // r0
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  _BYTE v9[4]; // [sp+4h] [bp-Ch] BYREF
  int v10; // [sp+Ch] [bp-4h] BYREF

  v2 = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 644))(this);
  if ( v2 )
  {
    v3 = *(void (__fastcall **)(Mob *, int *, int, int))(*(_DWORD *)this + 388);
    sub_3AC20C(&v10, v2, v9);
    v4 = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 640))(this);
    v5 = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 444))(this);
    v3(this, &v10, v4, v5);
    v6 = (void *)(v10 - 12);
    if ( (int *)(v10 - 12) != &dword_FAFC38 )
    {
      v7 = (unsigned int *)(v10 - 4);
      __dmb(0xFu);
      do
        v8 = __ldrex(v7);
      while ( __strex(v8 - 1, v7) );
      __dmb(0xFu);
      if ( v8 <= 0 )
        operator delete(v6);
    }
  }
}


// ===== _ZN3Mob13dropDeathLootEv @ 0x25c134 =====
int __fastcall Mob::dropDeathLoot(Mob *this)
{
  int result; // r0
  int v3; // r11
  int v4; // r3
  bool v5; // zf
  char *v6; // r3
  int v7; // r4
  int v8; // r0
  unsigned int *v9; // r5
  int v10; // r2
  unsigned int v11; // r1
  char *v12; // r8
  int v13; // r0
  char *v14; // r4
  unsigned int v15; // r1
  char *v16; // r5
  char *v17; // r8
  unsigned int v18; // r3
  int v19; // r1
  unsigned int v20; // r5
  int i; // r4
  char *v22; // r0
  unsigned int v23; // r1
  int v24; // r2
  char *v25; // r4

  result = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 616))(this);
  v3 = result;
  if ( result > 0 )
  {
    v4 = *((_DWORD *)this + 735);
    if ( v4 < 624 )
    {
      result = v4 + 1;
      v18 = *((_DWORD *)this + v4 + 111);
    }
    else
    {
      v5 = v4 == 625;
      v6 = (char *)this + 440;
      if ( v5 )
      {
        v22 = (char *)this + 440;
        v23 = 5489;
        v24 = 1;
        *((_DWORD *)this + 111) = 5489;
        do
        {
          v25 = v22 + 440;
          v22 += 4;
          v23 = v24 + 1812433253 * (v23 ^ (v23 >> 30));
          ++v24;
          *((_DWORD *)v25 - 108) = v23;
        }
        while ( v24 != 624 );
        *((_DWORD *)this + 735) = 624;
      }
      v7 = 440;
      v8 = *((_DWORD *)this + 111);
      v9 = (unsigned int *)((char *)this + 440);
      v10 = 227;
      do
      {
        v11 = v8 & 0x80000000;
        v12 = &v6[v7 - 432];
        v7 = (char *)++v9 - (char *)this;
        --v10;
        v8 = *(_DWORD *)v12;
        *v9 = v9[397]
            ^ ((*(_DWORD *)v12 & 0x7FFFFFFF | v11) >> 1)
            ^ Random::genrand_int32(void)::mag01[*(_DWORD *)v12 & 1 | v11 & 1];
      }
      while ( v10 );
      v13 = *((_DWORD *)this + 338);
      v14 = (char *)this + 440;
      do
      {
        v15 = v13 & 0x80000000;
        v16 = v14 + 440;
        v17 = &v6[v10];
        v10 += 4;
        v14 += 4;
        v13 = *((_DWORD *)v16 + 119);
        *((_DWORD *)v16 + 118) = *((_DWORD *)v17 + 1)
                               ^ ((v13 & 0x7FFFFFFF | v15) >> 1)
                               ^ Random::genrand_int32(void)::mag01[v13 & 1 | v15 & 1];
      }
      while ( v10 != 1584 );
      result = 1;
      v18 = *((_DWORD *)this + 111);
      *((_DWORD *)this + 734) = *((_DWORD *)this + 507)
                              ^ ((v18 & 0x7FFFFFFF | *((_DWORD *)this + 734) & 0x80000000) >> 1)
                              ^ Random::genrand_int32(void)::mag01[v18 & 1];
    }
    v19 = v18 ^ (v18 >> 11);
    *((_DWORD *)this + 735) = result;
    v20 = ((((v19 << 7) & 0x9D2C5680 ^ v19) << 15)
         & 0xEFC60000
         ^ (v19 << 7)
         & 0x9D2C5680
         ^ v19
         ^ (((((v19 << 7) & 0x9D2C5680 ^ v19) << 15) & 0xEFC60000 ^ (v19 << 7) & 0x9D2C5680 ^ v19) >> 18))
        % 3;
    if ( v20 )
    {
      for ( i = 0; i != v20; ++i )
        result = (*(int (__fastcall **)(Mob *, int, int))(*(_DWORD *)this + 272))(this, v3, 1);
    }
  }
  return result;
}


// ===== _ZN3Mob13getVoicePitchEv @ 0x25c448 =====
float __fastcall Mob::getVoicePitch(Mob *this)
{
  Random *v2; // r7
  float v3; // s10
  float v4; // s14
  int v6; // r2
  char *v7; // r3
  int v8; // r1
  int v9; // r6
  unsigned int *v10; // r4
  int v11; // r2
  unsigned int v12; // r5
  char *v13; // r0
  int v14; // r6
  char *v15; // r1
  char *v16; // r4
  unsigned int v17; // r5
  int v18; // r12
  int v19; // r0
  unsigned int v20; // r2
  unsigned int v21; // r4
  float v22; // s12
  float v23; // s14
  unsigned int v24; // r0
  char *v25; // r1
  int v26; // r2
  char *v27; // r4

  if ( (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 544))(this) )
  {
    v6 = *((_DWORD *)this + 735);
    v7 = (char *)this + 440;
    if ( v6 < 624 )
    {
      v19 = v6 + 1;
      v20 = *((_DWORD *)this + v6 + 111);
    }
    else
    {
      if ( v6 == 625 )
      {
        v24 = 5489;
        v25 = (char *)this + 440;
        v26 = 1;
        *((_DWORD *)this + 111) = 5489;
        do
        {
          v27 = v25 + 440;
          v25 += 4;
          v24 = v26 + 1812433253 * (v24 ^ (v24 >> 30));
          ++v26;
          *((_DWORD *)v27 - 108) = v24;
        }
        while ( v26 != 624 );
        *((_DWORD *)this + 735) = 624;
      }
      v8 = 440;
      v9 = *((_DWORD *)this + 111);
      v10 = (unsigned int *)((char *)this + 440);
      v11 = 227;
      do
      {
        v12 = v9 & 0x80000000;
        v13 = &v7[v8 - 432];
        v8 = (char *)++v10 - (char *)this;
        --v11;
        v9 = *(_DWORD *)v13;
        *v10 = v10[397]
             ^ ((*(_DWORD *)v13 & 0x7FFFFFFF | v12) >> 1)
             ^ Random::genrand_int32(void)::mag01[*(_DWORD *)v13 & 1 | v12 & 1];
      }
      while ( v11 );
      v14 = *((_DWORD *)this + 338);
      v15 = (char *)this + 440;
      do
      {
        v16 = v15 + 440;
        v17 = v14 & 0x80000000;
        v18 = *(_DWORD *)&v7[v11 + 4];
        v11 += 4;
        v14 = *((_DWORD *)v15 + 229);
        v15 += 4;
        *((_DWORD *)v16 + 118) = v18
                               ^ ((v14 & 0x7FFFFFFF | v17) >> 1)
                               ^ Random::genrand_int32(void)::mag01[v14 & 1 | v17 & 1];
      }
      while ( v11 != 1584 );
      v19 = 1;
      v20 = *((_DWORD *)this + 111);
      *((_DWORD *)this + 734) = *((_DWORD *)this + 507)
                              ^ ((v20 & 0x7FFFFFFF | *((_DWORD *)this + 734) & 0x80000000) >> 1)
                              ^ Random::genrand_int32(void)::mag01[v20 & 1];
    }
    *((_DWORD *)this + 735) = v19;
    v21 = ((((v20 ^ (v20 >> 11)) << 7) & 0x9D2C5680 ^ v20 ^ (v20 >> 11)) << 15)
        & 0xEFC60000
        ^ ((v20 ^ (v20 >> 11)) << 7)
        & 0x9D2C5680
        ^ v20
        ^ (v20 >> 11);
    v22 = (double)((v21 >> 18) ^ v21) * 2.32830644e-10;
    v23 = (double)Random::genrand_int32((Mob *)((char *)this + 440)) * 2.32830644e-10;
    return (float)((float)(v22 - v23) * 0.2) + 1.5;
  }
  else
  {
    v2 = (Mob *)((char *)this + 440);
    v3 = (double)Random::genrand_int32(v2) * 2.32830644e-10;
    v4 = (double)Random::genrand_int32(v2) * 2.32830644e-10;
    return (float)((float)(v3 - v4) * 0.2) + 1.0;
  }
}


// ===== _ZN3Mob5_initEv @ 0x261620 =====
int __fastcall Mob::_init(Mob *this)
{
  Entity::_init(this);
  *((_DWORD *)this + 85) = 0;
  *((_DWORD *)this + 86) = 0;
  *((_DWORD *)this + 756) = 0;
  *((_DWORD *)this + 101) = 0;
  *((_DWORD *)this + 99) = 0;
  *((_DWORD *)this + 98) = 0;
  *((_DWORD *)this + 95) = 0;
  *((_DWORD *)this + 763) = 0;
  *((_DWORD *)this + 96) = 0;
  *((_DWORD *)this + 97) = 0;
  *((_DWORD *)this + 94) = 0;
  *((_DWORD *)this + 93) = 0;
  *((_DWORD *)this + 100) = 0;
  *((_DWORD *)this + 745) = 0;
  *((_DWORD *)this + 739) = 0;
  *((_DWORD *)this + 740) = 0;
  *((_DWORD *)this + 741) = 0;
  *((_DWORD *)this + 748) = 1065353216;
  *((_DWORD *)this + 91) = 10;
  *((_DWORD *)this + 92) = 20;
  return 10;
}


// ===== _ZN3Mob15interpolateOnlyEv @ 0x261698 =====
int __fastcall Mob::interpolateOnly(Mob *this)
{
  return *(unsigned __int8 *)(*((_DWORD *)this + 14) + 12);
}


// ===== _ZN3Mob6setYyaEf @ 0x2616a0 =====
float *__fastcall Mob::setYya(Mob *this, float a2)
{
  float *result; // r0

  result = (float *)((char *)this + 2960);
  *result = a2;
  return result;
}


// ===== _ZN3Mob8getSpeedEv @ 0x2616a8 =====
int __fastcall Mob::getSpeed(Mob *this)
{
  if ( (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 672))(this) )
    return *((_DWORD *)this + 789);
  else
    return (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 464))(this);
}


// ===== _ZN3Mob6travelEff @ 0x2616d0 =====
int __fastcall Mob::travel(Mob *this, float a2, float a3)
{
  int result; // r0
  int v7; // r0
  int v8; // r3
  float v9; // s17
  int v10; // r3
  float v11; // s15
  float v12; // s13
  float v13; // s16
  float v14; // s14
  float v15; // s14
  float v16; // s15
  int v17; // r0
  int v18; // r2
  int v19; // lr
  int v20; // r3
  float v21; // s15
  bool v22; // fnf
  float v23; // s15
  int v24; // s14
  bool v25; // fnf
  float v26; // s15
  int v27; // r0
  float v28; // s14
  float v29; // s17
  float v30; // s16
  float v31; // s15
  int v32; // r0
  int v33; // r2
  int v34; // r3
  float v35; // s15
  bool v36; // fnf
  float v37; // s15
  float v38; // s14
  bool v39; // fnf
  float v40; // s15
  int v41; // r0
  float v42; // s16
  float v43; // s14
  float v44; // s14
  float v45; // s15
  float v46; // s12
  float v47; // s13
  float v48; // s15
  double v49; // d6
  int v50; // r0
  _BYTE v51[8]; // [sp+Ch] [bp-8h] BYREF

  result = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 208))(this);
  if ( result )
    return result;
  v7 = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 140))(this);
  v8 = *(_DWORD *)this;
  if ( v7 )
  {
    v9 = *((float *)this + 7);
    (*(void (__fastcall **)(Mob *, _DWORD, _DWORD, int))(v8 + 52))(this, LODWORD(a2), LODWORD(a3), 1017370378);
    result = (*(int (__fastcall **)(Mob *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
               this,
               *((_DWORD *)this + 18),
               *((_DWORD *)this + 19),
               *((_DWORD *)this + 20));
    v10 = *((unsigned __int8 *)this + 270);
    v11 = 0.8;
    v12 = *((float *)this + 20);
    v13 = (float)(*((float *)this + 19) * 0.8) - 0.02;
    v14 = *((float *)this + 18);
    goto LABEL_5;
  }
  v17 = (*(int (__fastcall **)(Mob *))(v8 + 148))(this);
  if ( v17 )
  {
    v9 = *((float *)this + 7);
    (*(void (__fastcall **)(Mob *, _DWORD, _DWORD, int))(*(_DWORD *)this + 52))(
      this,
      LODWORD(a2),
      LODWORD(a3),
      1017370378);
    result = (*(int (__fastcall **)(Mob *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 44))(
               this,
               *((_DWORD *)this + 18),
               *((_DWORD *)this + 19),
               *((_DWORD *)this + 20));
    v11 = 0.5;
    v14 = *((float *)this + 18);
    v12 = *((float *)this + 20);
    v10 = *((unsigned __int8 *)this + 270);
    v13 = (float)(*((float *)this + 19) * 0.5) - 0.02;
LABEL_5:
    *((float *)this + 19) = v13;
    v15 = v14 * v11;
    v16 = v12 * v11;
    *((float *)this + 18) = v15;
    *((float *)this + 20) = v16;
    if ( v10 )
    {
      result = (*(int (__fastcall **)(Mob *, float, _DWORD, float))(*(_DWORD *)this + 120))(
                 this,
                 COERCE_FLOAT(LODWORD(v15)),
                 (float)((float)(v9 + 0.6) - *((float *)this + 7)) + v13,
                 COERCE_FLOAT(LODWORD(v16)));
      if ( result )
        *((_DWORD *)this + 19) = 1050253722;
    }
    return result;
  }
  v20 = *((unsigned __int8 *)this + 269);
  if ( *((_BYTE *)this + 269) )
  {
    v21 = *((float *)this + 6);
    v22 = v21 < (float)(int)v21;
    if ( v21 >= (float)(int)v21 )
      v18 = (int)v21;
    else
      v17 = (int)v21;
    v23 = *((float *)this + 37) - 0.5;
    v24 = (int)v23;
    if ( v22 )
      v18 = v17 - 1;
    v25 = v23 < (float)v24;
    v26 = *((float *)this + 8);
    if ( v25 )
      v19 = v24;
    else
      v20 = v24;
    if ( v25 )
      v20 = v19 - 1;
    if ( v26 < (float)(int)v26 )
      v27 = (int)v26 - 1;
    else
      v27 = (int)v26;
    TileSource::getTile((TileSource *)v51, *((const TilePos **)this + 12), v18, v20, v27);
    if ( v51[0] )
    {
      v28 = *(float *)(Tile::tiles[v51[0]] + 112) * 0.91;
      v29 = 0.16277 / (float)((float)(v28 * v28) * v28);
    }
    else
    {
      v29 = 1.0;
    }
  }
  else
  {
    v29 = 0.216;
  }
  v30 = COERCE_FLOAT(Mob::getSpeed(this));
  v31 = (float)((*(float (__fastcall **)(Mob *))(*(_DWORD *)this + 656))(this) * v30) * v29;
  if ( !*((_BYTE *)this + 269) )
    v31 = *((float *)this + 747);
  v32 = (*(int (__fastcall **)(Mob *, _DWORD, _DWORD, float))(*(_DWORD *)this + 52))(
          this,
          LODWORD(a2),
          LODWORD(a3),
          COERCE_FLOAT(LODWORD(v31)));
  v34 = *((unsigned __int8 *)this + 269);
  if ( *((_BYTE *)this + 269) )
  {
    v35 = *((float *)this + 6);
    v36 = v35 < (float)(int)v35;
    if ( v35 >= (float)(int)v35 )
      v33 = (int)v35;
    else
      v32 = (int)v35;
    v37 = *((float *)this + 37) - 0.5;
    LODWORD(v38) = (int)v37;
    if ( v36 )
      v33 = v32 - 1;
    v39 = v37 < (float)SLODWORD(v38);
    v40 = *((float *)this + 8);
    if ( v39 )
      a3 = v38;
    else
      v34 = LODWORD(v38);
    if ( v39 )
      v34 = LODWORD(a3) - 1;
    if ( v40 < (float)(int)v40 )
      v41 = (int)v40 - 1;
    else
      v41 = (int)v40;
    TileSource::getTile((TileSource *)v51, *((const TilePos **)this + 12), v33, v34, v41);
    if ( v51[0] )
      v42 = *(float *)(Tile::tiles[v51[0]] + 112) * 0.91;
    else
      v42 = 0.546;
  }
  else
  {
    v42 = 0.91;
  }
  if ( (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 420))(this) )
  {
    v49 = *((float *)this + 19);
    *((_DWORD *)this + 66) = 0;
    if ( v49 < -0.15 )
      *((_DWORD *)this + 19) = -1105618534;
    v50 = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 228))(this);
    v43 = *((float *)this + 19);
    if ( v50 && v43 < 0.0 )
    {
      *((_DWORD *)this + 19) = 0;
      v43 = 0.0;
    }
  }
  else
  {
    v43 = *((float *)this + 19);
  }
  result = (*(int (__fastcall **)(Mob *, _DWORD, float, _DWORD))(*(_DWORD *)this + 44))(
             this,
             *((_DWORD *)this + 18),
             COERCE_FLOAT(LODWORD(v43)),
             *((_DWORD *)this + 20));
  if ( *((_BYTE *)this + 270) && (result = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 420))(this)) != 0 )
    v44 = 0.1176;
  else
    v44 = (float)(*((float *)this + 19) + -0.08) * 0.98;
  v45 = *((float *)this + 748);
  v46 = *((float *)this + 18);
  v47 = *((float *)this + 20);
  *((float *)this + 19) = v44;
  v48 = v42 * v45;
  *((float *)this + 18) = v46 * v48;
  *((float *)this + 20) = v47 * v48;
  return result;
}


// ===== _ZN3Mob8setSpeedEf @ 0x261aa8 =====
float *__fastcall Mob::setSpeed(Mob *this, float a2)
{
  float *v2; // r3
  float *result; // r0

  v2 = (float *)((char *)this + 3156);
  result = (float *)((char *)this + 2960);
  *v2 = a2;
  *result = a2;
  return result;
}


// ===== _ZN3Mob6aiStepEv @ 0x261ab8 =====
int __fastcall Mob::aiStep(Mob *this)
{
  float *v2; // r7
  float *v3; // r6
  float *v4; // r8
  int v5; // r5
  int v6; // r0
  float v7; // s13
  int v8; // r9
  int (__fastcall *v9)(Mob *); // r3
  float v10; // s15
  float v11; // r0
  float v12; // r1
  float v13; // r2
  void (__fastcall *v14)(Mob *, _DWORD, _DWORD); // r3
  int v15; // r3
  int v17; // r0
  int v18; // r3
  float v19; // r0

  if ( (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 208))(this) )
  {
    v2 = (float *)((char *)this + 2956);
    v3 = (float *)((char *)this + 2960);
    v4 = (float *)((char *)this + 2964);
    *((_BYTE *)this + 3061) = 0;
    *((_DWORD *)this + 739) = 0;
    *((_DWORD *)this + 740) = 0;
    *((_DWORD *)this + 741) = 0;
    *((_DWORD *)this + 20) = 0;
    *((_DWORD *)this + 19) = 0;
    *((_DWORD *)this + 18) = 0;
  }
  else if ( Mob::interpolateOnly(this) )
  {
    v2 = (float *)((char *)this + 2956);
    v3 = (float *)((char *)this + 2960);
    v4 = (float *)((char *)this + 2964);
  }
  else
  {
    v17 = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 672))(this);
    v18 = *(_DWORD *)this;
    if ( v17 )
    {
      v2 = (float *)((char *)this + 2956);
      v3 = (float *)((char *)this + 2960);
      v4 = (float *)((char *)this + 2964);
      (*(void (__fastcall **)(Mob *))(v18 + 632))(this);
    }
    else
    {
      if ( (*(int (__fastcall **)(Mob *))(v18 + 672))(this) )
      {
        v19 = (*(float (__fastcall **)(Mob *))(*(_DWORD *)this + 464))(this);
        Mob::setSpeed(this, v19);
      }
      v2 = (float *)((char *)this + 2956);
      v3 = (float *)((char *)this + 2960);
      v4 = (float *)((char *)this + 2964);
      (*(void (__fastcall **)(Mob *))(*(_DWORD *)this + 628))(this);
      *((_DWORD *)this + 87) = *((_DWORD *)this + 21);
    }
  }
  v5 = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 140))(this);
  v6 = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 148))(this);
  if ( *((_BYTE *)this + 3061) )
  {
    if ( v5 || v6 )
    {
      *((float *)this + 19) = *((float *)this + 19) + 0.04;
    }
    else if ( *((_BYTE *)this + 269) )
    {
      (*(void (__fastcall **)(Mob *))(*(_DWORD *)this + 624))(this);
    }
  }
  v7 = *v4;
  v8 = *((_DWORD *)this + 747);
  v9 = *(int (__fastcall **)(Mob *))(*(_DWORD *)this + 656);
  v10 = *v3 * 0.98;
  *v2 = *v2 * 0.98;
  *v3 = v10;
  *v4 = v7 * 0.9;
  v11 = COERCE_FLOAT(v9(this));
  v12 = *v2;
  v13 = *v3;
  v14 = *(void (__fastcall **)(Mob *, _DWORD, _DWORD))(*(_DWORD *)this + 500);
  *((float *)this + 747) = v11 * *((float *)this + 747);
  v14(this, LODWORD(v12), LODWORD(v13));
  v15 = *(_DWORD *)this;
  *((_DWORD *)this + 747) = v8;
  return (*(int (__fastcall **)(Mob *))(v15 + 512))(this);
}


// ===== _ZN3Mob11getYHeadRotEv @ 0x261c28 =====
int __fastcall Mob::getYHeadRot(Mob *this)
{
  return *((_DWORD *)this + 87);
}


// ===== _ZN3Mob11setYHeadRotEf @ 0x261c30 =====
int __fastcall Mob::setYHeadRot(int this, float a2)
{
  *(float *)(this + 348) = a2;
  *(float *)(this + 352) = a2;
  return this;
}


// ===== _ZN3Mob10setJumpingEb @ 0x261c3c =====
int __fastcall Mob::setJumping(int this, bool a2)
{
  *(_BYTE *)(this + 3061) = a2;
  return this;
}


// ===== _ZN3Mob12checkDespawnEPS_ @ 0x261c44 =====
int __fastcall Mob::checkDespawn(int this, Mob *a2)
{
  int v3; // r7
  float v4; // s16
  float v5; // s14
  char v6; // r8
  float v7; // s15
  float v8; // s16
  int v9; // r3
  int v10; // r3
  bool v11; // zf
  int v12; // r3
  int v13; // r1
  int v14; // r6
  unsigned int *v15; // r4
  int v16; // r2
  unsigned int v17; // r5
  int *v18; // r12
  int v19; // r6
  int v20; // r1
  unsigned int v21; // r5
  int v22; // r4
  int v23; // r12
  int v24; // r4
  unsigned int v25; // r3
  unsigned int v26; // r2
  int v28; // r0
  unsigned int v29; // r1
  int v30; // r2
  int v31; // r4

  v3 = this;
  if ( a2 )
  {
    this = (*(int (__fastcall **)(int))(*(_DWORD *)this + 612))(this);
    v4 = *((float *)a2 + 6) - *(float *)(v3 + 24);
    v5 = *((float *)a2 + 7) - *(float *)(v3 + 28);
    v6 = this;
    v7 = *((float *)a2 + 8) - *(float *)(v3 + 32);
    v8 = (float)((float)(v4 * v4) + (float)(v5 * v5)) + (float)(v7 * v7);
    if ( v8 > 9216.0 )
      v9 = this & 1;
    else
      v9 = 0;
    if ( v9 )
    {
      this = (*(int (__fastcall **)(int))(*(_DWORD *)v3 + 12))(v3);
      if ( *(int *)(v3 + 2980) <= 600 )
        goto LABEL_7;
    }
    else if ( *(int *)(v3 + 2980) <= 600 )
    {
LABEL_7:
      *(_DWORD *)(v3 + 2980) = 0;
      return this;
    }
    v10 = *(_DWORD *)(v3 + 2940);
    if ( v10 < 624 )
    {
      v24 = v10 + 1;
      v25 = *(_DWORD *)(v3 + 4 * v10 + 444);
    }
    else
    {
      v11 = v10 == 625;
      v12 = v3 + 440;
      if ( v11 )
      {
        v28 = v3 + 440;
        v29 = 5489;
        v30 = 1;
        *(_DWORD *)(v3 + 444) = 5489;
        do
        {
          v31 = v28 + 440;
          v28 += 4;
          v29 = v30 + 1812433253 * (v29 ^ (v29 >> 30));
          ++v30;
          *(_DWORD *)(v31 - 432) = v29;
        }
        while ( v30 != 624 );
        *(_DWORD *)(v3 + 2940) = 624;
      }
      v13 = 440;
      v14 = *(_DWORD *)(v3 + 444);
      v15 = (unsigned int *)(v3 + 440);
      v16 = 227;
      do
      {
        v17 = v14 & 0x80000000;
        v18 = (int *)(v13 + v12 - 432);
        v13 = (int)++v15 - v3;
        --v16;
        v14 = *v18;
        *v15 = v15[397] ^ ((*v18 & 0x7FFFFFFF | v17) >> 1) ^ Random::genrand_int32(void)::mag01[*v18 & 1 | v17 & 1];
      }
      while ( v16 );
      v19 = *(_DWORD *)(v3 + 1352);
      v20 = v3 + 440;
      do
      {
        v21 = v19 & 0x80000000;
        v22 = v20 + 440;
        v23 = v12 + v16;
        v16 += 4;
        v20 += 4;
        v19 = *(_DWORD *)(v22 + 476);
        *(_DWORD *)(v22 + 472) = *(_DWORD *)(v23 + 4)
                               ^ ((v19 & 0x7FFFFFFF | v21) >> 1)
                               ^ Random::genrand_int32(void)::mag01[v19 & 1 | v21 & 1];
      }
      while ( v16 != 1584 );
      v24 = 1;
      v25 = *(_DWORD *)(v3 + 444);
      *(_DWORD *)(v3 + 2936) = *(_DWORD *)(v3 + 2028)
                             ^ ((v25 & 0x7FFFFFFF | *(_DWORD *)(v3 + 2936) & 0x80000000) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v25 & 1];
    }
    *(_DWORD *)(v3 + 2940) = v24;
    v26 = ((v25 ^ (v25 >> 11)) << 7) & 0x9D2C5680 ^ v25 ^ (v25 >> 11);
    this = 800;
    if ( !(((v26 << 15) & 0xEFC60000 ^ v26 ^ (((v26 << 15) & 0xEFC60000 ^ v26) >> 18)) % 0x320) && v8 > 1024.0 && v6 & 1 )
      return (*(int (__fastcall **)(int))(*(_DWORD *)v3 + 12))(v3);
    goto LABEL_7;
  }
  return this;
}


// ===== _ZN3Mob13getNavigationEv @ 0x261e5c =====
int __fastcall Mob::getNavigation(Mob *this)
{
  return *((_DWORD *)this + 770);
}


// ===== _ZN3Mob14getLookControlEv @ 0x261e64 =====
int __fastcall Mob::getLookControl(Mob *this)
{
  return *((_DWORD *)this + 766);
}


// ===== _ZN3Mob14getMoveControlEv @ 0x261e6c =====
int __fastcall Mob::getMoveControl(Mob *this)
{
  return *((_DWORD *)this + 767);
}


// ===== _ZN3Mob14getJumpControlEv @ 0x261e74 =====
int __fastcall Mob::getJumpControl(Mob *this)
{
  return *((_DWORD *)this + 768);
}


// ===== _ZN3Mob10getSensingEv @ 0x261e7c =====
int __fastcall Mob::getSensing(Mob *this)
{
  return *((_DWORD *)this + 771);
}


// ===== _ZN3Mob12setInvisibleEb @ 0x261e84 =====
int __fastcall Mob::setInvisible(Mob *this, _BOOL4 a2)
{
  unsigned __int8 *v4; // r0
  int v5; // r3
  unsigned int v6; // r3
  unsigned int v7; // r1
  unsigned int v8; // r2

  v4 = (unsigned __int8 *)SynchedEntityData::_get((Mob *)((char *)this + 8), 3u);
  v5 = !a2;
  if ( v4 && v5 != v4[7] )
  {
    v4[7] = v5;
    v6 = v4[5];
    v4[6] = 1;
    v7 = *((unsigned __int8 *)this + 20);
    v8 = *((unsigned __int8 *)this + 21);
    if ( v6 < v7 )
      LOBYTE(v7) = v6;
    *((_BYTE *)this + 20) = v7;
    if ( v6 < v8 )
      LOBYTE(v6) = v8;
    *((_BYTE *)this + 21) = v6;
  }
  return Entity::getStatusFlag(this, 5, a2);
}


// ===== _ZN3Mob20removeEffectNoUpdateEi @ 0x261ec8 =====
void __fastcall Mob::removeEffectNoUpdate(Mob *this, int a2)
{
  int v4; // r3

  if ( *((_BYTE *)this + 3177) )
  {
    v4 = *((_DWORD *)this + 791);
    if ( v4 != *((_DWORD *)this + 792) )
    {
      operator delete(*(void **)(v4 + 4 * a2));
      *(_DWORD *)(*((_DWORD *)this + 791) + 4 * a2) = 0;
    }
  }
}


// ===== _ZN3Mob12removeEffectEi @ 0x261ef4 =====
void __fastcall Mob::removeEffect(Mob *this, int a2)
{
  int v4; // r3
  void *v5; // r0
  int v6; // r3
  int v7; // r2

  if ( *((_BYTE *)this + 3177) )
  {
    v4 = *((_DWORD *)this + 791);
    if ( v4 != *((_DWORD *)this + 792) )
    {
      if ( *(_DWORD *)(v4 + 4 * a2) )
      {
        (*(void (__fastcall **)(Mob *))(*(_DWORD *)this + 688))(this);
        v5 = *(void **)(*((_DWORD *)this + 791) + 4 * a2);
      }
      else
      {
        v5 = 0;
      }
      operator delete(v5);
      v6 = 0;
      *(_DWORD *)(*((_DWORD *)this + 791) + 4 * a2) = 0;
      *((_BYTE *)this + 3177) = 0;
      while ( 1 )
      {
        v7 = *(_DWORD *)(*((_DWORD *)this + 791) + v6);
        v6 += 4;
        if ( v7 )
          break;
        if ( v6 == 128 )
          return;
      }
      *((_BYTE *)this + 3177) = 1;
    }
  }
}


// ===== _ZN3Mob21removeEffectParticlesEv @ 0x261f5c =====
int __fastcall Mob::removeEffectParticles(Mob *this)
{
  SynchedEntityData *v1; // r5
  unsigned __int8 *v3; // r0
  unsigned int v4; // r3
  unsigned int v5; // r1
  unsigned int v6; // r2
  int result; // r0
  unsigned int v8; // r3
  unsigned int v9; // r1
  unsigned int v10; // r2

  v1 = (Mob *)((char *)this + 8);
  v3 = (unsigned __int8 *)SynchedEntityData::_get((Mob *)((char *)this + 8), 8u);
  if ( v3 && v3[7] )
  {
    v4 = v3[5];
    v3[7] = 0;
    v3[6] = 1;
    v5 = *((unsigned __int8 *)this + 20);
    v6 = *((unsigned __int8 *)this + 21);
    if ( v4 < v5 )
      LOBYTE(v5) = v4;
    *((_BYTE *)this + 20) = v5;
    if ( v4 < v6 )
      LOBYTE(v4) = v6;
    *((_BYTE *)this + 21) = v4;
  }
  result = SynchedEntityData::_get(v1, 7u);
  if ( result && *(_DWORD *)(result + 8) )
  {
    *(_DWORD *)(result + 8) = 0;
    *(_BYTE *)(result + 6) = 1;
    v8 = *(unsigned __int8 *)(result + 5);
    v9 = *((unsigned __int8 *)this + 20);
    v10 = *((unsigned __int8 *)this + 21);
    if ( v8 < v9 )
      LOBYTE(v9) = *(_BYTE *)(result + 5);
    *((_BYTE *)this + 20) = v9;
    if ( v8 < v10 )
      LOBYTE(v8) = v10;
    *((_BYTE *)this + 21) = v8;
  }
  return result;
}


// ===== _ZN3Mob16removeAllEffectsEv @ 0x261fc0 =====
int __fastcall Mob::removeAllEffects(Mob *this)
{
  int i; // r4
  int v3; // r1

  for ( i = 0; i != 32; ++i )
  {
    v3 = i;
    Mob::removeEffect(this, v3);
  }
  return Mob::removeEffectParticles(this);
}


// ===== _ZN3MobD2Ev @ 0x261fe0 =====
// Alternative name is '_ZN3MobD1Ev'
void __fastcall Mob::~Mob(GoalSelector::InternalGoal **this)
{
  void *v2; // r0
  GoalSelector::InternalGoal *v3; // r4
  GoalSelector::InternalGoal *v4; // r7
  GoalSelector::InternalGoal *v5; // r0
  void *v6; // r0
  GoalSelector::InternalGoal *v7; // r4
  GoalSelector::InternalGoal *v8; // r7
  GoalSelector::InternalGoal *v9; // r0
  void *v10; // r0
  int v11; // r7
  _DWORD *v12; // r0
  void *v13; // r0
  _DWORD *v14; // r0
  void *v15; // r0
  int v16; // r0
  void *v17; // r0
  int v18; // r0
  int v19; // r0
  int v20; // r0
  int v21; // r3
  void *v22; // r0
  int v23; // r3
  void *v24; // r0
  _DWORD *v25; // r4
  _DWORD *v26; // r4
  unsigned int *v27; // r3
  int v28; // r2
  unsigned int *v29; // r3
  int v30; // r2

  *this = (GoalSelector::InternalGoal *)&off_438388;
  Mob::removeAllEffects((Mob *)this);
  v2 = *(this + 791);
  if ( v2 )
    operator delete(v2);
  v3 = *(this + 775);
  v4 = *(this + 776);
  if ( v3 == v4 )
  {
    v6 = *(this + 775);
  }
  else
  {
    do
    {
      v5 = v3;
      v3 = (GoalSelector::InternalGoal *)((char *)v3 + 12);
      GoalSelector::InternalGoal::~InternalGoal(v5);
    }
    while ( v4 != v3 );
    v6 = *(this + 775);
  }
  if ( v6 )
    operator delete(v6);
  v7 = *(this + 772);
  v8 = *(this + 773);
  if ( v7 == v8 )
  {
    v10 = *(this + 772);
  }
  else
  {
    do
    {
      v9 = v7;
      v7 = (GoalSelector::InternalGoal *)((char *)v7 + 12);
      GoalSelector::InternalGoal::~InternalGoal(v9);
    }
    while ( v8 != v7 );
    v10 = *(this + 772);
  }
  if ( v10 )
    operator delete(v10);
  v11 = (int)*(this + 771);
  if ( v11 )
  {
    v12 = *(_DWORD **)(v11 + 36);
    if ( v12 )
    {
      while ( 1 )
      {
        v25 = (_DWORD *)*v12;
        operator delete(v12);
        if ( !v25 )
          break;
        v12 = v25;
      }
    }
    memset(*(void **)(v11 + 28), 0, 4 * *(_DWORD *)(v11 + 32));
    v13 = *(void **)(v11 + 28);
    *(_DWORD *)(v11 + 40) = 0;
    *(_DWORD *)(v11 + 36) = 0;
    operator delete(v13);
    v14 = *(_DWORD **)(v11 + 12);
    if ( v14 )
    {
      while ( 1 )
      {
        v26 = (_DWORD *)*v14;
        operator delete(v14);
        if ( !v26 )
          break;
        v14 = v26;
      }
    }
    memset(*(void **)(v11 + 4), 0, 4 * *(_DWORD *)(v11 + 8));
    v15 = *(void **)(v11 + 4);
    *(_DWORD *)(v11 + 16) = 0;
    *(_DWORD *)(v11 + 12) = 0;
    operator delete(v15);
    operator delete((void *)v11);
  }
  v16 = (int)*(this + 770);
  *(this + 771) = 0;
  if ( v16 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v16 + 4))(v16);
  v17 = *(this + 769);
  *(this + 770) = 0;
  if ( v17 )
    operator delete(v17);
  v18 = (int)*(this + 768);
  *(this + 769) = 0;
  if ( v18 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v18 + 8))(v18);
  v19 = (int)*(this + 767);
  *(this + 768) = 0;
  if ( v19 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v19 + 4))(v19);
  v20 = (int)*(this + 766);
  *(this + 767) = 0;
  if ( v20 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v20 + 8))(v20);
  v21 = (int)*(this + 750);
  *(this + 766) = 0;
  v22 = (void *)(v21 - 12);
  if ( (int *)(v21 - 12) != &dword_FAFC38 )
  {
    v27 = (unsigned int *)(v21 - 4);
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 <= 0 )
      operator delete(v22);
  }
  v23 = (int)*(this + 749);
  v24 = (void *)(v23 - 12);
  if ( (int *)(v23 - 12) != &dword_FAFC38 )
  {
    v29 = (unsigned int *)(v23 - 4);
    __dmb(0xFu);
    do
      v30 = __ldrex(v29);
    while ( __strex(v30 - 1, v29) );
    __dmb(0xFu);
    if ( v30 <= 0 )
      operator delete(v24);
  }
  Entity::~Entity((Entity *)this);
}


// ===== _ZN3MobD0Ev @ 0x262190 =====
void __fastcall Mob::~Mob(GoalSelector::InternalGoal **this)
{
  Mob::~Mob(this);
  operator delete(this);
}


// ===== _ZN3Mob9hasEffectEP9MobEffect @ 0x2621f4 =====
int __fastcall Mob::hasEffect(int a1, int a2)
{
  int result; // r0
  int v4; // r2
  int v5; // r0
  unsigned int v6; // r3

  result = *(unsigned __int8 *)(a1 + 3177);
  if ( result )
  {
    v4 = *(_DWORD *)(a1 + 3164);
    v5 = *(_DWORD *)(a1 + 3168);
    v6 = *(_DWORD *)(a2 + 4);
    return v6 < (v5 - v4) >> 2 && *(_DWORD *)(v4 + 4 * v6) != 0;
  }
  return result;
}


// ===== _ZN3Mob10doFireHurtEi @ 0x262220 =====
int __fastcall Mob::doFireHurt(Mob *this, int a2)
{
  if ( Mob::hasEffect((int)this, MobEffect::fireResistance) )
    return 0;
  else
    return Entity::doFireHurt(this, a2);
}


// ===== _ZN3Mob24updateInvisibilityStatusEv @ 0x262250 =====
int __fastcall Mob::updateInvisibilityStatus(Mob *this)
{
  _DWORD *v2; // r8
  SynchedEntityData *v3; // r6
  int ColorValue; // r7
  int v5; // r8
  unsigned __int8 *v6; // r0
  unsigned int v7; // r2
  unsigned int v8; // r1
  unsigned int v9; // r3
  int v10; // r0
  unsigned int v11; // r3
  unsigned int v12; // r1
  unsigned int v13; // r2
  int hasEffect; // r1

  if ( !*((_BYTE *)this + 3177) || *((_DWORD *)this + 791) == *((_DWORD *)this + 792) )
  {
    Mob::removeEffectParticles(this);
    return Mob::setInvisible(this, 0);
  }
  else
  {
    v2 = (_DWORD *)((char *)this + 3164);
    v3 = (Mob *)((char *)this + 8);
    ColorValue = MobEffectInstance::getColorValue((int *)this + 791);
    v5 = (unsigned __int8)MobEffectInstance::areAllEffectsAmbient(v2);
    v6 = (unsigned __int8 *)SynchedEntityData::_get(v3, 8u);
    if ( v6 && v5 != v6[7] )
    {
      v6[7] = v5;
      v7 = v6[5];
      v6[6] = 1;
      v8 = *((unsigned __int8 *)this + 20);
      v9 = *((unsigned __int8 *)this + 21);
      if ( v7 < v8 )
        LOBYTE(v8) = v7;
      *((_BYTE *)this + 20) = v8;
      if ( v7 < v9 )
        LOBYTE(v7) = v9;
      *((_BYTE *)this + 21) = v7;
    }
    v10 = SynchedEntityData::_get(v3, 7u);
    if ( v10 && ColorValue != *(_DWORD *)(v10 + 8) )
    {
      *(_DWORD *)(v10 + 8) = ColorValue;
      v11 = *(unsigned __int8 *)(v10 + 5);
      *(_BYTE *)(v10 + 6) = 1;
      v12 = *((unsigned __int8 *)this + 20);
      v13 = *((unsigned __int8 *)this + 21);
      if ( v11 < v12 )
        LOBYTE(v12) = v11;
      *((_BYTE *)this + 20) = v12;
      if ( v11 < v13 )
        LOBYTE(v11) = v13;
      *((_BYTE *)this + 21) = v11;
    }
    hasEffect = Mob::hasEffect((int)this, MobEffect::invisibility);
    return Mob::setInvisible(this, hasEffect);
  }
}


// ===== _ZN3Mob9getEffectEP9MobEffect @ 0x262314 =====
int __fastcall Mob::getEffect(int a1, int a2)
{
  int v2; // r3
  unsigned int v3; // r2

  if ( *(_BYTE *)(a1 + 3177)
    && (v2 = *(_DWORD *)(a1 + 3164), v3 = *(_DWORD *)(a2 + 4), v3 < (*(_DWORD *)(a1 + 3168) - v2) >> 2) )
  {
    return *(_DWORD *)(v2 + 4 * v3);
  }
  else
  {
    return 0;
  }
}


// ===== _ZN3Mob21getWalkingSpeedEffectEv @ 0x262338 =====
int __fastcall Mob::getWalkingSpeedEffect(Mob *this)
{
  float v2; // s16

  v2 = 1.0;
  if ( Mob::hasEffect((int)this, MobEffect::movementSpeed) )
    v2 = (float)((float)(*(_DWORD *)(Mob::getEffect((int)this, MobEffect::movementSpeed) + 8) + 1) * 0.2) + 1.0;
  if ( Mob::hasEffect((int)this, MobEffect::movementSlowdown) )
    v2 = v2
       * (float)(1.0
               - (float)((float)(*(_DWORD *)(Mob::getEffect((int)this, MobEffect::movementSlowdown) + 8) + 1) * 0.15));
  if ( v2 >= 0.0 )
    return LODWORD(v2);
  else
    return 0;
}


// ===== _ZN3Mob23getWalkingSpeedModifierEv @ 0x2623dc =====
float __fastcall Mob::getWalkingSpeedModifier(Mob *this)
{
  return COERCE_FLOAT(Mob::getWalkingSpeedEffect(this)) * 0.7;
}


// ===== _ZN3Mob14jumpFromGroundEv @ 0x262430 =====
int __fastcall Mob::jumpFromGround(Mob *this)
{
  int result; // r0

  *((_DWORD *)this + 19) = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 468))(this);
  result = Mob::hasEffect((int)this, MobEffect::jump);
  if ( result )
  {
    result = Mob::getEffect((int)this, MobEffect::jump);
    *((float *)this + 19) = *((float *)this + 19) + (float)((float)(*(_DWORD *)(result + 8) + 1) * 0.1);
  }
  return result;
}


// ===== _ZN3Mob23getCurrentSwingDurationEv @ 0x262484 =====
int __fastcall Mob::getCurrentSwingDuration(Mob *this)
{
  if ( Mob::hasEffect((int)this, MobEffect::digSpeed) )
    return 7 - *(_DWORD *)(Mob::getEffect((int)this, MobEffect::digSpeed) + 8);
  if ( Mob::hasEffect((int)this, MobEffect::digSlowdown) )
    return 2 * (*(_DWORD *)(Mob::getEffect((int)this, MobEffect::digSlowdown) + 8) + 5);
  return 8;
}


// ===== _ZN3Mob16updateAttackAnimEv @ 0x2624d8 =====
int __fastcall Mob::updateAttackAnim(Mob *this)
{
  int v1; // s13
  float v2; // s14
  int result; // r0
  int v5; // r3
  bool v6; // cc

  result = Mob::getCurrentSwingDuration(this);
  if ( *((_BYTE *)this + 2972) )
  {
    v5 = *((_DWORD *)this + 744) + 1;
    v6 = result <= v5;
    if ( result <= v5 )
      v2 = 0.0;
    else
      *((_DWORD *)this + 744) = v5;
    if ( result <= v5 )
    {
      LOBYTE(v5) = 0;
      *((_DWORD *)this + 744) = 0;
    }
    else
    {
      v1 = v5;
    }
    if ( v6 )
      *((_BYTE *)this + 2972) = v5;
    else
      v2 = (float)v1;
  }
  else
  {
    *((_DWORD *)this + 744) = *((unsigned __int8 *)this + 2972);
    v2 = 0.0;
  }
  *((float *)this + 90) = v2 / (float)result;
  return result;
}


// ===== _ZN3Mob5swingEv @ 0x26252c =====
unsigned int __fastcall Mob::swing(unsigned int this)
{
  unsigned int v1; // r4
  int v2; // r5
  int CurrentSwingDuration; // kr00_4

  v1 = this;
  if ( !*(_BYTE *)(this + 2972)
    || (v2 = *(_DWORD *)(this + 2976),
        CurrentSwingDuration = Mob::getCurrentSwingDuration((Mob *)this),
        this = CurrentSwingDuration + ((unsigned int)CurrentSwingDuration >> 31),
        v2 >= CurrentSwingDuration / 2)
    || *(int *)(v1 + 2976) < 0 )
  {
    *(_DWORD *)(v1 + 2976) = -1;
    *(_BYTE *)(v1 + 2972) = 1;
  }
  return this;
}


// ===== _ZN3Mob25getDamageAfterMagicAbsorbERK18EntityDamageSourcei @ 0x262564 =====
int __fastcall Mob::getDamageAfterMagicAbsorb(int a1, int a2, int a3)
{
  int v6; // r3
  int v7; // r3

  if ( Mob::hasEffect(a1, MobEffect::damageResistance) )
  {
    v6 = *(_DWORD *)(a2 + 4);
    if ( v6 )
    {
      if ( (unsigned int)(v6 - 12) > 1 )
      {
        v7 = *(_DWORD *)(a1 + 3056)
           + (25 - 5 * (*(_DWORD *)(Mob::getEffect(a1, MobEffect::damageResistance) + 8) + 1)) * a3;
        a3 = v7 / 25;
        *(_DWORD *)(a1 + 3056) = v7 % 25;
      }
    }
  }
  return a3;
}


// ===== _ZN3Mob12getMaxHealthEv @ 0x2625d0 =====
int __fastcall Mob::getMaxHealth(Mob *this)
{
  if ( Mob::hasEffect((int)this, MobEffect::healthBoost) )
    return 4 * *(_DWORD *)(Mob::getEffect((int)this, MobEffect::healthBoost) + 8) + 14;
  else
    return 10;
}


// ===== _ZN3Mob15causeFallDamageEf @ 0x262600 =====
int __fastcall Mob::causeFallDamage(Mob *this, float a2)
{
  int Effect; // r0
  float v5; // s15
  double v6; // r0
  int v7; // r6
  void (__fastcall *v8)(Mob *, _DWORD *, int, int); // r8
  const char *v9; // r1
  void *v10; // r0
  int v11; // r2
  int v12; // r3
  _UNKNOWN **v13; // r6
  int v14; // r0
  int v15; // r2
  int v16; // r3
  float v17; // s14
  float v18; // s13
  bool v19; // nf
  float v20; // s14
  int v21; // s15
  bool v22; // fnf
  float v23; // s14
  int v24; // r0
  float *v25; // r1
  unsigned int *v26; // r3
  int v27; // r2
  _BYTE v29[4]; // [sp+8h] [bp-10h] BYREF
  _BYTE v30[4]; // [sp+Ch] [bp-Ch] BYREF
  _DWORD v31[2]; // [sp+10h] [bp-8h] BYREF

  Effect = Mob::getEffect((int)this, MobEffect::jump);
  if ( Effect )
    v5 = (float)(*(_DWORD *)(Effect + 8) + 1);
  else
    v5 = 0.0;
  v6 = ceil((float)((float)(a2 - v5) - 3.0));
  v7 = (int)v6;
  if ( (int)v6 > 0 )
  {
    v8 = *(void (__fastcall **)(Mob *, _DWORD *, int, int))(*(_DWORD *)this + 388);
    v9 = "damage.fallbig";
    if ( v7 <= 4 )
      v9 = "damage.fallsmall";
    sub_3AC20C(v31, v9, v29);
    v8(this, v31, 1061158912, 1065353216);
    v10 = (void *)(v31[0] - 12);
    if ( (int *)(v31[0] - 12) != &dword_FAFC38 )
    {
      v26 = (unsigned int *)(v31[0] - 4);
      __dmb(0xFu);
      do
        v27 = __ldrex(v26);
      while ( __strex(v27 - 1, v26) );
      __dmb(0xFu);
      if ( v27 <= 0 )
        operator delete(v10);
    }
    v11 = v7;
    v12 = *(_DWORD *)this;
    v31[1] = 5;
    v13 = &off_43D6F8;
    v31[0] = &off_43D6F8;
    v14 = (*(int (__fastcall **)(Mob *, _DWORD *, int))(v12 + 252))(this, v31, v11);
    v17 = *((float *)this + 6);
    v18 = (float)(int)v17;
    v19 = v17 < v18;
    if ( v17 >= v18 )
      v15 = (int)v17;
    else
      v14 = (int)v17;
    v20 = (float)(*((float *)this + 7) - *((float *)this + 42)) - 0.2;
    if ( v19 )
      v15 = v14 - 1;
    v21 = (int)v20;
    v22 = v20 < (float)(int)v20;
    v23 = *((float *)this + 8);
    if ( v22 )
      v13 = (_UNKNOWN **)v21;
    else
      v16 = v21;
    if ( v22 )
      v16 = (int)v13 - 1;
    if ( v23 < (float)(int)v23 )
      v24 = (int)v23 - 1;
    else
      v24 = (int)v23;
    LODWORD(v6) = TileSource::getTile((TileSource *)v30, *((const TilePos **)this + 12), v15, v16, v24);
    if ( v30[0] )
    {
      v25 = *(float **)(Tile::tiles[v30[0]] + 72);
      LODWORD(v6) = (*(int (__fastcall **)(Mob *, float *, _DWORD, _DWORD))(*(_DWORD *)this + 388))(
                      this,
                      v25 + 3,
                      *v25 * 0.5,
                      v25[1] * 0.75);
    }
  }
  return LODWORD(v6);
}


// ===== _ZN3Mob13hasAnyEffectsEv @ 0x2627e0 =====
int __fastcall Mob::hasAnyEffects(Mob *this)
{
  return *((unsigned __int8 *)this + 3177);
}


// ===== _ZN3Mob13getAllEffectsEv @ 0x2627e8 =====
char *__fastcall Mob::getAllEffects(Mob *this)
{
  return (char *)this + 3164;
}


// ===== _ZN3Mob12checkDespawnEv @ 0x264cd8 =====
int __fastcall Mob::checkDespawn(Level **this)
{
  int *NearestPlayer; // r1

  NearestPlayer = Level::getNearestPlayer(*(this + 14), (Entity *)this, -1.0);
  return Mob::checkDespawn((int)this, (Mob *)NearestPlayer);
}


// ===== _ZN3Mob15newServerAiStepEv @ 0x264cf8 =====
int __fastcall Mob::newServerAiStep(Mob *this)
{
  int v2; // r6
  _DWORD *v3; // r0
  _DWORD *v4; // r4
  _DWORD *v5; // r0
  _DWORD *v6; // r4

  ++*((_DWORD *)this + 745);
  Mob::checkDespawn((Level **)this);
  v2 = *((_DWORD *)this + 771);
  *((_BYTE *)this + 3061) = 0;
  v3 = *(_DWORD **)(v2 + 12);
  if ( v3 )
  {
    while ( 1 )
    {
      v4 = (_DWORD *)*v3;
      operator delete(v3);
      if ( !v4 )
        break;
      v3 = v4;
    }
  }
  memset(*(void **)(v2 + 4), 0, 4 * *(_DWORD *)(v2 + 8));
  v5 = *(_DWORD **)(v2 + 36);
  *(_DWORD *)(v2 + 16) = 0;
  *(_DWORD *)(v2 + 12) = 0;
  if ( v5 )
  {
    while ( 1 )
    {
      v6 = (_DWORD *)*v5;
      operator delete(v5);
      if ( !v6 )
        break;
      v5 = v6;
    }
  }
  memset(*(void **)(v2 + 28), 0, 4 * *(_DWORD *)(v2 + 32));
  *(_DWORD *)(v2 + 40) = 0;
  *(_DWORD *)(v2 + 36) = 0;
  GoalSelector::tick((int)this + 3100);
  GoalSelector::tick((int)this + 3088);
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 770) + 28))(*((_DWORD *)this + 770));
  (*(void (__fastcall **)(Mob *))(*(_DWORD *)this + 636))(this);
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 767) + 8))(*((_DWORD *)this + 767));
  (***((void (__fastcall ****)(_DWORD))this + 766))(*((_DWORD *)this + 766));
  return (***((int (__fastcall ****)(_DWORD))this + 768))(*((_DWORD *)this + 768));
}


// ===== _ZN3Mob11tickEffectsEv @ 0x265bd8 =====
unsigned int __fastcall Mob::tickEffects(Mob *this)
{
  int v2; // r3
  int v3; // r4
  MobEffectInstance *v4; // r0
  int v5; // r1
  int Int; // r6
  unsigned int result; // r0
  signed int v8; // r7
  int v9; // r8
  _BOOL4 v10; // r7
  int v11; // r3
  int v12; // s22
  float v13; // s18
  int v14; // s21
  int v15; // r6
  int v16; // r7
  float v17; // s23
  unsigned int v18; // r0
  float v19; // s24
  float v20; // s14
  float v21; // s18
  unsigned int v22; // r0
  float v23; // s20
  float v24; // s14
  float v25; // s24
  unsigned int v26; // r0
  float v27; // s13
  float v28; // s16
  float v29[3]; // [sp+8h] [bp-18h] BYREF
  float v30[3]; // [sp+14h] [bp-Ch] BYREF

  if ( !*((_BYTE *)this + 3177) )
    goto LABEL_16;
  v2 = *((_DWORD *)this + 791);
  if ( v2 == *((_DWORD *)this + 792) )
    goto LABEL_16;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(MobEffectInstance **)(v2 + 4 * v3);
    if ( !v4 )
      goto LABEL_7;
    if ( !MobEffectInstance::tick(v4, this) )
      break;
    if ( !*(_BYTE *)(*((_DWORD *)this + 14) + 12)
      && !(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 791) + 4 * v3) + 4) % 600) )
    {
      (*(void (__fastcall **)(Mob *))(*(_DWORD *)this + 684))(this);
    }
LABEL_7:
    if ( ++v3 == 32 )
      goto LABEL_12;
LABEL_8:
    v2 = *((_DWORD *)this + 791);
  }
  v5 = v3++;
  Mob::removeEffect(this, v5);
  if ( v3 != 32 )
    goto LABEL_8;
LABEL_12:
  if ( *((_BYTE *)this + 3176) )
  {
    if ( !*(_BYTE *)(*((_DWORD *)this + 14) + 12) )
      Mob::updateInvisibilityStatus(this);
    *((_BYTE *)this + 3176) = 0;
  }
LABEL_16:
  Int = SynchedEntityData::getInt((Mob *)((char *)this + 8), 7u);
  result = SynchedEntityData::getByte((Mob *)((char *)this + 8), 8u);
  v8 = result;
  if ( Int > 0 )
  {
    if ( (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 128))(this) )
    {
      result = Random::genrand_int32((Mob *)((char *)this + 440));
      v9 = -15 * (result / 0xF) + (result == 15 * (result / 0xF)) + 15 * (result / 0xF);
      v10 = v8 > 0;
      if ( !v10 )
      {
LABEL_19:
        if ( v9 )
        {
          v11 = BYTE2(Int);
          v12 = BYTE1(Int);
          v13 = *((float *)this + 6);
          v14 = (unsigned __int8)Int;
          v15 = *((_DWORD *)this + 14);
          if ( v10 )
            v16 = 24;
          else
            v16 = 23;
          v17 = (float)v11 * 0.0039216;
          v18 = Random::genrand_int32((Mob *)((char *)this + 440));
          v19 = *((float *)this + 7);
          v20 = (double)v18 * 2.32830644e-10;
          v21 = v13 + (float)((float)(v20 + -0.5) * *((float *)this + 43));
          v22 = Random::genrand_int32((Mob *)((char *)this + 440));
          v23 = *((float *)this + 8);
          v24 = (double)v22 * 2.32830644e-10;
          v25 = (float)(v19 - *((float *)this + 42)) + (float)(v24 * *((float *)this + 44));
          v26 = Random::genrand_int32((Mob *)((char *)this + 440));
          v27 = *((float *)this + 43);
          v30[0] = v17;
          v29[0] = v21;
          v30[1] = (float)v12 * 0.0039216;
          v30[2] = (float)v14 * 0.0039216;
          v29[1] = v25;
          v28 = (double)v26 * 2.32830644e-10;
          v29[2] = v23 + (float)((float)(v28 + -0.5) * v27);
          return Level::addParticle(v15, v16, (int)v29, (int)v30, 0);
        }
        return result;
      }
    }
    else
    {
      result = Random::genrand_int32((Mob *)((char *)this + 440));
      v10 = v8 > 0;
      v9 = (result >> 27) & 1;
      if ( !v10 )
        goto LABEL_19;
    }
    result = Random::genrand_int32((Mob *)((char *)this + 440));
    if ( result == 5 * (result / 5) )
      v9 &= 1u;
    else
      v9 = 0;
    goto LABEL_19;
  }
  return result;
}


// ===== _ZN3Mob8baseTickEv @ 0x265e20 =====
unsigned int __fastcall Mob::baseTick(Mob *this)
{
  int v2; // r3
  int v3; // r3
  int v4; // r2
  int v5; // r3
  int v6; // r3
  __int64 v7; // r2
  bool v8; // zf
  int v9; // r3
  unsigned int result; // r0
  int v11; // r2
  int v12; // r3
  int v13; // r2
  int v14; // r3
  int v15; // r4
  int v16; // r3
  int v17; // r7
  unsigned int v18; // s24
  unsigned int v19; // r4
  unsigned int v20; // s22
  unsigned int v21; // s26
  unsigned int v22; // r8
  unsigned int v23; // r0
  float v24; // s23
  unsigned int v25; // s25
  unsigned int v26; // r0
  float v27; // s21
  float v28; // s14
  float v29; // s23
  unsigned int v30; // r0
  float v31; // s20
  float v32; // s12
  float v33; // s21
  unsigned int v34; // r0
  unsigned int v35; // s12
  float v36; // s3
  int v37; // r4
  float v38; // s4
  float v39; // s6
  float v40; // s14
  float v41; // s7
  float v42; // s8
  float v43; // s10
  float v44; // s12
  float v45; // s14
  int v46; // r3
  int v47; // r0
  void (__fastcall *v48)(Mob *); // r3
  char *v49; // r4
  int v50; // r3
  unsigned int *v51; // r1
  int v52; // r7
  int v53; // r3
  int v54; // r2
  unsigned int v55; // r0
  char *v56; // r5
  int v57; // r7
  char *v58; // r2
  char *v59; // r1
  unsigned int v60; // r0
  int v61; // r12
  int v62; // r1
  unsigned int v63; // r3
  unsigned int v64; // r7
  unsigned int v65; // s19
  unsigned int v66; // r11
  unsigned int v67; // r10
  unsigned int v68; // s18
  unsigned int v69; // r0
  float v70; // s1
  float v71; // s2
  float v72; // s3
  int v73; // s10
  int v74; // r7
  float v75; // s4
  float v76; // s6
  float v77; // s8
  float v78; // s10
  float v79; // s12
  float v80; // s14
  int v81; // r3
  char *v82; // r1
  int v83; // r3
  unsigned int v84; // r2
  char *v85; // r0
  int v86; // [sp+8h] [bp-2Ch]
  float v87; // [sp+18h] [bp-1Ch] BYREF
  float v88; // [sp+1Ch] [bp-18h]
  float v89; // [sp+20h] [bp-14h]
  float v90; // [sp+24h] [bp-10h] BYREF
  int v91; // [sp+28h] [bp-Ch]
  float v92; // [sp+2Ch] [bp-8h]

  *((_DWORD *)this + 89) = *((_DWORD *)this + 90);
  Entity::baseTick(this);
  if ( !(*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 208))(this) )
  {
    v2 = *((_DWORD *)this + 788);
    *((_DWORD *)this + 788) = v2 + 1;
    if ( !(v2 << 28)
      && *((_DWORD *)this + 788) > (signed int)(Random::genrand_int32((Mob *)((char *)this + 440)) % 0x7D0) )
    {
      v47 = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 456))(this);
      v48 = *(void (__fastcall **)(Mob *))(*(_DWORD *)this + 452);
      *((_DWORD *)this + 788) = -v47;
      v48(this);
    }
  }
  if ( (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 232))(this)
    && (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 124))(this) )
  {
    v46 = *(_DWORD *)this;
    v91 = 4;
    v90 = COERCE_FLOAT(&off_43D6F8);
    (*(void (__fastcall **)(Mob *, float *, int))(v46 + 252))(this, &v90, 1);
  }
  if ( !(*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 232))(this)
    || !(*(int (__fastcall **)(Mob *, int))(*(_DWORD *)this + 152))(this, Material::water)
    || Mob::hasEffect((int)this, MobEffect::waterBreathing)
    || (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 436))(this) )
  {
    if ( !(*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 436))(this)
      && (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 232))(this) )
    {
      *((_DWORD *)this + 55) = *((_DWORD *)this + 77);
    }
  }
  else
  {
    if ( *((_DWORD *)this + 55) == -19 )
    {
      v49 = (char *)this + 440;
      v86 = 8;
      *((_DWORD *)this + 55) = 0;
      do
      {
        v50 = *((_DWORD *)this + 735);
        if ( v50 < 624 )
        {
          v62 = v50 + 1;
          v63 = *((_DWORD *)this + v50 + 111);
        }
        else
        {
          if ( v50 == 625 )
          {
            v82 = (char *)this + 440;
            v83 = 1;
            v84 = 5489;
            *((_DWORD *)this + 111) = 5489;
            do
            {
              v85 = v82 + 440;
              v82 += 4;
              v84 = v83 + 1812433253 * (v84 ^ (v84 >> 30));
              ++v83;
              *((_DWORD *)v85 - 108) = v84;
            }
            while ( v83 != 624 );
            *((_DWORD *)this + 735) = 624;
          }
          v51 = (unsigned int *)((char *)this + 440);
          v52 = *((_DWORD *)this + 111);
          v53 = 227;
          v54 = 440;
          do
          {
            v55 = v52 & 0x80000000;
            v56 = &v49[v54 - 432];
            v54 = (char *)++v51 - (char *)this;
            --v53;
            v52 = *(_DWORD *)v56;
            *v51 = v51[397]
                 ^ ((*(_DWORD *)v56 & 0x7FFFFFFF | v55) >> 1)
                 ^ Random::genrand_int32(void)::mag01[*(_DWORD *)v56 & 1 | v55 & 1];
          }
          while ( v53 );
          v57 = *((_DWORD *)this + 338);
          v58 = (char *)this + 440;
          do
          {
            v59 = v58 + 440;
            v60 = v57 & 0x80000000;
            v61 = *(_DWORD *)&v49[v53 + 4];
            v53 += 4;
            v57 = *((_DWORD *)v58 + 229);
            v58 += 4;
            *((_DWORD *)v59 + 118) = v61
                                   ^ ((v57 & 0x7FFFFFFF | v60) >> 1)
                                   ^ Random::genrand_int32(void)::mag01[v57 & 1 | v60 & 1];
          }
          while ( v53 != 1584 );
          v62 = 1;
          v63 = *((_DWORD *)this + 111);
          *((_DWORD *)this + 734) = *((_DWORD *)this + 507)
                                  ^ ((v63 & 0x7FFFFFFF | *((_DWORD *)this + 734) & 0x80000000) >> 1)
                                  ^ Random::genrand_int32(void)::mag01[v63 & 1];
        }
        *((_DWORD *)this + 735) = v62;
        v64 = ((((v63 ^ (v63 >> 11)) << 7) & 0x9D2C5680 ^ v63 ^ (v63 >> 11)) << 15)
            & 0xEFC60000
            ^ ((v63 ^ (v63 >> 11)) << 7)
            & 0x9D2C5680
            ^ v63
            ^ (v63 >> 11);
        v65 = Random::genrand_int32((Mob *)((char *)this + 440));
        v66 = Random::genrand_int32((Mob *)((char *)this + 440));
        v67 = Random::genrand_int32((Mob *)((char *)this + 440));
        v68 = Random::genrand_int32((Mob *)((char *)this + 440));
        v69 = Random::genrand_int32((Mob *)((char *)this + 440));
        v70 = *((float *)this + 6);
        v71 = *((float *)this + 8);
        v72 = *((float *)this + 7);
        v73 = (v64 >> 18) ^ v64;
        v74 = *((_DWORD *)this + 14);
        v91 = *((int *)this + 19);
        v92 = *((float *)this + 20);
        v90 = *((float *)this + 18);
        v75 = (double)v65 * 2.32830644e-10;
        v76 = (double)v68 * 2.32830644e-10;
        v77 = (double)v66 * 2.32830644e-10;
        v78 = (double)(unsigned int)v73 * 2.32830644e-10;
        v79 = (double)v69 * 2.32830644e-10;
        v80 = (double)v67 * 2.32830644e-10;
        v87 = (float)(v70 - v75) + v78;
        v89 = (float)(v76 + v71) - v79;
        v88 = (float)(v77 + v72) - v80;
        Level::addParticle(v74, 1, (int)&v87, (int)&v90, 0);
        --v86;
      }
      while ( v86 );
      v81 = *(_DWORD *)this;
      v91 = 9;
      v90 = COERCE_FLOAT(&off_43D6F8);
      (*(void (__fastcall **)(Mob *, float *, int))(v81 + 252))(this, &v90, 2);
    }
    else
    {
      --*((_DWORD *)this + 55);
    }
    if ( !*(_BYTE *)(*((_DWORD *)this + 14) + 12) && Entity::isRiding(this) && Entity::isMob(*((Entity **)this + 63)) )
      (*(void (__fastcall **)(Mob *, int))(*(_DWORD *)this + 400))(this, 1);
  }
  v3 = *((_DWORD *)this + 97);
  v4 = *((_DWORD *)this + 99);
  if ( v3 > 0 )
    *((_DWORD *)this + 97) = v3 - 1;
  v5 = *((_DWORD *)this + 93);
  *((_DWORD *)this + 98) = v4;
  if ( v5 > 0 )
    *((_DWORD *)this + 93) = v5 - 1;
  v6 = *((_DWORD *)this + 54);
  if ( v6 > 0 )
    *((_DWORD *)this + 54) = v6 - 1;
  v7 = *((_QWORD *)this + 392);
  v8 = HIDWORD(v7) == -1;
  if ( HIDWORD(v7) == -1 )
    v8 = (_DWORD)v7 == -1;
  if ( !v8 )
  {
    v9 = *((_DWORD *)this + 787);
    if ( v9 <= 0 )
      (*(void (__fastcall **)(Mob *, _DWORD, _DWORD))(*(_DWORD *)this + 576))(this, 0, v7);
    else
      *((_DWORD *)this + 787) = v9 - 1;
  }
  if ( *((int *)this + 91) <= 0 )
  {
    v15 = *((unsigned __int8 *)this + 275);
    v16 = *((_DWORD *)this + 96) + 1;
    *((_DWORD *)this + 96) = v16;
    if ( !v15 && v16 > 20 )
    {
      if ( (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 308))(this) == 319 )
      {
        *((_BYTE *)this + 275) = 1;
      }
      else
      {
        (*(void (__fastcall **)(Mob *))(*(_DWORD *)this + 524))(this);
        v17 = 20;
        (*(void (__fastcall **)(Mob *))(*(_DWORD *)this + 12))(this);
        do
        {
          v18 = Random::genrand_int32((Mob *)((char *)this + 440));
          v19 = Random::genrand_int32((Mob *)((char *)this + 440));
          v20 = Random::genrand_int32((Mob *)((char *)this + 440));
          v21 = Random::genrand_int32((Mob *)((char *)this + 440));
          v22 = Random::genrand_int32((Mob *)((char *)this + 440));
          v23 = Random::genrand_int32((Mob *)((char *)this + 440));
          v24 = *((float *)this + 6);
          v25 = v23;
          v26 = Random::genrand_int32((Mob *)((char *)this + 440));
          v27 = *((float *)this + 7);
          v28 = (double)v26 * 2.32830644e-10;
          v29 = (float)(v24 - *((float *)this + 43))
              + (float)((float)(*((float *)this + 43) + *((float *)this + 43)) * v28);
          v30 = Random::genrand_int32((Mob *)((char *)this + 440));
          v31 = *((float *)this + 8);
          v32 = (double)v30 * 2.32830644e-10;
          v33 = v27 + (float)(v32 * *((float *)this + 44));
          v34 = Random::genrand_int32((Mob *)((char *)this + 440));
          v35 = v19;
          v36 = *((float *)this + 43);
          v37 = *((_DWORD *)this + 14);
          v87 = v29;
          v88 = v33;
          v38 = (double)v35 * 2.32830644e-10;
          v39 = (double)v21 * 2.32830644e-10;
          v40 = (double)v25 * 2.32830644e-10;
          v41 = v40 + v40;
          v42 = (double)v18 * 2.32830644e-10;
          v43 = (double)v20 * 2.32830644e-10;
          v44 = (double)v22 * 2.32830644e-10;
          v45 = (double)v34 * 2.32830644e-10;
          v89 = (float)(v31 - v36) + (float)((float)(v36 + v36) * v45);
          v90 = (float)((float)((float)(v42 + v42) * (float)((float)(v38 + v38) + -1.0))
                      - (float)((float)(v38 + v38) + -1.0))
              * 0.02;
          *(float *)&v91 = (float)((float)((float)(v43 + v43) * (float)((float)(v39 + v39) + -1.0))
                                 - (float)((float)(v39 + v39) + -1.0))
                         * 0.02;
          v92 = (float)((float)((float)(v44 + v44) * (float)(v41 + -1.0)) - (float)(v41 + -1.0)) * 0.02;
          Level::addParticle(v37, 4, (int)&v87, (int)&v90, 0);
          --v17;
        }
        while ( v17 );
      }
    }
  }
  result = Mob::tickEffects(this);
  v11 = *((_DWORD *)this + 85);
  *((_DWORD *)this + 755) = *((_DWORD *)this + 754);
  v12 = *((_DWORD *)this + 87);
  *((_DWORD *)this + 86) = v11;
  v13 = *((_DWORD *)this + 21);
  *((_DWORD *)this + 88) = v12;
  v14 = *((_DWORD *)this + 22);
  *((_DWORD *)this + 23) = v13;
  *((_DWORD *)this + 24) = v14;
  return result;
}


// ===== _ZN3Mob8updateAiEv @ 0x266570 =====
unsigned int __fastcall Mob::updateAi(Mob *this)
{
  int v3; // r3
  Level *v4; // r0
  int *NearestPlayer; // r0
  char *v6; // r4
  int v7; // r3
  int v8; // r2
  int v9; // r6
  unsigned int *v10; // r1
  int v11; // r3
  unsigned int v12; // r0
  char *v13; // r7
  int v14; // r6
  char *v15; // r2
  char *v16; // r1
  unsigned int v17; // r0
  int v18; // r12
  int v19; // r0
  unsigned int v20; // r3
  int v21; // r1
  float v22; // s14
  char *v23; // r6
  __int64 v24; // r2
  bool v25; // zf
  int *Entity; // r0
  int *v27; // r7
  void (__fastcall *v28)(Mob *, int *, int, int); // r8
  int v29; // r0
  int v30; // r3
  int v31; // r6
  unsigned int result; // r0
  float v33; // s14
  int *v34; // r0
  bool v35; // zf
  float v36; // s14
  float v37; // s15
  float v38; // s15
  unsigned int v39; // r1
  char *v40; // r2
  int v41; // r3
  char *v42; // r0
  float v43; // s15
  float v44; // s15

  v3 = *((_DWORD *)this + 745) + 1;
  v4 = (Level *)*((_DWORD *)this + 14);
  *((_DWORD *)this + 745) = v3;
  NearestPlayer = Level::getNearestPlayer(v4, this, -1.0);
  v6 = (char *)this + 440;
  Mob::checkDespawn((int)this, (Mob *)NearestPlayer);
  v7 = *((_DWORD *)this + 735);
  *((_DWORD *)this + 739) = 0;
  *((_DWORD *)this + 740) = 0;
  if ( v7 < 624 )
  {
    v19 = v7 + 1;
    v20 = *((_DWORD *)this + v7 + 111);
  }
  else
  {
    if ( v7 == 625 )
    {
      v39 = 5489;
      v40 = (char *)this + 440;
      v41 = 1;
      *((_DWORD *)this + 111) = 5489;
      do
      {
        v42 = v40 + 440;
        v40 += 4;
        v39 = v41 + 1812433253 * (v39 ^ (v39 >> 30));
        ++v41;
        *((_DWORD *)v42 - 108) = v39;
      }
      while ( v41 != 624 );
      *((_DWORD *)this + 735) = 624;
    }
    v8 = 440;
    v9 = *((_DWORD *)this + 111);
    v10 = (unsigned int *)((char *)this + 440);
    v11 = 227;
    do
    {
      v12 = v9 & 0x80000000;
      v13 = &v6[v8 - 432];
      v8 = (char *)++v10 - (char *)this;
      --v11;
      v9 = *(_DWORD *)v13;
      *v10 = v10[397]
           ^ ((*(_DWORD *)v13 & 0x7FFFFFFF | v12) >> 1)
           ^ Random::genrand_int32(void)::mag01[*(_DWORD *)v13 & 1 | v12 & 1];
    }
    while ( v11 );
    v14 = *((_DWORD *)this + 338);
    v15 = (char *)this + 440;
    do
    {
      v16 = v15 + 440;
      v17 = v14 & 0x80000000;
      v18 = *(_DWORD *)&v6[v11 + 4];
      v11 += 4;
      v14 = *((_DWORD *)v15 + 229);
      v15 += 4;
      *((_DWORD *)v16 + 118) = v18
                             ^ ((v14 & 0x7FFFFFFF | v17) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v14 & 1 | v17 & 1];
    }
    while ( v11 != 1584 );
    v19 = 1;
    v20 = *((_DWORD *)this + 111);
    *((_DWORD *)this + 734) = *((_DWORD *)this + 507)
                            ^ ((v20 & 0x7FFFFFFF | *((_DWORD *)this + 734) & 0x80000000) >> 1)
                            ^ Random::genrand_int32(void)::mag01[v20 & 1];
  }
  v21 = v20 ^ (v20 >> 11);
  *((_DWORD *)this + 735) = v19;
  v22 = (double)((((v21 << 7) & 0x9D2C5680 ^ v21) << 15)
               & 0xEFC60000
               ^ (v21 << 7)
               & 0x9D2C5680
               ^ v21
               ^ (((((v21 << 7) & 0x9D2C5680 ^ v21) << 15) & 0xEFC60000 ^ (v21 << 7) & 0x9D2C5680 ^ v21) >> 18))
      * 2.32830644e-10;
  if ( v22 < 0.02 )
  {
    v34 = Level::getNearestPlayer(*((Level **)this + 14), this, 8.0);
    if ( v34 )
    {
      v23 = (char *)this + 3120;
      *((_QWORD *)this + 390) = *(_QWORD *)Entity::getUniqueID((Entity *)v34);
      *((_DWORD *)this + 100) = Random::genrand_int32((Mob *)((char *)this + 440)) % 0x14 + 10;
      v24 = *((_QWORD *)this + 390);
      v35 = *((_DWORD *)this + 781) == -1;
      if ( *((_DWORD *)this + 781) == -1 )
        v35 = (_DWORD)v24 == -1;
      if ( !v35 )
        goto LABEL_14;
LABEL_27:
      v36 = (double)Random::genrand_int32((Mob *)((char *)this + 440)) * 2.32830644e-10;
      if ( v36 < 0.05 )
      {
        v43 = (double)Random::genrand_int32((Mob *)((char *)this + 440)) * 2.32830644e-10;
        v37 = (float)(v43 + -0.5) * 20.0;
        *((float *)this + 741) = v37;
      }
      else
      {
        v37 = *((float *)this + 741);
      }
      v38 = *((float *)this + 21) + v37;
      *((_DWORD *)this + 22) = *((_DWORD *)this + 746);
      *((float *)this + 21) = v38;
      goto LABEL_18;
    }
    v23 = (char *)this + 3120;
    v44 = (double)Random::genrand_int32((Mob *)((char *)this + 440)) * 2.32830644e-10;
    *((float *)this + 741) = (float)(v44 + -0.5) * 20.0;
  }
  else
  {
    v23 = (char *)this + 3120;
  }
  v24 = *(_QWORD *)v23;
  v25 = *((_DWORD *)v23 + 1) == -1;
  if ( *((_DWORD *)v23 + 1) == -1 )
    v25 = (_DWORD)v24 == -1;
  if ( v25 )
    goto LABEL_27;
LABEL_14:
  Entity = Level::getEntity(*((_DWORD **)this + 14), v24, 0);
  *(_QWORD *)v23 = -1;
  v27 = Entity;
  if ( Entity )
  {
    v28 = *(void (__fastcall **)(Mob *, int *, int, int))(*(_DWORD *)this + 516);
    v29 = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 568))(this);
    v28(this, v27, 1092616192, v29);
    v30 = *((_DWORD *)this + 100);
    *((_DWORD *)this + 100) = v30 - 1;
    if ( v30 <= 0 || *((_BYTE *)v27 + 321) || COERCE_FLOAT(Entity::distanceToSqr((Entity *)v27, this)) > 64.0 )
      *(_QWORD *)v23 = -1;
    else
      *(_QWORD *)v23 = *(_QWORD *)Entity::getUniqueID((Entity *)v27);
  }
LABEL_18:
  v31 = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 140))(this);
  result = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 148))(this) | v31;
  if ( (_BYTE)result )
  {
    result = Random::genrand_int32((Mob *)((char *)this + 440));
    v33 = (double)result * 2.32830644e-10;
    *((_BYTE *)this + 3061) = v33 < 0.8;
  }
  return result;
}


// ===== _ZN3Mob9getTargetEv @ 0x266f84 =====
int *__fastcall Mob::getTarget(Mob *this)
{
  __int64 v1; // r2
  bool v2; // zf

  v1 = *((_QWORD *)this + 389);
  v2 = HIDWORD(v1) == -1;
  if ( HIDWORD(v1) == -1 )
    v2 = (_DWORD)v1 == -1;
  if ( v2 )
    return 0;
  else
    return Level::getMob(*((_DWORD **)this + 14), v1);
}


// ===== _ZN3Mob11updateMobIdER14EntityUniqueID @ 0x266fa4 =====
int *__fastcall Mob::updateMobId(int a1, int a2)
{
  __int64 v2; // r2
  bool v3; // zf
  int *result; // r0

  v2 = *(_QWORD *)a2;
  v3 = *(_DWORD *)(a2 + 4) == -1;
  if ( *(_DWORD *)(a2 + 4) == -1 )
    v3 = (_DWORD)v2 == -1;
  if ( v3 || (result = Level::getMob(*(_DWORD **)(a1 + 56), v2)) == 0 )
  {
    *(_QWORD *)a2 = -1;
    return 0;
  }
  return result;
}


// ===== _ZN3Mob16getLastHurtByMobEv @ 0x266fd4 =====
int *__fastcall Mob::getLastHurtByMob(Mob *this)
{
  return Mob::updateMobId((int)this, (int)this + 3136);
}


// ===== _ZN3Mob14getLastHurtMobEv @ 0x266fdc =====
int *__fastcall Mob::getLastHurtMob(Mob *this)
{
  return Mob::updateMobId((int)this, (int)this + 3128);
}


// ===== _ZN3Mob3dieER18EntityDamageSource @ 0x268294 =====
int __fastcall Mob::die(Mob *this, EntityDamageSource *a2)
{
  int v4; // r0

  if ( (*(int (__fastcall **)(EntityDamageSource *))(*(_DWORD *)a2 + 12))(a2) )
  {
    v4 = *((_DWORD *)a2 + 2);
    if ( *((int *)this + 751) > 0 )
    {
      if ( v4 )
        (*(void (__fastcall **)(int, Mob *))(*(_DWORD *)v4 + 284))(v4, this);
    }
  }
  if ( !*(_BYTE *)(*((_DWORD *)this + 14) + 12) )
  {
    if ( !(*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 544))(this) )
      (*(void (__fastcall **)(Mob *))(*(_DWORD *)this + 620))(this);
    Level::broadcastEntityEvent(*((_DWORD *)this + 14), this, 3);
  }
  Entity::removeAllRiders(this);
  return Mob::removeAllEffects(this);
}


// ===== _ZN3Mob4hurtER18EntityDamageSourcei @ 0x268ed8 =====
int __fastcall Mob::hurt(Mob *this, EntityDamageSource *a2, int a3)
{
  int v3; // r3
  int v5; // r5
  int v8; // r3
  int (__fastcall *v9)(EntityDamageSource *); // r3
  unsigned __int8 v10; // r0
  int v11; // r1
  int v12; // r5
  int v14; // r5
  int v15; // r3
  void (__fastcall *v16)(Mob *, int, EntityDamageSource *); // r3
  float v17; // r0
  float *v18; // r5
  float v19; // s18
  float i; // s19
  float v21; // s18
  float v22; // r0
  float v23; // s19
  float v24; // r0
  void (__fastcall *v25)(Mob *, float *, int, _DWORD, _DWORD); // r12
  int v26; // r3
  void (__fastcall *v27)(Mob *, int *, int, int); // r6
  int v28; // r8
  int v29; // r0
  void *v30; // r0
  unsigned int *v31; // r3
  int v32; // r2
  int Difficulty; // r0
  void (__fastcall *v34)(Mob *, int *, int, int); // r7
  int v35; // r8
  int v36; // r0
  float v37; // r0
  _BYTE v38[4]; // [sp+8h] [bp-8h] BYREF
  int v39; // [sp+Ch] [bp-4h] BYREF

  v3 = *((_DWORD *)this + 14);
  v5 = *(unsigned __int8 *)(v3 + 12);
  if ( *(_BYTE *)(v3 + 12) )
    return 0;
  v8 = *((_DWORD *)this + 91);
  *((_DWORD *)this + 745) = v5;
  if ( v8 <= 0 )
    return 0;
  v9 = *(int (__fastcall **)(EntityDamageSource *))(*(_DWORD *)a2 + 12);
  *((_DWORD *)this + 103) = 1069547520;
  if ( v9(a2) && (*(int (__fastcall **)(_DWORD))(**((_DWORD **)a2 + 2) + 308))(*((_DWORD *)a2 + 2)) == 319 )
    *((_BYTE *)this + 3160) = 1;
  v10 = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 212))(this);
  if ( (float)*((int *)this + 54) <= vcvts_n_f32_s32(*((_DWORD *)this + 81), 1u) )
  {
    v14 = *((_DWORD *)this + 91);
    v15 = *(_DWORD *)this;
    *((_DWORD *)this + 54) = *((_DWORD *)this + 81);
    *((_DWORD *)this + 92) = v14;
    v16 = *(void (__fastcall **)(Mob *, int, EntityDamageSource *))(v15 + 484);
    v12 = v10 ^ 1;
    *((_DWORD *)this + 763) = a3;
    v16(this, a3, a2);
    *((_DWORD *)this + 94) = 10;
    *((_DWORD *)this + 93) = 10;
    goto LABEL_7;
  }
  v11 = *((_DWORD *)this + 763);
  if ( a3 > v11 )
  {
    v12 = 0;
    (*(void (__fastcall **)(Mob *, int, EntityDamageSource *))(*(_DWORD *)this + 484))(this, a3 - v11, a2);
    *((_DWORD *)this + 763) = a3;
LABEL_7:
    if ( (*(int (__fastcall **)(EntityDamageSource *))(*(_DWORD *)a2 + 12))(a2)
      && ((*(int (__fastcall **)(_DWORD))(**((_DWORD **)a2 + 2) + 236))(*((_DWORD *)a2 + 2))
       || (*(int (__fastcall **)(EntityDamageSource *))(*(_DWORD *)a2 + 8))(a2)
       && (*(int (__fastcall **)(_DWORD))(**((_DWORD **)a2 + 3) + 236))(*((_DWORD *)a2 + 3))) )
    {
      Difficulty = Level::getDifficulty(*((Level **)this + 14));
      Entity::setOnFire(this, 2 * Difficulty);
    }
    *((_DWORD *)this + 95) = 0;
    if ( v12 )
    {
      Level::broadcastEntityEvent(*((_DWORD *)this + 14), this, 2);
      (*(void (__fastcall **)(Mob *))(*(_DWORD *)this + 356))(this);
      v17 = COERCE_FLOAT((*(int (__fastcall **)(EntityDamageSource *))(*(_DWORD *)a2 + 12))(a2));
      if ( v17 == 0.0 )
      {
        v37 = COERCE_FLOAT(Mth::random(0));
        *((float *)this + 95) = (float)(int)(float)(v37 + v37) * 180.0;
      }
      else
      {
        v18 = (float *)*((_DWORD *)a2 + 2);
        v19 = v18[6] - *((float *)this + 6);
        for ( i = v18[8] - *((float *)this + 8);
              (float)((float)(v19 * v19) + (float)(i * i)) < 0.0001;
              i = (float)(v23 - v17) * 0.01 )
        {
          v21 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v17)));
          v22 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v21)));
          v19 = (float)(v21 - v22) * 0.01;
          v23 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v22)));
          v17 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v23)));
        }
        v24 = atan2f(i, v19);
        v25 = *(void (__fastcall **)(Mob *, float *, int, _DWORD, _DWORD))(*(_DWORD *)this + 408);
        *((float *)this + 95) = (float)(v24 * 57.296) - *((float *)this + 21);
        v25(this, v18, a3, LODWORD(v19), LODWORD(i));
        if ( Entity::isMob((Entity *)v18) )
          (*(void (__fastcall **)(Mob *, float *))(*(_DWORD *)this + 576))(this, v18);
      }
      v26 = *(_DWORD *)this;
      if ( *((int *)this + 91) > 0 )
      {
        v27 = *(void (__fastcall **)(Mob *, int *, int, int))(v26 + 388);
        (*(void (__fastcall **)(int *, Mob *))(v26 + 648))(&v39, this);
        v28 = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 640))(this);
        v29 = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 444))(this);
        v27(this, &v39, v28, v29);
        v30 = (void *)(v39 - 12);
        if ( (int *)(v39 - 12) != &dword_FAFC38 )
        {
          v31 = (unsigned int *)(v39 - 4);
          __dmb(0xFu);
          do
            v32 = __ldrex(v31);
          while ( __strex(v32 - 1, v31) );
          __dmb(0xFu);
          if ( v32 <= 0 )
            operator delete(v30);
        }
        return 1;
      }
      v34 = *(void (__fastcall **)(Mob *, int *, int, int))(v26 + 388);
      (*(void (__fastcall **)(int *, Mob *))(v26 + 652))(&v39, this);
      v35 = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 640))(this);
      v36 = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 444))(this);
      v34(this, &v39, v35, v36);
      sub_3AA720(v39 - 12, v38);
    }
    else if ( *((int *)this + 91) > 0 )
    {
      return 1;
    }
    v5 = 1;
    (*(void (__fastcall **)(Mob *, EntityDamageSource *))(*(_DWORD *)this + 412))(this, a2);
  }
  return v5;
}


// ===== _ZN3Mob17getItemInHandIconEPK12ItemInstancei @ 0x26dbd0 =====
int __fastcall Mob::getItemInHandIcon(Mob *this, const ItemInstance *a2, int a3)
{
  int v4; // r1

  v4 = (*(int (__fastcall **)(_DWORD, Mob *))(**((_DWORD **)a2 + 1) + 148))(*((_DWORD *)a2 + 1), this);
  return ItemInstance::getIcon(a2, v4, 0);
}


// ===== _ZN3Mob5_ctorEv @ 0x26f348 =====
void __fastcall Mob::_ctor(Mob *this)
{
  unsigned __int8 *v1; // r6
  unsigned int v3; // r0
  int v4; // r3
  float v5; // r0
  int v6; // r1
  int v7; // r2
  int (__fastcall *v8)(Mob *, int, int, int); // r7
  int v9; // r3
  Mth *v10; // r0
  float v11; // r0
  float v12; // r0
  float v13; // s15
  LookControl *v14; // r6
  int v15; // r0
  MoveControl *v16; // r6
  int v17; // r0
  JumpControl *v18; // r6
  int v19; // r0
  BodyControl *v20; // r6
  void *v21; // r0
  int v22; // r7
  int v23; // r6
  int v24; // r0
  int v25; // r3
  int v26; // r5
  _DWORD *v27; // r0
  void *v28; // r0
  _DWORD *v29; // r0
  void *v30; // r0
  int v31; // r5
  _DWORD *v32; // r0
  _DWORD *v33; // r4
  void *v34; // r0
  _DWORD *v35; // r0
  _DWORD *v36; // r4
  void *v37; // r0
  _DWORD *v38; // r4
  _DWORD *v39; // r4
  Mob *v40; // [sp+0h] [bp-Ch] BYREF
  int v41; // [sp+4h] [bp-8h] BYREF

  v1 = (unsigned __int8 *)this + 8;
  Entity::enableAutoSendPosRot(this, 1);
  v41 = 0;
  SynchedEntityData::define<int>((int)v1, 7u, &v41);
  LOBYTE(v41) = 0;
  SynchedEntityData::define<signed char>(v1, 8u, (unsigned __int8 *)&v41);
  Mob::_init(this);
  v3 = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 480))(this);
  v4 = *((_DWORD *)this + 14);
  *((_BYTE *)this + 268) = 1;
  *((_DWORD *)this + 91) = v3;
  if ( v4 )
  {
    v3 = -(Random::genrand_int32((Random *)(v4 + 96)) % 0x64);
    *((_DWORD *)this + 788) = v3;
  }
  v5 = COERCE_FLOAT(Mth::random((Mth *)v3));
  v6 = *((_DWORD *)this + 6);
  v7 = *((_DWORD *)this + 7);
  v8 = *(int (__fastcall **)(Mob *, int, int, int))(*(_DWORD *)this + 16);
  v9 = *((_DWORD *)this + 8);
  *((float *)this + 84) = (float)(v5 * 0.01) + 0.01;
  v10 = (Mth *)v8(this, v6, v7, v9);
  v11 = COERCE_FLOAT(Mth::random(v10));
  *((float *)this + 83) = v11 * 12398.0;
  v12 = COERCE_FLOAT(Mth::random((Mth *)LODWORD(v11)));
  *((_DWORD *)this + 51) = 1056964608;
  v13 = (float)(3.1416 + 3.1416) * v12;
  *((float *)this + 21) = v13;
  *((float *)this + 87) = v13;
  v14 = (LookControl *)operator new(0x20u);
  LookControl::LookControl(v14, this);
  v15 = *((_DWORD *)this + 766);
  *((_DWORD *)this + 766) = v14;
  if ( v15 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v15 + 8))(v15);
  v16 = (MoveControl *)operator new(0x1Cu);
  MoveControl::MoveControl(v16, this);
  v17 = *((_DWORD *)this + 767);
  *((_DWORD *)this + 767) = v16;
  if ( v17 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v17 + 4))(v17);
  v18 = (JumpControl *)operator new(0xCu);
  JumpControl::JumpControl(v18, this);
  v19 = *((_DWORD *)this + 768);
  *((_DWORD *)this + 768) = v18;
  if ( v19 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v19 + 8))(v19);
  v20 = (BodyControl *)operator new(0xCu);
  BodyControl::BodyControl(v20, this);
  v21 = (void *)*((_DWORD *)this + 769);
  *((_DWORD *)this + 769) = v20;
  if ( v21 )
    operator delete(v21);
  v22 = *((_DWORD *)this + 14);
  v23 = operator new(0x30u);
  PathNavigation::PathNavigation(v23, (int)this, v22, 1098907648);
  v24 = *((_DWORD *)this + 770);
  *((_DWORD *)this + 770) = v23;
  if ( v24 )
    (*(void (__fastcall **)(int))(*(_DWORD *)v24 + 4))(v24);
  v40 = this;
  make_unique<Sensing<Mob * const>>(&v41, (int *)&v40);
  v25 = v41;
  v26 = *((_DWORD *)this + 771);
  v41 = 0;
  *((_DWORD *)this + 771) = v25;
  if ( v26 )
  {
    v27 = *(_DWORD **)(v26 + 36);
    if ( v27 )
    {
      while ( 1 )
      {
        v38 = (_DWORD *)*v27;
        operator delete(v27);
        if ( !v38 )
          break;
        v27 = v38;
      }
    }
    memset(*(void **)(v26 + 28), 0, 4 * *(_DWORD *)(v26 + 32));
    v28 = *(void **)(v26 + 28);
    *(_DWORD *)(v26 + 40) = 0;
    *(_DWORD *)(v26 + 36) = 0;
    operator delete(v28);
    v29 = *(_DWORD **)(v26 + 12);
    if ( v29 )
    {
      while ( 1 )
      {
        v39 = (_DWORD *)*v29;
        operator delete(v29);
        if ( !v39 )
          break;
        v29 = v39;
      }
    }
    memset(*(void **)(v26 + 4), 0, 4 * *(_DWORD *)(v26 + 8));
    v30 = *(void **)(v26 + 4);
    *(_DWORD *)(v26 + 16) = 0;
    *(_DWORD *)(v26 + 12) = 0;
    operator delete(v30);
    operator delete((void *)v26);
    v31 = v41;
    if ( v41 )
    {
      v32 = *(_DWORD **)((char *)&dword_24 + v41);
      if ( v32 )
      {
        while ( 1 )
        {
          v33 = (_DWORD *)*v32;
          operator delete(v32);
          if ( !v33 )
            break;
          v32 = v33;
        }
      }
      memset(*(void **)((char *)&dword_1C + v31), 0, 4 * *(int *)((char *)&dword_20 + v31));
      v34 = *(void **)((char *)&dword_1C + v31);
      *(_DWORD *)((char *)&word_28 + v31) = 0;
      *(int *)((char *)&dword_24 + v31) = 0;
      operator delete(v34);
      v35 = *(_DWORD **)&byte_9[v31 + 3];
      if ( v35 )
      {
        while ( 1 )
        {
          v36 = (_DWORD *)*v35;
          operator delete(v35);
          if ( !v36 )
            break;
          v35 = v36;
        }
      }
      memset(*(void **)&byte_4[v31], 0, 4 * *(_DWORD *)&byte_8[v31]);
      v37 = *(void **)&byte_4[v31];
      *(_DWORD *)((char *)&word_10 + v31) = 0;
      *(_DWORD *)&byte_9[v31 + 3] = 0;
      operator delete(v37);
      operator delete((void *)v31);
    }
  }
}


// ===== _ZN3MobC2ER10TileSource @ 0x26f5a8 =====
// Alternative name is '_ZN3MobC1ER10TileSource'
void __fastcall Mob::Mob(Mob *this, TileSource *a2)
{
  unsigned int TimeMs; // r0
  char *v4; // r2
  int v5; // r3
  unsigned int v6; // r1
  char *v7; // r0

  Entity::Entity(this, a2, 0);
  *((_DWORD *)this + 81) = 20;
  *((_DWORD *)this + 83) = 0;
  *(_DWORD *)this = &off_438388;
  *((_DWORD *)this + 84) = 0;
  *((_BYTE *)this + 328) = 0;
  *((_DWORD *)this + 85) = 0;
  *((_DWORD *)this + 91) = 0;
  *((_DWORD *)this + 86) = 0;
  *((_DWORD *)this + 92) = 0;
  *((_DWORD *)this + 87) = 0;
  *((_DWORD *)this + 93) = 0;
  *((_DWORD *)this + 88) = 0;
  *((_DWORD *)this + 94) = 0;
  *((_DWORD *)this + 89) = 0;
  *((_DWORD *)this + 96) = 0;
  *((_DWORD *)this + 90) = 0;
  *((_DWORD *)this + 97) = 0;
  *((_DWORD *)this + 95) = 0;
  *((_DWORD *)this + 100) = 0;
  *((_DWORD *)this + 101) = 0;
  *((_DWORD *)this + 108) = 0;
  *((_DWORD *)this + 102) = 0;
  *((_DWORD *)this + 109) = 0;
  *((_DWORD *)this + 103) = 0;
  *((_DWORD *)this + 104) = 0;
  *((_DWORD *)this + 105) = 0;
  *((_DWORD *)this + 106) = 0;
  *((_DWORD *)this + 107) = 0;
  TimeMs = getTimeMs();
  v4 = (char *)this + 440;
  v5 = 1;
  *((_BYTE *)this + 2944) = 0;
  v6 = TimeMs;
  *((_DWORD *)this + 110) = TimeMs;
  *((_DWORD *)this + 737) = 0;
  *((_DWORD *)this + 111) = TimeMs;
  do
  {
    v7 = v4 + 440;
    v4 += 4;
    v6 = v5 + 1812433253 * (v6 ^ (v6 >> 30));
    ++v5;
    *((_DWORD *)v7 - 108) = v6;
  }
  while ( v5 != 624 );
  *((_DWORD *)this + 735) = 624;
  *((_BYTE *)this + 2952) = 0;
  *((_DWORD *)this + 739) = 0;
  *((_DWORD *)this + 740) = 0;
  *((_DWORD *)this + 741) = 0;
  *((_DWORD *)this + 742) = 1065353216;
  *((_BYTE *)this + 2972) = 0;
  *((_DWORD *)this + 744) = 0;
  *((_DWORD *)this + 745) = 0;
  *((_DWORD *)this + 746) = 0;
  *((_DWORD *)this + 747) = 1017370378;
  *((_DWORD *)this + 748) = 1065353216;
  *((_DWORD *)this + 751) = 0;
  *((_DWORD *)this + 749) = &dword_FAFC44;
  *((_DWORD *)this + 750) = &dword_FAFC44;
  *((_DWORD *)this + 752) = 0;
  *((_DWORD *)this + 753) = 0;
  *((_DWORD *)this + 754) = 0;
  *((_DWORD *)this + 755) = 0;
  *((_DWORD *)this + 756) = 0;
  MovementInterpolator::MovementInterpolator((Mob *)((char *)this + 3028));
  *((_DWORD *)this + 763) = 0;
  *((_DWORD *)this + 764) = 0;
  *((_BYTE *)this + 3061) = 0;
  *((_DWORD *)this + 766) = 0;
  *((_DWORD *)this + 767) = 0;
  *((_DWORD *)this + 768) = 0;
  *((_DWORD *)this + 769) = 0;
  *((_DWORD *)this + 770) = 0;
  *((_DWORD *)this + 771) = 0;
  *((_DWORD *)this + 772) = 0;
  *((_DWORD *)this + 773) = 0;
  *((_DWORD *)this + 774) = 0;
  *((_DWORD *)this + 775) = 0;
  *((_DWORD *)this + 776) = 0;
  *((_DWORD *)this + 777) = 0;
  *((_BYTE *)this + 3060) = 1;
  *((_QWORD *)this + 389) = -1;
  *((_QWORD *)this + 390) = -1;
  *((_QWORD *)this + 391) = -1;
  *((_QWORD *)this + 392) = -1;
  *((_DWORD *)this + 786) = 0;
  *((_DWORD *)this + 787) = 0;
  *((_DWORD *)this + 788) = 0;
  *((_DWORD *)this + 789) = 0;
  *((_BYTE *)this + 3160) = 0;
  *((_DWORD *)this + 791) = 0;
  *((_DWORD *)this + 792) = 0;
  *((_DWORD *)this + 793) = 0;
  *((_BYTE *)this + 3177) = 0;
  Mob::_ctor(this);
}


// ===== _ZN3MobC2ER5Level @ 0x26f7f4 =====
// Alternative name is '_ZN3MobC1ER5Level'
void __fastcall Mob::Mob(Mob *this, Level *a2)
{
  unsigned int TimeMs; // r0
  char *v4; // r2
  int v5; // r3
  unsigned int v6; // r1
  char *v7; // r0

  Entity::Entity(this, a2, 0);
  *((_DWORD *)this + 81) = 20;
  *((_DWORD *)this + 83) = 0;
  *(_DWORD *)this = &off_438388;
  *((_DWORD *)this + 84) = 0;
  *((_BYTE *)this + 328) = 0;
  *((_DWORD *)this + 85) = 0;
  *((_DWORD *)this + 91) = 0;
  *((_DWORD *)this + 86) = 0;
  *((_DWORD *)this + 92) = 0;
  *((_DWORD *)this + 87) = 0;
  *((_DWORD *)this + 93) = 0;
  *((_DWORD *)this + 88) = 0;
  *((_DWORD *)this + 94) = 0;
  *((_DWORD *)this + 89) = 0;
  *((_DWORD *)this + 96) = 0;
  *((_DWORD *)this + 90) = 0;
  *((_DWORD *)this + 97) = 0;
  *((_DWORD *)this + 95) = 0;
  *((_DWORD *)this + 100) = 0;
  *((_DWORD *)this + 101) = 0;
  *((_DWORD *)this + 108) = 0;
  *((_DWORD *)this + 102) = 0;
  *((_DWORD *)this + 109) = 0;
  *((_DWORD *)this + 103) = 0;
  *((_DWORD *)this + 104) = 0;
  *((_DWORD *)this + 105) = 0;
  *((_DWORD *)this + 106) = 0;
  *((_DWORD *)this + 107) = 0;
  TimeMs = getTimeMs();
  v4 = (char *)this + 440;
  v5 = 1;
  *((_BYTE *)this + 2944) = 0;
  v6 = TimeMs;
  *((_DWORD *)this + 110) = TimeMs;
  *((_DWORD *)this + 737) = 0;
  *((_DWORD *)this + 111) = TimeMs;
  do
  {
    v7 = v4 + 440;
    v4 += 4;
    v6 = v5 + 1812433253 * (v6 ^ (v6 >> 30));
    ++v5;
    *((_DWORD *)v7 - 108) = v6;
  }
  while ( v5 != 624 );
  *((_DWORD *)this + 735) = 624;
  *((_BYTE *)this + 2952) = 0;
  *((_DWORD *)this + 739) = 0;
  *((_DWORD *)this + 740) = 0;
  *((_DWORD *)this + 741) = 0;
  *((_DWORD *)this + 742) = 1065353216;
  *((_BYTE *)this + 2972) = 0;
  *((_DWORD *)this + 744) = 0;
  *((_DWORD *)this + 745) = 0;
  *((_DWORD *)this + 746) = 0;
  *((_DWORD *)this + 747) = 1017370378;
  *((_DWORD *)this + 748) = 1065353216;
  *((_DWORD *)this + 751) = 0;
  *((_DWORD *)this + 749) = &dword_FAFC44;
  *((_DWORD *)this + 750) = &dword_FAFC44;
  *((_DWORD *)this + 752) = 0;
  *((_DWORD *)this + 753) = 0;
  *((_DWORD *)this + 754) = 0;
  *((_DWORD *)this + 755) = 0;
  *((_DWORD *)this + 756) = 0;
  MovementInterpolator::MovementInterpolator((Mob *)((char *)this + 3028));
  *((_DWORD *)this + 763) = 0;
  *((_DWORD *)this + 764) = 0;
  *((_BYTE *)this + 3061) = 0;
  *((_DWORD *)this + 766) = 0;
  *((_DWORD *)this + 767) = 0;
  *((_DWORD *)this + 768) = 0;
  *((_DWORD *)this + 769) = 0;
  *((_DWORD *)this + 770) = 0;
  *((_DWORD *)this + 771) = 0;
  *((_DWORD *)this + 772) = 0;
  *((_DWORD *)this + 773) = 0;
  *((_DWORD *)this + 774) = 0;
  *((_DWORD *)this + 775) = 0;
  *((_DWORD *)this + 776) = 0;
  *((_DWORD *)this + 777) = 0;
  *((_BYTE *)this + 3060) = 1;
  *((_QWORD *)this + 389) = -1;
  *((_QWORD *)this + 390) = -1;
  *((_QWORD *)this + 391) = -1;
  *((_QWORD *)this + 392) = -1;
  *((_DWORD *)this + 786) = 0;
  *((_DWORD *)this + 787) = 0;
  *((_DWORD *)this + 788) = 0;
  *((_DWORD *)this + 789) = 0;
  *((_BYTE *)this + 3160) = 0;
  *((_DWORD *)this + 791) = 0;
  *((_DWORD *)this + 792) = 0;
  *((_DWORD *)this + 793) = 0;
  *((_BYTE *)this + 3177) = 0;
  Mob::_ctor(this);
}


// ===== _ZN3Mob9addEffectERK17MobEffectInstance @ 0x271bc0 =====
int __fastcall Mob::addEffect(Mob *this, const MobEffectInstance *a2)
{
  int result; // r0
  int v5; // r3
  _DWORD *v6; // r0
  _DWORD *v7; // r0
  int v8; // r7
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r3

  result = (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 676))(this);
  if ( result )
  {
    v5 = *((_DWORD *)this + 791);
    if ( v5 == *((_DWORD *)this + 792) )
    {
      std::vector<MobEffectInstance *>::_M_default_append((int)this + 3164, 0x20u);
      v5 = *((_DWORD *)this + 791);
    }
    v6 = *(_DWORD **)(v5 + 4 * *(_DWORD *)a2);
    if ( v6 )
    {
      MobEffectInstance::update(v6, a2);
      result = (*(int (__fastcall **)(Mob *, _DWORD))(*(_DWORD *)this + 684))(
                 this,
                 *(_DWORD *)(*((_DWORD *)this + 791) + 4 * *(_DWORD *)a2));
    }
    else
    {
      v7 = (_DWORD *)operator new(0x10u);
      v8 = *((_DWORD *)this + 791);
      v9 = *((_DWORD *)a2 + 1);
      v10 = *((_DWORD *)a2 + 2);
      v11 = *((_DWORD *)a2 + 3);
      *v7 = *(_DWORD *)a2;
      v7[1] = v9;
      v7[2] = v10;
      v7[3] = v11;
      v12 = *(_DWORD *)a2;
      *(_DWORD *)(v8 + 4 * *(_DWORD *)a2) = v7;
      result = (*(int (__fastcall **)(Mob *, _DWORD))(*(_DWORD *)this + 680))(
                 this,
                 *(_DWORD *)(*((_DWORD *)this + 791) + 4 * v12));
    }
    *((_BYTE *)this + 3177) = 1;
  }
  return result;
}


// ===== _ZN3Mob22readAdditionalSaveDataEPK11CompoundTag @ 0x271c44 =====
void __fastcall Mob::readAdditionalSaveData(Mob *this, const CompoundTag *a2)
{
  int Short; // r0
  char *v5; // r1
  int *v6; // r2
  int v7; // r0
  char *v8; // r2
  char *v9; // r3
  bool v10; // zf
  int v11; // r0
  char *v12; // r2
  char *v13; // r3
  int v14; // r0
  char *v15; // r2
  char *v16; // r3
  bool Boolean; // r0
  char *v18; // r2
  char *v19; // r3
  __int64 Int64; // r0
  char *v21; // r2
  char *v22; // r3
  int v23; // r5
  char *v24; // r0
  int Float; // r0
  char *v26; // r3
  char *v27; // r0
  unsigned int *v28; // r3
  int v29; // r2
  int *List; // r10
  char *v31; // r0
  int v32; // r5
  CompoundTag *v33; // r0
  int v34; // r0
  int v35; // r1
  unsigned int *v37; // r2
  int v38; // r1
  unsigned int *v39; // r2
  int v40; // r1
  unsigned int *v41; // r1
  int v42; // r3
  unsigned int *v43; // r2
  int v44; // r1
  unsigned int *v45; // r2
  int v46; // r1
  unsigned int *v47; // r2
  int v48; // r1
  unsigned int *v49; // r2
  int v50; // r1
  unsigned int *v51; // r3
  int v52; // r2
  int v53; // [sp+0h] [bp-18h] BYREF
  const void *v54[4]; // [sp+8h] [bp-10h] BYREF

  sub_3AC20C(v54, "Health", &v53);
  Short = CompoundTag::getShort((int)a2, v54);
  v5 = (char *)v54[0];
  v6 = (int *)((char *)v54[0] - 12);
  *((_DWORD *)this + 91) = Short;
  if ( v6 != &dword_FAFC38 )
  {
    v41 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v42 = __ldrex(v41);
    while ( __strex(v42 - 1, v41) );
    __dmb(0xFu);
    if ( v42 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(v54, "HurtTime", &v53);
  v7 = CompoundTag::getShort((int)a2, v54);
  v8 = (char *)v54[0];
  v9 = (char *)v54[0] - 12;
  v10 = (char *)v54[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 93) = v7;
  if ( !v10 )
  {
    v39 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v40 = __ldrex(v39);
    while ( __strex(v40 - 1, v39) );
    __dmb(0xFu);
    if ( v40 <= 0 )
      operator delete(v9);
  }
  sub_3AC20C(v54, "DeathTime", &v53);
  v11 = CompoundTag::getShort((int)a2, v54);
  v12 = (char *)v54[0];
  v13 = (char *)v54[0] - 12;
  v10 = (char *)v54[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 96) = v11;
  if ( !v10 )
  {
    v49 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v50 = __ldrex(v49);
    while ( __strex(v50 - 1, v49) );
    __dmb(0xFu);
    if ( v50 <= 0 )
      operator delete(v13);
  }
  sub_3AC20C(v54, "AttackTime", &v53);
  v14 = CompoundTag::getShort((int)a2, v54);
  v15 = (char *)v54[0];
  v16 = (char *)v54[0] - 12;
  v10 = (char *)v54[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 97) = v14;
  if ( !v10 )
  {
    v47 = (unsigned int *)(v15 - 4);
    __dmb(0xFu);
    do
      v48 = __ldrex(v47);
    while ( __strex(v48 - 1, v47) );
    __dmb(0xFu);
    if ( v48 <= 0 )
      operator delete(v16);
  }
  sub_3AC20C(v54, "Persistent", &v53);
  Boolean = CompoundTag::getBoolean((int)a2, v54);
  v18 = (char *)v54[0];
  v19 = (char *)v54[0] - 12;
  v10 = (char *)v54[0] - 12 == (char *)&dword_FAFC38;
  *((_BYTE *)this + 3160) = Boolean;
  if ( !v10 )
  {
    v45 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v46 = __ldrex(v45);
    while ( __strex(v46 - 1, v45) );
    __dmb(0xFu);
    if ( v46 <= 0 )
      operator delete(v19);
  }
  sub_3AC20C(v54, "TargetID", &v53);
  Int64 = CompoundTag::getInt64((int)a2, v54);
  v21 = (char *)v54[0];
  v22 = (char *)v54[0] - 12;
  v10 = (char *)v54[0] - 12 == (char *)&dword_FAFC38;
  *((_QWORD *)this + 389) = Int64;
  if ( !v10 )
  {
    v43 = (unsigned int *)(v21 - 4);
    __dmb(0xFu);
    do
      v44 = __ldrex(v43);
    while ( __strex(v44 - 1, v43) );
    __dmb(0xFu);
    if ( v44 <= 0 )
      operator delete(v22);
  }
  sub_3AC20C(v54, "ActiveEffects", &v53);
  v23 = CompoundTag::contains((int)a2, v54, 9);
  v24 = (char *)v54[0] - 12;
  if ( (char *)v54[0] - 12 != (char *)&dword_FAFC38 )
  {
    v37 = (unsigned int *)((char *)v54[0] - 4);
    __dmb(0xFu);
    do
      v38 = __ldrex(v37);
    while ( __strex(v38 - 1, v37) );
    __dmb(0xFu);
    if ( v38 <= 0 )
      operator delete(v24);
  }
  if ( v23 )
  {
    sub_3AC20C(v54, "ActiveEffects", &v53);
    List = CompoundTag::getList((int)a2, v54);
    v31 = (char *)v54[0] - 12;
    if ( (char *)v54[0] - 12 != (char *)&dword_FAFC38 )
    {
      v51 = (unsigned int *)((char *)v54[0] - 4);
      __dmb(0xFu);
      do
        v52 = __ldrex(v51);
      while ( __strex(v52 - 1, v51) );
      __dmb(0xFu);
      if ( v52 <= 0 )
        operator delete(v31);
    }
    v32 = 0;
    while ( 1 )
    {
      v34 = ListTag::size((ListTag *)List);
      v35 = v32;
      if ( v32++ >= v34 )
        break;
      v33 = (CompoundTag *)ListTag::get((ListTag *)List, v35);
      MobEffectInstance::load((MobEffectInstance *)v54, v33);
      Mob::addEffect(this, (const MobEffectInstance *)v54);
    }
  }
  if ( (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 672))(this) )
  {
    sub_3AC20C(v54, "BodyRot", &v53);
    Float = CompoundTag::getFloat((int)a2, v54);
    v26 = (char *)v54[0];
    *((_DWORD *)this + 86) = Float;
    *((_DWORD *)this + 85) = Float;
    v27 = v26 - 12;
    if ( v26 - 12 != (char *)&dword_FAFC38 )
    {
      v28 = (unsigned int *)(v26 - 4);
      __dmb(0xFu);
      do
        v29 = __ldrex(v28);
      while ( __strex(v29 - 1, v28) );
      __dmb(0xFu);
      if ( v29 <= 0 )
        operator delete(v27);
    }
  }
}


// ===== _ZN3Mob21addAdditionalSaveDataEP11CompoundTag @ 0x2720ec =====
void __fastcall Mob::addAdditionalSaveData(Mob *this, CompoundTag *a2)
{
  char *v4; // r0
  char *v5; // r0
  char *v6; // r0
  char *v7; // r0
  char *v8; // r0
  char *v9; // r0
  char *v10; // r0
  unsigned int *v11; // r3
  int v12; // r2
  unsigned int v13; // r11
  ListTag *v14; // r10
  int v15; // r2
  unsigned __int8 *v16; // r1
  char *v17; // r2
  char *v18; // r0
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r3
  int v22; // r2
  unsigned int *v23; // r3
  int v24; // r2
  unsigned int *v25; // r3
  int v26; // r2
  unsigned int *v27; // r3
  int v28; // r2
  unsigned int *v29; // r3
  int v30; // r2
  unsigned int *v31; // r2
  int v32; // r3
  int v33; // [sp+4h] [bp+0h] BYREF
  char *v34; // [sp+8h] [bp+4h] BYREF
  const void *v35[2]; // [sp+Ch] [bp+8h] BYREF

  sub_3AC20C(v35, "Health", &v33);
  CompoundTag::putShort((int)a2, v35, *((__int16 *)this + 182));
  v4 = (char *)v35[0] - 12;
  if ( (char *)v35[0] - 12 != (char *)&dword_FAFC38 )
  {
    v31 = (unsigned int *)((char *)v35[0] - 4);
    __dmb(0xFu);
    do
      v32 = __ldrex(v31);
    while ( __strex(v32 - 1, v31) );
    __dmb(0xFu);
    if ( v32 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(v35, "HurtTime", &v33);
  CompoundTag::putShort((int)a2, v35, *((__int16 *)this + 186));
  v5 = (char *)v35[0] - 12;
  if ( (char *)v35[0] - 12 != (char *)&dword_FAFC38 )
  {
    v29 = (unsigned int *)((char *)v35[0] - 4);
    __dmb(0xFu);
    do
      v30 = __ldrex(v29);
    while ( __strex(v30 - 1, v29) );
    __dmb(0xFu);
    if ( v30 <= 0 )
      operator delete(v5);
  }
  sub_3AC20C(v35, "DeathTime", &v33);
  CompoundTag::putShort((int)a2, v35, *((__int16 *)this + 192));
  v6 = (char *)v35[0] - 12;
  if ( (char *)v35[0] - 12 != (char *)&dword_FAFC38 )
  {
    v27 = (unsigned int *)((char *)v35[0] - 4);
    __dmb(0xFu);
    do
      v28 = __ldrex(v27);
    while ( __strex(v28 - 1, v27) );
    __dmb(0xFu);
    if ( v28 <= 0 )
      operator delete(v6);
  }
  sub_3AC20C(v35, "AttackTime", &v33);
  CompoundTag::putShort((int)a2, v35, *((__int16 *)this + 194));
  v7 = (char *)v35[0] - 12;
  if ( (char *)v35[0] - 12 != (char *)&dword_FAFC38 )
  {
    v25 = (unsigned int *)((char *)v35[0] - 4);
    __dmb(0xFu);
    do
      v26 = __ldrex(v25);
    while ( __strex(v26 - 1, v25) );
    __dmb(0xFu);
    if ( v26 <= 0 )
      operator delete(v7);
  }
  sub_3AC20C(v35, "Persistent", &v33);
  CompoundTag::putBoolean((int)a2, v35, *((unsigned __int8 *)this + 3160));
  v8 = (char *)v35[0] - 12;
  if ( (char *)v35[0] - 12 != (char *)&dword_FAFC38 )
  {
    v23 = (unsigned int *)((char *)v35[0] - 4);
    __dmb(0xFu);
    do
      v24 = __ldrex(v23);
    while ( __strex(v24 - 1, v23) );
    __dmb(0xFu);
    if ( v24 <= 0 )
      operator delete(v8);
  }
  sub_3AC20C(v35, "TargetID", &v33);
  CompoundTag::putInt64((int)a2, v35, *((_DWORD *)this + 778), *((_DWORD *)this + 779));
  v9 = (char *)v35[0] - 12;
  if ( (char *)v35[0] - 12 != (char *)&dword_FAFC38 )
  {
    v21 = (unsigned int *)((char *)v35[0] - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v9);
  }
  if ( Mob::hasAnyEffects(this) )
  {
    v13 = 0;
    v14 = (ListTag *)operator new(0x14u);
    ListTag::ListTag(v14);
    do
    {
      v15 = *((_DWORD *)this + 791);
      if ( v13 >= (*((_DWORD *)this + 792) - v15) >> 2 )
        break;
      v16 = *(unsigned __int8 **)(v15 + 4 * v13);
      if ( v16 )
      {
        MobEffectInstance::save((MobEffectInstance *)&v34, v16);
        v17 = v34;
        v34 = 0;
        v35[0] = v17;
        ListTag::add((int)v14, (int *)v35);
        if ( v35[0] )
          (*(void (__fastcall **)(const void *))(*(_DWORD *)v35[0] + 4))(v35[0]);
        if ( v34 )
          (*(void (__fastcall **)(char *))(*(_DWORD *)v34 + 4))(v34);
      }
      ++v13;
    }
    while ( v13 != 32 );
    sub_3AC20C(&v34, "ActiveEffects", &v33);
    v35[0] = v14;
    CompoundTag::put((int)a2, (const void **)&v34, v35);
    if ( v35[0] )
      (*(void (__fastcall **)(const void *))(*(_DWORD *)v35[0] + 4))(v35[0]);
    v18 = v34 - 12;
    if ( v34 - 12 != (char *)&dword_FAFC38 )
    {
      v19 = (unsigned int *)(v34 - 4);
      __dmb(0xFu);
      do
        v20 = __ldrex(v19);
      while ( __strex(v20 - 1, v19) );
      __dmb(0xFu);
      if ( v20 <= 0 )
        operator delete(v18);
    }
  }
  if ( (*(int (__fastcall **)(Mob *))(*(_DWORD *)this + 672))(this) )
  {
    sub_3AC20C(v35, "BodyRot", &v33);
    CompoundTag::putFloat((int)a2, v35, *((_DWORD *)this + 85));
    v10 = (char *)v35[0] - 12;
    if ( (char *)v35[0] - 12 != (char *)&dword_FAFC38 )
    {
      v11 = (unsigned int *)((char *)v35[0] - 4);
      __dmb(0xFu);
      do
        v12 = __ldrex(v11);
      while ( __strex(v12 - 1, v11) );
      __dmb(0xFu);
      if ( v12 <= 0 )
        operator delete(v10);
    }
  }
}


// ===== _ZN3Mob9superTickEv @ 0x2860cc =====
// attributes: thunk
int __fastcall Mob::superTick(Mob *this)
{
  return Entity::normalTick(this);
}


// ===== _ZN3Mob10normalTickEv @ 0x2860d0 =====
int __fastcall Mob::normalTick(BodyControl **this)
{
  int v2; // r3
  int v3; // r2
  BodyControl *v4; // r2
  float v5; // s12
  float v6; // s13
  float v7; // s15
  float v8; // s17
  float v9; // s18
  float v10; // s13
  float v11; // s14
  float v12; // s16
  float v13; // s15
  float v14; // s13
  int (__fastcall *v15)(BodyControl **); // r3
  float v16; // s15
  float i; // s13
  float v18; // s12
  float j; // s15
  _BOOL4 v20; // r3
  float v21; // s13
  float v22; // s15
  float v23; // s11
  float v24; // s15
  float v25; // s12
  float v26; // s12
  float v27; // s15
  float v28; // s13
  float v29; // s12
  float v30; // s15
  float v31; // s13
  int result; // r0

  Entity::normalTick((Entity *)this);
  v2 = (int)*(this + 108);
  if ( v2 > 0 )
  {
    v3 = (int)*(this + 109);
    if ( v3 > 0 )
    {
      v4 = (BodyControl *)(v3 - 1);
      *(this + 109) = v4;
      if ( !v4 )
        *(this + 108) = (BodyControl *)(v2 - 1);
    }
    else
    {
      *(this + 109) = (BodyControl *)(&dword_38 + 3);
    }
  }
  MovementInterpolator::tick((int)(this + 757), (Entity *)this);
  (*((void (__fastcall **)(BodyControl **))*this + 127))(this);
  v5 = *((float *)this + 8) - *((float *)this + 17);
  v6 = *((float *)this + 6);
  v7 = *((float *)this + 15);
  v8 = *((float *)this + 753);
  v9 = *((float *)this + 85);
  *((float *)this + 752) = v8;
  v10 = v6 - v7;
  v11 = sqrt((float)((float)(v5 * v5) + (float)(v10 * v10)));
  if ( v11 <= 0.05 )
  {
    v13 = 0.0;
    v12 = 0.0;
  }
  else
  {
    v12 = v11 * 3.0;
    v13 = 1.0;
    v14 = atan2(v5, v10);
    v9 = (float)(v14 * 57.296) - 90.0;
  }
  v15 = (int (__fastcall *)(BodyControl **))*((_DWORD *)*this + 168);
  if ( *((float *)this + 90) > 0.0 )
    v9 = *((float *)this + 21);
  if ( !*((_BYTE *)this + 269) )
    v13 = 0.0;
  *((float *)this + 753) = v8 + (float)((float)(v13 - v8) * 0.3);
  if ( v15(this) )
  {
    BodyControl::clientTick(*(this + 769));
    v18 = *((float *)this + 21);
    v21 = *((float *)this + 85);
  }
  else
  {
    v16 = *((float *)this + 85);
    for ( i = v9 - v16; i < -180.0; i = i + 360.0 )
      ;
    for ( ; i >= 180.0; i = i - 360.0 )
      ;
    v18 = *((float *)this + 21);
    for ( j = (float)(v18 - v16) - (float)(i * 0.3); j < -180.0; j = j + 360.0 )
      ;
    for ( ; j >= 180.0; j = j - 360.0 )
      ;
    v20 = j >= 90.0;
    if ( j < -90.0 )
      v20 = 1;
    if ( j < -75.0 )
      j = -75.0;
    if ( j > 75.0 )
      j = 75.0;
    v21 = v18 - j;
    if ( (float)(j * j) > 2500.0 )
      v21 = v21 + (float)(j * 0.2);
    *((float *)this + 85) = v21;
    if ( v20 )
      v12 = -v12;
  }
  v22 = *((float *)this + 23);
  v23 = v18 - v22;
  if ( (float)(v18 - v22) < -180.0 )
  {
    do
    {
      v22 = v22 - 360.0;
      v23 = v18 - v22;
    }
    while ( (float)(v18 - v22) < -180.0 );
    *((float *)this + 23) = v22;
  }
  if ( v23 >= 180.0 )
  {
    do
      v22 = v22 + 360.0;
    while ( (float)(v18 - v22) >= 180.0 );
    *((float *)this + 23) = v22;
  }
  v24 = *((float *)this + 86);
  v25 = v21 - v24;
  if ( (float)(v21 - v24) < -180.0 )
  {
    do
    {
      v24 = v24 - 360.0;
      v25 = v21 - v24;
    }
    while ( (float)(v21 - v24) < -180.0 );
    *((float *)this + 86) = v24;
  }
  if ( v25 >= 180.0 )
  {
    do
      v24 = v24 + 360.0;
    while ( (float)(v21 - v24) >= 180.0 );
    *((float *)this + 86) = v24;
  }
  v26 = *((float *)this + 22);
  v27 = *((float *)this + 24);
  v28 = v26 - v27;
  if ( (float)(v26 - v27) < -180.0 )
  {
    do
    {
      v27 = v27 - 360.0;
      v28 = v26 - v27;
    }
    while ( (float)(v26 - v27) < -180.0 );
    *((float *)this + 24) = v27;
  }
  if ( v28 >= 180.0 )
  {
    do
      v27 = v27 + 360.0;
    while ( (float)(v26 - v27) >= 180.0 );
    *((float *)this + 24) = v27;
  }
  v29 = *((float *)this + 87);
  v30 = *((float *)this + 88);
  v31 = v29 - v30;
  if ( (float)(v29 - v30) < -180.0 )
  {
    do
    {
      v30 = v30 - 360.0;
      v31 = v29 - v30;
    }
    while ( (float)(v29 - v30) < -180.0 );
    *((float *)this + 88) = v30;
  }
  if ( v31 >= 180.0 )
  {
    do
      v30 = v30 + 360.0;
    while ( (float)(v29 - v30) >= 180.0 );
    *((float *)this + 88) = v30;
  }
  result = (*((int (__fastcall **)(BodyControl **))*this + 126))(this);
  *((float *)this + 754) = v12 + *((float *)this + 754);
  return result;
}


// ===== DATA _ZTV3Mob @ 0x438380 =====
// hex: 0000000000000000e11f260091212600d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZTV3Mob_ptr @ 0x482f50 =====
// hex: 80834300909243007027fa006827fa009c27fa009827fa008027fa009427fa00
