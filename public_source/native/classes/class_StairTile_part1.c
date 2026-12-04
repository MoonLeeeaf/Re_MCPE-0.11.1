// ===== _ZN9StairTile11animateTickEP10TileSourceiiiP6Random @ 0x2b0434 =====
int __fastcall StairTile::animateTick(StairTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  return (*(int (__fastcall **)(_DWORD, TileSource *, int, int, int, Random *))(**((_DWORD **)this + 35) + 84))(
           *((_DWORD *)this + 35),
           a2,
           a3,
           a4,
           a5,
           a6);
}


// ===== _ZN9StairTile6attackEP6Playeriii @ 0x2b0450 =====
int __fastcall StairTile::attack(StairTile *this, Player *a2, int a3, int a4, int a5)
{
  return (*(int (__fastcall **)(_DWORD, Player *, int, int, int))(**((_DWORD **)this + 35) + 168))(
           *((_DWORD *)this + 35),
           a2,
           a3,
           a4,
           a5);
}


// ===== _ZN9StairTile7destroyEP10TileSourceiiii @ 0x2b0468 =====
int __fastcall StairTile::destroy(StairTile *this, TileSource *a2, int a3, int a4, int a5, int a6)
{
  return (*(int (__fastcall **)(_DWORD, TileSource *, int, int, int, int))(**((_DWORD **)this + 35) + 88))(
           *((_DWORD *)this + 35),
           a2,
           a3,
           a4,
           a5,
           a6);
}


// ===== _ZN9StairTile22getExplosionResistanceEP6Entity @ 0x2b0484 =====
int __fastcall StairTile::getExplosionResistance(StairTile *this, Entity *a2)
{
  return (*(int (__fastcall **)(_DWORD, Entity *))(**((_DWORD **)this + 35) + 136))(*((_DWORD *)this + 35), a2);
}


// ===== _ZN9StairTile16getResourceCountEP6Random @ 0x2b0494 =====
int __fastcall StairTile::getResourceCount(StairTile *this, Random *a2)
{
  return (*(int (__fastcall **)(_DWORD, Random *))(**((_DWORD **)this + 35) + 120))(*((_DWORD *)this + 35), a2);
}


// ===== _ZN9StairTile10getTextureEai @ 0x2b04a4 =====
int __fastcall StairTile::getTexture(StairTile *this, signed __int8 a2, int a3)
{
  return (*(int (__fastcall **)(_DWORD, signed __int8, _DWORD))(**((_DWORD **)this + 35) + 32))(
           *((_DWORD *)this + 35),
           a2,
           *((_DWORD *)this + 36));
}


// ===== _ZN9StairTile10getTextureEa @ 0x2b04b8 =====
int __fastcall StairTile::getTexture(StairTile *this, signed __int8 a2)
{
  return (*(int (__fastcall **)(_DWORD, signed __int8, _DWORD))(**((_DWORD **)this + 35) + 32))(
           *((_DWORD *)this + 35),
           a2,
           *((_DWORD *)this + 36));
}


// ===== _ZN9StairTile10getTextureEP10TileSourceiiia @ 0x2b04cc =====
int __fastcall StairTile::getTexture(StairTile *this, TileSource *a2, int a3, int a4, int a5, char a6)
{
  return (*(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 35) + 32))(
           *((_DWORD *)this + 35),
           a6,
           *((_DWORD *)this + 36));
}


// ===== _ZN9StairTile12getTickDelayEv @ 0x2b04e4 =====
int __fastcall StairTile::getTickDelay(StairTile *this)
{
  return (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 35) + 76))(*((_DWORD *)this + 35));
}


// ===== _ZN9StairTile18handleEntityInsideEP10TileSourceiiiP6EntityR4Vec3 @ 0x2b04f4 =====
int __fastcall StairTile::handleEntityInside(int a1)
{
  return (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 140) + 172))(*(_DWORD *)(a1 + 140));
}


// ===== _ZN9StairTile7mayPickEv @ 0x2b0514 =====
int __fastcall StairTile::mayPick(StairTile *this)
{
  return (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 35) + 60))(*((_DWORD *)this + 35));
}


// ===== _ZN9StairTile7mayPickEib @ 0x2b0524 =====
int __fastcall StairTile::mayPick(StairTile *this, int a2, bool a3)
{
  return (*(int (__fastcall **)(_DWORD, int, bool))(**((_DWORD **)this + 35) + 64))(*((_DWORD *)this + 35), a2, a3);
}


// ===== _ZN9StairTile8mayPlaceEP10TileSourceiiia @ 0x2b0534 =====
int __fastcall StairTile::mayPlace(StairTile *this, TileSource *a2, int a3, int a4, int a5, signed __int8 a6)
{
  return (*(int (__fastcall **)(_DWORD, TileSource *, int, int, int))(**((_DWORD **)this + 35) + 72))(
           *((_DWORD *)this + 35),
           a2,
           a3,
           a4,
           a5);
}


// ===== _ZN9StairTile7onPlaceEP10TileSourceiii @ 0x2b054c =====
int __fastcall StairTile::onPlace(StairTile *this, TileSource *a2, int a3, int a4, int a5)
{
  (*(void (__fastcall **)(StairTile *))(*(_DWORD *)this + 96))(this);
  return (*(int (__fastcall **)(_DWORD, TileSource *, int, int, int))(**((_DWORD **)this + 35) + 100))(
           *((_DWORD *)this + 35),
           a2,
           a3,
           a4,
           a5);
}


// ===== _ZN9StairTile8onRemoveEP10TileSourceiii @ 0x2b0588 =====
int __fastcall StairTile::onRemove(StairTile *this, TileSource *a2, int a3, int a4, int a5)
{
  return (*(int (__fastcall **)(_DWORD, TileSource *, int, int, int))(**((_DWORD **)this + 35) + 104))(
           *((_DWORD *)this + 35),
           a2,
           a3,
           a4,
           a5);
}


// ===== _ZN9StairTile13prepareRenderEP10TileSourceiii @ 0x2b05a0 =====
int __fastcall StairTile::prepareRender(StairTile *this, TileSource *a2, int a3, int a4, int a5)
{
  return (*(int (__fastcall **)(_DWORD, TileSource *, int, int, int))(**((_DWORD **)this + 35) + 164))(
           *((_DWORD *)this + 35),
           a2,
           a3,
           a4,
           a5);
}


// ===== _ZN9StairTile6stepOnEP6Entityiii @ 0x2b05b8 =====
int __fastcall StairTile::stepOn(StairTile *this, Entity *a2, int a3, int a4, int a5)
{
  return (*(int (__fastcall **)(_DWORD, Entity *, int, int, int))(**((_DWORD **)this + 35) + 152))(
           *((_DWORD *)this + 35),
           a2,
           a3,
           a4,
           a5);
}


// ===== _ZN9StairTile4tickEP10TileSourceiiiP6Random @ 0x2b05d0 =====
int __fastcall StairTile::tick(StairTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  return (*(int (__fastcall **)(_DWORD, TileSource *, int, int, int, Random *))(**((_DWORD **)this + 35) + 80))(
           *((_DWORD *)this + 35),
           a2,
           a3,
           a4,
           a5,
           a6);
}


// ===== _ZN9StairTile3useEP6Playeriii @ 0x2b05ec =====
int __fastcall StairTile::use(StairTile *this, Player *a2, int a3, int a4, int a5)
{
  return (*(int (__fastcall **)(_DWORD, Player *, int, int, int))(**((_DWORD **)this + 35) + 148))(
           *((_DWORD *)this + 35),
           a2,
           a3,
           a4,
           a5);
}


// ===== _ZN9StairTile11wasExplodedEP10TileSourceiii @ 0x2b0604 =====
int __fastcall StairTile::wasExploded(StairTile *this, TileSource *a2, int a3, int a4, int a5)
{
  return (*(int (__fastcall **)(_DWORD, TileSource *, int, int, int))(**((_DWORD **)this + 35) + 144))(
           *((_DWORD *)this + 35),
           a2,
           a3,
           a4,
           a5);
}


// ===== _ZN9StairTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x2b16f4 =====
float *__fastcall StairTile::getAABB(
        StairTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        AABB *a6,
        int a7,
        bool a8,
        int a9)
{
  int v12; // r0
  float v13; // s12
  float v14; // s13

  if ( a8 )
  {
    v12 = (a9 + 3) & (a9 >> 31);
    if ( a9 >= 0 )
      v12 = a9;
    v13 = (float)(int)((((v12 < 0) + (unsigned __int8)(v12 >> 2)) & 1) - ((unsigned int)v12 >> 31));
    v14 = (float)(int)(((((int)(a9 + ((unsigned int)a9 >> 31)) < 0) + (unsigned __int8)(a9 / 2)) & 1)
                     - ((a9 + ((unsigned int)a9 >> 31)) >> 31));
    AABB::set(
      (int)a6,
      (float)(a9 % 2) * 0.5,
      v14 * 0.5,
      v13 * 0.5,
      (float)((float)(a9 % 2) * 0.5) + 0.5,
      (float)(v14 * 0.5) + 0.5,
      (float)(v13 * 0.5) + 0.5);
  }
  else
  {
    AABB::set((int)a6, 0.0, 0.0, 0.0, 1.0, 1.0, 1.0);
  }
  return AABB::move((float *)a6, (float)a3, (float)a4, (float)a5);
}


// ===== _ZN9StairTile4clipEP10TileSourceiiiRK4Vec3S4_bi @ 0x2b26ec =====
HitResult *__fastcall StairTile::clip(
        HitResult *a1,
        int a2,
        TileSource *a3,
        int a4,
        int a5,
        int a6,
        float *a7,
        float *a8)
{
  HitResult *v8; // r4
  HitResult *v11; // r0
  _DWORD *v12; // r5
  int v13; // r7
  char *v14; // r11
  int v15; // r0
  int v16; // r1
  int v17; // r2
  int v18; // r6
  int v19; // r3
  int v20; // r6
  int v21; // r6
  int v22; // r6
  int v23; // r0
  int v24; // r1
  int v25; // r2
  _BYTE *v26; // r5
  int v27; // r8
  int v28; // r6
  int v29; // r6
  _BYTE *v30; // r6
  _DWORD *v31; // r9
  float *v32; // lr
  float v33; // s10
  int v34; // r0
  int v35; // r1
  int v36; // r2
  int v37; // r5
  const HitResult *v38; // r3
  int v39; // r8
  char v40; // r4
  const HitResult *v41; // r5
  float v42; // s13
  float v43; // s14
  int v45; // [sp+14h] [bp-194h]
  int v48; // [sp+30h] [bp-178h]
  int v49; // [sp+40h] [bp-168h] BYREF
  int v50; // [sp+44h] [bp-164h]
  int v51; // [sp+48h] [bp-160h]
  int v52; // [sp+4Ch] [bp-15Ch]
  int v53; // [sp+50h] [bp-158h]
  int v54; // [sp+54h] [bp-154h]
  int v55; // [sp+58h] [bp-150h]
  int v56; // [sp+5Ch] [bp-14Ch]
  int v57; // [sp+60h] [bp-148h]
  char v58; // [sp+64h] [bp-144h]
  _BYTE v59[16]; // [sp+68h] [bp-140h] BYREF
  char v60; // [sp+78h] [bp-130h] BYREF
  _BYTE v61[8]; // [sp+7Ch] [bp-12Ch] BYREF
  char v62; // [sp+84h] [bp-124h] BYREF
  int v63; // [sp+1A8h] [bp+0h] BYREF

  v8 = (HitResult *)v59;
  do
  {
    v11 = v8;
    v8 = (HitResult *)((char *)v8 + 40);
    HitResult::HitResult(v11);
  }
  while ( v8 != (HitResult *)&v63 );
  v12 = v61;
  v13 = 0;
  v14 = &v60;
  v48 = TileSource::getData(a3, a4, a5, a6) & 7;
  do
  {
    v45 = v13++;
    Tile::clip((HitResult *)&v49, a2, (int)a3, a4, a5, a6, a7, a8, 1, v45);
    v15 = v54;
    v16 = v55;
    v17 = v56;
    v18 = v50;
    *(v12 - 5) = v49;
    v19 = v52;
    *(v12 - 4) = v18;
    v20 = v51;
    *((_DWORD *)v14 - 1) = v19;
    LOBYTE(v19) = v58;
    *((_DWORD *)v14 - 2) = v20;
    *(_DWORD *)v14 = v53;
    v14 += 40;
    v21 = v57;
    *v12 = v15;
    v12[1] = v16;
    v12[2] = v17;
    v12 += 10;
    *(v12 - 7) = v21;
    *((_BYTE *)v12 - 24) = v19;
  }
  while ( v13 != 8 );
  v22 = StairTile::DEAD_SPACES[2 * v48];
  HitResult::HitResult((HitResult *)&v49);
  v23 = v54;
  v24 = v55;
  v25 = v56;
  v26 = &v59[40 * v22];
  v27 = 40 * StairTile::DEAD_SPACES[2 * v48 + 1];
  *(_DWORD *)v26 = v49;
  v28 = v50;
  *((_DWORD *)v26 + 3) = v52;
  *((_DWORD *)v26 + 1) = v28;
  v29 = v51;
  *((_DWORD *)v26 + 4) = v53;
  *((_DWORD *)v26 + 2) = v29;
  *((_DWORD *)v26 + 5) = v23;
  *((_DWORD *)v26 + 6) = v24;
  *((_DWORD *)v26 + 7) = v25;
  v30 = &v59[v27];
  LOBYTE(v25) = v58;
  v31 = &v61[v27];
  *((_DWORD *)v26 + 8) = v57;
  v26[36] = v25;
  HitResult::HitResult((HitResult *)&v49);
  v32 = (float *)&v62;
  v33 = 0.0;
  v34 = v54;
  v35 = v55;
  v36 = v56;
  v37 = v52;
  *(_DWORD *)&v59[v27] = v49;
  v38 = 0;
  v39 = v57;
  *((_DWORD *)v30 + 3) = v37;
  *((_DWORD *)v30 + 1) = v50;
  *((_DWORD *)v30 + 4) = v53;
  v40 = v58;
  *((_DWORD *)v30 + 2) = v51;
  v41 = (const HitResult *)v59;
  *v31 = v34;
  v31[1] = v35;
  v31[2] = v36;
  *((_DWORD *)v30 + 8) = v39;
  v30[36] = v40;
  do
  {
    if ( *(_DWORD *)v41 != 2 )
    {
      v42 = a8[1] - *(v32 - 1);
      v43 = a8[2] - *v32;
      if ( (float)((float)((float)((float)(*a8 - *(v32 - 2)) * (float)(*a8 - *(v32 - 2))) + (float)(v42 * v42))
                 + (float)(v43 * v43)) > v33 )
      {
        v33 = (float)((float)((float)(*a8 - *(v32 - 2)) * (float)(*a8 - *(v32 - 2))) + (float)(v42 * v42))
            + (float)(v43 * v43);
        v38 = v41;
      }
    }
    v41 = (const HitResult *)((char *)v41 + 40);
    v32 += 10;
  }
  while ( v41 != (const HitResult *)&v63 );
  if ( v38 )
    HitResult::HitResult(a1, v38);
  else
    HitResult::HitResult(a1);
  return a1;
}


// ===== _ZN9StairTileD2Ev @ 0x2b4920 =====
// Alternative name is '_ZN9StairTileD1Ev'
void __fastcall StairTile::~StairTile(StairTile *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 34);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
}


// ===== _ZN9StairTileD0Ev @ 0x2b5084 =====
void __fastcall StairTile::~StairTile(StairTile *this)
{
  int v1; // r2
  void *v3; // r0
  unsigned int *v4; // r2
  int v5; // r3

  v1 = *((_DWORD *)this + 34);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v4 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 - 1, v4) );
    __dmb(0xFu);
    if ( v5 <= 0 )
      operator delete(v3);
  }
  operator delete(this);
}


// ===== _ZN9StairTile21getPlacementDataValueEP3Mobiiiafffi @ 0x2c1388 =====
int __fastcall StairTile::getPlacementDataValue(
        StairTile *this,
        Mob *a2,
        int a3,
        int a4,
        int a5,
        char a6,
        float a7,
        float a8,
        float a9,
        char a10)
{
  char v10; // r4
  _BOOL4 v11; // r3
  unsigned __int8 v12; // r4
  int result; // r0
  int v14; // r2
  int v15; // r3
  float v16; // s15
  float v17; // s13
  int v18; // r3
  float v19[2]; // [sp+0h] [bp-8h] BYREF

  v10 = a10;
  if ( !a6 || (a6 != 1 ? (v11 = a8 > 0.5) : (v11 = 0), v11) )
    v10 = a10 | 4;
  v12 = v10 & 4;
  result = (int)Entity::getRotation((Entity *)v19, (int)a2);
  v16 = (float)(v19[1] * 0.011111) + 0.5;
  v17 = (float)(int)v16;
  if ( v16 >= v17 )
    v15 = (int)v16;
  else
    v14 = (int)v16;
  if ( v16 < v17 )
    LOBYTE(v15) = v14 - 1;
  v18 = v15 & 3;
  if ( !v18 )
    return v12 | 2;
  if ( v18 == 1 )
    return v12 | 1;
  if ( v18 == 2 )
    v12 |= 3u;
  else
    result = v12;
  if ( v18 == 2 )
    return v12;
  return result;
}


// ===== _ZN9StairTileC1EiP4Tilei @ 0x2ce1ac =====
// Alternative name is '_ZN9StairTileC2EiP4Tilei'
void __fastcall StairTile::StairTile(StairTile *this, int a2, const Material **a3, int a4)
{
  float v7; // r1
  void (__fastcall *v8)(StairTile *, char *); // r2
  int v9; // r8
  const Material *v10; // r3
  char v11[4]; // [sp+4h] [bp-8h] BYREF

  Tile::Tile(this, a2, a3[27]);
  v7 = *((float *)a3 + 29);
  *((_DWORD *)this + 36) = a4;
  *((_DWORD *)this + 35) = a3;
  *(_DWORD *)this = &off_43FEE8;
  Tile::setDestroyTime((int)this, v7);
  (*(void (__fastcall **)(StairTile *, _DWORD))(*(_DWORD *)this + 252))(this, *((float *)a3 + 30) * 0.33333);
  (*(void (__fastcall **)(StairTile *, const Material *))(*(_DWORD *)this + 240))(this, a3[18]);
  v8 = *(void (__fastcall **)(StairTile *, char *))(*(_DWORD *)this + 244);
  v11[0] = Brightness::MAX;
  v8(this, v11);
  v9 = *((unsigned __int8 *)this + 68);
  *((_DWORD *)this + 33) = a3[33];
  Tile::solid[v9] = 0;
  Tile::lightBlock[*((unsigned __int8 *)this + 68)] = Brightness::MIN;
  v10 = a3[19];
  *((_DWORD *)this + 21) = 10;
  *((_DWORD *)this + 22) = 1;
  *((_DWORD *)this + 19) = v10;
}


// ===== _ZN9StairTile12setBaseShapeEP10TileSourceiiiR4AABB @ 0x2ce274 =====
int __fastcall StairTile::setBaseShape(StairTile *this, TileSource *a2, int a3, int a4, int a5, AABB *a6)
{
  if ( (TileSource::getData(a2, a3, a4, a5) & 4) != 0 )
    return AABB::set((int)a6, 0.0, 0.5, 0.0, 1.0, 1.0, 1.0);
  else
    return AABB::set((int)a6, 0.0, 0.0, 0.0, 1.0, 0.5, 1.0);
}


// ===== _ZN9StairTile8isStairsEi @ 0x2ce2c0 =====
bool __fastcall StairTile::isStairs(int this, int a2)
{
  return this > 0 && *(_DWORD *)(Tile::tiles[this] + 84) == 10;
}


// ===== _ZN9StairTile14isLockAttachedEP10TileSourceiiii @ 0x2ce2ec =====
bool __fastcall StairTile::isLockAttached(StairTile *this, TileSource *a2, int a3, int a4, int a5, int a6)
{
  int v6; // r1
  _BYTE v8[12]; // [sp+8h] [bp-Ch] BYREF

  TileSource::getTileAndData((TileSource *)v8, a2, a3, a4, a5);
  return v8[1] == a6 && StairTile::isStairs(v8[0], v6);
}


// ===== _ZN9StairTile12setStepShapeEP10TileSourceiiiR4AABB @ 0x2ce318 =====
int __fastcall StairTile::setStepShape(StairTile *this, TileSource *a2, int a3, int a4, int a5, AABB *a6)
{
  int Data; // r0
  float v11; // s17
  int v12; // r4
  float v13; // s20
  float v14; // s19
  int v15; // r9
  int v16; // r11
  int v17; // r1
  float v18; // r3
  int v19; // r4
  float v20; // r1
  float v21; // s15
  int v23; // r11
  int v24; // r1
  int v25; // r11
  int v26; // r1
  int v27; // r11
  int v28; // r1
  int v29; // r11
  int v30; // r11
  _BOOL4 isLockAttached; // r0
  unsigned __int8 v32; // [sp+14h] [bp-8h] BYREF
  unsigned __int8 v33; // [sp+15h] [bp-7h]

  Data = TileSource::getData(a2, a3, a4, a5);
  v11 = 1.0;
  v12 = Data;
  if ( (Data & 4) != 0 )
    v13 = 0.0;
  else
    v13 = 0.5;
  if ( (Data & 4) != 0 )
    v14 = 0.5;
  else
    v14 = 1.0;
  v15 = Data & 3;
  if ( (Data & 3) == 0 )
  {
    TileSource::getTileAndData((TileSource *)&v32, a2, a3 + 1, a4, a5);
    v23 = v33;
    if ( !StairTile::isStairs(v32, v24) )
    {
      v21 = 1.0;
      v19 = 1;
      v18 = 0.0;
      v20 = 0.5;
      goto LABEL_16;
    }
    if ( ((v12 ^ v23) & 4) != 0 )
    {
      v21 = 1.0;
      v19 = 1;
      v18 = 0.0;
      v20 = 0.5;
      goto LABEL_16;
    }
    v30 = v23 & 3;
    if ( v30 == 3 )
    {
      isLockAttached = StairTile::isLockAttached(this, a2, a3, a4, a5 + 1, v12);
      if ( !isLockAttached )
      {
LABEL_37:
        v21 = 0.5;
        v19 = isLockAttached;
        v20 = 0.5;
        v18 = 0.0;
        goto LABEL_16;
      }
    }
    else if ( v30 == 2 && !StairTile::isLockAttached(this, a2, a3, a4, a5 - 1, v12) )
    {
      goto LABEL_43;
    }
    v21 = 1.0;
    v19 = 1;
    v18 = 0.0;
    v20 = 0.5;
    v11 = 1.0;
    goto LABEL_16;
  }
  if ( v15 == 1 )
  {
    TileSource::getTileAndData((TileSource *)&v32, a2, a3 - 1, a4, a5);
    v27 = v33;
    if ( !StairTile::isStairs(v32, v28) || ((v12 ^ v27) & 4) != 0 )
    {
      v21 = 1.0;
      v19 = 1;
      v18 = 0.0;
      v20 = 0.0;
      v11 = 0.5;
      goto LABEL_16;
    }
    v29 = v27 & 3;
    if ( v29 == 3 )
    {
      if ( !StairTile::isLockAttached(this, a2, a3, a4, a5 + 1, v12) )
        goto LABEL_39;
    }
    else if ( v29 == 2 && !StairTile::isLockAttached(this, a2, a3, a4, a5 - 1, v12) )
    {
      goto LABEL_47;
    }
    v18 = 0.0;
    v19 = 1;
    v20 = 0.0;
    v21 = 1.0;
    v11 = 0.5;
    goto LABEL_16;
  }
  if ( v15 == 2 )
  {
    TileSource::getTileAndData((TileSource *)&v32, a2, a3, a4, a5 + 1);
    v25 = v33;
    if ( !StairTile::isStairs(v32, v26) || ((v12 ^ v25) & 4) != 0 )
    {
      v21 = 1.0;
      v19 = 1;
      v18 = 0.5;
      v20 = 0.0;
      goto LABEL_16;
    }
    if ( (v25 & 3) != 1 )
    {
      if ( (v25 & 3) == 0 && !StairTile::isLockAttached(this, a2, a3 - 1, a4, a5, v12) )
      {
LABEL_43:
        v21 = 1.0;
        v18 = 0.5;
        v19 = 0;
        v20 = 0.5;
        v11 = 1.0;
        goto LABEL_16;
      }
LABEL_24:
      v21 = 1.0;
      v19 = 1;
      v20 = 0.0;
      v18 = 0.5;
      v11 = 1.0;
      goto LABEL_16;
    }
    if ( StairTile::isLockAttached(this, a2, a3 + 1, a4, a5, v12) )
      goto LABEL_24;
LABEL_47:
    v18 = 0.5;
    v19 = 0;
    v20 = 0.0;
    v11 = 0.5;
    v21 = 1.0;
    goto LABEL_16;
  }
  TileSource::getTileAndData((TileSource *)&v32, a2, a3, a4, a5 - 1);
  v16 = v33;
  if ( !StairTile::isStairs(v32, v17) || ((v12 ^ v16) & 4) != 0 )
  {
    v18 = 0.0;
    v19 = 1;
    v20 = 0.0;
    v21 = 0.5;
    goto LABEL_16;
  }
  if ( (v16 & 3) != 1 )
  {
    if ( (v16 & 3) == 0 )
    {
      isLockAttached = StairTile::isLockAttached(this, a2, a3 - 1, a4, a5, v12);
      if ( !isLockAttached )
        goto LABEL_37;
    }
    goto LABEL_14;
  }
  if ( !StairTile::isLockAttached(this, a2, a3 + 1, a4, a5, v12) )
  {
LABEL_39:
    v21 = 0.5;
    v18 = 0.0;
    v19 = 0;
    v20 = 0.0;
    v11 = 0.5;
    goto LABEL_16;
  }
LABEL_14:
  v18 = 0.0;
  v19 = 1;
  v20 = 0.0;
  v21 = 0.5;
  v11 = 1.0;
LABEL_16:
  AABB::set((int)a6, v20, v13, v18, v11, v14, v21);
  return v19;
}


// ===== _ZN9StairTile18setInnerPieceShapeEP10TileSourceiiiR4AABB @ 0x2ce608 =====
int __fastcall StairTile::setInnerPieceShape(StairTile *this, TileSource *a2, int a3, int a4, int a5, AABB *a6)
{
  int Data; // r0
  int v11; // r4
  float v12; // s16
  float v13; // s17
  int v14; // r3
  int v15; // r10
  int v16; // r1
  int v18; // r10
  int v19; // r1
  int v20; // r10
  float v21; // r3
  float v22; // r1
  float v23; // r0
  float v24; // r2
  int v25; // r10
  int v26; // r1
  int v27; // r10
  int v28; // r10
  int v29; // r1
  unsigned __int8 v30; // [sp+14h] [bp-4h] BYREF
  unsigned __int8 v31; // [sp+15h] [bp-3h]

  Data = TileSource::getData(a2, a3, a4, a5);
  v11 = Data;
  if ( (Data & 4) != 0 )
    v12 = 0.0;
  else
    v12 = 0.5;
  if ( (Data & 4) != 0 )
    v13 = 0.5;
  else
    v13 = 1.0;
  v14 = Data & 3;
  if ( (Data & 3) == 0 )
  {
    TileSource::getTileAndData((TileSource *)&v30, a2, a3 - 1, a4, a5);
    v18 = v31;
    if ( !StairTile::isStairs(v30, v19) || ((v11 ^ v18) & 4) != 0 )
      return 0;
    v20 = v18 & 3;
    if ( v20 != 3 )
    {
      if ( v20 != 2 || StairTile::isLockAttached(this, a2, a3, a4, a5 + 1, v11) )
        return 0;
      goto LABEL_21;
    }
    if ( !StairTile::isLockAttached(this, a2, a3, a4, a5 - 1, v11) )
      goto LABEL_36;
    return 0;
  }
  if ( v14 == 1 )
  {
    TileSource::getTileAndData((TileSource *)&v30, a2, a3 + 1, a4, a5);
    v25 = v31;
    if ( !StairTile::isStairs(v30, v26) || ((v11 ^ v25) & 4) != 0 )
      return 0;
    v27 = v25 & 3;
    if ( v27 != 3 )
    {
      if ( v27 != 2 || StairTile::isLockAttached(this, a2, a3, a4, a5 + 1, v11) )
        return 0;
LABEL_27:
      v24 = 1.0;
      v21 = 0.5;
      v23 = 1.0;
      v22 = 0.5;
      goto LABEL_28;
    }
    if ( !StairTile::isLockAttached(this, a2, a3, a4, a5 - 1, v11) )
    {
LABEL_34:
      v24 = 0.5;
      v21 = 0.0;
      v22 = 0.5;
      v23 = 1.0;
      goto LABEL_28;
    }
    return 0;
  }
  if ( v14 == 2 )
  {
    TileSource::getTileAndData((TileSource *)&v30, a2, a3, a4, a5 - 1);
    v28 = v31;
    if ( !StairTile::isStairs(v30, v29) || ((v11 ^ v28) & 4) != 0 )
      return 0;
    if ( (v28 & 3) != 1 )
    {
      if ( (v28 & 3) != 0 || StairTile::isLockAttached(this, a2, a3 + 1, a4, a5, v11) )
        return 0;
      goto LABEL_34;
    }
    if ( StairTile::isLockAttached(this, a2, a3 - 1, a4, a5, v11) )
      return 0;
LABEL_36:
    v24 = 0.5;
    v21 = 0.0;
    v22 = 0.0;
    v23 = 0.5;
    goto LABEL_28;
  }
  TileSource::getTileAndData((TileSource *)&v30, a2, a3, a4, a5 + 1);
  v15 = v31;
  if ( !StairTile::isStairs(v30, v16) || ((v11 ^ v15) & 4) != 0 )
    return 0;
  if ( (v15 & 3) != 1 )
  {
    if ( (v15 & 3) != 0 || StairTile::isLockAttached(this, a2, a3 + 1, a4, a5, v11) )
      return 0;
    goto LABEL_27;
  }
  if ( StairTile::isLockAttached(this, a2, a3 - 1, a4, a5, v11) )
    return 0;
LABEL_21:
  v21 = 0.5;
  v22 = 0.0;
  v23 = 0.5;
  v24 = 1.0;
LABEL_28:
  AABB::set((int)a6, v22, v12, v21, v23, v13, v24);
  return 1;
}


// ===== _ZN9StairTile8addAABBsEP10TileSourceiiiPK4AABBRSt6vectorIS2_SaIS2_EE @ 0x2ce864 =====
void __fastcall StairTile::addAABBs(StairTile *a1, TileSource *a2, int a3, int a4, int a5, AABB *a6, int a7)
{
  float v9; // s18
  float *v12; // r0
  int v13; // r11
  float *v14; // r0
  float *v15; // r0
  float v16[8]; // [sp+Ch] [bp-20h] BYREF

  v9 = (float)a3;
  AABB::AABB((AABB *)v16);
  StairTile::setBaseShape(a1, a2, a3, a4, a5, (AABB *)v16);
  v12 = AABB::move(v16, v9, (float)a4, (float)a5);
  Tile::addAABB((int)a1, (AABB *)v12, a6, a7);
  v13 = StairTile::setStepShape(a1, a2, a3, a4, a5, (AABB *)v16);
  v14 = AABB::move(v16, v9, (float)a4, (float)a5);
  Tile::addAABB((int)a1, (AABB *)v14, a6, a7);
  if ( v13 )
  {
    if ( StairTile::setInnerPieceShape(a1, a2, a3, a4, a5, (AABB *)v16) )
    {
      v15 = AABB::move(v16, v9, (float)a4, (float)a5);
      Tile::addAABB((int)a1, (AABB *)v15, a6, a7);
    }
  }
}


// ===== DATA _ZN9StairTile11DEAD_SPACESE @ 0x3eff3c =====
// hex: 0200000006000000030000000700000002000000030000000600000007000000
// ===== DATA _ZTV9StairTile @ 0x43fee0 =====
// hex: 000000000000000021492b0085502b009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZN9StairTile11DEAD_SPACESE_ptr @ 0x483330 =====
// hex: 3cff3e0020d24300f8ff4300f8d5430018ef430038d6430098fd430080e24300
// ===== DATA _ZTV9StairTile_ptr @ 0x48341c =====
// hex: e0fe4300700044005801440080e7430058d2430068ea430088fa4300b8f34300
