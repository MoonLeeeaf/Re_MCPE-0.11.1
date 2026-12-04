// ===== _ZN6Entity17handleEntityEventEc @ 0x15c6c0 =====
void __fastcall Entity::handleEntityEvent(Entity *this, char a2)
{
  ;
}


// ===== _ZN6Entity19queryEntityRendererEv @ 0x15c6c8 =====
int __fastcall Entity::queryEntityRenderer(Entity *this)
{
  return 0;
}


// ===== _ZN6Entity15onTileCollisionEi @ 0x15c6dc =====
void __fastcall Entity::onTileCollision(Entity *this, int a2)
{
  ;
}


// ===== _ZN6Entity19onSynchedDataUpdateEi @ 0x15c6e0 =====
void __fastcall Entity::onSynchedDataUpdate(Entity *this, int a2)
{
  ;
}


// ===== _ZN6Entity15isInWaterOrRainEv @ 0x2af6d8 =====
int __fastcall Entity::isInWaterOrRain(Entity *this)
{
  return *((unsigned __int8 *)this + 304);
}


// ===== _ZN6Entity14makeStuckInWebEv @ 0x2af6e0 =====
int __fastcall Entity::makeStuckInWeb(int this)
{
  *(_BYTE *)(this + 320) = 1;
  *(_DWORD *)(this + 264) = 0;
  return this;
}


// ===== _ZN6Entity6setPosEP9EntityPos @ 0x2af6f0 =====
int __fastcall Entity::setPos(_DWORD *a1, int a2)
{
  if ( *(_BYTE *)(a2 + 21) )
  {
    (*(void (__fastcall **)(_DWORD *, _DWORD, _DWORD, _DWORD))(*a1 + 16))(
      a1,
      *(_DWORD *)a2,
      *(_DWORD *)(a2 + 4),
      *(_DWORD *)(a2 + 8));
    if ( !*(_BYTE *)(a2 + 20) )
      return (*(int (__fastcall **)(_DWORD *, _DWORD, _DWORD))(*a1 + 40))(a1, a1[21], a1[22]);
  }
  else
  {
    (*(void (__fastcall **)(_DWORD *, _DWORD, _DWORD, _DWORD))(*a1 + 16))(a1, a1[6], a1[7], a1[8]);
    if ( !*(_BYTE *)(a2 + 20) )
      return (*(int (__fastcall **)(_DWORD *, _DWORD, _DWORD))(*a1 + 40))(a1, a1[21], a1[22]);
  }
  return (*(int (__fastcall **)(_DWORD *, _DWORD, _DWORD))(*a1 + 40))(a1, *(_DWORD *)(a2 + 12), *(_DWORD *)(a2 + 16));
}


// ===== _ZN6Entity6setPosERK4Vec3 @ 0x2af738 =====
int __fastcall Entity::setPos(int a1, _DWORD *a2)
{
  return (*(int (__fastcall **)(int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a1 + 16))(a1, *a2, a2[1], a2[2]);
}


// ===== _ZN6Entity6removeEv @ 0x2af808 =====
int __fastcall Entity::remove(int this)
{
  *(_BYTE *)(this + 321) = 1;
  return this;
}


// ===== _ZN6Entity4turnEff @ 0x2af810 =====
float *__fastcall Entity::turn(float *this, float a2, float a3)
{
  float v3; // s13
  float v4; // s12
  float v5; // s14
  float v6; // s10
  float v7; // s15
  float v8; // s14

  v3 = *(this + 21);
  v4 = *(this + 22);
  v5 = v3 + (float)(a2 * 0.15);
  v6 = v4 - (float)(a3 * 0.15);
  *(this + 21) = v5;
  v7 = v6;
  if ( v6 >= -90.0 )
  {
    if ( v6 <= 90.0 )
      *(this + 22) = v6;
    else
      v7 = 90.0;
    if ( v6 > 90.0 )
      *(this + 22) = 90.0;
  }
  else
  {
    *(this + 22) = -90.0;
    v7 = -90.0;
  }
  v8 = (float)(*(this + 23) - v3) + v5;
  *(this + 24) = (float)(*(this + 24) - v4) + v7;
  *(this + 23) = v8;
  return this;
}


// ===== _ZN6Entity15interpolateTurnEff @ 0x2af89c =====
int __fastcall Entity::interpolateTurn(int this, float a2, float a3)
{
  float v3; // s15

  v3 = *(float *)(this + 88) - (float)(a3 * 0.15);
  *(float *)(this + 84) = *(float *)(this + 84) + (float)(a2 * 0.15);
  if ( v3 >= -90.0 )
  {
    if ( v3 > 90.0 )
      v3 = 90.0;
    *(float *)(this + 88) = v3;
  }
  else
  {
    *(_DWORD *)(this + 88) = -1028390912;
  }
  return this;
}


// ===== _ZN6Entity15getRidingHeightEv @ 0x2af948 =====
int __fastcall Entity::getRidingHeight(Entity *this)
{
  return *((_DWORD *)this + 42);
}


// ===== _ZN6Entity10outOfWorldEv @ 0x2af97c =====
int __fastcall Entity::outOfWorld(Entity *this)
{
  return (*(int (__fastcall **)(Entity *))(*(_DWORD *)this + 12))(this);
}


// ===== _ZN6Entity15causeFallDamageEf @ 0x2af988 =====
int __fastcall Entity::causeFallDamage(int this, float a2)
{
  int *v3; // r4
  int *i; // r5
  int v5; // t1

  v3 = *(int **)(this + 236);
  for ( i = *(int **)(this + 240);
        i != v3;
        this = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v5 + 340))(v5, LODWORD(a2)) )
  {
    v5 = *v3++;
  }
  return this;
}


// ===== _ZN6Entity6moveToEfffff @ 0x2af9b0 =====
int __fastcall Entity::moveTo(Entity *this, float a2, float a3, float a4, float a5, float a6)
{
  float v6; // s15
  float v7; // r6
  void (*v9)(void); // r3

  v6 = a3 + *((float *)this + 42);
  v7 = *(float *)this;
  *((float *)this + 6) = a2;
  *((float *)this + 15) = a2;
  *((float *)this + 47) = a2;
  *((float *)this + 8) = a4;
  *((float *)this + 17) = a4;
  *((float *)this + 49) = a4;
  v9 = *(void (**)(void))(LODWORD(v7) + 40);
  *((float *)this + 7) = v6;
  *((float *)this + 22) = a6;
  *((float *)this + 16) = v6;
  *((float *)this + 24) = a6;
  *((float *)this + 48) = v6;
  *((float *)this + 21) = a5;
  *((float *)this + 23) = a5;
  v9();
  return (*(int (__fastcall **)(Entity *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 16))(
           this,
           *((_DWORD *)this + 6),
           *((_DWORD *)this + 7),
           *((_DWORD *)this + 8));
}


// ===== _ZN6Entity11playerTouchEP6Player @ 0x2afa00 =====
void __fastcall Entity::playerTouch(Entity *this, Player *a2)
{
  ;
}


// ===== _ZN6Entity4pushEfff @ 0x2afa04 =====
float *__fastcall Entity::push(float *this, float a2, float a3, float a4)
{
  float v4; // s14
  float v5; // s15

  v4 = *(this + 19);
  v5 = *(this + 20);
  *(this + 18) = *(this + 18) + a2;
  *(this + 19) = v4 + a3;
  *(this + 20) = v5 + a4;
  return this;
}


// ===== _ZN6Entity8markHurtEv @ 0x2afa38 =====
int __fastcall Entity::markHurt(int this)
{
  *(_BYTE *)(this + 273) = 1;
  return this;
}


// ===== _ZN6Entity4hurtER18EntityDamageSourcei @ 0x2afa40 =====
int __fastcall Entity::hurt(Entity *this, EntityDamageSource *a2, int a3)
{
  (*(void (__fastcall **)(Entity *, EntityDamageSource *, int))(*(_DWORD *)this + 356))(this, a2, a3);
  return 0;
}


// ===== _ZN6Entity10doFireHurtEi @ 0x2afa50 =====
int __fastcall Entity::doFireHurt(Entity *this, int a2)
{
  int (__fastcall *v2)(Entity *, _DWORD *, int); // r4
  _DWORD v4[2]; // [sp+0h] [bp-8h] BYREF

  v2 = *(int (__fastcall **)(Entity *, _DWORD *, int))(*(_DWORD *)this + 252);
  v4[0] = &off_43D6F8;
  v4[1] = 7;
  return v2(this, v4, a2);
}


// ===== _ZN6Entity10isPickableEv @ 0x2afa7c =====
int __fastcall Entity::isPickable(Entity *this)
{
  return 0;
}


// ===== _ZN6Entity10isPushableEv @ 0x2afa80 =====
int __fastcall Entity::isPushable(Entity *this)
{
  return 0;
}


// ===== _ZN6Entity11isShootableEv @ 0x2afa84 =====
int __fastcall Entity::isShootable(Entity *this)
{
  return 0;
}


// ===== _ZN6Entity14awardKillScoreEPS_i @ 0x2afa88 =====
void __fastcall Entity::awardKillScore(Entity *this, Entity *a2, int a3)
{
  ;
}


// ===== _ZN6Entity21isCreativeModeAllowedEv @ 0x2afa8c =====
int __fastcall Entity::isCreativeModeAllowed(Entity *this)
{
  return 0;
}


// ===== _ZN6Entity19getShadowHeightOffsEv @ 0x2afa90 =====
float __fastcall Entity::getShadowHeightOffs(Entity *this)
{
  return *((float *)this + 44) * 0.5;
}


// ===== _ZN6Entity7isAliveEv @ 0x2afaa4 =====
int __fastcall Entity::isAlive(Entity *this)
{
  return *((unsigned __int8 *)this + 321) ^ 1;
}


// ===== _ZN6Entity18interactWithPlayerEP6Player @ 0x2afab0 =====
int __fastcall Entity::interactWithPlayer(Entity *this, Player *a2)
{
  return 0;
}


// ===== _ZN6Entity13getPickRadiusEv @ 0x2afab4 =====
int __fastcall Entity::getPickRadius(Entity *this)
{
  return 1036831949;
}


// ===== _ZN6Entity10lerpMotionEfff @ 0x2afac0 =====
float *__fastcall Entity::lerpMotion(float *this, float a2, float a3, float a4)
{
  *(this + 18) = a2;
  *(this + 19) = a3;
  *(this + 20) = a4;
  return this;
}


// ===== _ZN6Entity11animateHurtEv @ 0x2afac8 =====
void __fastcall Entity::animateHurt(Entity *this)
{
  ;
}


// ===== _ZN6Entity15setEquippedSlotEiii @ 0x2afacc =====
void __fastcall Entity::setEquippedSlot(Entity *this, int a2, int a3, int a4)
{
  ;
}


// ===== _ZN6Entity10isSneakingEv @ 0x2afad0 =====
int __fastcall Entity::isSneaking(Entity *this)
{
  return 0;
}


// ===== _ZN6Entity15spawnAtLocationEii @ 0x2afad4 =====
int __fastcall Entity::spawnAtLocation(Entity *this, int a2, int a3)
{
  return (*(int (__fastcall **)(Entity *, int, int, _DWORD))(*(_DWORD *)this + 276))(this, a2, a3, 0);
}


// ===== _ZN6Entity22interactPreventDefaultEv @ 0x2afae4 =====
int __fastcall Entity::interactPreventDefault(Entity *this)
{
  return 0;
}


// ===== _ZN6Entity12isItemEntityEv @ 0x2afae8 =====
int __fastcall Entity::isItemEntity(Entity *this)
{
  return 0;
}


// ===== _ZN6Entity15isHangingEntityEv @ 0x2afaec =====
int __fastcall Entity::isHangingEntity(Entity *this)
{
  return 0;
}


// ===== _ZN6Entity10getOwnerIDEv @ 0x2afaf0 =====
_QWORD *__fastcall Entity::getOwnerID(_QWORD *this)
{
  *this = -1;
  return this;
}


// ===== _ZN6Entity15canInteractWithEP6Player @ 0x2afb00 =====
int __fastcall Entity::canInteractWith(Entity *this, Player *a2)
{
  return 0;
}


// ===== _ZN6Entity15spawnAtLocationEiif @ 0x2b0c90 =====
int __fastcall Entity::spawnAtLocation(Entity *this, unsigned int a2, char a3, float a4)
{
  int (__fastcall *v6)(Entity *, _BYTE *, _DWORD); // r6
  _BYTE v8[20]; // [sp+0h] [bp-14h] BYREF

  v6 = *(int (__fastcall **)(Entity *, _BYTE *, _DWORD))(*(_DWORD *)this + 280);
  ItemInstance::ItemInstance((ItemInstance *)v8, a2, a3, 0);
  return v6(this, v8, LODWORD(a4));
}


// ===== _ZN6Entity15getInteractTextEP6Player @ 0x2b0f2c =====
Entity *__fastcall Entity::getInteractText(Entity *this, Player *a2)
{
  sub_3AB8DC(this, &Util::EMPTY_STRING);
  return this;
}


// ===== _ZN6Entity13playStepSoundEiiii @ 0x2b0ffc =====
TileSource *__fastcall Entity::playStepSound(const TilePos **this, int a2, int a3, int a4, int a5)
{
  int v6; // r7
  TileSource *result; // r0
  _BYTE v8[4]; // [sp+Ch] [bp-4h] BYREF

  v6 = *(_DWORD *)(Tile::tiles[a5] + 72);
  result = TileSource::getTile((TileSource *)v8, *(this + 12), a2, a3 + 1, a4);
  if ( v8[0] == *(unsigned __int8 *)(Tile::topSnow + 68) )
    return (TileSource *)(*((int (__fastcall **)(const TilePos **, int, _DWORD, _DWORD))*this + 97))(
                           this,
                           *(_DWORD *)(Tile::topSnow + 72) + 12,
                           **(float **)(Tile::topSnow + 72) * 0.25,
                           *(_DWORD *)(*(_DWORD *)(Tile::topSnow + 72) + 4));
  if ( !*(_BYTE *)(*(_DWORD *)(Tile::tiles[a5] + 108) + 4) )
    return (TileSource *)(*((int (__fastcall **)(const TilePos **, int, _DWORD, _DWORD))*this + 97))(
                           this,
                           v6 + 12,
                           *(float *)v6 * 0.25,
                           *(_DWORD *)(v6 + 4));
  return result;
}


// ===== _ZN6Entity8isSkyLitEf @ 0x2b1270 =====
bool __fastcall Entity::isSkyLit(Entity *this, int a2, int a3, int a4)
{
  int v4; // r4
  float v5; // s14
  float v6; // s13
  float v7; // s15
  float v8; // s13
  bool v9; // nf
  float v10; // s14
  TileSource *v11; // r0
  float v12; // s13

  v5 = *((float *)this + 6);
  v6 = (float)(int)v5;
  if ( v5 >= v6 )
    a2 = (int)v5;
  else
    a4 = (int)v5;
  v7 = (float)(*((float *)this + 7) - *((float *)this + 42))
     + (float)((float)(*((float *)this + 40) - *((float *)this + 37)) * 0.66);
  if ( v5 < v6 )
    a2 = a4 - 1;
  v8 = (float)(int)v7;
  v9 = v7 < v8;
  if ( v7 >= v8 )
    a3 = (int)v7;
  else
    v4 = (int)v7;
  v10 = *((float *)this + 8);
  v11 = (TileSource *)*((_DWORD *)this + 12);
  v12 = (float)(int)v10;
  if ( v9 )
    a3 = v4 - 1;
  if ( v10 >= v12 )
    a4 = (int)v10;
  else
    v4 = (int)v10;
  if ( v10 < v12 )
    a4 = v4 - 1;
  return TileSource::canSeeSky(v11, a2, a3, a4);
}


// ===== _ZN6EntityD2Ev @ 0x2b13f4 =====
// Alternative name is '_ZN6EntityD1Ev'
void __fastcall Entity::~Entity(Entity *this)
{
  void *v2; // r0
  void *v3; // r0

  v2 = (void *)*((_DWORD *)this + 72);
  *(_DWORD *)this = &off_43D778;
  if ( v2 )
    operator delete(v2);
  v3 = (void *)*((_DWORD *)this + 59);
  *((_DWORD *)this + 72) = 0;
  if ( v3 )
    operator delete(v3);
  SynchedEntityData::~SynchedEntityData((Entity *)((char *)this + 8));
}


// ===== _ZN6EntityD0Ev @ 0x2b1434 =====
void __fastcall Entity::~Entity(Entity *this)
{
  Entity::~Entity(this);
  operator delete(this);
}


// ===== _ZN6Entity8isInWallEv @ 0x2b1490 =====
int __fastcall Entity::isInWall(Entity *this, int a2)
{
  int v2; // r5
  float v3; // s14
  float v5; // s16
  float v6; // s13
  int v7; // r1
  int v8; // r2
  int v9; // r3
  float v10; // s14
  int v11; // s15
  bool v12; // fnf
  float v13; // s14
  float v14; // s13

  v3 = *((float *)this + 6);
  v6 = (float)(int)v3;
  if ( v3 >= v6 )
    v2 = (int)v3;
  else
    a2 = (int)v3;
  if ( v3 < v6 )
    v2 = a2 - 1;
  v5 = *((float *)this + 7);
  v10 = COERCE_FLOAT((*(int (__fastcall **)(Entity *, int))(*(_DWORD *)this + 164))(this, a2)) + v5;
  v11 = (int)v10;
  v12 = v10 < (float)(int)v10;
  v13 = *((float *)this + 8);
  if ( v12 )
    v7 = v11;
  else
    v8 = v11;
  v14 = (float)(int)v13;
  if ( v12 )
    v8 = v7 - 1;
  if ( v13 >= v14 )
    v9 = (int)v13;
  else
    v7 = (int)v13;
  if ( v13 < v14 )
    v9 = v7 - 1;
  return TileSource::isSolidBlockingTile(*((TileSource **)this + 12), v2, v8, v9);
}


// ===== _ZN6Entity8isInLavaEv @ 0x2b1520 =====
int __fastcall Entity::isInLava(Entity *this)
{
  TileSource *v1; // r5
  float v3[3]; // [sp+0h] [bp-28h] BYREF
  _BYTE v4[28]; // [sp+Ch] [bp-1Ch] BYREF

  v1 = (TileSource *)*((_DWORD *)this + 12);
  v3[1] = -0.4;
  v3[0] = -0.1;
  v3[2] = -0.1;
  AABB::grow((int)v4, (float *)this + 35, v3);
  return TileSource::containsMaterial(v1, (const AABB *)v4, (const Material *)Material::lava, (int)&Material::lava);
}


// ===== _ZN6Entity6isFreeEffff @ 0x2b156c =====
int __fastcall Entity::isFree(Entity *this, float a2, float a3, float a4, float a5)
{
  void **Cubes; // r0
  _BYTE *v10; // r1
  _BYTE *v11; // r2
  int result; // r0
  float v13[3]; // [sp+0h] [bp-34h] BYREF
  float v14[3]; // [sp+Ch] [bp-28h] BYREF
  _BYTE v15[28]; // [sp+18h] [bp-1Ch] BYREF
  float v16[7]; // [sp+34h] [bp+0h] BYREF

  v13[0] = a5;
  v13[1] = a5;
  v13[2] = a5;
  AABB::grow((int)v16, (float *)this + 35, v13);
  v14[0] = a2;
  v14[1] = a3;
  v14[2] = a4;
  AABB::cloneMove((int)v15, v16, v14);
  Cubes = TileSource::getCubes(*((TileSource **)this + 12), (const AABB *)v15, 0, 1);
  v10 = Cubes[1];
  v11 = *Cubes;
  result = 0;
  if ( !(-1227133513 * ((v10 - v11) >> 2)) )
    return (unsigned __int8)TileSource::containsAnyLiquid(*((TileSource **)this + 12), (const AABB *)v15) ^ 1;
  return result;
}


// ===== _ZN6Entity6isFreeEfff @ 0x2b15e0 =====
int __fastcall Entity::isFree(Entity *this, float a2, float a3, float a4)
{
  void **Cubes; // r0
  _BYTE *v6; // r1
  _BYTE *v7; // r2
  int result; // r0
  float v9[3]; // [sp+0h] [bp-2Ch] BYREF
  _BYTE v10[32]; // [sp+Ch] [bp-20h] BYREF

  v9[0] = a2;
  v9[1] = a3;
  v9[2] = a4;
  AABB::cloneMove((int)v10, (float *)this + 35, v9);
  Cubes = TileSource::getCubes(*((TileSource **)this + 12), (const AABB *)v10, 0, 1);
  v6 = Cubes[1];
  v7 = *Cubes;
  result = 0;
  if ( !(-1227133513 * ((v6 - v7) >> 2)) )
    return (unsigned __int8)TileSource::containsAnyLiquid(*((TileSource **)this + 12), (const AABB *)v10) ^ 1;
  return result;
}


// ===== _ZN6Entity12moveRelativeEfff @ 0x2b1850 =====
int __fastcall Entity::moveRelative(double this, float a2, float a3)
{
  int v3; // r4
  float v4; // s14
  double v5; // d8
  float v6; // s20
  float v7; // s18
  float v8; // s19
  float v9; // s14
  float v10; // s11

  v3 = LODWORD(this);
  v4 = sqrt((float)((float)(a2 * a2) + (float)(*((float *)&this + 1) * *((float *)&this + 1))));
  if ( v4 >= 0.01 )
  {
    if ( v4 < 1.0 )
      v4 = 1.0;
    v5 = (float)(0.017453 * *(float *)(LODWORD(this) + 84));
    v6 = (float)(a3 / v4) * *((float *)&this + 1);
    v7 = (float)(a3 / v4) * a2;
    v8 = sin(v5);
    this = cos(v5);
    v9 = this;
    v10 = *(float *)(v3 + 80) + (float)((float)(v8 * v6) + (float)(v9 * v7));
    *(float *)(v3 + 72) = (float)(*(float *)(v3 + 72) + (float)(v9 * v6)) - (float)(v8 * v7);
    *(float *)(v3 + 80) = v10;
  }
  return LODWORD(this);
}


// ===== _ZN6Entity10intersectsEffffff @ 0x2b1914 =====
bool __fastcall Entity::intersects(Entity *this, float a2, float a3, float a4, float a5, float a6, float a7)
{
  _BYTE v9[32]; // [sp+14h] [bp-20h] BYREF

  AABB::AABB((AABB *)v9, a2, a3, a4, a5, a6, a7);
  return AABB::intersects((Entity *)((char *)this + 140), (const AABB *)v9);
}


// ===== _ZN6Entity25shouldRenderAtSqrDistanceEf @ 0x2b193c =====
bool __fastcall Entity::shouldRenderAtSqrDistance(Entity *this, float a2)
{
  float Size; // r0

  Size = AABB::getSize((Entity *)((char *)this + 140));
  return (float)((float)((float)(*((float *)this + 11) * 64.0) * Size)
               * (float)((float)(*((float *)this + 11) * 64.0) * Size)) > a2;
}


// ===== _ZN6Entity14canShowNameTagEv @ 0x2b1980 =====
bool __fastcall Entity::canShowNameTag(Entity *this)
{
  return SynchedEntityData::getByte((Entity *)((char *)this + 8), 3u) > 0;
}


// ===== _ZN6Entity10isImmobileEv @ 0x2b1994 =====
bool __fastcall Entity::isImmobile(Entity *this)
{
  return SynchedEntityData::getByte((Entity *)((char *)this + 8), 0xFu) > 0;
}


// ===== _ZN6Entity8isSilentEv @ 0x2b19a8 =====
bool __fastcall Entity::isSilent(Entity *this)
{
  return SynchedEntityData::getByte((Entity *)((char *)this + 8), 4u) > 0;
}


// ===== _ZN6Entity10getNameTagEv @ 0x2b19bc =====
int __fastcall Entity::getNameTag(Entity *this)
{
  return SynchedEntityData::getString((Entity *)((char *)this + 8), 2u);
}


// ===== _ZN6Entity16checkInsideTilesEf @ 0x2b19c4 =====
int __fastcall Entity::checkInsideTiles(Entity *this, float a2)
{
  const AABB *v2; // r4
  int result; // r0
  int v5; // r7
  int v6; // r11
  int v7; // r10
  int v8; // r6
  int v9; // r9
  int v10; // r8
  int v11; // r4
  int v12; // [sp+Ch] [bp-50h]
  float v13[3]; // [sp+14h] [bp-48h] BYREF
  _BYTE v14[4]; // [sp+20h] [bp-3Ch] BYREF
  float v15; // [sp+24h] [bp-38h]
  float v16; // [sp+28h] [bp-34h]
  float v17; // [sp+2Ch] [bp-30h]
  float v18; // [sp+30h] [bp-2Ch]
  float v19; // [sp+34h] [bp-28h]
  float v20; // [sp+38h] [bp-24h]
  _BYTE v21[32]; // [sp+3Ch] [bp-20h] BYREF

  v2 = (Entity *)((char *)this + 140);
  v13[0] = a2;
  v13[1] = a2;
  v13[2] = a2;
  AABB::grow((int)v21, (float *)this + 35, v13);
  AABB::flooredCopy((AABB *)v14, COERCE_FLOAT(v21), 0.001, -0.001);
  result = TileSource::hasChunksAt(*((TileSource **)this + 12), v2);
  if ( result )
  {
    v5 = (int)v15;
    v12 = (int)v18 + 1;
    if ( (int)v15 != v12 )
    {
      v6 = (int)v16;
      v7 = (int)v19 + 1;
      do
      {
        if ( v6 != v7 )
        {
          v8 = v6;
          v9 = (int)v17;
          v10 = (int)v20 + 1;
          do
          {
            if ( v9 != v10 )
            {
              v11 = v9;
              do
              {
                result = TileSource::getTilePtr(*((TileSource **)this + 12), v5, v8, v11);
                if ( result )
                  result = (*(int (__fastcall **)(int, _DWORD, int, int, int, Entity *))(*(_DWORD *)result + 200))(
                             result,
                             *((_DWORD *)this + 12),
                             v5,
                             v8,
                             v11,
                             this);
                ++v11;
              }
              while ( v11 != v10 );
            }
            ++v8;
          }
          while ( v8 != v7 );
        }
        ++v5;
      }
      while ( v12 != v5 );
    }
  }
  return result;
}


// ===== _ZN6Entity7setSizeEff @ 0x2b2bb4 =====
int __fastcall Entity::setSize(int this, float a2, float a3)
{
  int v4; // r2

  if ( *(float *)(this + 172) != a2 || *(float *)(this + 176) != a3 )
  {
    v4 = *(_DWORD *)this;
    *(float *)(this + 172) = a2;
    *(float *)(this + 176) = a3;
    return (*(int (__fastcall **)(int, _DWORD, _DWORD, _DWORD))(v4 + 16))(
             this,
             *(_DWORD *)(this + 24),
             *(_DWORD *)(this + 28),
             *(_DWORD *)(this + 32));
  }
  return this;
}


// ===== _ZN6Entity8rideTickEv @ 0x2b2bf4 =====
int __fastcall Entity::rideTick(Entity *this)
{
  int v2; // r2
  int result; // r0
  float *v4; // r3
  float v5; // s15
  float v6; // s14
  float v7; // s11
  float v8; // s12

  if ( *(_BYTE *)(*((_DWORD *)this + 63) + 321) )
    return (*(int (__fastcall **)(Entity *, int))(*(_DWORD *)this + 400))(this, 1);
  v2 = *(_DWORD *)this;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  (*(void (**)(void))(v2 + 72))();
  result = *((_DWORD *)this + 63);
  if ( result )
  {
    result = (*(int (__fastcall **)(int, Entity *))(*(_DWORD *)result + 84))(result, this);
    v4 = (float *)*((_DWORD *)this + 63);
    v5 = (float)(v4[21] + *((float *)this + 26)) - v4[23];
    v6 = (float)(v4[22] + *((float *)this + 25)) - v4[24];
    *((float *)this + 26) = v5;
    *((float *)this + 25) = v6;
    if ( v5 >= 180.0 )
    {
      do
        v5 = v5 - 360.0;
      while ( v5 >= 180.0 );
      *((float *)this + 26) = v5;
    }
    if ( v5 < -180.0 )
    {
      do
        v5 = v5 + 360.0;
      while ( v5 < -180.0 );
      *((float *)this + 26) = v5;
    }
    if ( v6 >= 180.0 )
    {
      do
        v6 = v6 - 360.0;
      while ( v6 >= 180.0 );
      *((float *)this + 25) = v6;
    }
    for ( ; v6 < -180.0; v6 = v6 + 360.0 )
      ;
    v7 = v5 * 0.5;
    v8 = 10.0;
    if ( (float)(v5 * 0.5) > 10.0 )
      v7 = 10.0;
    if ( (float)(v6 * 0.5) <= 10.0 )
      v8 = v6 * 0.5;
    if ( v7 < -10.0 )
      v7 = -10.0;
    if ( v8 < -10.0 )
      v8 = -10.0;
    *((float *)this + 26) = v5 - v7;
    *((float *)this + 25) = v6 - v8;
  }
  return result;
}


// ===== _ZN6Entity9playSoundERKSsff @ 0x2b2ea0 =====
int __fastcall Entity::playSound(int *a1, int a2, int a3, int a4)
{
  int result; // r0

  result = (*(int (__fastcall **)(int *))(*a1 + 212))(a1);
  if ( !result )
    return Level::playSound(a1[14], (int)a1, a2, a3, a4);
  return result;
}


// ===== _ZN6Entity4pushEPS_ @ 0x2b31a4 =====
int __fastcall Entity::push(int this, Entity *a2)
{
  float v3; // s11
  float v4; // s12
  float v5; // s15
  float v6; // s14
  float v7; // s14
  float v8; // s14
  float v9; // s15
  float v10; // s11
  float v11; // s15
  float v12; // s11
  float v13; // s14

  if ( !*(_DWORD *)(this + 252)
    && !*((_DWORD *)a2 + 63)
    && *(Entity **)(this + 256) != a2
    && *((_DWORD *)a2 + 64) != this )
  {
    v3 = *((float *)a2 + 6) - *(float *)(this + 24);
    v4 = *((float *)a2 + 8) - *(float *)(this + 32);
    v5 = fabsf(v3);
    v6 = fabsf(v4);
    if ( v6 < v5 )
      v6 = v5;
    if ( v6 >= 0.01 )
    {
      v7 = sqrt(v6);
      v8 = 1.0 / v7;
      v9 = (float)(1.0 - *(float *)(this + 208)) * 0.05;
      v10 = (float)(v9 * v3) * v8;
      v11 = (float)(v9 * v4) * v8;
      if ( v8 > 1.0 )
        v8 = 1.0;
      v12 = v10 * v8;
      v13 = v11 * v8;
      (*(void (__fastcall **)(int, unsigned int, _DWORD, unsigned int))(*(_DWORD *)this + 204))(
        this,
        LODWORD(v12) ^ 0x80000000,
        0,
        LODWORD(v13) ^ 0x80000000);
      return (*(int (__fastcall **)(Entity *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a2 + 204))(
               a2,
               LODWORD(v12),
               0,
               LODWORD(v13));
    }
  }
  return this;
}


// ===== _ZN6Entity4burnEi @ 0x2b3284 =====
_BYTE *__fastcall Entity::burn(_BYTE *this, int a2)
{
  int (__fastcall *v2)(_BYTE *, _DWORD *, int); // r4
  _DWORD v3[2]; // [sp+0h] [bp-8h] BYREF

  if ( !*(this + 313) )
  {
    v2 = *(int (__fastcall **)(_BYTE *, _DWORD *, int))(*(_DWORD *)this + 252);
    v3[0] = &off_43D6F8;
    v3[1] = 6;
    return (_BYTE *)v2(this, v3, a2);
  }
  return this;
}


// ===== _ZN6Entity15spawnAtLocationERK12ItemInstancef @ 0x2b3e5c =====
ItemEntity *__fastcall Entity::spawnAtLocation(Entity *this, const ItemInstance *a2, float a3)
{
  TileSource *v4; // r6
  float v5; // s16
  float v7; // r7
  float v8; // r9
  ItemEntity *v9; // r5
  int *v10; // r0
  int v11; // r3
  ItemEntity *v13; // [sp+Ch] [bp-8h] BYREF

  v4 = (TileSource *)*((_DWORD *)this + 12);
  v5 = a3 + *((float *)this + 7);
  v7 = *((float *)this + 6);
  v8 = *((float *)this + 8);
  v9 = (ItemEntity *)operator new(0x168u);
  ItemEntity::ItemEntity(v9, v4, v7, v5, v8, a2);
  v10 = (int *)*((_DWORD *)this + 14);
  *((_DWORD *)v9 + 86) = 10;
  v11 = *v10;
  v13 = v9;
  (*(void (__fastcall **)(int *, ItemEntity **))(v11 + 48))(v10, &v13);
  if ( v13 )
    (*(void (__fastcall **)(ItemEntity *))(*(_DWORD *)v13 + 4))(v13);
  return v9;
}


// ===== _ZN6Entity4saveER11CompoundTag @ 0x2b6d14 =====
int __fastcall Entity::save(Entity *this, CompoundTag *a2)
{
  int v4; // r6
  int result; // r0
  char *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  _BYTE v9[4]; // [sp+4h] [bp-Ch] BYREF
  char *v10; // [sp+Ch] [bp-4h] BYREF

  v4 = (*(int (__fastcall **)(Entity *))(*(_DWORD *)this + 308))(this);
  result = *((unsigned __int8 *)this + 321);
  if ( *((_BYTE *)this + 321) )
    return 0;
  if ( v4 != 1 )
  {
    sub_3AC20C(&v10, "id", v9);
    CompoundTag::putInt((int)a2, (const void **)&v10, (unsigned __int8)v4);
    v6 = v10 - 12;
    if ( v10 - 12 != (char *)&dword_FAFC38 )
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
    (*(void (__fastcall **)(Entity *, CompoundTag *))(*(_DWORD *)this + 296))(this, a2);
    return 1;
  }
  return result;
}


// ===== _ZN6Entity5_initEv @ 0x2bdafc =====
int __fastcall Entity::_init(Entity *this)
{
  int v2; // r2
  int v3; // r1
  int result; // r0
  int v5; // r2
  int v6; // r3
  int v7; // r2
  void *v8; // r0
  int *v9; // r8
  int v10; // r0
  int v11; // r3
  int v12; // r7
  int v13; // r0
  int v14; // r3
  char v15; // r2
  char v16; // r3
  bool v17; // r2
  int v18; // r9
  int v19; // r0
  int v20; // r8
  int v21; // r0
  unsigned int v22; // r3
  unsigned int v23; // r2
  char v24; // r3
  int v25; // r8
  int v26; // r0
  int v27; // r3
  unsigned int v28; // r3
  unsigned int v29; // r2
  char v30; // r3
  int v31; // r8
  int v32; // r0
  int v33; // r3
  unsigned int v34; // r3
  unsigned int v35; // r2
  char v36; // r3
  int v37; // r6
  int v38; // r3
  unsigned int v39; // r3
  unsigned int v40; // r2
  char v41; // r3
  unsigned int *v42; // r3
  int v43; // r2
  _BYTE v44[4]; // [sp+4h] [bp-10h] BYREF
  _DWORD v45[2]; // [sp+Ch] [bp-8h] BYREF

  v2 = *((_DWORD *)this + 21);
  v3 = *((unsigned __int8 *)this + 322);
  result = *((_DWORD *)this + 22);
  *((_DWORD *)this + 23) = v2;
  v5 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 66) = 0;
  v6 = *((_DWORD *)this + 7);
  *((_DWORD *)this + 47) = v5;
  *((_DWORD *)this + 15) = v5;
  v7 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 48) = v6;
  *((_DWORD *)this + 16) = v6;
  *((_DWORD *)this + 24) = result;
  *((_DWORD *)this + 49) = v7;
  *((_DWORD *)this + 17) = v7;
  *((_DWORD *)this + 56) = 0;
  *((_BYTE *)this + 321) = 0;
  if ( !v3 && !*((_BYTE *)this + 323) )
  {
    if ( !SynchedEntityData::_find((Entity *)((char *)this + 8), 0) )
    {
      SynchedEntityData::_resizeToContain((Entity *)((char *)this + 8), 0);
      v9 = (int *)*((_DWORD *)this + 2);
      v10 = operator new(8u);
      *(_BYTE *)(v10 + 5) = 0;
      *(_BYTE *)(v10 + 4) = 0;
      *(_BYTE *)(v10 + 6) = 1;
      *(_BYTE *)(v10 + 7) = 0;
      *(_DWORD *)v10 = &off_427E98;
      v11 = *v9;
      *v9 = v10;
      if ( v11 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v11 + 4))(v11);
      *((_BYTE *)this + 20) = 0;
    }
    if ( !SynchedEntityData::_find((Entity *)((char *)this + 8), 1u) )
    {
      SynchedEntityData::_resizeToContain((Entity *)((char *)this + 8), 1u);
      v12 = *((_DWORD *)this + 2);
      v13 = operator new(0xCu);
      *(_BYTE *)(v13 + 5) = 1;
      *(_BYTE *)(v13 + 4) = 1;
      *(_BYTE *)(v13 + 6) = 1;
      *(_WORD *)(v13 + 8) = 300;
      *(_DWORD *)v13 = &off_434AC0;
      v14 = *(_DWORD *)(v12 + 4);
      *(_DWORD *)(v12 + 4) = v13;
      if ( v14 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v14 + 4))(v14);
      v15 = *((_BYTE *)this + 20);
      v16 = *((_BYTE *)this + 21);
      v17 = v15 != 0;
      if ( !v16 )
        v16 = 1;
      *((_BYTE *)this + 20) = v17;
      *((_BYTE *)this + 21) = v16;
    }
    sub_3AC20C(v45, byte_3DA938, v44);
    if ( !SynchedEntityData::_find((Entity *)((char *)this + 8), 2u) )
    {
      SynchedEntityData::_resizeToContain((Entity *)((char *)this + 8), 2u);
      v18 = *((_DWORD *)this + 2);
      v19 = operator new(0xCu);
      *(_BYTE *)(v19 + 4) = 4;
      v20 = v19;
      *(_BYTE *)(v19 + 5) = 2;
      *(_BYTE *)(v19 + 6) = 1;
      *(_DWORD *)v19 = &off_43D640;
      sub_3AB8DC(v19 + 8, v45);
      v21 = *(_DWORD *)(v18 + 8);
      *(_DWORD *)(v18 + 8) = v20;
      if ( v21 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v21 + 4))(v21);
      v22 = *((unsigned __int8 *)this + 20);
      v23 = *((unsigned __int8 *)this + 21);
      if ( v22 >= 2 )
        LOBYTE(v22) = 2;
      *((_BYTE *)this + 20) = v22;
      if ( v23 < 2 )
        v24 = 2;
      else
        v24 = v23;
      *((_BYTE *)this + 21) = v24;
    }
    v8 = (void *)(v45[0] - 12);
    if ( (int *)(v45[0] - 12) != &dword_FAFC38 )
    {
      v42 = (unsigned int *)(v45[0] - 4);
      __dmb(0xFu);
      do
        v43 = __ldrex(v42);
      while ( __strex(v43 - 1, v42) );
      __dmb(0xFu);
      if ( v43 <= 0 )
        operator delete(v8);
    }
    if ( !SynchedEntityData::_find((Entity *)((char *)this + 8), 3u) )
    {
      SynchedEntityData::_resizeToContain((Entity *)((char *)this + 8), 3u);
      v25 = *((_DWORD *)this + 2);
      v26 = operator new(8u);
      *(_BYTE *)(v26 + 6) = 1;
      *(_BYTE *)(v26 + 5) = 3;
      *(_BYTE *)(v26 + 4) = 0;
      *(_BYTE *)(v26 + 7) = 1;
      *(_DWORD *)v26 = &off_427E98;
      v27 = *(_DWORD *)(v25 + 12);
      *(_DWORD *)(v25 + 12) = v26;
      if ( v27 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v27 + 4))(v27);
      v28 = *((unsigned __int8 *)this + 20);
      v29 = *((unsigned __int8 *)this + 21);
      if ( v28 >= 3 )
        LOBYTE(v28) = 3;
      *((_BYTE *)this + 20) = v28;
      if ( v29 < 3 )
        v30 = 3;
      else
        v30 = v29;
      *((_BYTE *)this + 21) = v30;
    }
    if ( !SynchedEntityData::_find((Entity *)((char *)this + 8), 4u) )
    {
      SynchedEntityData::_resizeToContain((Entity *)((char *)this + 8), 4u);
      v31 = *((_DWORD *)this + 2);
      v32 = operator new(8u);
      *(_BYTE *)(v32 + 5) = 4;
      *(_BYTE *)(v32 + 4) = 0;
      *(_BYTE *)(v32 + 6) = 1;
      *(_BYTE *)(v32 + 7) = 0;
      *(_DWORD *)v32 = &off_427E98;
      v33 = *(_DWORD *)(v31 + 16);
      *(_DWORD *)(v31 + 16) = v32;
      if ( v33 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v33 + 4))(v33);
      v34 = *((unsigned __int8 *)this + 20);
      v35 = *((unsigned __int8 *)this + 21);
      if ( v34 >= 4 )
        LOBYTE(v34) = 4;
      *((_BYTE *)this + 20) = v34;
      if ( v35 < 4 )
        v36 = 4;
      else
        v36 = v35;
      *((_BYTE *)this + 21) = v36;
    }
    result = SynchedEntityData::_find((Entity *)((char *)this + 8), 0xFu);
    if ( !result )
    {
      SynchedEntityData::_resizeToContain((Entity *)((char *)this + 8), 0xFu);
      v37 = *((_DWORD *)this + 2);
      result = operator new(8u);
      *(_BYTE *)(result + 5) = 15;
      *(_BYTE *)(result + 4) = 0;
      *(_BYTE *)(result + 6) = 1;
      *(_BYTE *)(result + 7) = 0;
      *(_DWORD *)result = &off_427E98;
      v38 = *(_DWORD *)(v37 + 60);
      *(_DWORD *)(v37 + 60) = result;
      if ( v38 )
        result = (*(int (__fastcall **)(int))(*(_DWORD *)v38 + 4))(v38);
      v39 = *((unsigned __int8 *)this + 20);
      v40 = *((unsigned __int8 *)this + 21);
      if ( v39 >= 0xF )
        LOBYTE(v39) = 15;
      *((_BYTE *)this + 20) = v39;
      if ( v40 < 0xF )
        v41 = 15;
      else
        v41 = v40;
      *((_BYTE *)this + 21) = v41;
    }
    *((_BYTE *)this + 323) = 1;
  }
  return result;
}


// ===== _ZN6Entity5resetEv @ 0x2bddd4 =====
// attributes: thunk
int __fastcall Entity::reset(Entity *this)
{
  return Entity::_init(this);
}


// ===== _ZN6Entity4loadERK11CompoundTag @ 0x2bddec =====
int __fastcall Entity::load(Entity *this, const CompoundTag *a2)
{
  _BOOL4 v4; // r9
  char *v5; // r0
  int *List; // r9
  char *v7; // r0
  int *v8; // r10
  char *v9; // r0
  int *v10; // r11
  char *v11; // r0
  int Float; // r0
  int v13; // r3
  float v14; // s13
  bool v15; // cc
  float v16; // s13
  int v17; // r10
  float v18; // s16
  int v19; // r0
  float v20; // r0
  float v21; // s15
  float v22; // r0
  float v23; // s15
  int v24; // r0
  char *v25; // r2
  char *v26; // r3
  bool v27; // zf
  int Short; // r0
  char *v29; // r2
  char *v30; // r3
  int v31; // r0
  char *v32; // r2
  char *v33; // r3
  bool Boolean; // r0
  char *v35; // r2
  char *v36; // r3
  __int64 Int64; // r0
  char *v39; // r2
  char *v40; // r3
  unsigned int *v41; // r2
  int v42; // r1
  unsigned int *v43; // r2
  int v44; // r1
  unsigned int *v45; // r3
  int v46; // r2
  unsigned int *v47; // r3
  int v48; // r2
  unsigned int *v49; // r3
  int v50; // r2
  unsigned int *v51; // r2
  int v52; // r1
  unsigned int *v53; // r2
  int v54; // r1
  unsigned int *v55; // r2
  int v56; // r1
  unsigned int *v57; // r2
  int v58; // r1
  _BYTE v59[4]; // [sp+4h] [bp-10h] BYREF
  const void *v60[2]; // [sp+Ch] [bp-8h] BYREF

  sub_3AC20C(v60, "UniqueID", v59);
  v4 = CompoundTag::contains((int)a2, v60);
  if ( v4 )
    v4 = !Entity::hasUniqueID(this);
  v5 = (char *)v60[0] - 12;
  if ( (char *)v60[0] - 12 != (char *)&dword_FAFC38 )
  {
    v43 = (unsigned int *)((char *)v60[0] - 4);
    __dmb(0xFu);
    do
      v44 = __ldrex(v43);
    while ( __strex(v44 - 1, v43) );
    __dmb(0xFu);
    if ( v44 <= 0 )
      operator delete(v5);
  }
  if ( v4 )
  {
    sub_3AC20C(v60, "UniqueID", v59);
    Int64 = CompoundTag::getInt64((int)a2, v60);
    v39 = (char *)v60[0];
    v40 = (char *)v60[0] - 12;
    v27 = (char *)v60[0] - 12 == (char *)&dword_FAFC38;
    *((_QWORD *)this + 35) = Int64;
    if ( !v27 )
    {
      v41 = (unsigned int *)(v39 - 4);
      __dmb(0xFu);
      do
        v42 = __ldrex(v41);
      while ( __strex(v42 - 1, v41) );
      __dmb(0xFu);
      if ( v42 <= 0 )
        operator delete(v40);
    }
  }
  sub_3AC20C(v60, "Pos", v59);
  List = CompoundTag::getList((int)a2, v60);
  v7 = (char *)v60[0] - 12;
  if ( (char *)v60[0] - 12 != (char *)&dword_FAFC38 )
  {
    v45 = (unsigned int *)((char *)v60[0] - 4);
    __dmb(0xFu);
    do
      v46 = __ldrex(v45);
    while ( __strex(v46 - 1, v45) );
    __dmb(0xFu);
    if ( v46 <= 0 )
      operator delete(v7);
  }
  sub_3AC20C(v60, "Motion", v59);
  v8 = CompoundTag::getList((int)a2, v60);
  v9 = (char *)v60[0] - 12;
  if ( (char *)v60[0] - 12 != (char *)&dword_FAFC38 )
  {
    v49 = (unsigned int *)((char *)v60[0] - 4);
    __dmb(0xFu);
    do
      v50 = __ldrex(v49);
    while ( __strex(v50 - 1, v49) );
    __dmb(0xFu);
    if ( v50 <= 0 )
      operator delete(v9);
  }
  sub_3AC20C(v60, "Rotation", v59);
  v10 = CompoundTag::getList((int)a2, v60);
  v11 = (char *)v60[0] - 12;
  if ( (char *)v60[0] - 12 != (char *)&dword_FAFC38 )
  {
    v47 = (unsigned int *)((char *)v60[0] - 4);
    __dmb(0xFu);
    do
      v48 = __ldrex(v47);
    while ( __strex(v48 - 1, v47) );
    __dmb(0xFu);
    if ( v48 <= 0 )
      operator delete(v11);
  }
  *((_DWORD *)this + 18) = ListTag::getFloat((ListTag *)v8, 0);
  *((_DWORD *)this + 19) = ListTag::getFloat((ListTag *)v8, 1);
  Float = ListTag::getFloat((ListTag *)v8, 2);
  v14 = fabsf(*((float *)this + 18));
  v15 = v14 <= 10.0;
  if ( v14 > 10.0 )
    v13 = 0;
  v16 = fabsf(*((float *)this + 19));
  if ( !v15 )
    *((_DWORD *)this + 18) = v13;
  *((_DWORD *)this + 20) = Float;
  if ( v16 > 10.0 )
    *((_DWORD *)this + 19) = 0;
  if ( fabsf(*(float *)&Float) > 10.0 )
    *((_DWORD *)this + 20) = 0;
  v17 = ListTag::getFloat((ListTag *)List, 0);
  v18 = COERCE_FLOAT(ListTag::getFloat((ListTag *)List, 1));
  if ( v18 < -5.0 )
    v18 = -5.0;
  if ( v18 > 138.0 )
    v18 = 138.0;
  v19 = ListTag::getFloat((ListTag *)List, 2);
  *((float *)this + 7) = v18;
  *((float *)this + 48) = v18;
  *((float *)this + 16) = v18;
  *((_DWORD *)this + 6) = v17;
  *((_DWORD *)this + 47) = v17;
  *((_DWORD *)this + 15) = v17;
  *((_DWORD *)this + 8) = v19;
  *((_DWORD *)this + 49) = v19;
  *((_DWORD *)this + 17) = v19;
  v20 = COERCE_FLOAT(ListTag::getFloat((ListTag *)v10, 0));
  v21 = fmod(v20, 360.0);
  *((float *)this + 21) = v21;
  *((float *)this + 23) = v21;
  v22 = COERCE_FLOAT(ListTag::getFloat((ListTag *)v10, 1));
  v23 = fmod(v22, 360.0);
  *((float *)this + 22) = v23;
  *((float *)this + 24) = v23;
  sub_3AC20C(v60, "FallDistance", v59);
  v24 = CompoundTag::getFloat((int)a2, v60);
  v25 = (char *)v60[0];
  v26 = (char *)v60[0] - 12;
  v27 = (char *)v60[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 66) = v24;
  if ( !v27 )
  {
    v57 = (unsigned int *)(v25 - 4);
    __dmb(0xFu);
    do
      v58 = __ldrex(v57);
    while ( __strex(v58 - 1, v57) );
    __dmb(0xFu);
    if ( v58 <= 0 )
      operator delete(v26);
  }
  sub_3AC20C(v60, "Fire", v59);
  Short = CompoundTag::getShort((int)a2, v60);
  v29 = (char *)v60[0];
  v30 = (char *)v60[0] - 12;
  v27 = (char *)v60[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 56) = Short;
  if ( !v27 )
  {
    v55 = (unsigned int *)(v29 - 4);
    __dmb(0xFu);
    do
      v56 = __ldrex(v55);
    while ( __strex(v56 - 1, v55) );
    __dmb(0xFu);
    if ( v56 <= 0 )
      operator delete(v30);
  }
  sub_3AC20C(v60, "Air", v59);
  v31 = CompoundTag::getShort((int)a2, v60);
  v32 = (char *)v60[0];
  v33 = (char *)v60[0] - 12;
  v27 = (char *)v60[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 55) = v31;
  if ( !v27 )
  {
    v53 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v54 = __ldrex(v53);
    while ( __strex(v54 - 1, v53) );
    __dmb(0xFu);
    if ( v54 <= 0 )
      operator delete(v33);
  }
  sub_3AC20C(v60, "OnGround", v59);
  Boolean = CompoundTag::getBoolean((int)a2, v60);
  v35 = (char *)v60[0];
  v36 = (char *)v60[0] - 12;
  v27 = (char *)v60[0] - 12 == (char *)&dword_FAFC38;
  *((_BYTE *)this + 269) = Boolean;
  if ( !v27 )
  {
    v51 = (unsigned int *)(v35 - 4);
    __dmb(0xFu);
    do
      v52 = __ldrex(v51);
    while ( __strex(v52 - 1, v51) );
    __dmb(0xFu);
    if ( v52 <= 0 )
      operator delete(v36);
  }
  (*(void (__fastcall **)(Entity *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 16))(
    this,
    *((_DWORD *)this + 6),
    *((_DWORD *)this + 7),
    *((_DWORD *)this + 8));
  (*(void (__fastcall **)(Entity *, const CompoundTag *))(*(_DWORD *)this + 368))(this, a2);
  return 1;
}


// ===== _ZN6Entity11setUniqueIDE14EntityUniqueID @ 0x2be29c =====
_QWORD *__fastcall Entity::setUniqueID(int a1, __int64 a2)
{
  _QWORD *result; // r0

  result = (_QWORD *)(a1 + 280);
  *result = a2;
  return result;
}


// ===== _ZN6EntityC2ER5Levelb @ 0x2be2a8 =====
// Alternative name is '_ZN6EntityC1ER5Levelb'
void __fastcall Entity::Entity(Entity *this, Level *a2, bool a3)
{
  *((_BYTE *)this + 4) = 0;
  *(_DWORD *)this = &off_43D778;
  SynchedEntityData::SynchedEntityData((Entity *)((char *)this + 8));
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 14) = a2;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 11) = 1065353216;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_BYTE *)this + 52) = 0;
  AABB::AABB((Entity *)((char *)this + 140));
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 55) = 300;
  *((_DWORD *)this + 45) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 47) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_DWORD *)this + 49) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 66) = 0;
  *((_DWORD *)this + 43) = 1058642330;
  *((_DWORD *)this + 53) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 44) = 1072064102;
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 57) = 1;
  *((_DWORD *)this + 58) = 0;
  *((_DWORD *)this + 59) = 0;
  *((_DWORD *)this + 60) = 0;
  *((_DWORD *)this + 61) = 0;
  *((_BYTE *)this + 248) = 0;
  *((_DWORD *)this + 63) = 0;
  *((_DWORD *)this + 64) = 0;
  *((_DWORD *)this + 65) = 0;
  *((_BYTE *)this + 268) = 0;
  *((_BYTE *)this + 269) = 0;
  *((_BYTE *)this + 270) = 0;
  *((_BYTE *)this + 271) = 0;
  *((_BYTE *)this + 272) = 0;
  *((_BYTE *)this + 273) = 0;
  *((_BYTE *)this + 274) = 0;
  *((_BYTE *)this + 275) = 0;
  *((_QWORD *)this + 35) = -1;
  *((_DWORD *)this + 77) = 300;
  *((_BYTE *)this + 312) = 1;
  *((_BYTE *)this + 314) = 1;
  *((_DWORD *)this + 79) = 1;
  *((_BYTE *)this + 322) = a3;
  *((_DWORD *)this + 72) = 0;
  *((_BYTE *)this + 304) = 0;
  *((_BYTE *)this + 313) = 0;
  *((_BYTE *)this + 320) = 0;
  *((_BYTE *)this + 321) = 0;
  *((_BYTE *)this + 323) = 0;
  Entity::_init(this);
  Entity::setPos((int)this, &Vec3::ZERO);
}


// ===== _ZN6EntityeqERS_ @ 0x2be44c =====
bool __fastcall Entity::operator==(int a1, int a2)
{
  return *(_QWORD *)(a2 + 280) == *(_QWORD *)(a1 + 280);
}


// ===== _ZN6Entity6setRotEff @ 0x2be4e4 =====
float *__fastcall Entity::setRot(Entity *this, float a2, float a3)
{
  *((float *)this + 21) = a2;
  *((float *)this + 22) = a3;
  _rotationWrapWithInterpolation((float *)this + 21, (float *)this + 23);
  return _rotationWrapWithInterpolation((float *)this + 22, (float *)this + 24);
}


// ===== _ZN6Entity6setRotERK4Vec2 @ 0x2be508 =====
int __fastcall Entity::setRot(int a1, _DWORD *a2)
{
  return (*(int (__fastcall **)(int, _DWORD, _DWORD))(*(_DWORD *)a1 + 40))(a1, a2[1], *a2);
}


// ===== _ZN6Entity6lerpToERK4Vec3RK4Vec2i @ 0x2be518 =====
int __fastcall Entity::lerpTo(int a1, int a2, _DWORD *a3)
{
  (*(void (__fastcall **)(int))(*(_DWORD *)a1 + 20))(a1);
  return Entity::setRot(a1, a3);
}


// ===== _ZN6Entity11_tryPlaceAtERK4Vec3 @ 0x2be584 =====
int __fastcall Entity::_tryPlaceAt(int *a1)
{
  int v1; // r3
  int v3; // r5
  int v4; // r2
  void (*v5)(void); // r3
  void **Cubes; // r0
  _DWORD v8[4]; // [sp+4h] [bp-10h] BYREF

  v1 = *a1;
  v3 = a1[8];
  v8[1] = a1[7];
  v4 = a1[6];
  v5 = *(void (**)(void))(v1 + 20);
  v8[2] = v3;
  v8[0] = v4;
  v5();
  Cubes = TileSource::getCubes((TileSource *)a1[12], (const AABB *)(a1 + 35), 0, 1);
  if ( *Cubes == Cubes[1] )
    return 1;
  (*(void (__fastcall **)(int *, _DWORD *))(*a1 + 20))(a1, v8);
  return 0;
}


// ===== _ZN6Entity11removeRiderERS_ @ 0x2be600 =====
int __fastcall Entity::removeRider(Entity ***this, Entity *a2)
{
  Entity **Rider; // r0
  Entity **v5; // r5
  const void *v6; // r1
  int v8; // [sp+0h] [bp-18h] BYREF
  __int64 v9; // [sp+8h] [bp-10h]
  __int64 v10; // [sp+10h] [bp-8h]

  Rider = Entity::_findRider((Entity *)this, a2);
  v5 = *(this + 60);
  v6 = Rider + 1;
  if ( Rider + 1 == v5 )
  {
    v5 = Rider + 1;
  }
  else if ( ((char *)v5 - (_BYTE *)v6) >> 2 )
  {
    memmove(Rider, v6, 4 * (((char *)v5 - (_BYTE *)v6) >> 2));
    v5 = *(this + 60);
  }
  *((_BYTE *)this + 248) = 1;
  *(this + 60) = v5 - 1;
  LOBYTE(v8) = 0;
  v9 = *(_QWORD *)Entity::getUniqueID((Entity *)this);
  v10 = *(_QWORD *)Entity::getUniqueID(a2);
  return Entity::_sendLinkPacket((int)this, &v8);
}


// ===== _ZN6Entity15removeAllRidersEv @ 0x2be668 =====
void __fastcall Entity::removeAllRiders(Entity *this)
{
  unsigned int v2; // r0
  char *v3; // r0
  const void *v4; // r1
  int v5; // r2
  char *v6; // r6
  size_t v7; // r2
  char *v8; // r5
  char *v9; // r4
  int v10; // t1

  v2 = (*((_DWORD *)this + 60) - *((_DWORD *)this + 59)) >> 2;
  if ( v2 )
  {
    if ( v2 >= 0x40000000 )
      sub_3AC550(v2);
    v3 = (char *)operator new(4 * v2);
    v4 = (const void *)*((_DWORD *)this + 59);
    v5 = (*((_DWORD *)this + 60) - (int)v4) >> 2;
    v6 = v3;
    if ( !v5 || (v7 = 4 * v5, v8 = &v3[v7], memmove(v3, v4, v7), v6 == v8) )
    {
      if ( !v6 )
        return;
    }
    else
    {
      v9 = v6;
      do
      {
        v10 = *(_DWORD *)v9;
        v9 += 4;
        (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v10 + 400))(v10, 0);
      }
      while ( v9 != v8 );
      if ( !v6 )
        return;
    }
    operator delete(v6);
  }
}


// ===== _ZN6Entity6moveToERK4Vec3RK4Vec2 @ 0x2be6d0 =====
int __fastcall Entity::moveTo(int a1, _DWORD *a2, _DWORD *a3)
{
  return (*(int (__fastcall **)(int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a1 + 48))(
           a1,
           *a2,
           a2[1],
           a2[2],
           a3[1],
           *a3);
}


// ===== _ZN6Entity10distanceToEPS_ @ 0x2be6f0 =====
int __fastcall Entity::distanceTo(Entity *this, Entity *a2)
{
  float v2; // s14
  float v3; // s13

  v2 = *((float *)this + 6) - *((float *)a2 + 6);
  v3 = sqrt((float)((float)((float)(v2 * v2)
                          + (float)((float)(*((float *)this + 7) - *((float *)a2 + 7))
                                  * (float)(*((float *)this + 7) - *((float *)a2 + 7))))
                  + (float)((float)(*((float *)this + 8) - *((float *)a2 + 8))
                          * (float)(*((float *)this + 8) - *((float *)a2 + 8)))));
  return LODWORD(v3);
}


// ===== _ZN6Entity10distanceToEfff @ 0x2be734 =====
int __fastcall Entity::distanceTo(Entity *this, float a2, float a3, float a4)
{
  float v4; // s12

  v4 = sqrt((float)((float)((float)((float)(*((float *)this + 8) - a4) * (float)(*((float *)this + 8) - a4))
                          + (float)((float)(*((float *)this + 7) - a3) * (float)(*((float *)this + 7) - a3)))
                  + (float)((float)(*((float *)this + 6) - a2) * (float)(*((float *)this + 6) - a2))));
  return LODWORD(v4);
}


// ===== _ZN6Entity13distanceToSqrEfff @ 0x2be778 =====
float __fastcall Entity::distanceToSqr(Entity *this, float a2, float a3, float a4)
{
  return (float)((float)((float)(*((float *)this + 8) - a4) * (float)(*((float *)this + 8) - a4))
               + (float)((float)(*((float *)this + 7) - a3) * (float)(*((float *)this + 7) - a3)))
       + (float)((float)(*((float *)this + 6) - a2) * (float)(*((float *)this + 6) - a2));
}


// ===== _ZN6Entity13distanceToSqrEPS_ @ 0x2be81c =====
float __fastcall Entity::distanceToSqr(Entity *this, Entity *a2)
{
  float v2; // s15
  float v3; // s13
  float v4; // s14

  v2 = *((float *)this + 6) - *((float *)a2 + 6);
  v3 = *((float *)this + 7) - *((float *)a2 + 7);
  v4 = *((float *)this + 8) - *((float *)a2 + 8);
  return (float)((float)(v2 * v2) + (float)(v3 * v3)) + (float)(v4 * v4);
}


// ===== _ZN6Entity27distanceSqrToBlockPosCenterERK7TilePos @ 0x2be938 =====
float __fastcall Entity::distanceSqrToBlockPosCenter(float *a1, int *a2)
{
  float v2; // s10
  float v3; // s14

  v2 = (float)a2[1] - a1[7];
  v3 = (float)((float)a2[2] - a1[8]) + 0.5;
  return (float)((float)((float)((float)((float)*a2 - a1[6]) + 0.5) * (float)((float)((float)*a2 - a1[6]) + 0.5))
               + (float)((float)(v2 + 0.5) * (float)(v2 + 0.5)))
       + (float)(v3 * v3);
}


// ===== _ZN6Entity12shouldRenderEv @ 0x2be98c =====
int __fastcall Entity::shouldRender(Entity *this)
{
  return *((unsigned __int8 *)this + 275) ^ 1;
}


// ===== _ZN6Entity11isInvisibleEv @ 0x2beaec =====
int __fastcall Entity::isInvisible(Entity *this)
{
  return Entity::getStatusFlag(this, 5);
}


// ===== _ZN6Entity13getStatusFlagEib @ 0x2beaf4 =====
unsigned __int8 *__fastcall Entity::getStatusFlag(Entity *this, char a2, int a3)
{
  SynchedEntityData *v5; // r8
  unsigned __int8 *result; // r0
  int v7; // r2
  int v8; // r3
  unsigned int v9; // r3
  unsigned int v10; // r1
  unsigned int v11; // r2
  SynchedEntityData *v12; // r7
  int v13; // r1
  unsigned __int8 v14; // r3

  if ( a3 )
  {
    v12 = (Entity *)((char *)this + 8);
    result = (unsigned __int8 *)SynchedEntityData::_get((Entity *)((char *)this + 8), 0);
    v13 = result[7];
    v14 = (1 << a2) | v13;
    result[7] = v14;
    if ( ((v13 >> a2) & 1) == (((int)v14 >> a2) & 1) )
      return result;
    result = (unsigned __int8 *)SynchedEntityData::_get(v12, 0);
    result[6] = 1;
  }
  else
  {
    v5 = (Entity *)((char *)this + 8);
    result = (unsigned __int8 *)SynchedEntityData::_get((Entity *)((char *)this + 8), 0);
    v7 = result[7];
    v8 = v7 & ~(1 << a2);
    result[7] = v8;
    if ( ((v7 >> a2) & 1) == ((v8 >> a2) & 1) )
      return result;
    result = (unsigned __int8 *)SynchedEntityData::_get(v5, 0);
    result[6] = 1;
  }
  v9 = result[5];
  v10 = *((unsigned __int8 *)this + 20);
  v11 = *((unsigned __int8 *)this + 21);
  if ( v9 < v10 )
    LOBYTE(v10) = result[5];
  *((_BYTE *)this + 20) = v10;
  if ( v9 < v11 )
    LOBYTE(v9) = v11;
  *((_BYTE *)this + 21) = v9;
  return result;
}


// ===== _ZN6Entity10normalTickEv @ 0x2beb7c =====
int __fastcall Entity::normalTick(Entity *this)
{
  if ( !*(_BYTE *)(*((_DWORD *)this + 14) + 12) )
    Entity::getStatusFlag(this, 0, *((_DWORD *)this + 56) > 0);
  return (*(int (__fastcall **)(Entity *))(*(_DWORD *)this + 76))(this);
}


// ===== _ZN6Entity20getRandomPointInAABBER6Random @ 0x2beba0 =====
Entity *__fastcall Entity::getRandomPointInAABB(Entity *this, Random *a2, Random *a3)
{
  float v6; // s18
  unsigned int v7; // r0
  int v8; // r3
  float v9; // s16
  Random *v10; // r4
  int v11; // r3
  _DWORD *v12; // r5
  int v13; // r0
  int v14; // r6
  Random *v15; // r3
  int v16; // r4
  unsigned int v17; // r0
  int v18; // r1
  int v19; // r5
  int v20; // r0
  unsigned int v21; // r3
  int v22; // r1
  float v23; // s10
  float v24; // s9
  float v25; // s11
  float v26; // s6
  float v27; // s7
  float v28; // s8
  float v30; // s14
  unsigned int v31; // r1
  Random *v32; // r2
  int v33; // r3

  v6 = (double)Random::genrand_int32(a3) * 2.32830644e-10;
  v7 = Random::genrand_int32(a3);
  v8 = *((_DWORD *)a3 + 625);
  v9 = (double)v7 * 2.32830644e-10;
  if ( v8 < 624 )
  {
    v20 = v8 + 1;
    v21 = *((_DWORD *)a3 + v8 + 1);
  }
  else
  {
    if ( v8 == 625 )
    {
      v31 = 5489;
      v32 = a3;
      v33 = 1;
      *((_DWORD *)a3 + 1) = 5489;
      do
      {
        v32 = (Random *)((char *)v32 + 4);
        v31 = v33 + 1812433253 * (v31 ^ (v31 >> 30));
        ++v33;
        *((_DWORD *)v32 + 1) = v31;
      }
      while ( v33 != 624 );
      *((_DWORD *)a3 + 625) = 624;
    }
    v10 = a3;
    v11 = 0;
    do
    {
      v12 = (_DWORD *)((char *)a3 + v11);
      v13 = *((_DWORD *)v10 + 398);
      v11 += 4;
      v14 = *((_DWORD *)v10 + 2) & 0x7FFFFFFF;
      v10 = (Random *)((char *)v10 + 4);
      v12[1] = v13 ^ ((v14 | v12[1] & 0x80000000) >> 1) ^ Random::genrand_int32(void)::mag01[v14 & 1];
    }
    while ( v11 != 908 );
    v15 = a3;
    v16 = 227;
    do
    {
      ++v16;
      v17 = *((_DWORD *)v15 + 228) & 0x80000000;
      v18 = *((_DWORD *)v15 + 1);
      v19 = *((_DWORD *)v15 + 229) & 0x7FFFFFFF;
      v15 = (Random *)((char *)v15 + 4);
      *((_DWORD *)v15 + 227) = v18 ^ ((v19 | v17) >> 1) ^ Random::genrand_int32(void)::mag01[(v19 | v17) & 1];
    }
    while ( v16 != 623 );
    v20 = 1;
    v21 = *((_DWORD *)a3 + 1);
    *((_DWORD *)a3 + 624) = Random::genrand_int32(void)::mag01[v21 & 1]
                          ^ *((_DWORD *)a3 + 397)
                          ^ ((v21 & 0x7FFFFFFF | *((_DWORD *)a3 + 624) & 0x80000000) >> 1);
  }
  v22 = v21 ^ (v21 >> 11);
  v23 = *((float *)a2 + 38);
  v24 = *((float *)a2 + 36);
  v25 = *((float *)a2 + 37);
  v26 = *((float *)a2 + 39);
  v27 = *((float *)a2 + 40);
  v28 = *((float *)a2 + 41) - v23;
  *((_DWORD *)a3 + 625) = v20;
  v30 = (double)((((v22 << 7) & 0x9D2C5680 ^ v22) << 15)
               & 0xEFC60000
               ^ (v22 << 7)
               & 0x9D2C5680
               ^ v22
               ^ (((((v22 << 7) & 0x9D2C5680 ^ v22) << 15) & 0xEFC60000 ^ (v22 << 7) & 0x9D2C5680 ^ v22) >> 18))
      * 2.32830644e-10;
  *(float *)this = v24 + (float)(v6 * (float)(v26 - v24));
  *((float *)this + 1) = v25 + (float)(v9 * (float)(v27 - v25));
  *((float *)this + 2) = v23 + (float)(v30 * v28);
  return this;
}


// ===== _ZN6Entity19checkTileCollisionsEv @ 0x2bed68 =====
int __fastcall Entity::checkTileCollisions(TileSource **this)
{
  int v1; // r8
  int v2; // r9
  int result; // r0
  int v5; // r1
  float v6; // s15
  int v7; // r7
  bool v8; // fnf
  float v9; // s15
  int v10; // r10
  int i; // r10
  float v12; // s15
  int v13; // r6
  float v14; // s14
  float v15; // s13
  float v16; // s15
  int v17; // r4
  float v18; // s14
  float v19; // s13
  int v20; // r4
  void (__fastcall *v21)(TileSource **, _DWORD *, int, _DWORD); // r4
  float v22; // s9
  float v23; // s14
  void *v24; // r0
  int v25; // r4
  int v26; // r0
  int v27; // r3
  unsigned int *v28; // r3
  int v29; // r2
  AABB *v30; // [sp+Ch] [bp-28h]
  _BYTE v31[4]; // [sp+14h] [bp-20h] BYREF
  _BYTE v32[12]; // [sp+18h] [bp-1Ch] BYREF
  _DWORD v33[4]; // [sp+24h] [bp-10h] BYREF

  v30 = (AABB *)(this + 35);
  result = TileSource::hasChunksAt(*(this + 12), (const AABB *)(this + 35));
  if ( result )
  {
    v6 = *((float *)this + 36);
    v7 = (int)v6;
    v8 = v6 < (float)(int)v6;
    v9 = *((float *)this + 39);
    v10 = (int)v9;
    if ( v8 )
      --v7;
    if ( v9 < (float)(int)v9 )
      --v10;
    for ( i = v10 + 1; i != v7; ++v7 )
    {
      v12 = *((float *)this + 37);
      v13 = (int)v12;
      v14 = *((float *)this + 40);
      v15 = (float)(int)v14;
      if ( v12 < (float)(int)v12 )
        --v13;
      if ( v14 >= v15 )
        v2 = (int)v14;
      else
        v5 = (int)v14;
      if ( v14 < v15 )
        v2 = v5 - 1;
      if ( v13 != ++v2 )
      {
        do
        {
          v16 = *((float *)this + 38);
          v17 = (int)v16;
          v18 = *((float *)this + 41);
          v19 = (float)(int)v18;
          if ( v16 < (float)(int)v16 )
            --v17;
          if ( v18 >= v19 )
            v1 = (int)v18;
          else
            v5 = (int)v18;
          if ( v18 < v19 )
            v1 = v5 - 1;
          if ( v17 != ++v1 )
          {
            do
            {
              result = TileSource::getTilePtr(*(this + 12), v7, v13, v17);
              v5 = result;
              if ( result )
                result = (*(int (__fastcall **)(int, _DWORD, int, int, int, TileSource **))(*(_DWORD *)result + 200))(
                           result,
                           *(this + 12),
                           v7,
                           v13,
                           v17,
                           this);
              ++v17;
            }
            while ( v1 != v17 );
          }
          ++v13;
        }
        while ( v2 != v13 );
      }
    }
  }
  if ( !*((_BYTE *)this + 313) )
  {
    v20 = (*((int (__fastcall **)(TileSource **))*this + 35))(this);
    result = TileSource::containsFireTile(*(this + 12), v30);
    if ( result )
    {
      result = (*((int (__fastcall **)(TileSource **, int))*this + 90))(this, 1);
      if ( !v20 )
      {
        v27 = (int)*(this + 56) + 1;
        *(this + 56) = (TileSource *)v27;
        if ( !v27 )
          *(this + 56) = (TileSource *)&dword_12C;
        return result;
      }
    }
    else
    {
      if ( (int)*(this + 56) <= 0 )
        *(this + 56) = (TileSource *)-(int)*(this + 57);
      if ( !v20 )
        return result;
    }
    result = (*((int (__fastcall **)(TileSource **))*this + 59))(this);
    if ( result )
    {
      v21 = (void (__fastcall *)(TileSource **, _DWORD *, int, _DWORD))*((_DWORD *)*this + 97);
      sub_3AC20C(v33, "random.fizz", v31);
      v22 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
      v23 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
      v21(this, v33, 1060320051, (float)((float)(v22 - v23) * 0.4) + 1.6);
      v24 = (void *)(v33[0] - 12);
      if ( (int *)(v33[0] - 12) != &dword_FAFC38 )
      {
        v28 = (unsigned int *)(v33[0] - 4);
        __dmb(0xFu);
        do
          v29 = __ldrex(v28);
        while ( __strex(v29 - 1, v28) );
        __dmb(0xFu);
        if ( v29 <= 0 )
          operator delete(v24);
      }
      v25 = 50;
      *(this + 56) = (TileSource *)-(int)*(this + 57);
      do
      {
        Entity::getRandomPointInAABB((Entity *)v32, (Random *)this, (Random *)Entity::sharedRandom);
        v26 = (int)*(this + 14);
        memset(v33, 0, 12);
        result = Level::addParticle(v26, 4, (int)v32, (int)v33, 0);
        --v25;
      }
      while ( v25 );
    }
  }
  return result;
}


// ===== _ZN6Entity9setOnFireEi @ 0x2bf010 =====
int __fastcall Entity::setOnFire(int this, int a2)
{
  int v2; // r3
  int v3; // r1

  v2 = *(_DWORD *)(this + 224);
  v3 = 20 * a2;
  if ( v2 < v3 )
    *(_DWORD *)(this + 224) = v3;
  else
    *(_DWORD *)(this + 224) = v2;
  return this;
}


// ===== _ZN6Entity8lavaHurtEv @ 0x2bf104 =====
_BYTE *__fastcall Entity::lavaHurt(_BYTE *this)
{
  int v1; // r4
  void (__fastcall *v2)(_BYTE *, _DWORD *, int); // r5
  _DWORD v3[3]; // [sp+0h] [bp-Ch] BYREF

  v1 = (int)this;
  if ( !*(this + 313) )
  {
    v2 = *(void (__fastcall **)(_BYTE *, _DWORD *, int))(*(_DWORD *)this + 252);
    v3[0] = &off_43D6F8;
    v3[1] = byte_8;
    v2(this, v3, 4);
    return (_BYTE *)Entity::setOnFire(v1, 30);
  }
  return this;
}


// ===== _ZN6Entity13saveWithoutIdER11CompoundTag @ 0x2bf154 =====
int __fastcall Entity::saveWithoutId(Entity *this, CompoundTag *a2)
{
  char *v4; // r0
  int v5; // r1
  int *v6; // r0
  int *v7; // r0
  const void *v8; // lr
  char *v9; // r0
  int v10; // r1
  int *v11; // r0
  int *v12; // r0
  const void *v13; // lr
  char *v14; // r0
  int v15; // r1
  int *v16; // r0
  const void *v17; // lr
  char *v18; // r0
  char *v19; // r0
  char *v20; // r0
  char *v21; // r0
  char *v22; // r0
  const void *v24; // r3
  char *v25; // r0
  unsigned int *v26; // r3
  int v27; // r2
  unsigned int *v28; // r3
  int v29; // r2
  unsigned int *v30; // r3
  int v31; // r2
  unsigned int *v32; // r3
  int v33; // r2
  unsigned int *v34; // r3
  int v35; // r2
  unsigned int *v36; // r3
  int v37; // r2
  unsigned int *v38; // r3
  int v39; // r2
  unsigned int *v40; // r3
  int v41; // r2
  unsigned int *v42; // r2
  int v43; // r3
  int v44; // [sp+0h] [bp-14h] BYREF
  const void *v45; // [sp+4h] [bp-10h] BYREF
  char *v46; // [sp+8h] [bp-Ch] BYREF
  const void *v47[2]; // [sp+Ch] [bp-8h] BYREF

  sub_3AC20C(v47, "UniqueID", &v45);
  CompoundTag::putInt64((int)a2, v47, *((_DWORD *)this + 70), *((_DWORD *)this + 71));
  v4 = (char *)v47[0] - 12;
  if ( (char *)v47[0] - 12 != (char *)&dword_FAFC38 )
  {
    v42 = (unsigned int *)((char *)v47[0] - 4);
    __dmb(0xFu);
    do
      v43 = __ldrex(v42);
    while ( __strex(v43 - 1, v42) );
    __dmb(0xFu);
    if ( v43 <= 0 )
      operator delete(v4);
  }
  sub_3AC20C(&v46, "Pos", &v44);
  v5 = *((_DWORD *)this + 6);
  v45 = 0;
  ListTagFloatAdder::operator()((int *)&v45, v5);
  v6 = ListTagFloatAdder::operator()((int *)&v45, *((_DWORD *)this + 7));
  v7 = ListTagFloatAdder::operator()(v6, *((_DWORD *)this + 8));
  v8 = (const void *)*v7;
  *v7 = 0;
  v47[0] = v8;
  CompoundTag::put((int)a2, (const void **)&v46, v47);
  if ( v47[0] )
    (*(void (__fastcall **)(const void *))(*(_DWORD *)v47[0] + 4))(v47[0]);
  if ( v45 )
    (*(void (__fastcall **)(const void *))(*(_DWORD *)v45 + 4))(v45);
  v9 = v46 - 12;
  if ( v46 - 12 != (char *)&dword_FAFC38 )
  {
    v40 = (unsigned int *)(v46 - 4);
    __dmb(0xFu);
    do
      v41 = __ldrex(v40);
    while ( __strex(v41 - 1, v40) );
    __dmb(0xFu);
    if ( v41 <= 0 )
      operator delete(v9);
  }
  sub_3AC20C(&v46, "Motion", &v44);
  v10 = *((_DWORD *)this + 18);
  v45 = 0;
  ListTagFloatAdder::operator()((int *)&v45, v10);
  v11 = ListTagFloatAdder::operator()((int *)&v45, *((_DWORD *)this + 19));
  v12 = ListTagFloatAdder::operator()(v11, *((_DWORD *)this + 20));
  v13 = (const void *)*v12;
  *v12 = 0;
  v47[0] = v13;
  CompoundTag::put((int)a2, (const void **)&v46, v47);
  if ( v47[0] )
    (*(void (__fastcall **)(const void *))(*(_DWORD *)v47[0] + 4))(v47[0]);
  if ( v45 )
    (*(void (__fastcall **)(const void *))(*(_DWORD *)v45 + 4))(v45);
  v14 = v46 - 12;
  if ( v46 - 12 != (char *)&dword_FAFC38 )
  {
    v38 = (unsigned int *)(v46 - 4);
    __dmb(0xFu);
    do
      v39 = __ldrex(v38);
    while ( __strex(v39 - 1, v38) );
    __dmb(0xFu);
    if ( v39 <= 0 )
      operator delete(v14);
  }
  sub_3AC20C(&v46, "Rotation", &v44);
  v15 = *((_DWORD *)this + 21);
  v45 = 0;
  ListTagFloatAdder::operator()((int *)&v45, v15);
  v16 = ListTagFloatAdder::operator()((int *)&v45, *((_DWORD *)this + 22));
  v17 = (const void *)*v16;
  *v16 = 0;
  v47[0] = v17;
  CompoundTag::put((int)a2, (const void **)&v46, v47);
  if ( v47[0] )
    (*(void (__fastcall **)(const void *))(*(_DWORD *)v47[0] + 4))(v47[0]);
  if ( v45 )
    (*(void (__fastcall **)(const void *))(*(_DWORD *)v45 + 4))(v45);
  v18 = v46 - 12;
  if ( v46 - 12 != (char *)&dword_FAFC38 )
  {
    v36 = (unsigned int *)(v46 - 4);
    __dmb(0xFu);
    do
      v37 = __ldrex(v36);
    while ( __strex(v37 - 1, v36) );
    __dmb(0xFu);
    if ( v37 <= 0 )
      operator delete(v18);
  }
  sub_3AC20C(v47, "FallDistance", &v45);
  CompoundTag::putFloat((int)a2, v47, *((_DWORD *)this + 66));
  v19 = (char *)v47[0] - 12;
  if ( (char *)v47[0] - 12 != (char *)&dword_FAFC38 )
  {
    v34 = (unsigned int *)((char *)v47[0] - 4);
    __dmb(0xFu);
    do
      v35 = __ldrex(v34);
    while ( __strex(v35 - 1, v34) );
    __dmb(0xFu);
    if ( v35 <= 0 )
      operator delete(v19);
  }
  sub_3AC20C(v47, "Fire", &v45);
  CompoundTag::putShort((int)a2, v47, *((__int16 *)this + 112));
  v20 = (char *)v47[0] - 12;
  if ( (char *)v47[0] - 12 != (char *)&dword_FAFC38 )
  {
    v32 = (unsigned int *)((char *)v47[0] - 4);
    __dmb(0xFu);
    do
      v33 = __ldrex(v32);
    while ( __strex(v33 - 1, v32) );
    __dmb(0xFu);
    if ( v33 <= 0 )
      operator delete(v20);
  }
  sub_3AC20C(v47, "Air", &v45);
  CompoundTag::putShort((int)a2, v47, *((__int16 *)this + 110));
  v21 = (char *)v47[0] - 12;
  if ( (char *)v47[0] - 12 != (char *)&dword_FAFC38 )
  {
    v30 = (unsigned int *)((char *)v47[0] - 4);
    __dmb(0xFu);
    do
      v31 = __ldrex(v30);
    while ( __strex(v31 - 1, v30) );
    __dmb(0xFu);
    if ( v31 <= 0 )
      operator delete(v21);
  }
  sub_3AC20C(v47, "OnGround", &v45);
  CompoundTag::putBoolean((int)a2, v47, *((unsigned __int8 *)this + 269));
  v22 = (char *)v47[0] - 12;
  if ( (char *)v47[0] - 12 != (char *)&dword_FAFC38 )
  {
    v28 = (unsigned int *)((char *)v47[0] - 4);
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
    __dmb(0xFu);
    if ( v29 <= 0 )
      operator delete(v22);
  }
  if ( Entity::isRide(this) )
  {
    sub_3AC20C(&v46, "LinksTag", &v44);
    Entity::saveLinks((Entity *)&v45, (int)this);
    v24 = v45;
    v45 = 0;
    v47[0] = v24;
    CompoundTag::put((int)a2, (const void **)&v46, v47);
    if ( v47[0] )
      (*(void (__fastcall **)(const void *))(*(_DWORD *)v47[0] + 4))(v47[0]);
    if ( v45 )
      (*(void (__fastcall **)(const void *))(*(_DWORD *)v45 + 4))(v45);
    v25 = v46 - 12;
    if ( v46 - 12 != (char *)&dword_FAFC38 )
    {
      v26 = (unsigned int *)(v46 - 4);
      __dmb(0xFu);
      do
        v27 = __ldrex(v26);
      while ( __strex(v27 - 1, v26) );
      __dmb(0xFu);
      if ( v27 <= 0 )
        operator delete(v25);
    }
  }
  return (*(int (__fastcall **)(Entity *, CompoundTag *))(*(_DWORD *)this + 372))(this, a2);
}


// ===== _ZN6Entity11startRidingERS_ @ 0x2bf574 =====
int __fastcall Entity::startRiding(Entity *this, Entity *a2)
{
  int v4; // r6
  int v6; // r3

  v4 = (*(int (__fastcall **)(Entity *, Entity *))(*(_DWORD *)a2 + 396))(a2, this);
  if ( !v4 )
    return 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  if ( Entity::isRiding(this) )
    (*(void (__fastcall **)(Entity *, int))(*(_DWORD *)this + 400))(this, 1);
  v6 = *(_DWORD *)a2;
  *((_DWORD *)this + 63) = a2;
  (*(void (__fastcall **)(Entity *, Entity *))(v6 + 104))(a2, this);
  return v4;
}


// ===== _ZN6Entity8baseTickEv @ 0x2bf670 =====
int __fastcall Entity::baseTick(Entity *this)
{
  int v2; // r3
  int v3; // r2
  int v4; // r0
  int v5; // r1
  int v6; // r2
  int v7; // r1
  int v8; // r2
  void (__fastcall *v9)(_DWORD *, Entity *); // r3
  Level *v10; // r4
  int result; // r0
  int v12; // r3
  void (__fastcall *v13)(Entity *, _DWORD *, _DWORD, _DWORD); // r4
  float v14; // s16
  float v15; // s9
  float v16; // s14
  float v17; // r2
  void *v18; // r0
  float v19; // r0
  float v20; // s13
  int v21; // r6
  float v22; // s18
  int *v23; // r10
  int v24; // r0
  int *v25; // r2
  int v26; // r4
  unsigned int v27; // r1
  int v28; // r5
  int v29; // r2
  int v30; // r4
  unsigned int v31; // r1
  int v32; // r0
  unsigned int v33; // r2
  unsigned int v34; // r3
  float v35; // s14
  float v36; // s21
  unsigned int v37; // r0
  float v38; // s15
  float v39; // s13
  float v40; // s12
  int v41; // r5
  int v42; // r4
  float v43; // s20
  float v44; // s14
  unsigned int v45; // r0
  float v46; // s14
  int v47; // r3
  int *v48; // r1
  int v49; // r3
  unsigned int v50; // r2
  unsigned int *v51; // r3
  int v52; // r2
  _BYTE v53[4]; // [sp+14h] [bp-30h] BYREF
  float v54[3]; // [sp+18h] [bp-2Ch] BYREF
  _DWORD v55[8]; // [sp+24h] [bp-20h] BYREF

  v2 = *(_DWORD *)this;
  v3 = *((_DWORD *)this + 53) + 1;
  *((_DWORD *)this + 45) = *((_DWORD *)this + 46);
  v4 = *((_DWORD *)this + 6);
  v5 = *((_DWORD *)this + 7);
  *((_DWORD *)this + 53) = v3;
  v6 = *((_DWORD *)this + 22);
  *((_DWORD *)this + 16) = v5;
  v7 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 24) = v6;
  v8 = *((_DWORD *)this + 21);
  v9 = *(void (__fastcall **)(_DWORD *, Entity *))(v2 + 328);
  *((_DWORD *)this + 15) = v4;
  *((_DWORD *)this + 17) = v7;
  *((_DWORD *)this + 23) = v8;
  v10 = (Level *)*((_DWORD *)this + 14);
  v9(v55, this);
  if ( Level::checkAndHandleWater(v10, (const AABB *)v55, (const Material *)Material::water, this) )
  {
    if ( !Entity::isRiding(this) && !*((_BYTE *)this + 304) && !*((_BYTE *)this + 314) )
    {
      v13 = *(void (__fastcall **)(Entity *, _DWORD *, _DWORD, _DWORD))(*(_DWORD *)this + 388);
      v14 = sqrt((float)((float)(*((float *)this + 19) * *((float *)this + 19))
                       + (float)((float)((float)(*((float *)this + 18) * *((float *)this + 18))
                                       + (float)(*((float *)this + 20) * *((float *)this + 20)))
                               * 0.2)))
          * 0.200000003;
      sub_3AC20C(v55, "random.splash", v53);
      v15 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
      v16 = (double)Random::genrand_int32((Random *)Entity::sharedRandom) * 2.32830644e-10;
      if ( v14 <= 1.0 )
        v17 = v14;
      else
        v17 = 1.0;
      v13(this, v55, LODWORD(v17), (float)((float)(v15 - v16) * 0.4) + 1.0);
      v18 = (void *)(v55[0] - 12);
      if ( (int *)(v55[0] - 12) != &dword_FAFC38 )
      {
        v51 = (unsigned int *)(v55[0] - 4);
        __dmb(0xFu);
        do
          v52 = __ldrex(v51);
        while ( __strex(v52 - 1, v51) );
        __dmb(0xFu);
        if ( v52 <= 0 )
          operator delete(v18);
      }
      v19 = floorf(*((float *)this + 37));
      v20 = *((float *)this + 43);
      if ( (float)(v20 * 20.0) > -1.0 )
      {
        v21 = 0;
        v22 = v19 + 1.0;
        do
        {
          if ( dword_FA31DC < 624 )
          {
            v32 = dword_FA31DC + 1;
            v33 = Entity::sharedRandom[dword_FA31DC + 1];
          }
          else
          {
            if ( dword_FA31DC == 625 )
            {
              v48 = Entity::sharedRandom;
              v49 = 1;
              v50 = 5489;
              dword_FA281C = 5489;
              do
              {
                ++v48;
                v50 = v49 + 1812433253 * (v50 ^ (v50 >> 30));
                ++v49;
                v48[1] = v50;
              }
              while ( v49 != 624 );
              dword_FA31DC = 624;
            }
            v23 = Entity::sharedRandom;
            v24 = dword_FA281C;
            v25 = Entity::sharedRandom;
            do
            {
              v26 = v25[2];
              ++v25;
              v27 = v26 & 0x7FFFFFFF | v24 & 0x80000000;
              v24 = v26;
              *v25 = v25[397] ^ (v27 >> 1) ^ Random::genrand_int32(void)::mag01[v26 & 1];
            }
            while ( v25 != (int *)&unk_FA2BA4 );
            v28 = dword_FA2BA8;
            v29 = 227;
            do
            {
              v30 = v23[1];
              ++v29;
              v31 = v23[229] & 0x7FFFFFFF | v28 & 0x80000000;
              v28 = v23[229];
              ++v23;
              v23[227] = v30 ^ (v31 >> 1) ^ Random::genrand_int32(void)::mag01[v31 & 1];
            }
            while ( v29 != 623 );
            v32 = 1;
            v33 = dword_FA281C;
            dword_FA31D8 = Random::genrand_int32(void)::mag01[v33 & 1]
                         ^ dword_FA2E4C
                         ^ ((v33 & 0x7FFFFFFF | dword_FA31D8 & 0x80000000) >> 1);
          }
          dword_FA31DC = v32;
          ++v21;
          v34 = ((((v33 ^ (v33 >> 11)) << 7) & 0x9D2C5680 ^ v33 ^ (v33 >> 11)) << 15)
              & 0xEFC60000
              ^ ((v33 ^ (v33 >> 11)) << 7)
              & 0x9D2C5680
              ^ v33
              ^ (v33 >> 11);
          v35 = (double)(v34 ^ (v34 >> 18)) * 2.32830644e-10;
          v36 = (float)((float)(v35 + v35) * v20) - v20;
          v37 = Random::genrand_int32((Random *)Entity::sharedRandom);
          v38 = *((float *)this + 6);
          v39 = *((float *)this + 43);
          v40 = *((float *)this + 8);
          v41 = *((_DWORD *)this + 18);
          v42 = *((_DWORD *)this + 14);
          v43 = *((float *)this + 19);
          v54[1] = v22;
          v54[0] = v36 + v38;
          v44 = (double)v37 * 2.32830644e-10;
          v54[2] = (float)((float)((float)(v44 + v44) * v39) - v39) + v40;
          v45 = Random::genrand_int32((Random *)Entity::sharedRandom);
          v55[0] = v41;
          v55[2] = *((_DWORD *)this + 20);
          v46 = (double)v45 * 2.32830644e-10;
          *(float *)&v55[1] = v43 - (float)(v46 * 0.2);
          Level::addParticle(v42, 1, (int)v54, (int)v55, 0);
          v20 = *((float *)this + 43);
        }
        while ( (float)v21 < (float)((float)(v20 * 20.0) + 1.0) );
      }
    }
    *((_BYTE *)this + 304) = 1;
    *((_DWORD *)this + 66) = 0;
    *((_DWORD *)this + 56) = 0;
  }
  else
  {
    *((_BYTE *)this + 304) = 0;
  }
  if ( *(_BYTE *)(*((_DWORD *)this + 14) + 12) )
  {
    *((_DWORD *)this + 56) = 0;
  }
  else
  {
    v12 = *((_DWORD *)this + 56);
    if ( v12 > 0 )
    {
      if ( *((_BYTE *)this + 313) )
      {
        v47 = v12 - 4;
        if ( v47 < 0 )
          v47 = 0;
        *((_DWORD *)this + 56) = v47;
      }
      else
      {
        if ( v12 == 20 * (v12 / 20) )
        {
          (*(void (__fastcall **)(Entity *, int))(*(_DWORD *)this + 260))(this, 1);
          v12 = *((_DWORD *)this + 56);
        }
        *((_DWORD *)this + 56) = v12 - 1;
      }
    }
  }
  result = (*(int (__fastcall **)(Entity *))(*(_DWORD *)this + 148))(this);
  if ( result )
    result = (*(int (__fastcall **)(Entity *))(*(_DWORD *)this + 364))(this);
  if ( *((float *)this + 7) < 0.0 && !*(_BYTE *)(*((_DWORD *)this + 14) + 12) )
    result = (*(int (__fastcall **)(Entity *))(*(_DWORD *)this + 352))(this);
  *((_BYTE *)this + 314) = 0;
  return result;
}


// ===== _ZN6Entity20enableAutoSendPosRotEb @ 0x2bfae8 =====
void __fastcall Entity::enableAutoSendPosRot(Entity *this, int a2)
{
  void *v3; // r0
  int v4; // r0

  if ( a2 )
  {
    v4 = operator new(0x20u);
    *(_DWORD *)(v4 + 8) = 0;
    *(_DWORD *)(v4 + 12) = 0;
    *(_DWORD *)(v4 + 16) = 0;
    *(_DWORD *)(v4 + 20) = 0;
    *(_DWORD *)(v4 + 24) = 0;
    *(_DWORD *)(v4 + 28) = 0;
    a2 = v4;
    *(_QWORD *)v4 = -1;
  }
  v3 = (void *)*((_DWORD *)this + 72);
  *((_DWORD *)this + 72) = a2;
  if ( v3 )
    operator delete(v3);
}


// ===== _ZN6Entity24sendMotionPacketIfNeededEv @ 0x2bfb9c =====
Entity *__fastcall Entity::sendMotionPacketIfNeeded(Entity *this)
{
  Entity *v1; // r4
  int v2; // r7
  float v3; // s15
  float v4; // s15
  int v5; // r3
  int v6; // r1
  int v7; // r2
  int v8; // r1
  int v9; // r2
  int v10; // r3
  _DWORD *v11; // r7
  int v12; // r1
  int v13; // r2
  int v14; // r3
  float v15; // [sp+4h] [bp-30h] BYREF
  float v16; // [sp+8h] [bp-2Ch]
  float v17; // [sp+Ch] [bp-28h]
  _DWORD v18[9]; // [sp+10h] [bp-24h] BYREF

  v1 = this;
  if ( *((_DWORD *)this + 72) )
  {
    this = (Entity *)Entity::isControlledByLocalInstance(this);
    if ( this )
    {
      MoveEntityPacketData::MoveEntityPacketData((MoveEntityPacketData *)v18, v1);
      v2 = *((_DWORD *)v1 + 72);
      (*(void (__fastcall **)(float *, Entity *))(*(_DWORD *)v1 + 36))(&v15, v1);
      if ( MoveEntityPacketData::distantEnough((int)v18, v2, &v15, 1.0) )
      {
        (*(void (__fastcall **)(_DWORD, _DWORD *))(**(_DWORD **)(*((_DWORD *)v1 + 14) + 92) + 224))(
          *(_DWORD *)(*((_DWORD *)v1 + 14) + 92),
          v18);
        v8 = v18[1];
        v9 = v18[2];
        v10 = v18[3];
        v11 = (_DWORD *)*((_DWORD *)v1 + 72);
        *v11 = v18[0];
        v11[1] = v8;
        v11[2] = v9;
        v11[3] = v10;
        v11 += 4;
        v12 = v18[5];
        v13 = v18[6];
        v14 = v18[7];
        *v11 = v18[4];
        v11[1] = v12;
        v11[2] = v13;
        v11[3] = v14;
      }
      this = (Entity *)(*(int (__fastcall **)(float *, Entity *))(*(_DWORD *)v1 + 36))(&v15, v1);
      v3 = (float)((float)((float)(v15 - *((float *)v1 + 73)) * (float)(v15 - *((float *)v1 + 73)))
                 + (float)((float)(v16 - *((float *)v1 + 74)) * (float)(v16 - *((float *)v1 + 74))))
         + (float)((float)(v17 - *((float *)v1 + 75)) * (float)(v17 - *((float *)v1 + 75)));
      if ( v3 > 0.04 )
      {
        v6 = *((_DWORD *)v1 + 19);
        v4 = *((float *)v1 + 18);
        v5 = *((_DWORD *)v1 + 20);
        goto LABEL_12;
      }
      if ( v3 > 0.0 && *((float *)v1 + 18) == 0.0 && *((float *)v1 + 19) == 0.0 )
      {
        v4 = *((float *)v1 + 20);
        if ( v4 == 0.0 )
        {
          v5 = 0;
          v6 = 0;
LABEL_12:
          v7 = *((_DWORD *)v1 + 14);
          *((float *)v1 + 73) = v4;
          *((_DWORD *)v1 + 75) = v5;
          *((_DWORD *)v1 + 74) = v6;
          return (Entity *)(*(int (__fastcall **)(_DWORD, Entity *))(**(_DWORD **)(v7 + 92) + 228))(
                             *(_DWORD *)(v7 + 92),
                             v1);
        }
      }
    }
  }
  return this;
}


// ===== _ZN6Entity15checkFallDamageEfb @ 0x2c0668 =====
float *__fastcall Entity::checkFallDamage(float *this, float a2, int a3)
{
  int v3; // r6
  int v4; // r7
  int v5; // r8
  float *v6; // r4
  int v7; // r3
  float v8; // s15
  float v9; // s13
  bool v10; // nf
  float v11; // s15
  int v12; // s14
  bool v13; // fnf
  float v14; // s15
  float v15; // s13
  int v16; // r0
  _BYTE v17[4]; // [sp+10h] [bp-8h] BYREF
  _BYTE v18[4]; // [sp+14h] [bp-4h] BYREF

  v6 = this;
  if ( a3 )
  {
    if ( *(this + 66) > 0.0 )
    {
      if ( Entity::isMob((Entity *)this) )
      {
        v8 = v6[6];
        v9 = (float)(int)v8;
        v10 = v8 < v9;
        if ( v8 >= v9 )
          v4 = (int)v8;
        else
          v7 = (int)v8;
        v11 = (float)(v6[7] - v6[42]) - 0.2;
        if ( v10 )
          v4 = v7 - 1;
        v12 = (int)v11;
        v13 = v11 < (float)(int)v11;
        v14 = v6[8];
        if ( v13 )
          v7 = v12;
        else
          v5 = v12;
        v15 = (float)(int)v14;
        if ( v13 )
          v5 = v7 - 1;
        if ( v14 >= v15 )
          v3 = (int)v14;
        else
          v7 = (int)v14;
        if ( v14 < v15 )
          v3 = v7 - 1;
        TileSource::getTile((TileSource *)v17, *((const TilePos **)v6 + 12), v4, v5, v3);
        v16 = v17[0];
        if ( v17[0]
          || ((TileSource::getTile((TileSource *)v18, *((const TilePos **)v6 + 12), v4, v5 - 1, v3),
               v18[0] == *(unsigned __int8 *)(Tile::fence + 68))
            ? (TileSource::getTile((TileSource *)v18, *((const TilePos **)v6 + 12), v4, v5 - 1, v3),
               v16 = v18[0],
               v17[0] = v18[0])
            : (v16 = v17[0]),
              v16) )
        {
          (*(void (__fastcall **)(_DWORD, _DWORD, int, int, int, float *, _DWORD))(*(_DWORD *)Tile::tiles[v16] + 156))(
            Tile::tiles[v16],
            *((_DWORD *)v6 + 12),
            v4,
            v5,
            v3,
            v6,
            *((_DWORD *)v6 + 66));
        }
      }
      this = (float *)(*(int (__fastcall **)(float *, _DWORD))(*(_DWORD *)v6 + 340))(v6, *((_DWORD *)v6 + 66));
      v6[66] = 0.0;
    }
  }
  else if ( a2 < 0.0 )
  {
    *(this + 66) = *(this + 66) - a2;
  }
  return this;
}


// ===== _ZN6Entity9setRegionER10TileSource @ 0x2c1270 =====
int __fastcall Entity::setRegion(int this, TileSource *a2)
{
  *(_DWORD *)(this + 48) = a2;
  return this;
}


// ===== _ZN6Entity9getCenterEf @ 0x2c12b8 =====
Entity *__fastcall Entity::getCenter(Entity *this, float a2, float a3)
{
  float v6[4]; // [sp+4h] [bp-10h] BYREF

  Entity::getInterpolatedPosition((float *)this, a2, a3);
  AABB::getBounds(v6, (float *)(LODWORD(a2) + 140));
  *((float *)this + 1) = *((float *)this + 1) + (float)((float)(v6[1] * 0.66) - *(float *)(LODWORD(a2) + 168));
  return this;
}


// ===== _ZN6Entity8exitRideERKS_f @ 0x2c1564 =====
int __fastcall Entity::exitRide(Entity *this, const Entity *a2, float a3)
{
  float v3; // s18
  float v5; // s16
  float v6; // s17
  float v7; // s12
  float v8; // s14
  float v9; // s14
  float v10; // s11
  float v11; // s12
  float v12; // s14
  int v13; // r5
  int result; // r0
  float v15; // r0
  _DWORD v16[2]; // [sp+0h] [bp-8h] BYREF
  float v17[2]; // [sp+8h] [bp+0h] BYREF
  float v18; // [sp+10h] [bp+8h]
  float v19; // [sp+14h] [bp+Ch] BYREF
  float v20; // [sp+18h] [bp+10h]
  float v21; // [sp+1Ch] [bp+14h]

  v3 = *((float *)a2 + 6);
  v5 = *((float *)a2 + 7);
  v6 = *((float *)a2 + 8);
  if ( a3 <= 0.0 )
  {
LABEL_7:
    v15 = (*(float (__fastcall **)(Entity *))(*(_DWORD *)this + 164))(this);
    v19 = v3;
    v21 = v6;
    v20 = v15 + v5;
    Entity::getRotation((Entity *)v17, (int)this);
    return Entity::moveTo((int)this, &v19, v17);
  }
  else
  {
    Entity::getViewVector((Entity *)v17, *(float *)&this, 0.0);
    v7 = (*(float (__fastcall **)(Entity *))(*(_DWORD *)this + 164))(this) + 1.0;
    v8 = sqrt((float)((float)((float)(v17[0] * v17[0]) + (float)(v18 * v18)) + (float)(v7 * v7)));
    if ( v8 < 0.0001 )
    {
      v12 = Vec3::ZERO;
      v11 = flt_F5AE20;
      v10 = flt_F5AE24;
    }
    else
    {
      v9 = 1.0 / v8;
      v10 = v9 * v18;
      v11 = v9 * v7;
      v12 = v9 * v17[0];
    }
    v13 = 3;
    v19 = v3 + (float)(v12 * 1.6);
    v20 = v5 + (float)(v11 * 1.6);
    v21 = v6 + (float)(v10 * 1.6);
    Entity::getRotation((Entity *)v16, (int)this);
    Entity::setRot((int)this, v16);
    while ( 1 )
    {
      result = Entity::_tryPlaceAt((int *)this);
      if ( result )
        break;
      --v13;
      v20 = v20 + 1.0;
      if ( !v13 )
        goto LABEL_7;
    }
  }
  return result;
}


// ===== _ZN6Entity10stopRidingEb @ 0x2c16a8 =====
int __fastcall Entity::stopRiding(const Entity **this, int a2)
{
  float v3; // r2
  int result; // r0
  int v5; // r2
  int v6; // r9
  int (__fastcall *v7)(int, _DWORD *); // r10
  __int64 v8; // r4
  _DWORD v9[3]; // [sp+0h] [bp-18h] BYREF
  char v10; // [sp+Dh] [bp-Bh]
  __int64 v11; // [sp+10h] [bp-8h]

  if ( a2 )
    v3 = 1.6;
  else
    v3 = 0.0;
  Entity::exitRide((Entity *)this, *(this + 63), v3);
  result = (*(int (__fastcall **)(_DWORD, const Entity **))(*(_DWORD *)*(this + 63) + 108))(*(this + 63), this);
  v5 = *((unsigned __int8 *)this + 321);
  *(this + 64) = *(this + 63);
  if ( !v5 )
  {
    if ( *((_BYTE *)*(this + 14) + 12) )
    {
      result = (*((int (__fastcall **)(const Entity **))*this + 77))(this);
      if ( result == 319 )
      {
        v6 = *((_DWORD *)*(this + 14) + 22);
        v7 = *(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)v6 + 8);
        v8 = *(_QWORD *)Entity::getUniqueID(*(this + 63));
        Packet::Packet((Packet *)v9);
        v11 = v8;
        v10 = 3;
        v9[0] = &off_42A4E8;
        result = v7(v6, v9);
      }
    }
  }
  *(this + 63) = 0;
  return result;
}


// ===== _ZN6Entity13getBrightnessEf @ 0x2cac9c =====
int __fastcall Entity::getBrightness(Entity *this, float a2)
{
  TileSource *v2; // r5
  float v4[3]; // [sp+0h] [bp-1Ch] BYREF
  _BYTE v5[16]; // [sp+Ch] [bp-10h] BYREF

  v2 = (TileSource *)*((_DWORD *)this + 12);
  Entity::getCenter((Entity *)v4, *(float *)&this, a2);
  TilePos::TilePos((TilePos *)v5, v4);
  return TileSource::getBrightness(v2, (const TilePos *)v5);
}


// ===== _ZN6Entity17_updateOwnerChunkEv @ 0x2cb148 =====
TileSource *__fastcall Entity::_updateOwnerChunk(Entity *this)
{
  TileSource *result; // r0
  int v3; // r2
  int v4; // r3
  Entity *Chunk; // r7
  bool v6; // zf
  LevelChunk *v7; // r5
  TileSource *v8; // [sp+0h] [bp-1Ch] BYREF
  int v9; // [sp+4h] [bp-18h] BYREF
  int v10; // [sp+8h] [bp-14h]
  int v11[4]; // [sp+Ch] [bp-10h] BYREF

  TilePos::TilePos((TilePos *)v11, *((float *)this + 6), *((float *)this + 7), *((float *)this + 8));
  ChunkPos::ChunkPos(&v9, v11);
  result = (TileSource *)(*(int (__fastcall **)(Entity *))(*(_DWORD *)this + 308))(this);
  if ( result == (TileSource *)"/linker" )
    goto LABEL_3;
  if ( !*((_BYTE *)this + 52) )
    goto LABEL_3;
  result = (TileSource *)*((_DWORD *)this + 12);
  if ( !result || *((_BYTE *)this + 321) )
    goto LABEL_3;
  v3 = *((_DWORD *)this + 9);
  if ( v3 == v9 )
  {
    v4 = *((_DWORD *)this + 10);
    if ( v4 == v10 )
      goto LABEL_4;
  }
  Chunk = (Entity *)TileSource::getChunk(result, (Entity *)((char *)this + 36));
  result = (TileSource *)TileSource::getChunk(*((TileSource **)this + 12), (const ChunkPos *)&v9);
  v6 = Chunk == 0;
  if ( Chunk )
    v6 = result == 0;
  v7 = result;
  if ( !v6 )
  {
    LevelChunk::removeEntity(&v8, Chunk, (int)this);
    LevelChunk::moveEntity(v7, (int *)&v8);
    result = v8;
    if ( v8 )
      result = (TileSource *)(*(int (__fastcall **)(TileSource *))(*(_DWORD *)v8 + 4))(v8);
LABEL_3:
    v3 = v9;
    v4 = v10;
LABEL_4:
    *((_DWORD *)this + 9) = v3;
    *((_DWORD *)this + 10) = v4;
  }
  return result;
}


// ===== _ZN6Entity6setPosEfff @ 0x2cb1e8 =====
TileSource *__fastcall Entity::setPos(Entity *this, float a2, float a3, float a4)
{
  float v4; // s9
  float v5; // s8
  float v6; // s12
  float v7; // s10
  TileSource *result; // r0

  v4 = *((float *)this + 43);
  v5 = *((float *)this + 50);
  v6 = *((float *)this + 42);
  v7 = *((float *)this + 44);
  *((float *)this + 7) = a3;
  *((float *)this + 6) = a2;
  *((float *)this + 8) = a4;
  result = (TileSource *)AABB::set(
                           (int)this + 140,
                           a2 - (float)(v4 * 0.5),
                           (float)(v5 - v6) + a3,
                           a4 - (float)(v4 * 0.5),
                           a2 + (float)(v4 * 0.5),
                           (float)((float)(v5 - v6) + a3) + v7,
                           a4 + (float)(v4 * 0.5));
  if ( *((_BYTE *)this + 52) )
  {
    if ( !*(_BYTE *)(*((_DWORD *)this + 14) + 12) )
      return Entity::_updateOwnerChunk(this);
  }
  return result;
}


// ===== _ZN6EntityC2ER10TileSourceb @ 0x2cb270 =====
// Alternative name is '_ZN6EntityC1ER10TileSourceb'
void __fastcall Entity::Entity(Entity *this, unsigned int a2, bool a3)
{
  unsigned __int64 v4; // r4
  TileSource *v6; // r0

  v4 = a2 | 0xFFFFFFFF00000000LL;
  *((_BYTE *)this + 4) = 0;
  *(_DWORD *)this = &off_43D778;
  SynchedEntityData::SynchedEntityData((Entity *)((char *)this + 8));
  *((_DWORD *)this + 12) = v4;
  *((_DWORD *)this + 11) = 1065353216;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 52) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 34) = 0;
  AABB::AABB((Entity *)((char *)this + 140));
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 55) = 300;
  v6 = (TileSource *)v4;
  *((_DWORD *)this + 45) = 0;
  LODWORD(v4) = -1;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 47) = 0;
  *((_DWORD *)this + 48) = 0;
  *((_DWORD *)this + 43) = 1058642330;
  *((_DWORD *)this + 49) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 44) = 1072064102;
  *((_DWORD *)this + 51) = 0;
  *((_DWORD *)this + 57) = 1;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 66) = 0;
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_DWORD *)this + 59) = 0;
  *((_DWORD *)this + 60) = 0;
  *((_DWORD *)this + 61) = 0;
  *((_BYTE *)this + 248) = 0;
  *((_DWORD *)this + 63) = 0;
  *((_DWORD *)this + 64) = 0;
  *((_DWORD *)this + 65) = 0;
  *((_BYTE *)this + 268) = 0;
  *((_BYTE *)this + 269) = 0;
  *((_BYTE *)this + 270) = 0;
  *((_BYTE *)this + 271) = 0;
  *((_BYTE *)this + 272) = 0;
  *((_BYTE *)this + 273) = 0;
  *((_BYTE *)this + 274) = 0;
  *((_BYTE *)this + 275) = 0;
  *((_QWORD *)this + 35) = v4;
  *((_DWORD *)this + 77) = 300;
  *((_BYTE *)this + 312) = 1;
  *((_BYTE *)this + 314) = 1;
  *((_DWORD *)this + 79) = 1;
  *((_BYTE *)this + 322) = a3;
  *((_DWORD *)this + 72) = 0;
  *((_BYTE *)this + 304) = 0;
  *((_BYTE *)this + 313) = 0;
  *((_BYTE *)this + 320) = 0;
  *((_BYTE *)this + 321) = 0;
  *((_BYTE *)this + 323) = 0;
  *((_DWORD *)this + 14) = TileSource::getLevel(v6);
  Entity::_init(this);
  Entity::setPos(this, 0.0, 0.0, 0.0);
}


// ===== _ZN6Entity4moveEfff @ 0x2d03fc =====
float *__fastcall Entity::move(Entity *this, float a2, float a3, float a4)
{
  float v6; // s17
  float v7; // s20
  float v8; // s22
  float v9; // s21
  float *v10; // r6
  int v11; // lr
  int v12; // r1
  int v13; // r2
  int v14; // r3
  int v15; // r1
  int v16; // r2
  TileSource *v17; // r4
  void **v18; // r4
  char *v19; // r0
  float v20; // r2
  int v21; // r9
  unsigned int v22; // r11
  int v23; // r0
  float v24; // r7
  _BOOL4 v25; // r3
  char *v26; // r0
  float v27; // r2
  int v28; // r11
  unsigned int v29; // r10
  int v30; // r0
  float v31; // r8
  char *v32; // r0
  float v33; // r2
  int v34; // r10
  unsigned int v35; // r11
  int v36; // r0
  float v37; // r9
  float v38; // s18
  float v39; // s14
  int v40; // r3
  char v41; // r4
  int v42; // r1
  float v43; // r2
  int v44; // r3
  int v45; // r1
  int v46; // r2
  TileSource *v47; // r11
  void **v48; // r0
  char *v49; // r0
  int v50; // r11
  unsigned int v51; // r10
  int v52; // r0
  char *v53; // r0
  float v54; // r2
  int v55; // r11
  unsigned int v56; // r10
  int v57; // r0
  float v58; // r1
  char *v59; // r0
  float v60; // r2
  int v61; // r11
  unsigned int v62; // r10
  int v63; // r0
  float v64; // r12
  float v65; // s8
  float v66; // s12
  float v67; // s9
  float v68; // s11
  float v69; // s10
  float v70; // s13
  float v71; // r3
  int (__fastcall *v72)(Entity *); // r3
  bool v73; // r2
  char v74; // r1
  float v75; // r3
  int v76; // r4
  float v77; // s17
  float v78; // s16
  float *result; // r0
  float v80; // r3
  float v81; // r3
  float v82; // r3
  float v84; // s13
  float v85; // s14
  float v86; // s15
  TileSource *v87; // r7
  void **Cubes; // r0
  TileSource *v89; // r8
  void **v90; // r0
  TileSource *v91; // r8
  void **v92; // r0
  int v93; // r1
  int v94; // r2
  float v95; // s12
  float v96; // s14
  int v97; // r8
  float v98; // s15
  int v99; // s14
  bool v100; // fnf
  float v101; // s15
  float v102; // s13
  float v103; // s15
  int v104; // r3
  void (__fastcall *v105)(Entity *, int, float *, int, int); // r4
  int v106; // r2
  int v107; // [sp+0h] [bp-94h]
  float v108; // [sp+Ch] [bp-88h]
  int v109; // [sp+14h] [bp-80h]
  int v110; // [sp+18h] [bp-7Ch]
  int v111; // [sp+1Ch] [bp-78h]
  _BOOL4 v112; // [sp+20h] [bp-74h]
  float v113; // [sp+28h] [bp-6Ch]
  char v114[4]; // [sp+30h] [bp-64h] BYREF
  _DWORD v115[7]; // [sp+34h] [bp-60h] BYREF
  float v116; // [sp+50h] [bp-44h] BYREF
  int v117; // [sp+54h] [bp-40h]
  float v118; // [sp+58h] [bp-3Ch]
  int v119; // [sp+5Ch] [bp-38h]
  int v120; // [sp+60h] [bp-34h]
  int v121; // [sp+64h] [bp-30h]
  int v122; // [sp+68h] [bp-2Ch]
  unsigned __int8 v123[36]; // [sp+70h] [bp-24h] BYREF

  v6 = a2;
  v7 = a3;
  if ( (*(int (__fastcall **)(Entity *, _DWORD, _DWORD))(*(_DWORD *)this + 208))(this, LODWORD(a2), LODWORD(a3))
    || fabsf(v6) > 500.0
    || fabsf(v7) > 500.0
    || fabsf(a4) > 500.0 )
  {
    a4 = 0.0;
    v7 = 0.0;
    v6 = 0.0;
  }
  v109 = *((unsigned __int8 *)this + 274);
  if ( *((_BYTE *)this + 274) )
  {
    result = AABB::move((float *)this + 35, v6, v7, a4);
    v84 = *((float *)this + 50);
    v85 = *((float *)this + 42) + *((float *)this + 37);
    v86 = (float)(*((float *)this + 41) + *((float *)this + 38)) * 0.5;
    *((float *)this + 6) = (float)(*((float *)this + 39) + *((float *)this + 36)) * 0.5;
    *((float *)this + 8) = v86;
    *((float *)this + 7) = v85 - v84;
    return result;
  }
  v8 = *((float *)this + 6);
  v9 = *((float *)this + 8);
  if ( *((_BYTE *)this + 320) )
  {
    *((_DWORD *)this + 18) = 0;
    *((_BYTE *)this + 320) = 0;
    *((_DWORD *)this + 19) = 0;
    *((_DWORD *)this + 20) = 0;
    v6 = v6 * 0.25;
    a4 = a4 * 0.25;
    v7 = v7 * 0.05;
  }
  v10 = (float *)((char *)this + 140);
  v11 = *((unsigned __int8 *)this + 269);
  v12 = *((_DWORD *)this + 36);
  v13 = *((_DWORD *)this + 37);
  v14 = *((_DWORD *)this + 38);
  v115[0] = *((_DWORD *)this + 35);
  v115[1] = v12;
  v115[2] = v13;
  v115[3] = v14;
  v15 = *((_DWORD *)this + 40);
  v16 = *((_DWORD *)this + 41);
  v115[4] = *((_DWORD *)this + 39);
  v115[5] = v15;
  v115[6] = v16;
  if ( !v11 || !(*(int (__fastcall **)(Entity *))(*(_DWORD *)this + 228))(this) )
  {
    v110 = 0;
    goto LABEL_9;
  }
  while ( v6 != 0.0 )
  {
    v87 = (TileSource *)*((_DWORD *)this + 12);
    v116 = v6;
    v117 = -1082130432;
    v118 = 0.0;
    AABB::cloneMove((int)v123, (float *)this + 35, &v116);
    Cubes = TileSource::getCubes(v87, (const AABB *)v123, 0, 1);
    if ( *Cubes != Cubes[1] )
      break;
    if ( v6 < 0.05 && v6 >= -0.05 )
    {
      v6 = 0.0;
      goto LABEL_67;
    }
    if ( v6 <= 0.0 )
      v6 = v6 + 0.05;
    else
      v6 = v6 - 0.05;
  }
  while ( 1 )
  {
LABEL_67:
    if ( a4 == 0.0 )
      goto LABEL_68;
    v91 = (TileSource *)*((_DWORD *)this + 12);
    v116 = 0.0;
    v118 = a4;
    v117 = -1082130432;
    AABB::cloneMove((int)v123, (float *)this + 35, &v116);
    v92 = TileSource::getCubes(v91, (const AABB *)v123, 0, 1);
    if ( *v92 != v92[1] )
      goto LABEL_68;
    if ( a4 < 0.05 && a4 >= -0.05 )
      break;
    if ( a4 <= 0.0 )
      a4 = a4 + 0.05;
    else
      a4 = a4 - 0.05;
  }
  a4 = 0.0;
  while ( 1 )
  {
LABEL_68:
    if ( v6 == 0.0 || a4 == 0.0 )
    {
      v110 = 1;
      goto LABEL_9;
    }
    v89 = (TileSource *)*((_DWORD *)this + 12);
    v116 = v6;
    v117 = -1082130432;
    v118 = a4;
    AABB::cloneMove((int)v123, (float *)this + 35, &v116);
    v90 = TileSource::getCubes(v89, (const AABB *)v123, 0, 1);
    if ( *v90 != v90[1] )
      break;
    if ( v6 >= 0.05 || v6 < -0.05 )
    {
      if ( v6 <= 0.0 )
        v6 = v6 + 0.05;
      else
        v6 = v6 - 0.05;
      if ( a4 >= 0.05 )
        goto LABEL_92;
LABEL_86:
      if ( a4 < -0.05 )
        goto LABEL_92;
      a4 = 0.0;
    }
    else
    {
      v6 = 0.0;
      if ( a4 < 0.05 )
        goto LABEL_86;
LABEL_92:
      if ( a4 <= 0.0 )
        a4 = a4 + 0.05;
      else
        a4 = a4 - 0.05;
    }
  }
  v110 = 1;
LABEL_9:
  v17 = (TileSource *)*((_DWORD *)this + 12);
  AABB::expanded((AABB *)v123, COERCE_FLOAT((Entity *)((char *)this + 140)), v6, v7, a4);
  v18 = TileSource::getCubes(v17, (const AABB *)v123, (float *)this + 27, 1);
  v19 = (char *)*v18;
  if ( -1227133513 * (((_BYTE *)v18[1] - (_BYTE *)*v18) >> 2) )
  {
    v20 = v7;
    v21 = 0;
    v22 = 0;
    do
    {
      *(float *)&v23 = COERCE_FLOAT(AABB::clipYCollide((AABB *)&v19[v21], (Entity *)((char *)this + 140), v20));
      ++v22;
      v21 += 28;
      v20 = *(float *)&v23;
      v19 = (char *)*v18;
    }
    while ( v22 < -1227133513 * (((_BYTE *)v18[1] - (_BYTE *)*v18) >> 2) );
    v24 = v20;
  }
  else
  {
    v24 = v7;
  }
  AABB::move((float *)this + 35, 0.0, v24, 0.0);
  if ( *((_BYTE *)this + 269) )
  {
    v111 = 1;
  }
  else
  {
    v25 = v7 < 0.0 && v7 != v24;
    v111 = v25;
  }
  v26 = (char *)*v18;
  if ( -1227133513 * (((_BYTE *)v18[1] - (_BYTE *)*v18) >> 2) )
  {
    v27 = v6;
    v28 = 0;
    v29 = 0;
    do
    {
      *(float *)&v30 = COERCE_FLOAT(AABB::clipXCollide((AABB *)&v26[v28], (Entity *)((char *)this + 140), v27));
      ++v29;
      v28 += 28;
      v27 = *(float *)&v30;
      v26 = (char *)*v18;
    }
    while ( v29 < -1227133513 * (((_BYTE *)v18[1] - (_BYTE *)*v18) >> 2) );
    v31 = v27;
    v112 = v6 != v27;
  }
  else
  {
    v31 = v6;
    v112 = 0;
  }
  AABB::move((float *)this + 35, v31, 0.0, 0.0);
  v32 = (char *)*v18;
  if ( -1227133513 * (((_BYTE *)v18[1] - (_BYTE *)*v18) >> 2) )
  {
    v33 = a4;
    v34 = 0;
    v35 = 0;
    do
    {
      *(float *)&v36 = COERCE_FLOAT(AABB::clipZCollide((AABB *)&v32[v34], (Entity *)((char *)this + 140), v33));
      ++v35;
      v34 += 28;
      v33 = *(float *)&v36;
      v32 = (char *)*v18;
    }
    while ( v35 < -1227133513 * (((_BYTE *)v18[1] - (_BYTE *)*v18) >> 2) );
    v37 = v33;
    v109 = a4 != v33;
  }
  else
  {
    v37 = a4;
  }
  AABB::move((float *)this + 35, 0.0, 0.0, v37);
  v38 = *((float *)this + 51);
  if ( v38 > 0.0 && v111 )
  {
    v39 = *((float *)this + 50);
    if ( v39 >= 0.05 )
    {
      v41 = v109 | v112;
    }
    else
    {
      v40 = (unsigned __int8)(v109 | v112);
      if ( (unsigned __int8)v109 | v112 )
      {
        v42 = *((_DWORD *)this + 36);
        v43 = *((float *)this + 37);
        v44 = *((_DWORD *)this + 38);
        v116 = *v10;
        v117 = v42;
        v118 = v43;
        v119 = v44;
        v45 = *((_DWORD *)this + 40);
        v46 = *((_DWORD *)this + 41);
        v120 = *((_DWORD *)this + 39);
        v121 = v45;
        v122 = v46;
        AABB::set((Entity *)((char *)this + 140), (const AABB *)v115);
        v47 = (TileSource *)*((_DWORD *)this + 12);
        AABB::expanded((AABB *)v123, COERCE_FLOAT((Entity *)((char *)this + 140)), v6, v38, a4);
        v48 = TileSource::getCubes(v47, (const AABB *)v123, 0, 1);
        std::vector<AABB>::operator=(v18, v48);
        v49 = (char *)*v18;
        if ( -1227133513 * (((_BYTE *)v18[1] - (_BYTE *)*v18) >> 2) )
        {
          v50 = 0;
          v51 = 0;
          do
          {
            ++v51;
            *(float *)&v52 = COERCE_FLOAT(AABB::clipYCollide((AABB *)&v49[v50], (Entity *)((char *)this + 140), v38));
            v50 += 28;
            v38 = *(float *)&v52;
            v49 = (char *)*v18;
          }
          while ( v51 < -1227133513 * (((_BYTE *)v18[1] - (_BYTE *)*v18) >> 2) );
        }
        AABB::move((float *)this + 35, 0.0, v38, 0.0);
        v53 = (char *)*v18;
        if ( -1227133513 * (((_BYTE *)v18[1] - (_BYTE *)*v18) >> 2) )
        {
          v54 = v6;
          v55 = 0;
          v56 = 0;
          do
          {
            *(float *)&v57 = COERCE_FLOAT(AABB::clipXCollide((AABB *)&v53[v55], (Entity *)((char *)this + 140), v54));
            ++v56;
            v55 += 28;
            v54 = *(float *)&v57;
            v53 = (char *)*v18;
          }
          while ( v56 < -1227133513 * (((_BYTE *)v18[1] - (_BYTE *)*v18) >> 2) );
          v58 = v54;
          v113 = v54;
        }
        else
        {
          v113 = v6;
          v58 = v6;
        }
        AABB::move((float *)this + 35, v58, 0.0, 0.0);
        v59 = (char *)*v18;
        if ( -1227133513 * (((_BYTE *)v18[1] - (_BYTE *)*v18) >> 2) )
        {
          v60 = a4;
          v61 = 0;
          v62 = 0;
          do
          {
            *(float *)&v63 = COERCE_FLOAT(AABB::clipZCollide((AABB *)&v59[v61], (Entity *)((char *)this + 140), v60));
            ++v62;
            v61 += 28;
            v60 = *(float *)&v63;
            v59 = (char *)*v18;
          }
          while ( v62 < -1227133513 * (((_BYTE *)v18[1] - (_BYTE *)*v18) >> 2) );
          v64 = v60;
        }
        else
        {
          v64 = a4;
        }
        v108 = v64;
        AABB::move((float *)this + 35, 0.0, 0.0, v64);
        if ( (float)((float)(v31 * v31) + (float)(v37 * v37)) >= (float)((float)(v113 * v113) + (float)(v108 * v108)) )
        {
          AABB::set((Entity *)((char *)this + 140), (const AABB *)&v116);
          v39 = *((float *)this + 50);
          v41 = v109 | v112;
        }
        else
        {
          v24 = v38;
          v39 = *((float *)this + 50) + 0.5;
          *((float *)this + 50) = v39;
          v112 = v6 != v113;
          v109 = a4 != v108;
          v41 = v6 != v113 || a4 != v108;
        }
      }
      else
      {
        v41 = v109 | v112;
        v109 = (unsigned __int8)(v109 | v112);
        v112 = v40;
      }
    }
  }
  else
  {
    v39 = *((float *)this + 50);
    v41 = v109 | v112;
  }
  v65 = *((float *)this + 39);
  v66 = *((float *)this + 36);
  v67 = *((float *)this + 41);
  v68 = *((float *)this + 38);
  v69 = *((float *)this + 42);
  v70 = *((float *)this + 37);
  v71 = *(float *)this;
  *((_BYTE *)this + 270) = v41;
  v72 = *(int (__fastcall **)(Entity *))(LODWORD(v71) + 308);
  *((float *)this + 6) = (float)(v65 + v66) * 0.5;
  *((float *)this + 8) = (float)(v67 + v68) * 0.5;
  *((float *)this + 7) = (float)(v69 + v70) - v39;
  *((_BYTE *)this + 271) = v7 != v24;
  if ( v72(this) != 319 || (*(int (__fastcall **)(Entity *))(*(_DWORD *)this + 780))(this) )
  {
    v73 = v7 < 0.0 && v7 != v24;
    *((_BYTE *)this + 269) = v73;
  }
  v74 = 1;
  if ( !*((_BYTE *)this + 270) )
    v74 = *((_BYTE *)this + 271);
  v75 = *(float *)this;
  *((_BYTE *)this + 272) = v74;
  (*(void (__fastcall **)(Entity *, float))(LODWORD(v75) + 336))(this, COERCE_FLOAT(LODWORD(v24)));
  if ( v112 )
  {
    v80 = *(float *)this;
    *((_DWORD *)this + 18) = 0;
    (*(void (__fastcall **)(Entity *, _DWORD))(LODWORD(v80) + 384))(this, 0);
    if ( v7 != v24 )
      goto LABEL_63;
LABEL_58:
    v76 = v109;
    if ( v109 )
    {
LABEL_64:
      v82 = *(float *)this;
      *((_DWORD *)this + 20) = 0;
      (*(void (__fastcall **)(Entity *, int))(LODWORD(v82) + 384))(this, 2);
    }
  }
  else
  {
    if ( v7 == v24 )
      goto LABEL_58;
LABEL_63:
    v81 = *(float *)this;
    *((_DWORD *)this + 19) = 0;
    (*(void (__fastcall **)(Entity *, int))(LODWORD(v81) + 384))(this, 1);
    v76 = v109;
    if ( v109 )
      goto LABEL_64;
  }
  v77 = *((float *)this + 6);
  v78 = *((float *)this + 8);
  if ( *((_BYTE *)this + 312) && !v110 && !(*(int (__fastcall **)(Entity *))(*(_DWORD *)this + 212))(this) )
  {
    v95 = *((float *)this + 6);
    v96 = sqrt((float)((float)((float)(v77 - v8) * (float)(v77 - v8)) + (float)((float)(v78 - v9) * (float)(v78 - v9))));
    *((float *)this + 46) = *((float *)this + 46) + (float)(v96 * 0.6);
    v97 = (int)v95;
    v98 = (float)(*((float *)this + 7) - *((float *)this + 42)) - 0.2;
    if ( v95 < (float)(int)v95 )
      --v97;
    v99 = (int)v98;
    v100 = v98 < (float)(int)v98;
    v101 = *((float *)this + 8);
    if ( v100 )
      v93 = v99;
    else
      v10 = (float *)v99;
    v102 = (float)(int)v101;
    if ( v100 )
      v10 = (float *)(v93 - 1);
    if ( v101 >= v102 )
      v76 = (int)v101;
    else
      v94 = (int)v101;
    if ( v101 < v102 )
      v76 = v94 - 1;
    TileSource::getTile((TileSource *)v114, *((const TilePos **)this + 12), v97, (int)v10, v76);
    if ( !v114[0] )
    {
      TileSource::getTile((TileSource *)&v116, *((const TilePos **)this + 12), v97, (int)v10 - 1, v76);
      v106 = *(unsigned __int8 *)(Tile::fence + 68);
      if ( v106 != LOBYTE(v116) )
      {
        v123[0] = LOBYTE(v116);
        v123[1] = 0;
        if ( Tile::isTileType(v123, 5) )
        {
          LOBYTE(v106) = LOBYTE(v116);
        }
        else
        {
          LOBYTE(v106) = LOBYTE(v116);
          if ( *(unsigned __int8 *)(Tile::cobbleWall + 68) != LOBYTE(v116) )
            goto LABEL_116;
        }
      }
      v114[0] = v106;
    }
LABEL_116:
    v103 = *((float *)this + 46);
    if ( v103 > (float)*((int *)this + 79) )
    {
      if ( v114[0] )
      {
        v107 = (unsigned __int8)v114[0];
        v104 = v76;
        v105 = *(void (__fastcall **)(Entity *, int, float *, int, int))(*(_DWORD *)this + 376);
        *((_DWORD *)this + 79) = (int)v103 + 1;
        v105(this, v97, v10, v104, v107);
      }
    }
  }
  *((float *)this + 50) = *((float *)this + 50) * 0.4;
  return (float *)Entity::checkTileCollisions((TileSource **)this);
}


// ===== _ZN6Entity18sendMotionToServerEv @ 0x2d1a00 =====
void __fastcall Entity::sendMotionToServer(Entity *this)
{
  int v2; // r8
  float v3; // s15
  int v4; // r2
  int v5; // r0
  int v6; // r2
  void *v7; // r0
  int v8; // r3
  int v9; // r1
  int v10; // r2
  int v11; // r3
  _DWORD *v12; // lr
  int v13; // r1
  int v14; // r2
  int v15; // r3
  float v16; // [sp+4h] [bp-3Ch] BYREF
  float v17; // [sp+8h] [bp-38h]
  float v18; // [sp+Ch] [bp-34h]
  char v19; // [sp+10h] [bp-30h]
  void *v20; // [sp+14h] [bp-2Ch] BYREF
  int v21; // [sp+18h] [bp-28h]
  int v22; // [sp+1Ch] [bp-24h]
  int v23[8]; // [sp+20h] [bp-20h] BYREF

  if ( *(_BYTE *)(*((_DWORD *)this + 14) + 12) )
  {
    MoveEntityPacketData::MoveEntityPacketData((MoveEntityPacketData *)v23, this);
    v2 = *((_DWORD *)this + 72);
    (*(void (__fastcall **)(float *, Entity *))(*(_DWORD *)this + 36))(&v16, this);
    if ( MoveEntityPacketData::distantEnough((int)v23, v2, &v16, 1.0) )
    {
      (*(void (__fastcall **)(_DWORD, int *))(**(_DWORD **)(*((_DWORD *)this + 14) + 92) + 224))(
        *(_DWORD *)(*((_DWORD *)this + 14) + 92),
        v23);
      v9 = v23[1];
      v10 = v23[2];
      v11 = v23[3];
      v12 = (_DWORD *)*((_DWORD *)this + 72);
      *v12 = v23[0];
      v12[1] = v9;
      v12[2] = v10;
      v12[3] = v11;
      v12 += 4;
      v13 = v23[5];
      v14 = v23[6];
      v15 = v23[7];
      *v12 = v23[4];
      v12[1] = v13;
      v12[2] = v14;
      v12[3] = v15;
      Packet::Packet((Packet *)&v16);
      v20 = 0;
      v21 = 0;
      v22 = 0;
      v19 = 1;
      v16 = COERCE_FLOAT(&off_4345D8);
      std::vector<MoveEntityPacketData>::_M_emplace_back_aux<MoveEntityPacketData const&>(&v20, v23);
      (*(void (__fastcall **)(_DWORD, float *))(**(_DWORD **)(*((_DWORD *)this + 14) + 88) + 8))(
        *(_DWORD *)(*((_DWORD *)this + 14) + 88),
        &v16);
      v16 = COERCE_FLOAT(&off_4345D8);
      if ( v20 )
        operator delete(v20);
    }
    (*(void (__fastcall **)(float *, Entity *))(*(_DWORD *)this + 36))(&v16, this);
    v3 = (float)((float)((float)(v16 - *((float *)this + 73)) * (float)(v16 - *((float *)this + 73)))
               + (float)((float)(v17 - *((float *)this + 74)) * (float)(v17 - *((float *)this + 74))))
       + (float)((float)(v18 - *((float *)this + 75)) * (float)(v18 - *((float *)this + 75)));
    if ( v3 > 0.04
      || v3 > 0.0 && *((float *)this + 18) == 0.0 && *((float *)this + 19) == 0.0 && *((float *)this + 20) == 0.0 )
    {
      Packet::Packet((Packet *)&v16);
      v4 = *((_DWORD *)this + 14);
      v20 = 0;
      v21 = 0;
      v22 = 0;
      v16 = COERCE_FLOAT(&off_4345F8);
      v5 = *(_DWORD *)(v4 + 88);
      v19 = 1;
      (*(void (__fastcall **)(int, float *))(*(_DWORD *)v5 + 8))(v5, &v16);
      v6 = *((_DWORD *)this + 18);
      v7 = v20;
      *((_DWORD *)this + 74) = *((_DWORD *)this + 19);
      v8 = *((_DWORD *)this + 20);
      v16 = COERCE_FLOAT(&off_4345F8);
      *((_DWORD *)this + 73) = v6;
      *((_DWORD *)this + 75) = v8;
      if ( v7 )
        operator delete(v7);
    }
  }
}


// ===== _ZN6Entity8addRiderERS_ @ 0x2d1c6c =====
void __fastcall Entity::addRider(Entity *this, Entity *a2)
{
  char *v4; // r6
  char *v5; // r3
  int *v6; // r6
  int *i; // r4
  int v8; // t1
  char *v9; // r3
  char *v10; // r1
  Entity *v11; // [sp+4h] [bp-8h] BYREF

  if ( (*(int (__fastcall **)(Entity *))(*(_DWORD *)a2 + 308))(a2) != 319 )
  {
LABEL_2:
    v4 = (char *)*((_DWORD *)this + 60);
    goto LABEL_3;
  }
  v9 = (char *)*((_DWORD *)this + 59);
  v4 = (char *)*((_DWORD *)this + 60);
  if ( (unsigned int)(v4 - v9) >> 2 )
  {
    if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)v9 + 308))(*(_DWORD *)v9) != 319 )
    {
      v10 = (char *)*((_DWORD *)this + 59);
      v11 = a2;
      std::vector<Entity *>::emplace<Entity *>((int)this + 236, v10, &v11);
      v6 = (int *)*((_DWORD *)this + 60);
      goto LABEL_7;
    }
    goto LABEL_2;
  }
LABEL_3:
  v5 = (char *)*((_DWORD *)this + 61);
  v11 = a2;
  if ( v5 == v4 )
  {
    std::vector<Entity *>::_M_emplace_back_aux<Entity *>((void **)this + 59, (int *)&v11);
    v6 = (int *)*((_DWORD *)this + 60);
  }
  else
  {
    if ( v4 )
    {
      *(_DWORD *)v4 = a2;
      v4 = (char *)*((_DWORD *)this + 60);
    }
    v6 = (int *)(v4 + 4);
    *((_DWORD *)this + 60) = v6;
  }
LABEL_7:
  for ( i = (int *)*((_DWORD *)this + 59); i != v6; ++i )
  {
    v8 = *i;
    (*(void (__fastcall **)(Entity *, int))(*(_DWORD *)this + 84))(this, v8);
  }
  *((_BYTE *)this + 248) = 1;
}


// ===== _ZN6Entity13_manageRidersER10TileSource @ 0x2d1d9c =====
void __fastcall Entity::_manageRiders(int **this, TileSource *a2)
{
  int *v4; // r4
  int *v5; // r5
  int v6; // t1
  Entity *v7; // r0
  int *v8; // r8
  int *v9; // r10
  int v10; // r0
  int v11; // r1
  int v12; // r2
  int v13; // r3
  int *v14; // r5
  int v15; // r1
  void *v16; // r0
  void *v17; // [sp+4h] [bp-24h] BYREF
  int *v18; // [sp+8h] [bp-20h]
  int v19[6]; // [sp+10h] [bp-18h] BYREF

  if ( !*((_BYTE *)*(this + 14) + 12) )
  {
    if ( *((_BYTE *)this + 248) )
    {
      Entity::getLinks((Entity *)&v17, (Entity *)this);
      v8 = (int *)v17;
      v9 = v18;
      if ( v17 == v18 )
      {
        v16 = v17;
      }
      else
      {
        do
        {
          v10 = *v8;
          v11 = v8[1];
          v12 = v8[2];
          v13 = v8[3];
          v14 = v8 + 4;
          v8 += 6;
          v19[0] = v10;
          v19[1] = v11;
          v19[2] = v12;
          v19[3] = v13;
          v15 = v14[1];
          v19[4] = *v14;
          v19[5] = v15;
          Entity::_sendLinkPacket((int)this, v19);
        }
        while ( v9 != v8 );
        v16 = v17;
      }
      if ( v16 )
        operator delete(v16);
    }
    v4 = *(this + 59);
    v5 = *(this + 60);
    *((_BYTE *)this + 248) = 0;
    if ( v4 != v5 )
    {
      do
      {
        v6 = *v4++;
        if ( (*(int (__fastcall **)(int))(*(_DWORD *)v6 + 308))(v6) != 319 )
        {
          v7 = (Entity *)*(v4 - 1);
          if ( !*((_BYTE *)v7 + 321) )
            Entity::tick(v7, a2);
        }
      }
      while ( !*((_BYTE *)this + 248) && v5 != v4 );
    }
  }
}


// ===== _ZN6Entity4tickER10TileSource @ 0x2d1e44 =====
void __fastcall Entity::tick(Entity *this, TileSource *a2)
{
  int v4; // r0
  int v5; // r3
  int v6; // r1
  int v7; // r3
  int v8; // r2
  int v9; // r1
  int v10; // r2
  _BYTE v11[12]; // [sp+0h] [bp-1Ch] BYREF
  _BYTE v12[16]; // [sp+Ch] [bp-10h] BYREF

  TilePos::TilePos((TilePos *)v11, (float *)this + 36);
  TilePos::TilePos((TilePos *)v12, (float *)this + 39);
  if ( TileSource::hasChunksAt(a2, (const TilePos *)v11, (const TilePos *)v12) )
  {
    v4 = (*(int (__fastcall **)(Entity *))(*(_DWORD *)this + 308))(this);
    v5 = *((unsigned __int8 *)this + 52);
    if ( v4 != 319 )
      *((_DWORD *)this + 12) = a2;
    if ( v5 && !*(_BYTE *)(*((_DWORD *)this + 14) + 12) )
      Entity::_updateOwnerChunk(this);
    v6 = *((_DWORD *)this + 6);
    v7 = *((_DWORD *)this + 63);
    *((_DWORD *)this + 48) = *((_DWORD *)this + 7);
    v8 = *((_DWORD *)this + 21);
    *((_DWORD *)this + 47) = v6;
    v9 = *((_DWORD *)this + 8);
    *((_DWORD *)this + 23) = v8;
    v10 = *((_DWORD *)this + 22);
    *((_DWORD *)this + 49) = v9;
    *((_DWORD *)this + 24) = v10;
    if ( v7 )
      (*(void (__fastcall **)(Entity *))(*(_DWORD *)this + 80))(this);
    else
      (*(void (__fastcall **)(Entity *))(*(_DWORD *)this + 72))(this);
    Entity::_manageRiders((int **)this, a2);
  }
}


// ===== _ZN6Entity9loadLinksERK11CompoundTagRSt6vectorI10EntityLinkSaIS4_EE @ 0x2d1edc =====
void __fastcall Entity::loadLinks(Entity *a1, int a2, int a3)
{
  char *v5; // r0
  int i; // r7
  int v7; // r6
  char v8; // r3
  __int64 Int64; // r0
  int v10; // r6
  int v11; // r3
  const void *v12; // r1
  __int64 v13; // r2
  int v14; // r1
  char *v15; // r0
  char *v16; // r0
  unsigned int *v17; // r3
  int v18; // r2
  unsigned int *v19; // r3
  int v20; // r2
  unsigned int *v21; // r2
  int v22; // r3
  ListTag *v23; // [sp+0h] [bp-4Ch]
  int v24; // [sp+8h] [bp-44h]
  _BYTE v26[4]; // [sp+20h] [bp-2Ch] BYREF
  _BYTE v27[4]; // [sp+24h] [bp-28h] BYREF
  char *v28; // [sp+28h] [bp-24h] BYREF
  char *v29; // [sp+2Ch] [bp-20h] BYREF
  const void *v30[2]; // [sp+30h] [bp-1Ch] BYREF
  __int64 v31; // [sp+38h] [bp-14h]
  __int64 v32; // [sp+40h] [bp-Ch]

  sub_3AC20C(v30, "LinksTag", &v28);
  v23 = (ListTag *)CompoundTag::get(a2, v30);
  v5 = (char *)v30[0] - 12;
  if ( (char *)v30[0] - 12 != (char *)&dword_FAFC38 )
  {
    v21 = (unsigned int *)((char *)v30[0] - 4);
    __dmb(0xFu);
    do
      v22 = __ldrex(v21);
    while ( __strex(v22 - 1, v21) );
    __dmb(0xFu);
    if ( v22 <= 0 )
      operator delete(v5);
  }
  if ( v23 )
  {
    v24 = ListTag::size(v23);
    if ( v24 )
    {
      for ( i = 0; i != v24; ++i )
      {
        v7 = ListTag::get(v23, i);
        sub_3AC20C(&v28, "linkID", v26);
        if ( CompoundTag::getInt(v7, (const void **)&v28) )
          v8 = 2;
        else
          v8 = 1;
        LOBYTE(v30[0]) = v8;
        v31 = *(_QWORD *)Entity::getUniqueID(a1);
        sub_3AC20C(&v29, "entityID", v27);
        Int64 = CompoundTag::getInt64(v7, (const void **)&v29);
        v10 = *(_DWORD *)(a3 + 4);
        v11 = *(_DWORD *)(a3 + 8);
        v32 = Int64;
        if ( v10 == v11 )
        {
          std::vector<EntityLink>::_M_emplace_back_aux<EntityLink>((void **)a3, (int *)v30);
        }
        else
        {
          if ( v10 )
          {
            v12 = v30[1];
            v13 = v31;
            *(const void **)v10 = v30[0];
            *(_DWORD *)(v10 + 4) = v12;
            *(_QWORD *)(v10 + 8) = v13;
            v14 = HIDWORD(v32);
            *(_DWORD *)(v10 + 16) = v32;
            *(_DWORD *)(v10 + 20) = v14;
          }
          *(_DWORD *)(a3 + 4) = v10 + 24;
        }
        v15 = v29 - 12;
        if ( v29 - 12 != (char *)&dword_FAFC38 )
        {
          v17 = (unsigned int *)(v29 - 4);
          __dmb(0xFu);
          do
            v18 = __ldrex(v17);
          while ( __strex(v18 - 1, v17) );
          __dmb(0xFu);
          if ( v18 <= 0 )
            operator delete(v15);
        }
        v16 = v28 - 12;
        if ( v28 - 12 != (char *)&dword_FAFC38 )
        {
          v19 = (unsigned int *)(v28 - 4);
          __dmb(0xFu);
          do
            v20 = __ldrex(v19);
          while ( __strex(v20 - 1, v19) );
          __dmb(0xFu);
          if ( v20 <= 0 )
            operator delete(v16);
        }
      }
    }
  }
}


// ===== DATA _ZTV6Entity @ 0x43d770 =====
// hex: 0000000000000000f5132b0035142b00d5dd2b0009f82a00e9b12c0039f72a00
// ===== DATA _ZN6Entity12sharedRandomE_ptr @ 0x481a54 =====
// hex: 1828fa00a87e4200c87e4200f0cbf90074cbf9007ccaf90050cbf900a40bfa00
// ===== DATA _ZN6Entity10RIDING_TAGE_ptr @ 0x482218 =====
// hex: 1428fa00f427fa004828430068d1420008d2420010214300a00a4800b00a4800
// ===== DATA _ZTV6Entity_ptr @ 0x483304 =====
// hex: 70d74300e0e0430048d54300c8fa430010d94300c0d1430088d243009426fa00
// ===== DATA _ZN6Entity10RIDING_TAGE @ 0xfa2814 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Entity12sharedRandomE @ 0xfa2818 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN6Entity13entityCounterE @ 0xfa31e8 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
