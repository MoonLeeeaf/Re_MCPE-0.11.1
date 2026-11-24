// ===== _ZN4Tile12onFertilizedEP10TileSourceiii @ 0x15c49c =====
int Tile::onFertilized()
{
  return 0;
}


// ===== _ZN4Tile19isObstructingChestsEP10TileSourceiii @ 0x15c4a0 =====
int __fastcall Tile::isObstructingChests(int a1)
{
  return Tile::solid[*(unsigned __int8 *)(a1 + 68)];
}


// ===== _ZN4Tile17getTessellatedUVsEv @ 0x15c4b8 =====
_DWORD *__fastcall Tile::getTessellatedUVs(_DWORD *this)
{
  *this = 0;
  *(this + 1) = 0;
  *(this + 2) = 0;
  return this;
}


// ===== _ZN4Tile4tickEP10TileSourceiiiP6Random @ 0x15c4c4 =====
void Tile::tick()
{
  ;
}


// ===== _ZN4Tile11animateTickEP10TileSourceiiiP6Random @ 0x15c4c8 =====
void Tile::animateTick()
{
  ;
}


// ===== _ZN4Tile7onPlaceEP10TileSourceiii @ 0x15c4cc =====
void Tile::onPlace()
{
  ;
}


// ===== _ZN4Tile8onRemoveEP10TileSourceiii @ 0x15c4d0 =====
void Tile::onRemove()
{
  ;
}


// ===== _ZN4Tile13getSecondPartER10TileSourceRK7TilePosRS2_ @ 0x15c4d4 =====
int Tile::getSecondPart()
{
  return 0;
}


// ===== _ZN4Tile21onGraphicsModeChangedEbb @ 0x15c4d8 =====
int __fastcall Tile::onGraphicsModeChanged(int this, bool a2, bool a3)
{
  *(_BYTE *)(this + 128) = a2;
  return this;
}


// ===== _ZN4Tile11wasExplodedEP10TileSourceiii @ 0x15c4e0 =====
void Tile::wasExploded()
{
  ;
}


// ===== _ZN4Tile6stepOnEP6Entityiii @ 0x15c4e4 =====
void Tile::stepOn()
{
  ;
}


// ===== _ZN4Tile6fallOnEP10TileSourceiiiP6Entityf @ 0x15c4e8 =====
void Tile::fallOn()
{
  ;
}


// ===== _ZN4Tile21getPlacementDataValueEP3Mobiiiafffi @ 0x15c4ec =====
int __fastcall Tile::getPlacementDataValue(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10)
{
  return a10;
}


// ===== _ZN4Tile13prepareRenderEP10TileSourceiii @ 0x15c4f0 =====
void Tile::prepareRender()
{
  ;
}


// ===== _ZN4Tile6attackEP6Playeriii @ 0x15c4f4 =====
void Tile::attack()
{
  ;
}


// ===== _ZN4Tile18handleEntityInsideEP10TileSourceiiiP6EntityR4Vec3 @ 0x15c4f8 =====
void Tile::handleEntityInside()
{
  ;
}


// ===== _ZN4Tile8getColorEi @ 0x15c4fc =====
int __fastcall Tile::getColor(Tile *this, int a2)
{
  return -1;
}


// ===== _ZN4Tile12entityInsideEP10TileSourceiiiP6Entity @ 0x15c504 =====
void Tile::entityInside()
{
  ;
}


// ===== _ZN4Tile12triggerEventEP10TileSourceiiiii @ 0x15c508 =====
void Tile::triggerEvent()
{
  ;
}


// ===== _ZN4Tile16setLightEmissionEf @ 0x1c1ad4 =====
int __fastcall Tile::setLightEmission(int this, float a2)
{
  Tile::lightEmission[*(unsigned __int8 *)(this + 68)] = (int)(float)(a2 * (float)(unsigned __int8)Brightness::MAX);
  return this;
}


// ===== _ZN4Tile4initEv @ 0x1c1b14 =====
int __fastcall Tile::init(int this)
{
  float *v1; // r3
  unsigned int v2; // r1
  int v3; // r2
  int v4; // s15

  Tile::tiles[*(unsigned __int8 *)(this + 68)] = this;
  v1 = &Tile::translucency[*(unsigned __int8 *)(this + 68)];
  if ( *v1 < 0.0 )
  {
    v2 = *(_DWORD *)(this + 84);
    if ( v2 <= 0x1F && ((1 << v2) & 0x80406001) != 0 )
    {
      *v1 = *(float *)(*(_DWORD *)(this + 108) + 8);
    }
    else
    {
      v3 = *(_DWORD *)(this + 108);
      v4 = 1061997773;
      if ( *(float *)(v3 + 8) >= 0.8 )
        v4 = *(_DWORD *)(v3 + 8);
      *(_DWORD *)v1 = v4;
    }
  }
  return this;
}


// ===== _ZN4Tile18spawnBurnResourcesEP10TileSourcefff @ 0x1c1b98 =====
int Tile::spawnBurnResources()
{
  return 0;
}


// ===== _ZN4Tile7destroyEP10TileSourceiiii @ 0x1c1b9c =====
void Tile::destroy()
{
  ;
}


// ===== _ZN4Tile17playerWillDestroyEP6Playeriiii @ 0x1c1ba0 =====
void __fastcall Tile::playerWillDestroy(Tile *this, Player *a2, int a3, int a4, int a5, int a6)
{
  ;
}


// ===== _ZN4Tile10getTextureEai @ 0x1c1ba4 =====
int __fastcall Tile::getTexture(Tile *this, signed __int8 a2, int a3)
{
  return (*(int (__fastcall **)(Tile *, signed __int8, int))(*(_DWORD *)this + 28))(this, a2, a3);
}


// ===== _ZN4Tile10getTextureEa @ 0x1c1bb0 =====
char *__fastcall Tile::getTexture(Tile *this, signed __int8 a2)
{
  return (char *)this + 36;
}


// ===== _ZN4Tile7mayPickEib @ 0x1c1bb4 =====
int __fastcall Tile::mayPick(Tile *this, int a2, bool a3)
{
  return (*(int (__fastcall **)(Tile *, int, bool))(*(_DWORD *)this + 60))(this, a2, a3);
}


// ===== _ZN4Tile7mayPickEv @ 0x1c1bc0 =====
int __fastcall Tile::mayPick(Tile *this)
{
  return 1;
}


// ===== _ZN4Tile12getTickDelayEv @ 0x1c1bc4 =====
int __fastcall Tile::getTickDelay(Tile *this)
{
  return 10;
}


// ===== _ZN4Tile16getResourceCountEP6Random @ 0x1c1bc8 =====
int __fastcall Tile::getResourceCount(Tile *this, Random *a2)
{
  return 1;
}


// ===== _ZN4Tile11getResourceEiP6Random @ 0x1c1bcc =====
int __fastcall Tile::getResource(Tile *this, int a2, Random *a3)
{
  return *((unsigned __int8 *)this + 68);
}


// ===== _ZN4Tile22getExplosionResistanceEP6Entity @ 0x1c1be4 =====
float __fastcall Tile::getExplosionResistance(Tile *this, Entity *a2)
{
  return *((float *)this + 30) * 0.2;
}


// ===== _ZN4Tile3useEP6Playeriii @ 0x1c1bfc =====
int __fastcall Tile::use(Tile *this, Player *a2, int a3, int a4, int a5)
{
  return 0;
}


// ===== _ZN4Tile8getColorEP10TileSourceiii @ 0x1c1c00 =====
int Tile::getColor()
{
  return -1;
}


// ===== _ZN4Tile9getSignalEP10TileSourceiii @ 0x1c1c08 =====
int Tile::getSignal()
{
  return 0;
}


// ===== _ZN4Tile9getSignalEP10TileSourceiiii @ 0x1c1c0c =====
int Tile::getSignal()
{
  return 0;
}


// ===== _ZN4Tile14isSignalSourceEv @ 0x1c1c10 =====
int __fastcall Tile::isSignalSource(Tile *this)
{
  return 0;
}


// ===== _ZN4Tile15getDirectSignalEP10TileSourceiiii @ 0x1c1c14 =====
int Tile::getDirectSignal()
{
  return 0;
}


// ===== _ZN4Tile13playerDestroyEP6Playeriiii @ 0x1c1c18 =====
int __fastcall Tile::playerDestroy(Tile *this, Player *a2, int a3, int a4, int a5, int a6)
{
  return (*(int (__fastcall **)(Tile *, _DWORD, int, int, int, int, int))(*(_DWORD *)this + 128))(
           this,
           *((_DWORD *)a2 + 12),
           a3,
           a4,
           a5,
           a6,
           1065353216);
}


// ===== _ZN4Tile10canSurviveEP10TileSourceiii @ 0x1c1c38 =====
int Tile::canSurvive()
{
  return 1;
}


// ===== _ZN4Tile12setSoundTypeERKNS_9SoundTypeE @ 0x1c1c3c =====
int __fastcall Tile::setSoundType(int result, int a2)
{
  *(_DWORD *)(result + 72) = a2;
  return result;
}


// ===== _ZN4Tile13setLightBlockE10Brightness @ 0x1c1c40 =====
int __fastcall Tile::setLightBlock(int result, _BYTE *a2)
{
  Tile::lightBlock[*(unsigned __int8 *)(result + 68)] = *a2;
  return result;
}


// ===== _ZN4Tile14setExplodeableEf @ 0x1c1c60 =====
int __fastcall Tile::setExplodeable(int this, float a2)
{
  *(float *)(this + 120) = a2 * 3.0;
  return this;
}


// ===== _ZN4Tile14setDestroyTimeEf @ 0x1c1c74 =====
int __fastcall Tile::setDestroyTime(int this, float a2)
{
  float v2; // s14

  v2 = *(float *)(this + 120);
  *(float *)(this + 116) = a2;
  if ( v2 < (float)(a2 * 5.0) )
    *(float *)(this + 120) = a2 * 5.0;
  return this;
}


// ===== _ZN4Tile10setTickingEb @ 0x1c1c98 =====
int __fastcall Tile::setTicking(Tile *this, bool a2)
{
  int result; // r0

  result = *((unsigned __int8 *)this + 68);
  Tile::shouldTick[result] = a2;
  return result;
}


// ===== _ZN4Tile25getSpawnResourcesAuxValueEi @ 0x1c1cb0 =====
int __fastcall Tile::getSpawnResourcesAuxValue(Tile *this, int a2)
{
  return 0;
}


// ===== _ZN4Tile8mayPlaceEP10TileSourceiiia @ 0x1c1cb4 =====
int __fastcall Tile::mayPlace(int a1)
{
  return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 72))(a1);
}


// ===== _ZN4Tile15neighborChangedEP10TileSourceiiiiii @ 0x1c1cc8 =====
void Tile::neighborChanged()
{
  ;
}


// ===== _ZN4Tile13getTextureNumEi @ 0x1c1ccc =====
char *__fastcall Tile::getTextureNum(Tile *this, int a2)
{
  return (char *)this + 36;
}


// ===== _ZN4Tile17getCarriedTextureEai @ 0x1c1cd0 =====
int __fastcall Tile::getCarriedTexture(Tile *this, signed __int8 a2, int a3)
{
  return (*(int (__fastcall **)(Tile *, signed __int8, int))(*(_DWORD *)this + 32))(this, a2, a3);
}


// ===== _ZN4Tile14isPathfindableEP10TileSourceiii @ 0x1c1cdc =====
int __fastcall Tile::isPathfindable(int a1)
{
  return *(unsigned __int8 *)(*(_DWORD *)(a1 + 108) + 12) ^ 1;
}


// ===== _ZN4Tile8getShapeEhR4AABBb @ 0x1c1cec =====
char *__fastcall Tile::getShape(Tile *this, unsigned __int8 a2, AABB *a3, bool a4)
{
  return (char *)this + 8;
}


// ===== _ZN4Tile8setShapeEffffff @ 0x1c4324 =====
int __fastcall Tile::setShape(Tile *this, float a2, float a3, float a4, float a5, float a6, float a7)
{
  float v8[3]; // [sp+0h] [bp-18h] BYREF
  float v9[3]; // [sp+Ch] [bp-Ch] BYREF

  v8[0] = a2;
  v8[1] = a3;
  v8[2] = a4;
  v9[0] = a5;
  v9[1] = a6;
  v9[2] = a7;
  return AABB::set((int)this + 8, v8, v9);
}


// ===== _ZN4Tile7getAABBEP10TileSourceiiiR4AABBibi @ 0x1c4348 =====
float *__fastcall Tile::getAABB(int a1, int a2, int a3, int a4, int a5, int a6)
{
  _DWORD *v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r1
  int v13; // r2

  v8 = (_DWORD *)(*(int (__fastcall **)(int))(*(_DWORD *)a1 + 12))(a1);
  v9 = v8[1];
  v10 = v8[2];
  v11 = v8[3];
  *(_DWORD *)a6 = *v8;
  *(_DWORD *)(a6 + 4) = v9;
  *(_DWORD *)(a6 + 8) = v10;
  *(_DWORD *)(a6 + 12) = v11;
  v12 = v8[5];
  v13 = v8[6];
  *(_DWORD *)(a6 + 16) = v8[4];
  *(_DWORD *)(a6 + 20) = v12;
  *(_DWORD *)(a6 + 24) = v13;
  return AABB::move((float *)a6, (float)a3, (float)a4, (float)a5);
}


// ===== _ZN4Tile18getDestroyProgressEP6Player @ 0x1c6670 =====
float __fastcall Tile::getDestroyProgress(Tile *this, Player *a2)
{
  if ( *((float *)this + 29) < 0.0 )
    return 0.0;
  if ( Player::canDestroy(a2, this) )
    return (float)(COERCE_FLOAT(Player::getDestroySpeed(a2, this)) / *((float *)this + 29)) * 0.033333;
  return 0.01 / *((float *)this + 29);
}


// ===== _ZN4Tile4clipEP10TileSourceiiiRK4Vec3S4_bi @ 0x1c8120 =====
HitResult *__fastcall Tile::clip(
        HitResult *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        float *a7,
        float *a8,
        int a9,
        int a10)
{
  float *v13; // r0
  float v14; // s10
  float v15; // s14
  float v16; // s13
  float v17; // s9
  float v18; // s12
  float v19; // s11
  float v20; // s15
  float v21; // s10
  float v22; // s13
  float v23; // s12
  float v24; // s9
  float v25; // s11
  float v26; // s15
  _BOOL4 v27; // r3
  _BOOL4 v28; // r3
  float v29; // s4
  _BOOL4 v30; // r2
  _BOOL4 v31; // r5
  float v32; // s17
  float v33; // s22
  _BOOL4 v34; // r0
  float v35; // s4
  _BOOL4 v36; // r2
  float v37; // s4
  _BOOL4 v38; // r2
  _BOOL4 v39; // r4
  float v40; // s16
  float v41; // s2
  float v42; // s20
  float v43; // s4
  _BOOL4 v44; // r2
  _BOOL4 v45; // r2
  float v46; // s4
  _BOOL4 v47; // r1
  _BOOL4 v48; // r1
  float v49; // s10
  float v50; // s9
  float v51; // s11
  float *v52; // r3
  int v53; // r4
  int v55; // [sp+1Ch] [bp-A8h] BYREF
  int v56; // [sp+20h] [bp-A4h]
  int v57; // [sp+24h] [bp-A0h]
  float v58; // [sp+28h] [bp-9Ch] BYREF
  float v59; // [sp+2Ch] [bp-98h]
  float v60; // [sp+30h] [bp-94h]
  float v61; // [sp+34h] [bp-90h] BYREF
  float v62; // [sp+38h] [bp-8Ch]
  float v63; // [sp+3Ch] [bp-88h]
  float v64; // [sp+40h] [bp-84h] BYREF
  float v65; // [sp+44h] [bp-80h]
  float v66; // [sp+48h] [bp-7Ch]
  float v67; // [sp+4Ch] [bp-78h] BYREF
  float v68; // [sp+50h] [bp-74h]
  float v69; // [sp+54h] [bp-70h]
  float v70; // [sp+58h] [bp-6Ch] BYREF
  float v71; // [sp+5Ch] [bp-68h]
  float v72; // [sp+60h] [bp-64h]
  float v73; // [sp+64h] [bp-60h] BYREF
  float v74; // [sp+68h] [bp-5Ch]
  float v75; // [sp+6Ch] [bp-58h]
  float v76; // [sp+70h] [bp-54h] BYREF
  float v77; // [sp+74h] [bp-50h]
  float v78; // [sp+78h] [bp-4Ch]
  float v79; // [sp+7Ch] [bp-48h] BYREF
  float v80; // [sp+80h] [bp-44h]
  float v81; // [sp+84h] [bp-40h]
  _BYTE v82[28]; // [sp+88h] [bp-3Ch] BYREF
  _BYTE v83[4]; // [sp+A4h] [bp-20h] BYREF
  float v84; // [sp+A8h] [bp-1Ch]
  float v85; // [sp+ACh] [bp-18h]
  float v86; // [sp+B0h] [bp-14h]
  float v87; // [sp+B4h] [bp-10h]
  float v88; // [sp+B8h] [bp-Ch]
  float v89; // [sp+BCh] [bp-8h]

  v55 = a4;
  v57 = a6;
  v56 = a5;
  Vec3::Vec3(&v58, &v55);
  AABB::AABB((AABB *)v82);
  v13 = (float *)(*(int (__fastcall **)(int, int, int, int, int, _BYTE *, _DWORD, int, int))(*(_DWORD *)a2 + 48))(
                   a2,
                   a3,
                   v55,
                   v56,
                   v57,
                   v82,
                   0,
                   1,
                   a10);
  v80 = -v59;
  v81 = -v60;
  v79 = -v58;
  AABB::translated((int)v83, v13, &v79);
  v14 = *a8;
  v15 = *a7 - v58;
  v16 = a7[1];
  v17 = a8[1];
  v18 = a7[2];
  v19 = a8[2];
  v20 = 0.0;
  v61 = 0.0;
  v62 = 0.0;
  v63 = 0.0;
  v64 = 0.0;
  v65 = 0.0;
  v66 = 0.0;
  v67 = 0.0;
  v68 = 0.0;
  v69 = 0.0;
  v70 = 0.0;
  v71 = 0.0;
  v72 = 0.0;
  v73 = 0.0;
  v74 = 0.0;
  v75 = 0.0;
  v76 = 0.0;
  v77 = 0.0;
  v78 = 0.0;
  v21 = (float)(v14 - v58) - v15;
  v22 = v16 - v59;
  v23 = v18 - v60;
  v24 = (float)(v17 - v59) - v22;
  v25 = (float)(v19 - v60) - v23;
  if ( (float)(v21 * v21) < 0.0000001 )
  {
    v28 = 0;
    v31 = 0;
    v33 = 0.0;
    v32 = 0.0;
  }
  else
  {
    v26 = (float)(v84 - v15) / v21;
    v27 = v26 > 1.0;
    if ( v26 < 0.0 )
      v27 = 1;
    if ( v27 )
    {
      v28 = 0;
    }
    else
    {
      v28 = 1;
      v61 = v15 + (float)(v26 * v21);
      v62 = v22 + (float)(v26 * v24);
      v63 = v23 + (float)(v26 * v25);
    }
    v29 = (float)(v87 - v15) / v21;
    v30 = v29 > 1.0;
    if ( v29 < 0.0 )
      v30 = 1;
    if ( v30 )
    {
      v20 = 0.0;
      v31 = 0;
      v33 = 0.0;
      v32 = 0.0;
    }
    else
    {
      v31 = 1;
      v20 = v15 + (float)(v29 * v21);
      v32 = v22 + (float)(v29 * v24);
      v64 = v20;
      v33 = v23 + (float)(v29 * v25);
      v65 = v32;
      v66 = v33;
    }
  }
  if ( (float)(v24 * v24) < 0.0000001 )
  {
    v34 = 0;
    v41 = 0.0;
    v39 = 0;
    v42 = 0.0;
    v40 = 0.0;
  }
  else
  {
    v34 = 0;
    v35 = (float)(v85 - v22) / v24;
    v36 = v35 > 1.0;
    if ( v35 < 0.0 )
      v36 = 1;
    if ( !v36 )
    {
      v34 = 1;
      v67 = v15 + (float)(v35 * v21);
      v68 = v22 + (float)(v35 * v24);
      v69 = v23 + (float)(v35 * v25);
    }
    v37 = (float)(v88 - v22) / v24;
    v38 = v37 > 1.0;
    if ( v37 < 0.0 )
      v38 = 1;
    if ( v38 )
    {
      v41 = 0.0;
      v39 = 0;
      v42 = 0.0;
      v40 = 0.0;
    }
    else
    {
      v39 = 1;
      v40 = v15 + (float)(v37 * v21);
      v41 = v22 + (float)(v37 * v24);
      v70 = v40;
      v42 = v23 + (float)(v37 * v25);
      v71 = v41;
      v72 = v42;
    }
  }
  if ( (float)(v25 * v25) < 0.0000001 )
  {
    v45 = 0;
    v51 = 0.0;
    v48 = 0;
    v50 = 0.0;
    v49 = 0.0;
  }
  else
  {
    v43 = (float)(v86 - v23) / v25;
    v44 = v43 > 1.0;
    if ( v43 < 0.0 )
      v44 = 1;
    if ( v44 )
    {
      v45 = 0;
    }
    else
    {
      v45 = 1;
      v73 = v15 + (float)(v43 * v21);
      v74 = v22 + (float)(v43 * v24);
      v75 = v23 + (float)(v43 * v25);
    }
    v46 = (float)(v89 - v23) / v25;
    v47 = v46 > 1.0;
    if ( v46 < 0.0 )
      v47 = 1;
    if ( v47 )
    {
      v51 = 0.0;
      v48 = 0;
      v50 = 0.0;
      v49 = 0.0;
    }
    else
    {
      v48 = 1;
      v76 = v15 + (float)(v46 * v21);
      v49 = v76;
      v77 = v22 + (float)(v46 * v24);
      v50 = v77;
      v78 = v23 + (float)(v46 * v25);
      v51 = v78;
    }
  }
  if ( v28 )
    v28 = v62 >= v85 && v62 <= v88 && v86 <= v63 && v89 >= v63;
  if ( v31 )
    v31 = v85 <= v32 && v88 >= v32 && v86 <= v33 && v89 >= v33;
  if ( v34 )
    v34 = v67 >= v84 && v67 <= v87 && v86 <= v69 && v89 >= v69;
  if ( v39 )
    v39 = v84 <= v40 && v87 >= v40 && v86 <= v42 && v89 >= v42;
  if ( v45 )
    v45 = v73 >= v84 && v87 >= v73 && v85 <= v74 && v88 >= v74;
  if ( v48 )
  {
    if ( v84 > v49 || v87 < v49 || v85 > v50 )
    {
      v48 = 0;
      if ( v28 )
        goto LABEL_59;
LABEL_72:
      if ( !v31 )
      {
        if ( !v34 )
        {
          if ( !v39 )
          {
            if ( v45 )
              goto LABEL_80;
            v52 = 0;
            goto LABEL_104;
          }
          goto LABEL_77;
        }
        goto LABEL_74;
      }
      goto LABEL_90;
    }
    v48 = v88 >= v50;
  }
  if ( !v28 )
    goto LABEL_72;
LABEL_59:
  if ( v31
    && (float)((float)((float)((float)(v20 - v15) * (float)(v20 - v15))
                     + (float)((float)(v32 - v22) * (float)(v32 - v22)))
             + (float)((float)(v33 - v23) * (float)(v33 - v23))) < (float)((float)((float)((float)(v61 - v15)
                                                                                         * (float)(v61 - v15))
                                                                                 + (float)((float)(v62 - v22)
                                                                                         * (float)(v62 - v22)))
                                                                         + (float)((float)(v63 - v23)
                                                                                 * (float)(v63 - v23))) )
  {
LABEL_90:
    if ( !v34 )
    {
      v52 = &v64;
      if ( !v39 )
      {
LABEL_120:
        if ( !v45 )
          goto LABEL_104;
LABEL_79:
        if ( (float)((float)((float)((float)(v73 - v15) * (float)(v73 - v15))
                           + (float)((float)(v74 - v22) * (float)(v74 - v22)))
                   + (float)((float)(v75 - v23) * (float)(v75 - v23))) < (float)((float)((float)((float)(*v52 - v15)
                                                                                               * (float)(*v52 - v15))
                                                                                       + (float)((float)(v52[1] - v22)
                                                                                               * (float)(v52[1] - v22)))
                                                                               + (float)((float)(v52[2] - v23)
                                                                                       * (float)(v52[2] - v23))) )
          goto LABEL_80;
        goto LABEL_116;
      }
LABEL_76:
      if ( (float)((float)((float)((float)(v40 - v15) * (float)(v40 - v15))
                         + (float)((float)(v41 - v22) * (float)(v41 - v22)))
                 + (float)((float)(v42 - v23) * (float)(v42 - v23))) < (float)((float)((float)((float)(*v52 - v15)
                                                                                             * (float)(*v52 - v15))
                                                                                     + (float)((float)(v52[1] - v22)
                                                                                             * (float)(v52[1] - v22)))
                                                                             + (float)((float)(v52[2] - v23)
                                                                                     * (float)(v52[2] - v23))) )
      {
LABEL_77:
        if ( !v45 )
        {
          v52 = &v70;
          if ( !v48 )
            goto LABEL_110;
          goto LABEL_106;
        }
        v52 = &v70;
        goto LABEL_79;
      }
      goto LABEL_120;
    }
    v52 = &v64;
    goto LABEL_92;
  }
  v52 = &v61;
  if ( !v34 )
    goto LABEL_61;
LABEL_92:
  if ( (float)((float)((float)((float)(v67 - v15) * (float)(v67 - v15))
                     + (float)((float)(v68 - v22) * (float)(v68 - v22)))
             + (float)((float)(v69 - v23) * (float)(v69 - v23))) < (float)((float)((float)((float)(*v52 - v15)
                                                                                         * (float)(*v52 - v15))
                                                                                 + (float)((float)(v52[1] - v22)
                                                                                         * (float)(v52[1] - v22)))
                                                                         + (float)((float)(v52[2] - v23)
                                                                                 * (float)(v52[2] - v23))) )
  {
LABEL_74:
    if ( !v39 )
    {
      v52 = &v67;
      if ( !v45 )
      {
LABEL_116:
        if ( v48 )
          goto LABEL_106;
LABEL_117:
        if ( !v52 )
        {
          HitResult::HitResult(a1);
          return a1;
        }
        goto LABEL_110;
      }
      goto LABEL_79;
    }
    v52 = &v67;
    goto LABEL_76;
  }
LABEL_61:
  if ( v39 )
    goto LABEL_76;
  if ( v45 )
  {
    if ( !v52 )
    {
LABEL_80:
      v52 = &v73;
      if ( !v48 )
        goto LABEL_81;
      goto LABEL_106;
    }
    goto LABEL_79;
  }
LABEL_104:
  if ( !v48 )
    goto LABEL_117;
  if ( !v52 )
    goto LABEL_107;
LABEL_106:
  if ( (float)((float)((float)((float)(v49 - v15) * (float)(v49 - v15))
                     + (float)((float)(v50 - v22) * (float)(v50 - v22)))
             + (float)((float)(v51 - v23) * (float)(v51 - v23))) < (float)((float)((float)((float)(v52[2] - v23)
                                                                                         * (float)(v52[2] - v23))
                                                                                 + (float)((float)(v52[1] - v22)
                                                                                         * (float)(v52[1] - v22)))
                                                                         + (float)((float)(*v52 - v15)
                                                                                 * (float)(*v52 - v15))) )
  {
LABEL_107:
    v52 = &v76;
    if ( &v76 != &v67 )
      goto LABEL_83;
LABEL_108:
    v53 = 0;
LABEL_85:
    if ( v52 == &v76 )
      v53 = 3;
    goto LABEL_87;
  }
LABEL_110:
  if ( v52 == &v61 )
  {
    v49 = v61;
    v53 = 4;
    v50 = v62;
    v51 = v63;
    if ( v52 != &v70 )
      goto LABEL_84;
LABEL_112:
    v53 = 1;
    goto LABEL_87;
  }
LABEL_81:
  v49 = *v52;
  v50 = v52[1];
  v51 = v52[2];
  if ( v52 == &v64 )
  {
    v53 = 5;
    goto LABEL_84;
  }
  if ( v52 == &v67 )
    goto LABEL_108;
LABEL_83:
  v53 = -1;
  if ( v52 == &v70 )
    goto LABEL_112;
LABEL_84:
  if ( v52 != &v73 )
    goto LABEL_85;
  v53 = 2;
LABEL_87:
  v79 = v49 + v58;
  v80 = v50 + v59;
  v81 = v51 + v60;
  HitResult::HitResult((int)a1, v55, v56, v57, v53, (int *)&v79);
  return a1;
}


// ===== _ZN4TileD2Ev @ 0x1ca34c =====
// Alternative name is '_ZN4TileD1Ev'
void __fastcall Tile::~Tile(Tile *this)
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


// ===== _ZN4TileD0Ev @ 0x1cb474 =====
void __fastcall Tile::~Tile(Tile *this)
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


// ===== _ZN4Tile9SoundTypeD2Ev @ 0x1cb56c =====
// Alternative name is '_ZN4Tile9SoundTypeD1Ev'
void __fastcall Tile::SoundType::~SoundType(Tile::SoundType *this)
{
  int v1; // r2
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2

  v1 = *((_DWORD *)this + 3);
  v3 = (void *)(v1 - 12);
  if ( (int *)(v1 - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v1 - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v3);
  }
  v4 = *((_DWORD *)this + 2);
  v5 = (void *)(v4 - 12);
  if ( (int *)(v4 - 12) != &dword_FAFC38 )
  {
    v8 = (unsigned int *)(v4 - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v5);
  }
}


// ===== _ZN4Tile9setNameIdERKSs @ 0x1cdb3c =====
int __fastcall Tile::setNameId(int a1, int a2)
{
  void *v4; // r0
  unsigned int *v6; // r3
  int v7; // r2
  _DWORD v8[2]; // [sp+4h] [bp-8h] BYREF

  sub_3AB8DC(v8, &Tile::TILE_DESCRIPTION_PREFIX);
  sub_3AB378(v8, a2);
  sub_3A9DD0(a1 + 136, v8);
  v4 = (void *)(v8[0] - 12);
  if ( (int *)(v8[0] - 12) != &dword_FAFC38 )
  {
    v6 = (unsigned int *)(v8[0] - 4);
    __dmb(0xFu);
    do
      v7 = __ldrex(v6);
    while ( __strex(v7 - 1, v6) );
    __dmb(0xFu);
    if ( v7 <= 0 )
      operator delete(v4);
  }
  return a1;
}


// ===== _ZN4Tile9SoundTypeC2ERKSsff @ 0x1d2370 =====
// Alternative name is '_ZN4Tile9SoundTypeC1ERKSsff'
_DWORD *__fastcall Tile::SoundType::SoundType(_DWORD *a1, _DWORD *a2, int a3, int a4)
{
  _DWORD *v6; // r7

  v6 = a1 + 2;
  a1[1] = a4;
  *a1 = a3;
  a1[2] = &dword_FAFC44;
  sub_3AB2C0(a1 + 2, *(_DWORD *)(*a2 - 12) + 5);
  sub_3AB500(v6, "step.", 5);
  sub_3AB378(v6, a2);
  a1[3] = &dword_FAFC44;
  sub_3AB2C0(a1 + 3, *(_DWORD *)(*a2 - 12) + 5);
  sub_3AB500(a1 + 3, "step.", 5);
  sub_3AB378(a1 + 3, a2);
  return a1;
}


// ===== _ZN4Tile15setTextureAtlasESt10shared_ptrI12TextureAtlasE @ 0x1d3ad8 =====
int *__fastcall Tile::setTextureAtlas(int *result)
{
  int v1; // r6
  int v2; // r4
  unsigned int *v3; // r3
  unsigned int v4; // r0
  unsigned int *v5; // r3
  unsigned int v6; // r2
  unsigned int *v7; // r3
  unsigned int v8; // r2

  v1 = result[1];
  v2 = dword_F9D850;
  Tile::_terrainTextureAtlas = *result;
  if ( v1 != dword_F9D850 )
  {
    if ( v1 )
    {
      v3 = (unsigned int *)(v1 + 4);
      __dmb(0xFu);
      do
      {
        v4 = __ldrex(v3);
        result = (int *)(v4 + 1);
      }
      while ( __strex((unsigned int)result, v3) );
      __dmb(0xFu);
      v2 = dword_F9D850;
    }
    if ( v2 )
    {
      v5 = (unsigned int *)(v2 + 4);
      __dmb(0xFu);
      do
      {
        v6 = __ldrex(v5);
        result = (int *)(v6 - 1);
      }
      while ( __strex(v6 - 1, v5) );
      __dmb(0xFu);
      if ( v6 == 1 )
      {
        (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 8))(v2);
        v7 = (unsigned int *)(v2 + 8);
        __dmb(0xFu);
        do
        {
          v8 = __ldrex(v7);
          result = (int *)(v8 - 1);
        }
        while ( __strex(v8 - 1, v7) );
        __dmb(0xFu);
        if ( v8 == 1 )
          result = (int *)(*(int (__fastcall **)(int))(*(_DWORD *)v2 + 12))(v2);
      }
    }
    dword_F9D850 = v1;
  }
  return result;
}


// ===== _ZN4Tile13teardownTilesEv @ 0x1d3b64 =====
int __fastcall Tile::teardownTiles(Tile *this)
{
  int *v1; // r4
  int result; // r0
  int v3; // t1

  v1 = Tile::tiles;
  do
  {
    v3 = *v1++;
    result = v3;
    if ( v3 )
    {
      result = (*(int (__fastcall **)(int))(*(_DWORD *)result + 4))(result);
      *(v1 - 1) = 0;
    }
  }
  while ( v1 != &Tile::_terrainTextureAtlas );
  return result;
}


// ===== _ZN4Tile23transformToValidBlockIdE6TileIDiii @ 0x1d3b94 =====
_BYTE *__fastcall Tile::transformToValidBlockId(_BYTE *result, unsigned __int8 *a2, char a3, char a4, char a5)
{
  int v5; // r1
  _BYTE *v6; // r3

  v5 = *a2;
  if ( v5 && !Tile::tiles[v5] )
  {
    if ( ((a4 + a3 + a5) & 1) != 0 )
      v6 = (_BYTE *)(Tile::info_updateGame1 + 68);
    else
      v6 = (_BYTE *)(Tile::info_updateGame2 + 68);
    *result = *v6;
  }
  else
  {
    *result = v5;
  }
  return result;
}


// ===== _ZN4Tile23transformToValidBlockIdE6TileID @ 0x1d3be4 =====
_BYTE *__fastcall Tile::transformToValidBlockId(_BYTE *a1, unsigned __int8 *a2)
{
  unsigned __int8 v4[8]; // [sp+8h] [bp-8h] BYREF

  v4[0] = *a2;
  Tile::transformToValidBlockId(a1, v4, 0, 0, 0);
  return a1;
}


// ===== _ZN4TileC2EiPK8Material @ 0x1d3c04 =====
// Alternative name is '_ZN4TileC1EiPK8Material'
void __fastcall Tile::Tile(Tile *this, int a2, const Material *a3)
{
  int v6; // r6

  *((_BYTE *)this + 4) = 0;
  *(_DWORD *)this = &off_431790;
  AABB::AABB((Tile *)((char *)this + 8));
  TextureUVCoordinateSet::TextureUVCoordinateSet((Tile *)((char *)this + 36));
  *((_BYTE *)this + 68) = a2;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_BYTE *)this + 80) = 0;
  *((_DWORD *)this + 18) = &Tile::SOUND_NORMAL;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_BYTE *)this + 100) = 0;
  *((_BYTE *)this + 101) = 0;
  *((_DWORD *)this + 27) = a3;
  *((_DWORD *)this + 33) = 0;
  v6 = a2;
  *((_DWORD *)this + 28) = 1058642330;
  *((_DWORD *)this + 26) = 1065353216;
  *((_DWORD *)this + 19) = 2;
  *((_DWORD *)this + 34) = &dword_FAFC44;
  if ( Tile::tiles[a2] )
  {
    v6 = a2;
    printf("Slot %d is already occupied by %p when adding %p\n", a2, &Tile::tiles[a2], this);
  }
  Tile::translucency[v6] = -1.0;
  Tile::solid[*((unsigned __int8 *)this + 68)] = 1;
  Tile::lightBlock[*((unsigned __int8 *)this + 68)] = Brightness::MAX;
}


// ===== _ZN4TileC2Ei22TextureUVCoordinateSetPK8Material @ 0x1d3d00 =====
// Alternative name is '_ZN4TileC1Ei22TextureUVCoordinateSetPK8Material'
unsigned __int8 *__fastcall Tile::Tile(
        unsigned __int8 *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11)
{
  _DWORD *v13; // r5
  int v14; // r5

  a1[4] = 0;
  v13 = a1 + 36;
  *(_DWORD *)a1 = &off_431790;
  AABB::AABB((AABB *)(a1 + 8));
  *v13 = a3;
  *((_DWORD *)a1 + 10) = a4;
  *((_DWORD *)a1 + 11) = a5;
  *((_DWORD *)a1 + 12) = a6;
  *((_DWORD *)a1 + 13) = a7;
  *((_DWORD *)a1 + 14) = a8;
  *((_DWORD *)a1 + 15) = a9;
  *((_DWORD *)a1 + 16) = a10;
  v14 = a2;
  a1[68] = a2;
  *((float *)a1 + 26) = 1.0;
  *((_DWORD *)a1 + 28) = 1058642330;
  a1[80] = 0;
  *((_DWORD *)a1 + 24) = 0;
  *((_DWORD *)a1 + 18) = &Tile::SOUND_NORMAL;
  *((_DWORD *)a1 + 30) = 0;
  *((_DWORD *)a1 + 21) = 0;
  *((_DWORD *)a1 + 22) = 0;
  *((_DWORD *)a1 + 23) = 0;
  a1[100] = 0;
  a1[101] = 0;
  *((_DWORD *)a1 + 27) = a11;
  *((_DWORD *)a1 + 33) = 0;
  *((_DWORD *)a1 + 19) = 2;
  *((_DWORD *)a1 + 34) = &dword_FAFC44;
  if ( Tile::tiles[a2] )
  {
    v14 = a2;
    printf("Slot %d is already occupied by %p when adding %p\n", a2, &Tile::tiles[a2], a1);
  }
  Tile::translucency[v14] = -1.0;
  Tile::solid[a1[68]] = 1;
  Tile::lightBlock[a1[68]] = Brightness::MAX;
  return a1;
}


// ===== _ZN4Tile11setCategoryEi @ 0x1d3e30 =====
int __fastcall Tile::setCategory(int this, int a2)
{
  *(_DWORD *)(this + 124) = a2;
  return this;
}


// ===== _ZN4Tile25getTextureUVCoordinateSetERKSsi @ 0x1d3e34 =====
_DWORD *__fastcall Tile::getTextureUVCoordinateSet(_DWORD *a1, int a2, const void **a3, int a4)
{
  _DWORD *TextureItem; // r0
  _DWORD *v7; // r0
  int v8; // r1
  int v9; // r2
  int v10; // r3
  int v11; // r1
  int v12; // r2
  int v13; // r3

  TextureItem = TextureAtlas::getTextureItem(Tile::_terrainTextureAtlas, a3);
  v7 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, a4);
  v8 = v7[1];
  v9 = v7[2];
  v10 = v7[3];
  *a1 = *v7;
  a1[1] = v8;
  a1[2] = v9;
  a1[3] = v10;
  v11 = v7[5];
  v12 = v7[6];
  v13 = v7[7];
  a1[4] = v7[4];
  a1[5] = v11;
  a1[6] = v12;
  a1[7] = v13;
  return a1;
}


// ===== _ZN4TileC2EiRKSsPK8Material @ 0x1d4314 =====
// Alternative name is '_ZN4TileC1EiRKSsPK8Material'
int __fastcall Tile::Tile(int a1, int a2, const void **a3, int a4)
{
  TextureUVCoordinateSet *v6; // r5
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r1
  int v13; // r2
  int v14; // r3
  _DWORD v16[9]; // [sp+0h] [bp-24h] BYREF

  v6 = (TextureUVCoordinateSet *)(a1 + 36);
  *(_BYTE *)(a1 + 4) = 0;
  *(_DWORD *)a1 = &off_431790;
  AABB::AABB((AABB *)(a1 + 8));
  TextureUVCoordinateSet::TextureUVCoordinateSet(v6);
  *(_BYTE *)(a1 + 68) = a2;
  *(_DWORD *)(a1 + 104) = 1065353216;
  *(_DWORD *)(a1 + 108) = a4;
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 112) = 1058642330;
  *(_DWORD *)(a1 + 72) = &Tile::SOUND_NORMAL;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 76) = 2;
  *(_BYTE *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 84) = 0;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  *(_BYTE *)(a1 + 100) = 0;
  *(_BYTE *)(a1 + 101) = 0;
  *(_DWORD *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 136) = &dword_FAFC44;
  Tile::getTextureUVCoordinateSet(v16, a1, a3, 0);
  v9 = v16[1];
  v10 = v16[2];
  v11 = v16[3];
  *(_DWORD *)v6 = v16[0];
  *((_DWORD *)v6 + 1) = v9;
  *((_DWORD *)v6 + 2) = v10;
  *((_DWORD *)v6 + 3) = v11;
  v6 = (TextureUVCoordinateSet *)((char *)v6 + 16);
  v12 = v16[5];
  v13 = v16[6];
  v14 = v16[7];
  *(_DWORD *)v6 = v16[4];
  *((_DWORD *)v6 + 1) = v12;
  *((_DWORD *)v6 + 2) = v13;
  *((_DWORD *)v6 + 3) = v14;
  Tile::solid[*(unsigned __int8 *)(a1 + 68)] = 1;
  Tile::lightBlock[*(unsigned __int8 *)(a1 + 68)] = Brightness::MAX;
  Tile::translucency[a2] = -1.0;
  return a1;
}


// ===== _ZN4Tile14getTextureItemERKSs @ 0x1d4418 =====
_DWORD *__fastcall Tile::getTextureItem(const void **a1)
{
  return TextureAtlas::getTextureItem(Tile::_terrainTextureAtlas, a1);
}


// ===== _ZN4Tile15getTileMaterialEi @ 0x1d4938 =====
int __fastcall Tile::getTileMaterial(Tile *this, int a2)
{
  int v2; // r2

  if ( this && (v2 = Tile::tiles[(_DWORD)this]) != 0 )
    return *(_DWORD *)(v2 + 108);
  else
    return Material::air;
}


// ===== _ZN4Tile19isObstructingChestsEP10TileSourceRK7TilePos @ 0x1d4960 =====
int __fastcall Tile::isObstructingChests(int a1, int a2, _DWORD *a3)
{
  return (*(int (__fastcall **)(int, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a1 + 20))(a1, a2, *a3, a3[1], a3[2]);
}


// ===== _ZN4Tile10isTileTypeERK8FullTile8TileType @ 0x1d4974 =====
int __fastcall Tile::isTileType(unsigned __int8 *a1, int a2)
{
  int result; // r0

  result = Tile::tiles[*a1];
  if ( result )
    return *(_DWORD *)(result + 88) == a2;
  return result;
}


// ===== _ZN4Tile16getLightEmissionE6TileID @ 0x1d49cc =====
_BYTE *__fastcall Tile::getLightEmission(_BYTE *result, unsigned __int8 *a2)
{
  *result = Tile::lightEmission[*a2];
  return result;
}


// ===== _ZN4Tile13destroyEffectER10TileSourceRK7TilePosRK4Vec3 @ 0x1e7050 =====
int __fastcall Tile::destroyEffect(int a1, TileSource *this, _DWORD *a3, int a4)
{
  int Level; // r0

  Level = TileSource::getLevel(this);
  return Level::destroyEffect(Level, this, *a3, a3[1], a3[2], a4);
}


// ===== _ZN4Tile14spawnResourcesEP10TileSourceiiiif @ 0x1e7078 =====
int __fastcall Tile::spawnResources(Tile *this, TileSource *a2, int a3, int a4, int a5, int a6, float a7)
{
  int result; // r0
  int v11; // r9
  Random *v12; // r6
  Random *v13; // r4
  int v14; // r0
  float v15; // s21
  float v16; // s20
  int v17; // r3
  Random *v18; // r1
  int v19; // r2
  int v20; // r7
  unsigned int v21; // r5
  Random *v22; // r2
  int v23; // r3
  int v24; // r5
  char *v25; // r1
  unsigned int v26; // r0
  int v27; // r12
  unsigned int v28; // r3
  unsigned int v29; // r1
  float v30; // s14
  _DWORD *v31; // r3
  int v32; // r7
  unsigned int v33; // r10
  unsigned int v34; // r5
  float v35; // s10
  float v36; // s12
  float v37; // s14
  int v38; // r0
  ItemEntity *v39; // r7
  int v40; // r3
  void (__fastcall *v41)(Random *, _DWORD *); // r3
  unsigned int v42; // r1
  Random *v43; // r2
  int v44; // r3
  char *v45; // r5
  int v46; // [sp+Ch] [bp-20h]
  _DWORD v48[5]; // [sp+18h] [bp-14h] BYREF

  result = TileSource::getLevel(a2);
  v11 = *(unsigned __int8 *)(result + 12);
  v12 = (Random *)result;
  if ( !*(_BYTE *)(result + 12) )
  {
    v13 = (Random *)(result + 96);
    result = (*(int (__fastcall **)(Tile *, int))(*(_DWORD *)this + 120))(this, result + 96);
    v46 = result;
    if ( result > 0 )
    {
      v14 = *((_DWORD *)v12 + 649);
      v15 = (float)a3 + 0.15;
      v16 = (float)a4 + 0.15;
      if ( v14 < 624 )
        goto LABEL_14;
LABEL_5:
      if ( v14 == 625 )
      {
        v42 = 5489;
        v43 = v13;
        v44 = 1;
        *((_DWORD *)v12 + 25) = 5489;
        do
        {
          v45 = (char *)v13 + v43 - v12;
          v43 = (Random *)((char *)v43 + 4);
          v42 = v44 + 1812433253 * (v42 ^ (v42 >> 30));
          ++v44;
          *((_DWORD *)v45 - 22) = v42;
        }
        while ( v44 != 624 );
        *((_DWORD *)v12 + 649) = 624;
      }
      v17 = v13 - v12;
      v18 = v13;
      v19 = 0;
      v20 = *((_DWORD *)v12 + 25);
      do
      {
        v21 = v20 & 0x80000000;
        v18 = (Random *)((char *)v18 + 4);
        v20 = *(_DWORD *)((char *)v13 + v17 - 88);
        v17 = v18 - v12;
        ++v19;
        *(_DWORD *)((char *)v13 + v18 - v12 - 96) = *(_DWORD *)((char *)v13 + v18 - v12 + 1492)
                                                  ^ ((v20 & 0x7FFFFFFF | v21) >> 1)
                                                  ^ Random::genrand_int32(void)::mag01[v20 & 1 | v21 & 1];
      }
      while ( v19 != 227 );
      v22 = v13;
      v23 = 0;
      v24 = *((_DWORD *)v12 + 252);
      do
      {
        v25 = (char *)v13 + v22 - v12;
        v26 = v24 & 0x80000000;
        v27 = *(_DWORD *)((char *)v13 + v23 + 4);
        v23 += 4;
        v24 = *((_DWORD *)v25 + 205);
        v22 = (Random *)((char *)v22 + 4);
        *((_DWORD *)v25 + 204) = v27
                               ^ ((v24 & 0x7FFFFFFF | v26) >> 1)
                               ^ Random::genrand_int32(void)::mag01[v24 & 1 | v26 & 1];
      }
      while ( v23 != 1584 );
      result = 1;
      v28 = *((_DWORD *)v12 + 25);
      *((_DWORD *)v12 + 648) = *((_DWORD *)v12 + 421)
                             ^ ((*((_DWORD *)v12 + 648) & 0x80000000 | v28 & 0x7FFFFFFF) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v28 & 1];
      while ( 1 )
      {
        *((_DWORD *)v12 + 649) = result;
        v29 = ((v28 ^ (v28 >> 11)) << 7) & 0x9D2C5680 ^ v28 ^ (v28 >> 11);
        v30 = (double)((v29 << 15) & 0xEFC60000 ^ v29 ^ (((v29 << 15) & 0xEFC60000 ^ v29) >> 18)) * 2.32830644e-10;
        if ( a7 >= v30 )
        {
          result = (*(int (__fastcall **)(Tile *, int, Random *))(*(_DWORD *)this + 116))(this, a6, v13);
          v32 = result;
          if ( result > 0 )
          {
            v33 = Random::genrand_int32(v13);
            v34 = Random::genrand_int32(v13);
            v35 = (double)Random::genrand_int32(v13) * 2.32830644e-10;
            v38 = (*(int (__fastcall **)(Tile *, int))(*(_DWORD *)this + 264))(this, a6);
            ItemInstance::ItemInstance((ItemInstance *)v48, v32, 1, v38);
            v36 = (double)v33 * 2.32830644e-10;
            v37 = (double)v34 * 2.32830644e-10;
            v39 = (ItemEntity *)operator new(0x168u);
            ItemEntity::ItemEntity(
              v39,
              a2,
              v15 + (float)(v36 * 0.7),
              v16 + (float)(v37 * 0.7),
              (float)((float)a5 + 0.15) + (float)(v35 * 0.7),
              (const ItemInstance *)v48);
            v40 = *(_DWORD *)v12;
            *((_DWORD *)v39 + 86) = 10;
            v41 = *(void (__fastcall **)(Random *, _DWORD *))(v40 + 48);
            v48[0] = v39;
            v41(v12, v48);
            result = v48[0];
            if ( v48[0] )
              result = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)v48[0] + 4))(v48[0]);
          }
        }
        if ( ++v11 == v46 )
          break;
        v14 = *((_DWORD *)v12 + 649);
        if ( v14 >= 624 )
          goto LABEL_5;
LABEL_14:
        v31 = (_DWORD *)((char *)v12 + 4 * v14);
        result = v14 + 1;
        v28 = v31[25];
      }
    }
  }
  return result;
}


// ===== _ZN4Tile11popResourceEP10TileSourceiiiRK12ItemInstance @ 0x1e7340 =====
ItemEntity *__fastcall Tile::popResource(Tile *this, TileSource *a2, int a3, int a4, int a5, const ItemInstance *a6)
{
  ItemEntity *result; // r0
  ItemEntity *v9; // r10
  LevelData *LevelData; // r0
  int v11; // r3
  _DWORD *v12; // r4
  int v13; // r6
  int v14; // r12
  unsigned int *v15; // r2
  int v16; // r5
  char *v17; // r3
  int v18; // r3
  unsigned int v19; // lr
  int v20; // r0
  _DWORD *v21; // r6
  unsigned int v22; // r2
  _DWORD *v23; // r3
  char *v24; // lr
  int v25; // r5
  unsigned int v26; // r0
  unsigned int v27; // r2
  unsigned int v28; // r5
  unsigned int v29; // r6
  float v30; // s10
  float v31; // s12
  float v32; // s14
  ItemEntity *v33; // r4
  int v34; // r3
  void (__fastcall *v35)(ItemEntity *, ItemEntity **); // r3
  unsigned int v36; // r1
  _DWORD *v37; // r2
  int v38; // r3
  _DWORD *v39; // r0
  ItemEntity *v41; // [sp+14h] [bp-8h] BYREF

  result = (ItemEntity *)TileSource::getLevel(a2);
  v9 = result;
  if ( !*((_BYTE *)result + 12) )
  {
    LevelData = (LevelData *)Level::getLevelData(result);
    result = (ItemEntity *)LevelData::getGameType(LevelData);
    if ( result != (ItemEntity *)((char *)&dword_0 + 1) )
    {
      v11 = *((_DWORD *)v9 + 649);
      v12 = (_DWORD *)((char *)v9 + 96);
      if ( v11 < 624 )
      {
        v25 = v11 + 1;
        v26 = *((_DWORD *)v9 + v11 + 25);
      }
      else
      {
        if ( v11 == 625 )
        {
          v36 = 5489;
          v37 = (_DWORD *)((char *)v9 + 96);
          v38 = 1;
          *((_DWORD *)v9 + 25) = 5489;
          do
          {
            v39 = v37 + 24;
            ++v37;
            v36 = v38 + 1812433253 * (v36 ^ (v36 >> 30));
            ++v38;
            *(v39 - 22) = v36;
          }
          while ( v38 != 624 );
          *((_DWORD *)v9 + 649) = 624;
        }
        v13 = 96;
        v14 = *((_DWORD *)v9 + 25);
        v15 = (unsigned int *)((char *)v9 + 96);
        v16 = 227;
        do
        {
          v17 = (char *)v12 + v13;
          v13 = (char *)++v15 - (char *)v9;
          v18 = *((_DWORD *)v17 - 22);
          --v16;
          v19 = v18 & 0x7FFFFFFF | v14 & 0x80000000;
          v14 = v18;
          *v15 = v15[397] ^ (v19 >> 1) ^ Random::genrand_int32(void)::mag01[v19 & 1];
        }
        while ( v16 );
        v20 = *((_DWORD *)v9 + 252);
        v21 = (_DWORD *)((char *)v9 + 96);
        do
        {
          v22 = v20 & 0x80000000;
          v23 = v21 + 24;
          v24 = (char *)v12 + v16;
          v16 += 4;
          ++v21;
          v20 = v23[205];
          v23[204] = *((_DWORD *)v24 + 1)
                   ^ ((v20 & 0x7FFFFFFF | v22) >> 1)
                   ^ Random::genrand_int32(void)::mag01[v20 & 1 | v22 & 1];
        }
        while ( v16 != 1584 );
        v25 = 1;
        v26 = *((_DWORD *)v9 + 25);
        *((_DWORD *)v9 + 648) = *((_DWORD *)v9 + 421)
                              ^ ((*((_DWORD *)v9 + 648) & 0x80000000 | v26 & 0x7FFFFFFF) >> 1)
                              ^ Random::genrand_int32(void)::mag01[v26 & 1];
      }
      *((_DWORD *)v9 + 649) = v25;
      v27 = ((v26 ^ (v26 >> 11)) << 7) & 0x9D2C5680 ^ v26 ^ (v26 >> 11);
      v28 = (v27 << 15) & 0xEFC60000 ^ v27;
      v29 = Random::genrand_int32((ItemEntity *)((char *)v9 + 96));
      v32 = (double)Random::genrand_int32((ItemEntity *)((char *)v9 + 96)) * 2.32830644e-10;
      v30 = (double)((v28 >> 18) ^ v28) * 2.32830644e-10;
      v31 = (double)v29 * 2.32830644e-10;
      v33 = (ItemEntity *)operator new(0x168u);
      ItemEntity::ItemEntity(
        v33,
        a2,
        (float)((float)a3 + 0.15) + (float)(v30 * 0.7),
        (float)((float)a4 + 0.15) + (float)(v31 * 0.7),
        (float)((float)a5 + 0.15) + (float)(v32 * 0.7),
        a6);
      v34 = *(_DWORD *)v9;
      *((_DWORD *)v33 + 86) = 10;
      v35 = *(void (__fastcall **)(ItemEntity *, ItemEntity **))(v34 + 48);
      v41 = v33;
      v35(v9, &v41);
      result = v41;
      if ( v41 )
        return (ItemEntity *)(*(int (__fastcall **)(ItemEntity *))(*(_DWORD *)v41 + 4))(v41);
    }
  }
  return result;
}


// ===== _ZN4Tile8mayPlaceEP10TileSourceiii @ 0x1ea0a0 =====
int __fastcall Tile::mayPlace(Tile *this, TileSource *a2, int a3, int a4, int a5)
{
  int result; // r0
  _BYTE v6[8]; // [sp+Ch] [bp-8h] BYREF

  TileSource::getTile((TileSource *)v6, a2, a3, a4, a5);
  result = 1;
  if ( v6[0] )
    return *(unsigned __int8 *)(*(_DWORD *)(Tile::tiles[v6[0]] + 108) + 3);
  return result;
}


// ===== _ZN4Tile13isFaceVisibleEP10TileSourceiiia @ 0x1eada8 =====
int __fastcall Tile::isFaceVisible(Tile *this, TileSource *a2, int a3, int a4, char a5, signed __int8 a6)
{
  int result; // r0

  switch ( a5 )
  {
    case 0:
      result = (unsigned __int8)TileSource::isSolidRenderTile(this, (int)a2, a3 - 1, a4) ^ 1;
      break;
    case 1:
      result = (unsigned __int8)TileSource::isSolidRenderTile(this, (int)a2, a3 + 1, a4) ^ 1;
      break;
    case 2:
      result = (unsigned __int8)TileSource::isSolidRenderTile(this, (int)a2, a3, a4 - 1) ^ 1;
      break;
    case 3:
      result = (unsigned __int8)TileSource::isSolidRenderTile(this, (int)a2, a3, a4 + 1) ^ 1;
      break;
    case 4:
      result = (unsigned __int8)TileSource::isSolidRenderTile(this, (int)a2 - 1, a3, a4) ^ 1;
      break;
    case 5:
      a2 = (TileSource *)((char *)a2 + 1);
      goto LABEL_3;
    default:
LABEL_3:
      result = (unsigned __int8)TileSource::isSolidRenderTile(this, (int)a2, a3, a4) ^ 1;
      break;
  }
  return result;
}


// ===== _ZN4Tile10getTextureEP10TileSourceiiia @ 0x1ebaa8 =====
int __fastcall Tile::getTexture(Tile *this, TileSource *a2, int a3, int a4, int a5, char a6)
{
  int (__fastcall *v7)(Tile *, _DWORD, int); // r5
  int Data; // r0

  v7 = *(int (__fastcall **)(Tile *, _DWORD, int))(*(_DWORD *)this + 32);
  Data = TileSource::getData(a2, a3, a4, a5);
  return v7(this, a6, Data);
}


// ===== _ZN4Tile8getShapeEP10TileSourceiiiR4AABBb @ 0x1ebacc =====
int __fastcall Tile::getShape(Tile *this, TileSource *a2, int a3, int a4, int a5, AABB *a6, bool a7)
{
  int (__fastcall *v8)(Tile *, int, AABB *, _DWORD); // r6
  int Data; // r0

  v8 = *(int (__fastcall **)(Tile *, int, AABB *, _DWORD))(*(_DWORD *)this + 16);
  Data = TileSource::getData(a2, a3, a4, a5);
  return v8(this, Data, a6, 0);
}


// ===== _ZN4Tile7addAABBERK4AABBPS1_RSt6vectorIS0_SaIS0_EE @ 0x1f4428 =====
void __fastcall Tile::addAABB(int a1, AABB *this, AABB *a3, int a4)
{
  int *v7; // r7
  int v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int *v12; // r5
  int v13; // r1
  int v14; // r2

  if ( !AABB::isEmpty(this) && AABB::intersects(a3, this) )
  {
    v7 = *(int **)(a4 + 4);
    if ( v7 == *(int **)(a4 + 8) )
    {
      std::vector<AABB>::_M_emplace_back_aux<AABB const&>((void **)a4, (int *)this);
    }
    else
    {
      if ( v7 )
      {
        v8 = *(_DWORD *)this;
        v9 = *((_DWORD *)this + 1);
        v10 = *((_DWORD *)this + 2);
        v11 = *((_DWORD *)this + 3);
        v12 = (int *)((char *)this + 16);
        *v7 = v8;
        v7[1] = v9;
        v7[2] = v10;
        v7[3] = v11;
        v13 = v12[1];
        v14 = v12[2];
        v7[4] = *v12;
        v7[5] = v13;
        v7[6] = v14;
      }
      *(_DWORD *)(a4 + 4) = v7 + 7;
    }
  }
}


// ===== _ZN4Tile8addAABBsEP10TileSourceiiiPK4AABBRSt6vectorIS2_SaIS2_EE @ 0x1f47d4 =====
void __fastcall Tile::addAABBs(int a1, int a2, int a3, int a4, int a5, AABB *a6, int a7)
{
  AABB *v11; // r0
  _BYTE v12[28]; // [sp+1Ch] [bp-1Ch] BYREF

  AABB::AABB((AABB *)v12);
  v11 = (AABB *)(*(int (__fastcall **)(int, int, int, int, int, _BYTE *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a1 + 48))(
                  a1,
                  a2,
                  a3,
                  a4,
                  a5,
                  v12,
                  0,
                  0,
                  0);
  Tile::addAABB(a1, v11, a6, a7);
}


// ===== _ZN4Tile9initTilesEv @ 0x1f865c =====
void __fastcall Tile::initTiles(Tile *this)
{
  _DWORD *v1; // r4
  _DWORD *TextureItem; // r7
  char *v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r4
  int (__fastcall *v9)(int, char **); // r5
  int v10; // r0
  char *v11; // r3
  GrassTile *v12; // r4
  int v13; // r0
  int v14; // r0
  int v15; // r0
  int v16; // r4
  int (__fastcall *v17)(int, char **); // r5
  int v18; // r6
  _DWORD *v19; // r0
  int *v20; // r0
  int v21; // r0
  int v22; // r0
  int v23; // r0
  int v24; // r4
  int (__fastcall *v25)(int, char **); // r5
  int v26; // r4
  int v27; // r0
  int v28; // r0
  int v29; // r0
  int v30; // r0
  int v31; // r4
  int (__fastcall *v32)(int, char **); // r5
  WoodTile *v33; // r4
  int v34; // r0
  int v35; // r0
  int v36; // r0
  int v37; // r0
  int v38; // r4
  int (__fastcall *v39)(int, char **); // r5
  _DWORD *v40; // r4
  int v41; // r0
  int v42; // r0
  int v43; // r0
  int v44; // r4
  int (__fastcall *v45)(int, char **); // r5
  int v46; // r8
  int v47; // r0
  int v48; // r0
  int v49; // r0
  int v50; // r0
  int v51; // r8
  int (__fastcall *v52)(int, char **); // r4
  int v53; // r4
  int v54; // r0
  int v55; // r0
  int (__fastcall *v56)(int, char *); // r3
  int v57; // r0
  int v58; // r4
  Tile *v59; // r4
  int v60; // r0
  int v61; // r0
  int (__fastcall *v62)(int, char *); // r3
  int v63; // r0
  int v64; // r4
  int (__fastcall *v65)(int, char **); // r5
  int v66; // r4
  int v67; // r0
  int v68; // r0
  int v69; // r0
  int (__fastcall *v70)(int, char *); // r3
  int v71; // r0
  int v72; // r4
  int (__fastcall *v73)(int, char **); // r8
  Tile *v74; // r4
  int *v75; // r0
  int v76; // r2
  int v77; // r0
  int v78; // r0
  int (__fastcall *v79)(int, char *); // r3
  int v80; // r0
  int v81; // r4
  int (__fastcall *v82)(int, char **); // r5
  SandTile *v83; // r4
  int *v84; // r0
  int v85; // r2
  int v86; // r0
  int v87; // r0
  int v88; // r4
  int (__fastcall *v89)(int, char **); // r5
  _DWORD *v90; // r4
  int v91; // r0
  int v92; // r0
  int v93; // r0
  int v94; // r4
  int (__fastcall *v95)(int, char **); // r5
  _DWORD *v96; // r4
  int v97; // r0
  int v98; // r0
  int v99; // r0
  int v100; // r0
  int v101; // r4
  int (__fastcall *v102)(int, char **); // r5
  _DWORD *v103; // r4
  int v104; // r0
  int v105; // r0
  int v106; // r0
  int v107; // r0
  int v108; // r4
  int (__fastcall *v109)(int, char **); // r5
  _DWORD *v110; // r4
  int v111; // r0
  int v112; // r0
  int v113; // r0
  int v114; // r0
  int v115; // r4
  int (__fastcall *v116)(int, char **); // r5
  OldLogTile *v117; // r4
  int v118; // r0
  int v119; // r0
  int v120; // r0
  int v121; // r4
  int (__fastcall *v122)(int, char **); // r5
  _DWORD *v123; // r4
  int v124; // r0
  int v125; // r0
  int (__fastcall *v126)(int, char *); // r3
  int v127; // r0
  int v128; // r0
  int v129; // r4
  int (__fastcall *v130)(int, char **); // r6
  int v131; // r4
  int v132; // r0
  int v133; // r0
  int v134; // r0
  int v135; // r4
  int (__fastcall *v136)(int, char **); // r6
  int v137; // r4
  int v138; // r7
  int v139; // r0
  int v140; // r0
  int v141; // r0
  int v142; // r4
  int (__fastcall *v143)(int, char **); // r5
  _DWORD *v144; // r4
  int v145; // r0
  int v146; // r0
  int v147; // r0
  int v148; // r0
  int v149; // r4
  int (__fastcall *v150)(int, char **); // r5
  int v151; // r4
  int v152; // r0
  int v153; // r0
  int v154; // r0
  int v155; // r0
  int v156; // r4
  int (__fastcall *v157)(int, char **); // r5
  _DWORD *v158; // r4
  int v159; // r0
  int v160; // r0
  int v161; // r0
  int v162; // r4
  int (__fastcall *v163)(int, char **); // r5
  BedTile *v164; // r4
  int v165; // r0
  int v166; // r0
  int v167; // r4
  int (__fastcall *v168)(int, char **); // r5
  PoweredRailTile *v169; // r4
  int v170; // r0
  int v171; // r0
  int v172; // r0
  int v173; // r4
  int (__fastcall *v174)(int, char **); // r5
  int v175; // r4
  int v176; // r1
  int v177; // r3
  int v178; // r0
  int (__fastcall *v179)(int, char *); // r3
  int v180; // r0
  int v181; // r0
  int v182; // r4
  int (__fastcall *v183)(int, char **); // r5
  int v184; // r5
  int v185; // r0
  int v186; // r0
  int v187; // r0
  int v188; // r5
  int (__fastcall *v189)(int, char **); // r7
  int v190; // r4
  int v191; // r0
  int v192; // r0
  int v193; // r0
  int v194; // r4
  int (__fastcall *v195)(int, char **); // r5
  ClothTile *v196; // r4
  int v197; // r0
  int v198; // r0
  int v199; // r0
  int v200; // r4
  int (__fastcall *v201)(int, char **); // r5
  FlowerTile *v202; // r4
  int v203; // r0
  int v204; // r0
  int v205; // r0
  int v206; // r5
  int (__fastcall *v207)(int, char **); // r6
  FlowerTile *v208; // r5
  int v209; // r0
  int v210; // r0
  int v211; // r0
  int v212; // r5
  int (__fastcall *v213)(int, char **); // r6
  int v214; // r5
  int v215; // r0
  int v216; // r0
  int v217; // r0
  int v218; // r5
  int (__fastcall *v219)(int, char **); // r6
  int v220; // r5
  int v221; // r0
  int v222; // r0
  int v223; // r0
  int v224; // r5
  int (__fastcall *v225)(int, char **); // r4
  _DWORD *v226; // r5
  int v227; // r0
  int v228; // r0
  int v229; // r0
  int v230; // r0
  int v231; // r6
  int (__fastcall *v232)(int, char **); // r7
  _DWORD *v233; // r6
  int v234; // r0
  int v235; // r0
  int v236; // r0
  int v237; // r0
  int v238; // r4
  int (__fastcall *v239)(int, char **); // r6
  StoneSlabTile *v240; // r4
  int v241; // r0
  int v242; // r0
  int v243; // r0
  int v244; // r0
  int v245; // r7
  int (__fastcall *v246)(int, char **); // r5
  StoneSlabTile *v247; // r5
  int v248; // r0
  int v249; // r0
  int v250; // r0
  int v251; // r0
  int v252; // r5
  int (__fastcall *v253)(int, char **); // r4
  int v254; // r4
  int v255; // r0
  int v256; // r0
  int v257; // r0
  int v258; // r0
  int v259; // r4
  int (__fastcall *v260)(int, char **); // r5
  int v261; // r4
  int v262; // r0
  int v263; // r0
  int v264; // r0
  int v265; // r4
  int (__fastcall *v266)(int, char **); // r5
  _DWORD *v267; // r6
  int v268; // r1
  int v269; // r2
  int v270; // r3
  char *v271; // lr
  char *v272; // r7
  int v273; // r1
  int v274; // r2
  int v275; // r3
  int v276; // r0
  int v277; // r0
  int v278; // r0
  int v279; // r4
  int (__fastcall *v280)(int, char **); // r6
  int v281; // r4
  int v282; // r0
  int v283; // r0
  int v284; // r0
  int v285; // r0
  int v286; // r4
  int (__fastcall *v287)(int, char **); // r6
  int v288; // r4
  int v289; // r0
  int v290; // r0
  int v291; // r0
  int v292; // r0
  int v293; // r4
  int (__fastcall *v294)(int, char **); // r5
  Tile *v295; // r4
  int v296; // r0
  int v297; // r0
  int v298; // r0
  int v299; // r0
  int v300; // r4
  int (__fastcall *v301)(int, char **); // r5
  int v302; // r4
  char *v303; // r0
  int v304; // r1
  int v305; // r0
  int v306; // r0
  int v307; // r4
  int (__fastcall *v308)(int, char **); // r5
  int v309; // r0
  StairTile *v310; // r4
  int v311; // r0
  int v312; // r4
  int (__fastcall *v313)(int, char **); // r5
  ChestTile *v314; // r4
  int v315; // r0
  int v316; // r0
  int v317; // r0
  int v318; // r4
  int (__fastcall *v319)(int, char **); // r5
  _DWORD *v320; // r4
  int v321; // r0
  int v322; // r0
  int v323; // r0
  int v324; // r0
  int v325; // r4
  int (__fastcall *v326)(int, char **); // r5
  _DWORD *v327; // r4
  int v328; // r0
  int v329; // r0
  int v330; // r0
  int v331; // r0
  int v332; // r4
  int (__fastcall *v333)(int, char **); // r5
  WorkbenchTile *v334; // r4
  int v335; // r0
  int v336; // r0
  int v337; // r0
  int v338; // r4
  int (__fastcall *v339)(int, char **); // r5
  TextureAtlasTextureItem *v340; // r4
  int v341; // r0
  int v342; // r0
  int v343; // r0
  int v344; // r4
  int (__fastcall *v345)(int, char **); // r5
  FarmTile *v346; // r4
  int v347; // r0
  int v348; // r0
  int v349; // r0
  int v350; // r4
  int (__fastcall *v351)(int, char **); // r5
  FurnaceTile *v352; // r4
  int v353; // r0
  int v354; // r0
  int v355; // r0
  int v356; // r5
  int (__fastcall *v357)(int, char **); // r6
  FurnaceTile *v358; // r5
  int v359; // r0
  int v360; // r0
  int v361; // r0
  int v362; // r0
  int v363; // r5
  int (__fastcall *v364)(int, char **); // r4
  SignTile *v365; // r4
  int v366; // r0
  int v367; // r0
  int v368; // r0
  int v369; // r4
  int (__fastcall *v370)(int, char **); // r5
  DoorTile *v371; // r4
  int v372; // r0
  int v373; // r0
  int v374; // r0
  int v375; // r4
  int (__fastcall *v376)(int, char **); // r5
  int v377; // r4
  int v378; // r0
  int v379; // r0
  int v380; // r0
  int v381; // r4
  int (__fastcall *v382)(int, char **); // r5
  RailTile *v383; // r4
  int v384; // r0
  int v385; // r0
  int v386; // r0
  int v387; // r4
  int (__fastcall *v388)(int, char **); // r5
  StairTile *v389; // r4
  int v390; // r0
  int v391; // r4
  int (__fastcall *v392)(int, char **); // r5
  SignTile *v393; // r4
  int v394; // r0
  int v395; // r0
  int v396; // r0
  int v397; // r4
  int (__fastcall *v398)(int, char **); // r5
  DoorTile *v399; // r4
  int v400; // r0
  int v401; // r0
  int v402; // r0
  int v403; // r4
  int (__fastcall *v404)(int, char **); // r5
  int v405; // r4
  int v406; // r0
  int v407; // r0
  int v408; // r0
  int v409; // r0
  int v410; // r7
  Tile *v411; // r6
  int v412; // r3
  int v413; // r0
  int v414; // r0
  int v415; // r0
  int v416; // r0
  int v417; // r0
  int v418; // r5
  int (__fastcall *v419)(int, char **); // r4
  int v420; // r4
  int v421; // r3
  int v422; // r3
  int v423; // r0
  int v424; // r0
  int v425; // r0
  int v426; // r4
  int (__fastcall *v427)(int, char **); // r6
  int v428; // r4
  char v429; // r2
  int v430; // r0
  int v431; // r0
  int (__fastcall *v432)(int, char *); // r3
  int v433; // r0
  int v434; // r0
  int v435; // r4
  int (__fastcall *v436)(int, char **); // r6
  Tile *v437; // r4
  int v438; // r3
  int v439; // r0
  int v440; // r0
  int v441; // r0
  int v442; // r4
  int (__fastcall *v443)(int, char **); // r5
  CactusTile *v444; // r4
  int v445; // r0
  int v446; // r0
  int v447; // r0
  int v448; // r4
  int (__fastcall *v449)(int, char **); // r5
  _DWORD *v450; // r4
  int v451; // r0
  int v452; // r0
  int v453; // r0
  int v454; // r4
  int (__fastcall *v455)(int, char **); // r5
  int v456; // r4
  char v457; // r2
  int v458; // r3
  int v459; // r0
  int v460; // r0
  int v461; // r0
  int v462; // r4
  int (__fastcall *v463)(int, char **); // r5
  int v464; // r4
  int v465; // r0
  int v466; // r0
  int v467; // r0
  int v468; // r0
  int v469; // r4
  int (__fastcall *v470)(int, char **); // r5
  PumpkinTile *v471; // r4
  int v472; // r0
  int v473; // r0
  int v474; // r0
  int v475; // r4
  int (__fastcall *v476)(int, char **); // r5
  int v477; // r4
  int *v478; // r0
  int v479; // r2
  int v480; // r0
  int v481; // r0
  int v482; // r4
  int (__fastcall *v483)(int, char **); // r5
  int v484; // r4
  int v485; // r0
  int v486; // r0
  int v487; // r0
  int v488; // r0
  int v489; // r4
  int (__fastcall *v490)(int, char **); // r5
  PumpkinTile *v491; // r4
  int v492; // r0
  int v493; // r0
  int v494; // r0
  int v495; // r0
  int v496; // r4
  int (__fastcall *v497)(int, char **); // r5
  CakeTile *v498; // r4
  int v499; // r0
  int v500; // r0
  int v501; // r4
  int (__fastcall *v502)(int, char **); // r5
  int v503; // r0
  int v504; // r4
  int v505; // r2
  int v506; // r0
  int v507; // r0
  TrapDoorTile *v508; // r4
  int v509; // r0
  int v510; // r0
  int v511; // r0
  int v512; // r4
  int (__fastcall *v513)(int, char **); // r5
  MonsterEggTile *v514; // r4
  int v515; // r0
  int v516; // r4
  int (__fastcall *v517)(int, char **); // r5
  _DWORD *v518; // r4
  _DWORD *v519; // r6
  int v520; // r0
  int (__fastcall *v521)(_DWORD *); // r3
  int v522; // r0
  int v523; // r0
  int v524; // r0
  int v525; // r0
  int v526; // r4
  int (__fastcall *v527)(int, char **); // r5
  HugeMushroomTile *v528; // r4
  int v529; // r0
  int v530; // r0
  int v531; // r0
  int v532; // r5
  int (__fastcall *v533)(int, char **); // r6
  HugeMushroomTile *v534; // r5
  int v535; // r0
  int v536; // r0
  int v537; // r0
  int v538; // r5
  int (__fastcall *v539)(int, char **); // r4
  int v540; // r6
  _DWORD *v541; // r0
  _DWORD *v542; // r0
  char v543; // lr
  int v544; // r1
  int v545; // r2
  int v546; // r3
  int v547; // r1
  int v548; // r2
  int v549; // r3
  int v550; // r3
  int (__fastcall *v551)(int); // r3
  int v552; // r0
  int v553; // r0
  int v554; // r0
  int v555; // r0
  int v556; // r4
  int (__fastcall *v557)(int, char **); // r5
  int v558; // r5
  _DWORD *v559; // r0
  _DWORD *v560; // r0
  int v561; // r1
  int v562; // r2
  int v563; // r3
  int v564; // r1
  int v565; // r2
  int v566; // r3
  int v567; // r3
  int v568; // r0
  int v569; // r0
  int v570; // r0
  int v571; // r4
  int (__fastcall *v572)(int, char **); // r5
  MelonTile *v573; // r4
  int v574; // r0
  int v575; // r0
  int v576; // r0
  int v577; // r4
  int (__fastcall *v578)(int, char **); // r5
  StemTile *v579; // r5
  int v580; // r0
  int v581; // r0
  int v582; // r0
  int v583; // r6
  int (__fastcall *v584)(int, char **); // r7
  StemTile *v585; // r6
  int v586; // r0
  int v587; // r0
  int v588; // r0
  int v589; // r4
  int (__fastcall *v590)(int, char **); // r5
  VineTile *v591; // r4
  int v592; // r0
  int v593; // r0
  int v594; // r0
  int v595; // r4
  int (__fastcall *v596)(int, char **); // r5
  int v597; // r4
  int v598; // r0
  int v599; // r0
  int v600; // r0
  int v601; // r0
  int v602; // r4
  int (__fastcall *v603)(int, char **); // r5
  StairTile *v604; // r4
  int v605; // r0
  int v606; // r4
  int (__fastcall *v607)(int, char **); // r5
  MyceliumTile *v608; // r4
  int v609; // r0
  int v610; // r0
  int v611; // r0
  int v612; // r4
  int (__fastcall *v613)(int, char **); // r5
  WaterlilyTile *v614; // r4
  int v615; // r0
  int v616; // r0
  int v617; // r0
  int v618; // r4
  int (__fastcall *v619)(int, char **); // r5
  EndPortalFrameTile *v620; // r4
  int v621; // r0
  int v622; // r0
  int v623; // r0
  int v624; // r4
  int (__fastcall *v625)(int, char **); // r5
  int v626; // r4
  int v627; // r0
  int v628; // r0
  int v629; // r0
  int v630; // r0
  int v631; // r4
  int (__fastcall *v632)(int, char **); // r5
  CocoaTile *v633; // r4
  int v634; // r0
  int v635; // r0
  int v636; // r0
  int v637; // r0
  int v638; // r4
  int (__fastcall *v639)(int, char **); // r5
  _DWORD *v640; // r4
  int v641; // r0
  int v642; // r0
  int v643; // r0
  int v644; // r0
  int v645; // r4
  int (__fastcall *v646)(int, char **); // r5
  _DWORD *v647; // r4
  int v648; // r0
  int v649; // r0
  int v650; // r0
  int v651; // r0
  int v652; // r4
  int (__fastcall *v653)(int, char **); // r5
  StairTile *v654; // r4
  int v655; // r0
  int v656; // r4
  int (__fastcall *v657)(int, char **); // r5
  StairTile *v658; // r4
  int v659; // r0
  int v660; // r4
  int (__fastcall *v661)(int, char **); // r5
  StairTile *v662; // r4
  int v663; // r0
  int v664; // r4
  int (__fastcall *v665)(int, char **); // r5
  StairTile *v666; // r4
  int v667; // r0
  int v668; // r4
  int (__fastcall *v669)(int, char **); // r5
  StairTile *v670; // r4
  int v671; // r0
  int v672; // r4
  int (__fastcall *v673)(int, char **); // r5
  StairTile *v674; // r4
  int v675; // r0
  int v676; // r4
  int (__fastcall *v677)(int, char **); // r5
  int v678; // r4
  int v679; // r0
  int v680; // r0
  int v681; // r0
  int v682; // r0
  int v683; // r4
  int (__fastcall *v684)(int, char **); // r5
  StairTile *v685; // r5
  int v686; // r0
  int v687; // r5
  int (__fastcall *v688)(int, char **); // r6
  CakeTile *v689; // r6
  int v690; // r0
  int v691; // r0
  int v692; // r6
  int (__fastcall *v693)(int, char **); // r7
  int v694; // r0
  StairTile *v695; // r6
  int v696; // r0
  int v697; // r6
  int (__fastcall *v698)(int, char **); // r7
  WallTile *v699; // r6
  int v700; // r0
  int v701; // r6
  int (__fastcall *v702)(int, char **); // r7
  CarrotTile *v703; // r6
  int v704; // r0
  int v705; // r0
  int v706; // r6
  int (__fastcall *v707)(int, char **); // r7
  PotatoTile *v708; // r6
  int v709; // r0
  int v710; // r0
  int v711; // r6
  int (__fastcall *v712)(int, char **); // r7
  _DWORD *v713; // r6
  int v714; // r0
  int v715; // r0
  int v716; // r0
  int v717; // r0
  int v718; // r6
  int (__fastcall *v719)(int, char **); // r7
  QuartzBlockTile *v720; // r6
  int v721; // r0
  int v722; // r0
  int v723; // r0
  int v724; // r6
  int (__fastcall *v725)(int, char **); // r7
  StairTile *v726; // r6
  int v727; // r0
  int v728; // r6
  int (__fastcall *v729)(int, char **); // r7
  WoodSlabTile *v730; // r6
  int v731; // r0
  int v732; // r0
  int v733; // r0
  int v734; // r0
  int v735; // r7
  int (__fastcall *v736)(int, char **); // r8
  WoodSlabTile *v737; // r7
  int v738; // r0
  int v739; // r0
  int v740; // r0
  int v741; // r0
  int v742; // r7
  int (__fastcall *v743)(int, char **); // r6
  _DWORD *v744; // r6
  _DWORD *v745; // r4
  char *v746; // r3
  char *v747; // r0
  bool v748; // zf
  _DWORD *v749; // r0
  int v750; // r5
  int (__fastcall *v751)(_DWORD *); // r3
  int v752; // r6
  int v753; // r4
  int v754; // r0
  int v755; // r0
  int v756; // r0
  int v757; // r0
  int v758; // r8
  int (__fastcall *v759)(int, char **); // r9
  _DWORD *v760; // r8
  int v761; // r0
  int v762; // r0
  int (__fastcall *v763)(int, char *); // r3
  int v764; // r0
  int v765; // r0
  int v766; // r8
  int (__fastcall *v767)(int, char **); // r9
  NewLogTile *v768; // r8
  int v769; // r0
  int v770; // r0
  int v771; // r0
  int v772; // r8
  int (__fastcall *v773)(int, char **); // r9
  HayBlockTile *v774; // r8
  int v775; // r0
  int v776; // r0
  int v777; // r0
  int v778; // r8
  int (__fastcall *v779)(int, char **); // r9
  WoolCarpetTile *v780; // r8
  int v781; // r0
  int v782; // r0
  int v783; // r0
  int v784; // r0
  int (__fastcall *v785)(int, int *); // r3
  int v786; // r8
  int (__fastcall *v787)(int, char **); // r9
  _DWORD *v788; // r8
  int *v789; // r0
  int v790; // r2
  int v791; // r0
  int v792; // r0
  int v793; // r0
  int v794; // r8
  int (__fastcall *v795)(int, char **); // r9
  int v796; // r8
  int v797; // r0
  int v798; // r0
  int v799; // r0
  int v800; // r0
  int v801; // r8
  int (__fastcall *v802)(int, char **); // r9
  int v803; // r8
  char v804; // r2
  int v805; // r0
  int v806; // r0
  int (__fastcall *v807)(int, char *); // r3
  int v808; // r0
  int v809; // r0
  int v810; // r8
  int (__fastcall *v811)(int, char **); // r9
  DoublePlantTile *v812; // r8
  int v813; // r0
  int v814; // r0
  int v815; // r0
  int v816; // r8
  int (__fastcall *v817)(int, char **); // r9
  int v818; // r8
  int v819; // r0
  int v820; // r0
  int v821; // r0
  int v822; // r0
  int v823; // r8
  int (__fastcall *v824)(int, char **); // r9
  int v825; // r8
  int v826; // r0
  int v827; // r0
  int v828; // r0
  int v829; // r0
  int v830; // r8
  int (__fastcall *v831)(int, char **); // r9
  int v832; // r8
  int v833; // r0
  int v834; // r0
  int v835; // r0
  int v836; // r0
  int v837; // r8
  int (__fastcall *v838)(int, char **); // r9
  int v839; // r8
  int v840; // r0
  int v841; // r0
  int v842; // r0
  int v843; // r0
  int v844; // r8
  int (__fastcall *v845)(int, char **); // r9
  int v846; // r8
  int v847; // r0
  int v848; // r0
  int v849; // r0
  int v850; // r0
  int v851; // r8
  int (__fastcall *v852)(int, char **); // r9
  GrassPathTile *v853; // r8
  int v854; // r0
  int v855; // r0
  int v856; // r8
  int (__fastcall *v857)(int, char **); // r9
  int v858; // r0
  PodzolTile *v859; // r8
  int v860; // r0
  int v861; // r0
  int v862; // r0
  int v863; // r8
  int (__fastcall *v864)(int, char **); // r9
  BeetrootTile *v865; // r8
  int v866; // r0
  int v867; // r0
  int v868; // r8
  int (__fastcall *v869)(int, char **); // r9
  StonecutterTile *v870; // r8
  int v871; // r0
  int v872; // r0
  int v873; // r0
  int v874; // r8
  int (__fastcall *v875)(int, char **); // r9
  int v876; // r8
  int v877; // r0
  int v878; // r0
  int v879; // r0
  int v880; // r0
  int v881; // r0
  int v882; // r8
  int (__fastcall *v883)(int, char **); // r9
  int v884; // r8
  int v885; // r0
  int v886; // r0
  int v887; // r0
  int v888; // r8
  int (__fastcall *v889)(int, char **); // r9
  int v890; // r8
  int v891; // r0
  int v892; // r0
  int v893; // r0
  int v894; // r0
  int (__fastcall *v895)(Item *, char **); // r7
  int v896; // r9
  int v897; // r0
  int v898; // r0
  int v899; // r0
  int v900; // r9
  int (__fastcall *v901)(int, char **); // r8
  Tile *v902; // r8
  int v903; // r9
  int v904; // r0
  int v905; // r0
  int v906; // r0
  int v907; // r0
  int v908; // r9
  int (__fastcall *v909)(int, char **); // r8
  int v910; // r9
  AuxDataTileItem *v911; // r8
  int v912; // r8
  int v913; // r0
  char *v914; // r3
  int v915; // r9
  Item *v916; // r0
  int (__fastcall *v917)(Item *, char **); // r7
  int v918; // r0
  char *v919; // r3
  int v920; // r9
  Item *v921; // r0
  int (__fastcall *v922)(Item *, char **); // r7
  int v923; // r0
  char *v924; // r3
  int v925; // r9
  Item *v926; // r0
  int (__fastcall *v927)(Item *, char **); // r7
  int v928; // r0
  char *v929; // r3
  TileItem *v930; // r0
  Item *v931; // r9
  int v932; // r0
  int (__fastcall *v933)(int, char **); // r9
  int v934; // r0
  char *v935; // r2
  TileItem *v936; // r0
  Item *v937; // r9
  Item *v938; // r0
  int (__fastcall *v939)(Item *, char **); // r9
  int v940; // r0
  char *v941; // r3
  int v942; // r9
  Item *v943; // r0
  int (__fastcall *v944)(Item *, char **); // r7
  int v945; // r0
  char *v946; // r3
  int v947; // r9
  Item *v948; // r0
  int (__fastcall *v949)(Item *, char **); // r7
  int v950; // r0
  char *v951; // r3
  int v952; // r9
  Item *v953; // r0
  int (__fastcall *v954)(Item *, char **); // r7
  int v955; // r0
  char *v956; // r3
  int v957; // r7
  TileItem *v958; // r9
  int v959; // r9
  int v960; // r0
  char *v961; // r3
  int v962; // r7
  TileItem *v963; // r9
  int v964; // r9
  int v965; // r0
  char *v966; // r3
  TileItem *v967; // r0
  Item *v968; // r9
  Item *v969; // r0
  int (__fastcall *v970)(Item *, char **); // r9
  int v971; // r0
  char *v972; // r3
  TileItem *v973; // r0
  Item *v974; // r9
  Item *v975; // r0
  int (__fastcall *v976)(Item *, char **); // r9
  int v977; // r0
  char *v978; // r3
  int v979; // r9
  Item *v980; // r0
  int (__fastcall *v981)(Item *, char **); // r7
  int v982; // r0
  char *v983; // r3
  int v984; // r9
  Item *v985; // r0
  int (__fastcall *v986)(Item *, char **); // r7
  int v987; // r0
  char *v988; // r3
  int v989; // r9
  Item *v990; // r0
  int (__fastcall *v991)(Item *, char **); // r7
  int v992; // r0
  char *v993; // r3
  int v994; // r9
  Item *v995; // r0
  int (__fastcall *v996)(Item *, char **); // r7
  int v997; // r0
  char *v998; // r3
  int v999; // r9
  Item *v1000; // r0
  int (__fastcall *v1001)(Item *, char **); // r7
  int v1002; // r0
  char *v1003; // r3
  int v1004; // r9
  Item *v1005; // r0
  int (__fastcall *v1006)(Item *, char **); // r7
  int v1007; // r0
  char *v1008; // r3
  int v1009; // r9
  Item *v1010; // r0
  int (__fastcall *v1011)(Item *, char **); // r7
  int v1012; // r0
  char *v1013; // r3
  int v1014; // r9
  Item *v1015; // r0
  int (__fastcall *v1016)(Item *, char **); // r7
  int v1017; // r0
  char *v1018; // r3
  int v1019; // r9
  Item *v1020; // r0
  int (__fastcall *v1021)(Item *, char **); // r7
  int v1022; // r0
  char *v1023; // r3
  int v1024; // r9
  Item *v1025; // r0
  int (__fastcall *v1026)(Item *, char **); // r7
  int v1027; // r0
  char *v1028; // r3
  int v1029; // r9
  Item *v1030; // r0
  int (__fastcall *v1031)(Item *, char **); // r7
  int v1032; // r0
  char *v1033; // r3
  int v1034; // r9
  Item *v1035; // r0
  int (__fastcall *v1036)(Item *, char **); // r7
  int v1037; // r0
  char *v1038; // r3
  int v1039; // r9
  int v1040; // r7
  int v1041; // r0
  char *v1042; // r3
  int v1043; // r9
  int v1044; // r7
  int v1045; // r0
  char *v1046; // r3
  _DWORD *v1047; // r7
  int v1049; // r9
  int v1050; // r0
  int v1051; // r0
  int v1052; // r0
  int v1053; // r9
  char *v1054; // r0
  char *v1055; // r0
  unsigned int *v1056; // r3
  int v1057; // r2
  TileItem *v1058; // r9
  int v1059; // r3
  unsigned int *v1060; // r3
  int v1061; // r2
  unsigned int *v1062; // r3
  int v1063; // r2
  unsigned int *v1064; // r2
  int v1065; // r1
  unsigned int *v1066; // lr
  int v1067; // r3
  unsigned int *v1068; // r3
  int v1069; // r2
  int v1070; // [sp+24h] [bp-120h]
  Item *v1071; // [sp+28h] [bp-11Ch]
  Item *v1072; // [sp+28h] [bp-11Ch]
  Item *v1073; // [sp+28h] [bp-11Ch]
  Item *v1074; // [sp+28h] [bp-11Ch]
  Item *v1075; // [sp+28h] [bp-11Ch]
  Item *v1076; // [sp+28h] [bp-11Ch]
  Item *v1077; // [sp+28h] [bp-11Ch]
  Item *v1078; // [sp+28h] [bp-11Ch]
  Item *v1079; // [sp+28h] [bp-11Ch]
  Item *v1080; // [sp+28h] [bp-11Ch]
  Item *v1081; // [sp+28h] [bp-11Ch]
  Item *v1082; // [sp+28h] [bp-11Ch]
  Item *v1083; // [sp+28h] [bp-11Ch]
  Item *v1084; // [sp+28h] [bp-11Ch]
  Item *v1085; // [sp+28h] [bp-11Ch]
  Item *v1086; // [sp+28h] [bp-11Ch]
  Item *v1087; // [sp+28h] [bp-11Ch]
  Item *v1088; // [sp+28h] [bp-11Ch]
  Item *v1089; // [sp+28h] [bp-11Ch]
  Item *v1090; // [sp+28h] [bp-11Ch]
  Item *v1091; // [sp+28h] [bp-11Ch]
  Item *v1092; // [sp+28h] [bp-11Ch]
  Item *v1093; // [sp+28h] [bp-11Ch]
  Item *v1094; // [sp+28h] [bp-11Ch]
  Item *v1095; // [sp+28h] [bp-11Ch]
  Item *v1096; // [sp+28h] [bp-11Ch]
  Item *v1097; // [sp+28h] [bp-11Ch]
  Item *v1098; // [sp+28h] [bp-11Ch]
  Item *v1099; // [sp+28h] [bp-11Ch]
  Item *v1100; // [sp+28h] [bp-11Ch]
  Item *v1101; // [sp+28h] [bp-11Ch]
  Item *v1102; // [sp+28h] [bp-11Ch]
  Item *v1103; // [sp+28h] [bp-11Ch]
  Item *v1104; // [sp+28h] [bp-11Ch]
  Item *v1105; // [sp+28h] [bp-11Ch]
  Item *v1106; // [sp+28h] [bp-11Ch]
  Item *v1107; // [sp+28h] [bp-11Ch]
  Item *v1108; // [sp+28h] [bp-11Ch]
  Item *v1109; // [sp+28h] [bp-11Ch]
  Item *v1110; // [sp+28h] [bp-11Ch]
  Item *v1111; // [sp+28h] [bp-11Ch]
  Item *v1112; // [sp+28h] [bp-11Ch]
  Item *v1113; // [sp+28h] [bp-11Ch]
  Item *v1114; // [sp+28h] [bp-11Ch]
  Item *v1115; // [sp+28h] [bp-11Ch]
  Item *v1116; // [sp+28h] [bp-11Ch]
  Item *v1117; // [sp+28h] [bp-11Ch]
  Item *v1118; // [sp+28h] [bp-11Ch]
  Item *v1119; // [sp+28h] [bp-11Ch]
  Item *v1120; // [sp+28h] [bp-11Ch]
  Item *v1121; // [sp+2Ch] [bp-118h]
  Item *v1122; // [sp+2Ch] [bp-118h]
  Item *v1123; // [sp+2Ch] [bp-118h]
  Item *v1124; // [sp+2Ch] [bp-118h]
  int v1125; // [sp+38h] [bp-10Ch]
  int v1126; // [sp+38h] [bp-10Ch]
  int v1127; // [sp+38h] [bp-10Ch]
  int v1128; // [sp+38h] [bp-10Ch]
  _DWORD v1129[9]; // [sp+108h] [bp-3Ch] BYREF
  _BYTE v1130[4]; // [sp+12Ch] [bp-18h] BYREF
  _BYTE v1131[4]; // [sp+130h] [bp-14h] BYREF
  _BYTE v1132[4]; // [sp+134h] [bp-10h] BYREF
  char v1133[4]; // [sp+138h] [bp-Ch] BYREF
  char v1134[4]; // [sp+13Ch] [bp-8h] BYREF
  int v1135; // [sp+140h] [bp-4h] BYREF
  Material *v1136; // [sp+144h] [bp+0h] BYREF
  char *v1137; // [sp+148h] [bp+4h] BYREF
  char *v1138; // [sp+14Ch] [bp+8h] BYREF

  memset(Tile::tiles, 0, sizeof(Tile::tiles));
  Tile::translucency[0] = 1.0;
  sub_3AC20C(&v1137, "stone", v1134);
  v1 = (_DWORD *)operator new(0xA0u);
  Tile::Tile((int)v1, 1, (const void **)&v1137, Material::stone);
  *v1 = &off_42E1B0;
  TextureAtlasTextureItem::TextureAtlasTextureItem((TextureAtlasTextureItem *)(v1 + 35));
  sub_3AC20C(&v1138, "stone", &v1136);
  TextureItem = Tile::getTextureItem((const void **)&v1138);
  sub_3AB964(v1 + 35, TextureItem);
  std::vector<TextureUVCoordinateSet>::operator=(v1 + 36, TextureItem + 1);
  v3 = v1138;
  v1[39] = TextureItem[4];
  sub_3AA720(v3 - 12, &v1135);
  v4 = (*(int (__fastcall **)(_DWORD *))(*v1 + 268))(v1);
  v5 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v4 + 256))(v4, 1069547520);
  v6 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v5 + 252))(v5, 1092616192);
  v7 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v6 + 240))(v6, &Tile::SOUND_STONE);
  v8 = Tile::setCategory(v7, 1);
  v9 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v8 + 212);
  sub_3AC20C(&v1138, "stone", &v1135);
  v10 = v9(v8, &v1138);
  v11 = v1138 - 12;
  Tile::rock = v10;
  if ( v1138 - 12 != (char *)&dword_FAFC38 )
  {
    v1064 = (unsigned int *)(v1138 - 4);
    __dmb(0xFu);
    do
      v1065 = __ldrex(v1064);
    while ( __strex(v1065 - 1, v1064) );
    __dmb(0xFu);
    if ( v1065 <= 0 )
      operator delete(v11);
  }
  sub_3AA720(v1137 - 12, &v1138);
  v12 = (GrassTile *)operator new(0x124u);
  GrassTile::GrassTile(v12, 2);
  v13 = (*(int (__fastcall **)(GrassTile *))(*(_DWORD *)v12 + 268))(v12);
  v14 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v13 + 256))(v13, 1058642330);
  v15 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v14 + 240))(v14, &Tile::SOUND_GRASS);
  v16 = Tile::setCategory(v15, 1);
  v17 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v16 + 212);
  sub_3AC20C(&v1138, "grass", &v1136);
  Tile::grass = v17(v16, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v18 = operator new(0x8Cu);
  sub_3AC20C(&v1138, "dirt", &v1137);
  v19 = Tile::getTextureItem((const void **)&v1138);
  v20 = (int *)TextureAtlasTextureItem::operator[](v19, 0);
  Tile::Tile((unsigned __int8 *)v18, 3, *v20, v20[1], v20[2], v20[3], v20[4], v20[5], v20[6], v20[7], Material::dirt);
  sub_3AA720(v1138 - 12, &v1136);
  *(_DWORD *)(v18 + 132) = 255;
  *(_DWORD *)v18 = &off_42DA00;
  v21 = Tile::init(v18);
  v22 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v21 + 256))(v21, 1056964608);
  v23 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v22 + 240))(v22, &Tile::SOUND_GRAVEL);
  v24 = Tile::setCategory(v23, 1);
  v25 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v24 + 212);
  sub_3AC20C(&v1138, "dirt", &v1136);
  Tile::dirt = v25(v24, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  sub_3AC20C(&v1137, "cobblestone", v1134);
  v26 = operator new(0x8Cu);
  Tile::Tile(v26, 4, (const void **)&v1137, Material::stone);
  v27 = (*(int (__fastcall **)(int))(*(_DWORD *)v26 + 268))(v26);
  v28 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v27 + 256))(v27, 0x40000000);
  v29 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v28 + 252))(v28, 1092616192);
  v30 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v29 + 240))(v29, &Tile::SOUND_STONE);
  v31 = Tile::setCategory(v30, 1);
  v32 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v31 + 212);
  sub_3AC20C(&v1138, "stonebrick", &v1135);
  Tile::stoneBrick = v32(v31, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  v33 = (WoodTile *)operator new(0xA0u);
  WoodTile::WoodTile(v33, 5);
  v34 = (*(int (__fastcall **)(WoodTile *))(*(_DWORD *)v33 + 268))(v33);
  v35 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v34 + 256))(v34, 0x40000000);
  v36 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v35 + 252))(v35, 1084227584);
  v37 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v36 + 240))(v36, &Tile::SOUND_WOOD);
  v38 = Tile::setCategory(v37, 1);
  v39 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v38 + 212);
  sub_3AC20C(&v1138, "wood", &v1136);
  Tile::wood = v39(v38, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  sub_3AC20C(&v1137, "sapling", v1134);
  v40 = (_DWORD *)operator new(0x14Cu);
  Sapling::Sapling(v40);
  v41 = (*(int (__fastcall **)(_DWORD *))(*v40 + 268))(v40);
  v42 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v41 + 256))(v41, 0);
  v43 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v42 + 240))(v42, &Tile::SOUND_GRASS);
  v44 = Tile::setCategory(v43, 2);
  v45 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v44 + 212);
  sub_3AC20C(&v1138, "sapling", &v1135);
  Tile::sapling = v45(v44, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "bedrock", v1134);
  v46 = operator new(0x8Cu);
  Tile::Tile(v46, 7, (const void **)&v1137, Material::stone);
  v47 = (*(int (__fastcall **)(int))(*(_DWORD *)v46 + 268))(v46);
  v48 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v47 + 256))(v47, -1082130432);
  v49 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v48 + 252))(v48, 1253513984);
  v50 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v49 + 240))(v49, &Tile::SOUND_STONE);
  v51 = Tile::setCategory(v50, 1);
  v52 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v51 + 212);
  sub_3AC20C(&v1138, "bedrock", &v1135);
  Tile::unbreakable = v52(v51, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1136, "still_water", v1131);
  sub_3AC20C(&v1137, "flowing_water", v1132);
  v53 = operator new(0xF8u);
  LiquidTileDynamic::LiquidTileDynamic(v53, 8, Material::water, &v1136, &v1137);
  v54 = (*(int (__fastcall **)(int))(*(_DWORD *)v53 + 268))(v53);
  v55 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v54 + 256))(v54, 1120403456);
  v56 = *(int (__fastcall **)(int, char *))(*(_DWORD *)v55 + 244);
  v1133[0] = 3;
  v57 = v56(v55, v1133);
  v58 = Tile::setCategory(v57, 1);
  v1071 = *(Item **)(*(_DWORD *)v58 + 212);
  sub_3AC20C(&v1138, "water", v1134);
  Tile::water = ((int (__fastcall *)(int, char **))v1071)(v58, &v1138);
  sub_3AA720(v1138 - 12, &v1135);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AA720((char *)v1136 - 12, &v1138);
  v1130[0] = *(_BYTE *)(Tile::water + 68);
  sub_3AC20C(&v1136, "still_water", v1131);
  sub_3AC20C(&v1137, "flowing_water", v1132);
  v59 = (Tile *)operator new(0xE4u);
  LiquidTileStatic::LiquidTileStatic(v59, 9, v1130, Material::water, (int)&v1136, (int)&v1137);
  v60 = (*(int (__fastcall **)(Tile *))(*(_DWORD *)v59 + 268))(v59);
  v61 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v60 + 256))(v60, 1120403456);
  v62 = *(int (__fastcall **)(int, char *))(*(_DWORD *)v61 + 244);
  v1133[0] = 3;
  v63 = v62(v61, v1133);
  v64 = Tile::setCategory(v63, 1);
  v65 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v64 + 212);
  sub_3AC20C(&v1138, "water", v1134);
  Tile::calmWater = v65(v64, &v1138);
  sub_3AA720(v1138 - 12, &v1135);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AA720((char *)v1136 - 12, &v1138);
  sub_3AC20C(&v1136, "still_lava", v1131);
  sub_3AC20C(&v1137, "flowing_lava", v1132);
  v66 = operator new(0xF8u);
  LiquidTileDynamic::LiquidTileDynamic(v66, 10, Material::lava, &v1136, &v1137);
  v67 = (*(int (__fastcall **)(int))(*(_DWORD *)v66 + 268))(v66);
  v68 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v67 + 256))(v67, 0);
  v69 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v68 + 248))(v68, 1065353216);
  v70 = *(int (__fastcall **)(int, char *))(*(_DWORD *)v69 + 244);
  v1133[0] = Brightness::MAX;
  v71 = v70(v69, v1133);
  v72 = Tile::setCategory(v71, 1);
  v73 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v72 + 212);
  sub_3AC20C(&v1138, "lava", v1134);
  Tile::lava = v73(v72, &v1138);
  sub_3AA720(v1138 - 12, &v1135);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AA720((char *)v1136 - 12, &v1138);
  v1130[0] = *(_BYTE *)(Tile::lava + 68);
  sub_3AC20C(&v1136, "still_lava", v1131);
  sub_3AC20C(&v1137, "flowing_lava", v1132);
  v74 = (Tile *)operator new(0xE4u);
  LiquidTileStatic::LiquidTileStatic(v74, 11, v1130, Material::lava, (int)&v1136, (int)&v1137);
  v75 = (int *)(*(int (__fastcall **)(Tile *))(*(_DWORD *)v74 + 268))(v74);
  v76 = *v75;
  v75[33] = 255;
  v77 = (*(int (__fastcall **)(int *, int))(v76 + 256))(v75, 1120403456);
  v78 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v77 + 248))(v77, 1065353216);
  v79 = *(int (__fastcall **)(int, char *))(*(_DWORD *)v78 + 244);
  v1133[0] = Brightness::MAX;
  v80 = v79(v78, v1133);
  v81 = Tile::setCategory(v80, 1);
  v82 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v81 + 212);
  sub_3AC20C(&v1138, "lava", v1134);
  Tile::calmLava = v82(v81, &v1138);
  sub_3AA720(v1138 - 12, &v1135);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AA720((char *)v1136 - 12, &v1138);
  v83 = (SandTile *)operator new(0xCCu);
  SandTile::SandTile(v83, 12);
  v84 = (int *)(*(int (__fastcall **)(SandTile *))(*(_DWORD *)v83 + 268))(v83);
  v85 = *v84;
  v84[33] = 255;
  v86 = (*(int (__fastcall **)(int *, int))(v85 + 256))(v84, 1056964608);
  v87 = (*(int (__fastcall **)(int, int *))(*(_DWORD *)v86 + 240))(v86, &Tile::SOUND_SAND);
  v88 = Tile::setCategory(v87, 1);
  v89 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v88 + 212);
  sub_3AC20C(&v1138, "sand", &v1136);
  Tile::sand = v89(v88, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  sub_3AC20C(&v1137, "gravel", v1134);
  v90 = (_DWORD *)operator new(0x8Cu);
  HeavyTile::HeavyTile(v90, 13, &v1137, Material::sand);
  *v90 = &off_42DD48;
  v91 = Tile::init((int)v90);
  v92 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v91 + 256))(v91, 1058642330);
  v93 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v92 + 240))(v92, &Tile::SOUND_GRAVEL);
  v94 = Tile::setCategory(v93, 1);
  v95 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v94 + 212);
  sub_3AC20C(&v1138, "gravel", &v1135);
  Tile::gravel = v95(v94, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "gold_ore", v1134);
  v96 = (_DWORD *)operator new(0x8Cu);
  Tile::Tile((int)v96, 14, (const void **)&v1137, Material::stone);
  *v96 = &off_42E3E0;
  v97 = Tile::init((int)v96);
  v98 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v97 + 256))(v97, 1077936128);
  v99 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v98 + 252))(v98, 1084227584);
  v100 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v99 + 240))(v99, &Tile::SOUND_STONE);
  v101 = Tile::setCategory(v100, 1);
  v102 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v101 + 212);
  sub_3AC20C(&v1138, "oreGold", &v1135);
  Tile::goldOre = v102(v101, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "iron_ore", v1134);
  v103 = (_DWORD *)operator new(0x8Cu);
  Tile::Tile((int)v103, 15, (const void **)&v1137, Material::stone);
  *v103 = &off_42E3E0;
  v104 = Tile::init((int)v103);
  v105 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v104 + 256))(v104, 1077936128);
  v106 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v105 + 252))(v105, 1084227584);
  v107 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v106 + 240))(v106, &Tile::SOUND_STONE);
  v108 = Tile::setCategory(v107, 1);
  v109 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v108 + 212);
  sub_3AC20C(&v1138, "oreIron", &v1135);
  Tile::ironOre = v109(v108, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "coal_ore", v1134);
  v110 = (_DWORD *)operator new(0x8Cu);
  Tile::Tile((int)v110, 16, (const void **)&v1137, Material::stone);
  *v110 = &off_42E3E0;
  v111 = Tile::init((int)v110);
  v112 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v111 + 256))(v111, 1077936128);
  v113 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v112 + 252))(v112, 1084227584);
  v114 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v113 + 240))(v113, &Tile::SOUND_STONE);
  v115 = Tile::setCategory(v114, 1);
  v116 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v115 + 212);
  sub_3AC20C(&v1138, "oreCoal", &v1135);
  Tile::coalOre = v116(v115, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  v117 = (OldLogTile *)operator new(0xA4u);
  OldLogTile::OldLogTile(v117, 17);
  v118 = (*(int (__fastcall **)(OldLogTile *))(*(_DWORD *)v117 + 268))(v117);
  v119 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v118 + 256))(v118, 0x40000000);
  v120 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v119 + 240))(v119, &Tile::SOUND_WOOD);
  v121 = Tile::setCategory(v120, 1);
  v122 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v121 + 212);
  sub_3AC20C(&v1138, "log", &v1136);
  Tile::log = v122(v121, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  sub_3AC20C(&v1137, "leaves", v1133);
  v123 = (_DWORD *)operator new(0x398u);
  OldLeafTile::OldLeafTile(v123);
  v124 = (*(int (__fastcall **)(_DWORD *))(*v123 + 268))(v123);
  v125 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v124 + 256))(v124, 1045220557);
  v126 = *(int (__fastcall **)(int, char *))(*(_DWORD *)v125 + 244);
  v1134[0] = 1;
  v127 = v126(v125, v1134);
  v128 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v127 + 240))(v127, &Tile::SOUND_GRASS);
  v129 = Tile::setCategory(v128, 2);
  v130 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v129 + 212);
  sub_3AC20C(&v1138, "leaves", &v1135);
  Tile::leaves = v130(v129, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "sponge", v1134);
  v131 = operator new(0x8Cu);
  Tile::Tile(v131, 19, (const void **)&v1137, Material::dirt);
  v132 = (*(int (__fastcall **)(int))(*(_DWORD *)v131 + 268))(v131);
  *(_DWORD *)(v132 + 132) = 255;
  v133 = Tile::setCategory(v132, 2);
  v134 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v133 + 256))(v133, 1058642330);
  v135 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v134 + 240))(v134, &Tile::SOUND_GRASS);
  v136 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v135 + 212);
  sub_3AC20C(&v1138, "sponge.dry", &v1135);
  Tile::sponge = v136(v135, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "glass", v1134);
  v137 = operator new(0x90u);
  Tile::Tile(v137, 20, (const void **)&v1137, Material::glass);
  v138 = *(unsigned __int8 *)(v137 + 68);
  *(_BYTE *)(v137 + 140) = 0;
  *(_DWORD *)v137 = &off_42DB18;
  Tile::solid[v138] = 0;
  Tile::lightBlock[*(unsigned __int8 *)(v137 + 68)] = Brightness::MIN;
  *(_DWORD *)(v137 + 88) = 7;
  *(_DWORD *)(v137 + 76) = 5;
  *(_DWORD *)v137 = &off_42DC30;
  v139 = Tile::init(v137);
  v140 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v139 + 256))(v139, 1050253722);
  v141 = (*(int (__fastcall **)(int, int *))(*(_DWORD *)v140 + 240))(v140, &Tile::SOUND_GLASS);
  v142 = Tile::setCategory(v141, 2);
  v143 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v142 + 212);
  sub_3AC20C(&v1138, "glass", &v1135);
  Tile::glass = v143(v142, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "lapis_ore", v1134);
  v144 = (_DWORD *)operator new(0x8Cu);
  Tile::Tile((int)v144, 21, (const void **)&v1137, Material::stone);
  *v144 = &off_42E3E0;
  v145 = Tile::init((int)v144);
  v146 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v145 + 256))(v145, 1077936128);
  v147 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v146 + 252))(v146, 1084227584);
  v148 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v147 + 240))(v147, &Tile::SOUND_STONE);
  v149 = Tile::setCategory(v148, 1);
  v150 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v149 + 212);
  sub_3AC20C(&v1138, "oreLapis", &v1135);
  Tile::lapisOre = v150(v149, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "lapis_block", v1134);
  v151 = operator new(0x8Cu);
  Tile::Tile(v151, 22, (const void **)&v1137, Material::stone);
  v152 = (*(int (__fastcall **)(int))(*(_DWORD *)v151 + 268))(v151);
  v153 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v152 + 256))(v152, 1077936128);
  v154 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v153 + 252))(v153, 1084227584);
  v155 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v154 + 240))(v154, &Tile::SOUND_STONE);
  v156 = Tile::setCategory(v155, 2);
  v157 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v156 + 212);
  sub_3AC20C(&v1138, "blockLapis", &v1135);
  Tile::lapisBlock = v157(v156, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "sandstone", v1134);
  v158 = (_DWORD *)operator new(0xE4u);
  SandStoneTile::SandStoneTile(v158, 24, (int)&v1137);
  v159 = (*(int (__fastcall **)(_DWORD *))(*v158 + 268))(v158);
  v160 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v159 + 240))(v159, &Tile::SOUND_STONE);
  v161 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v160 + 256))(v160, 1061997773);
  v162 = Tile::setCategory(v161, 1);
  v163 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v162 + 212);
  sub_3AC20C(&v1138, "sandStone", &v1135);
  Tile::sandStone = v163(v162, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  v164 = (BedTile *)operator new(0x14Cu);
  BedTile::BedTile(v164, 26);
  v165 = (*(int (__fastcall **)(BedTile *))(*(_DWORD *)v164 + 268))(v164);
  v166 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v165 + 256))(v165, 1045220557);
  v167 = Tile::setCategory(v166, 2);
  v168 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v167 + 212);
  sub_3AC20C(&v1138, "bed", &v1136);
  Tile::bed = v168(v167, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v169 = (PoweredRailTile *)operator new(0xB0u);
  PoweredRailTile::PoweredRailTile(v169, 27);
  v170 = (*(int (__fastcall **)(PoweredRailTile *))(*(_DWORD *)v169 + 268))(v169);
  v171 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v170 + 256))(v170, 1060320051);
  v172 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v171 + 240))(v171, &Tile::SOUND_METAL);
  v173 = Tile::setCategory(v172, 3);
  v174 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v173 + 212);
  sub_3AC20C(&v1138, "goldenRail", &v1136);
  Tile::goldenRail = v174(v173, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  sub_3AC20C(&v1137, "web", v1133);
  v175 = operator new(0x8Cu);
  Tile::Tile(v175, 30, (const void **)&v1137, Material::web);
  v176 = *(unsigned __int8 *)(v175 + 68);
  *(_DWORD *)v175 = &off_42F020;
  Tile::solid[v176] = 0;
  Tile::lightBlock[*(unsigned __int8 *)(v175 + 68)] = Brightness::MIN;
  v177 = *(_DWORD *)v175;
  *(_DWORD *)(v175 + 84) = 1;
  *(_DWORD *)(v175 + 76) = 4;
  v178 = (*(int (__fastcall **)(int))(v177 + 268))(v175);
  v179 = *(int (__fastcall **)(int, char *))(*(_DWORD *)v178 + 244);
  v1134[0] = 1;
  v180 = v179(v178, v1134);
  v181 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v180 + 256))(v180, 1082130432);
  v182 = Tile::setCategory(v181, 2);
  v183 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v182 + 212);
  sub_3AC20C(&v1138, "web", &v1135);
  Tile::web = v183(v182, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "tallgrass", v1134);
  v184 = operator new(0x14Cu);
  TallGrass::TallGrass(v184, 31, &v1137);
  v185 = (*(int (__fastcall **)(int))(*(_DWORD *)v184 + 268))(v184);
  v186 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v185 + 256))(v185, 0);
  v187 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v186 + 240))(v186, &Tile::SOUND_GRASS);
  v188 = Tile::setCategory(v187, 2);
  v189 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v188 + 212);
  sub_3AC20C(&v1138, "tallgrass", &v1135);
  Tile::tallgrass = v189(v188, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "tallgrass", v1134);
  v190 = operator new(0x8Cu);
  DeadBush::DeadBush(v190, 32, &v1137);
  v191 = (*(int (__fastcall **)(int))(*(_DWORD *)v190 + 268))(v190);
  v192 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v191 + 256))(v191, 0);
  v193 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v192 + 240))(v192, &Tile::SOUND_GRASS);
  v194 = Tile::setCategory(v193, 2);
  v195 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v194 + 212);
  sub_3AC20C(&v1138, "deadbush", &v1135);
  Tile::deadBush = v195(v194, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  v196 = (ClothTile *)operator new(0xA0u);
  ClothTile::ClothTile(v196, 35);
  v197 = (*(int (__fastcall **)(ClothTile *))(*(_DWORD *)v196 + 268))(v196);
  v198 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v197 + 256))(v197, 1061997773);
  v199 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v198 + 240))(v198, &Tile::SOUND_CLOTH);
  v200 = Tile::setCategory(v199, 2);
  v201 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v200 + 212);
  sub_3AC20C(&v1138, "cloth", &v1136);
  Tile::cloth = v201(v200, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v202 = (FlowerTile *)operator new(0xB8u);
  FlowerTile::FlowerTile(v202, 37, 0);
  v203 = (*(int (__fastcall **)(FlowerTile *))(*(_DWORD *)v202 + 268))(v202);
  v204 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v203 + 256))(v203, 0);
  v205 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v204 + 240))(v204, &Tile::SOUND_GRASS);
  v206 = Tile::setCategory(v205, 2);
  v207 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v206 + 212);
  sub_3AC20C(&v1138, "flower1", &v1136);
  Tile::yellowFlower = v207(v206, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v208 = (FlowerTile *)operator new(0xB8u);
  FlowerTile::FlowerTile(v208, 38, 1);
  v209 = (*(int (__fastcall **)(FlowerTile *))(*(_DWORD *)v208 + 268))(v208);
  v210 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v209 + 256))(v209, 0);
  v211 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v210 + 240))(v210, &Tile::SOUND_GRASS);
  v212 = Tile::setCategory(v211, 2);
  v213 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v212 + 212);
  sub_3AC20C(&v1138, "flower2", &v1136);
  Tile::redFlower = v213(v212, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  sub_3AC20C(&v1137, "mushroom_brown", v1134);
  v214 = operator new(0x8Cu);
  Mushroom::Mushroom(v214, 39, &v1137);
  v215 = (*(int (__fastcall **)(int))(*(_DWORD *)v214 + 268))(v214);
  v216 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v215 + 256))(v215, 0);
  v217 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v216 + 240))(v216, &Tile::SOUND_GRASS);
  v218 = Tile::setCategory(v217, 2);
  v219 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v218 + 212);
  sub_3AC20C(&v1138, "mushroom", &v1135);
  Tile::brownMushroom = v219(v218, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "mushroom_red", v1134);
  v220 = operator new(0x8Cu);
  Mushroom::Mushroom(v220, 40, &v1137);
  v221 = (*(int (__fastcall **)(int))(*(_DWORD *)v220 + 268))(v220);
  v222 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v221 + 256))(v221, 0);
  v223 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v222 + 240))(v222, &Tile::SOUND_GRASS);
  v224 = Tile::setCategory(v223, 2);
  v225 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v224 + 212);
  sub_3AC20C(&v1138, "mushroom", &v1135);
  Tile::redMushroom = v225(v224, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "gold_block", v1134);
  v226 = (_DWORD *)operator new(0x8Cu);
  Tile::Tile((int)v226, 41, (const void **)&v1137, Material::metal);
  *v226 = &off_42E4F8;
  v227 = Tile::init((int)v226);
  v228 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v227 + 256))(v227, 1077936128);
  v229 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v228 + 252))(v228, 1092616192);
  v230 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v229 + 240))(v229, &Tile::SOUND_METAL);
  v231 = Tile::setCategory(v230, 2);
  v232 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v231 + 212);
  sub_3AC20C(&v1138, "blockGold", &v1135);
  Tile::goldBlock = v232(v231, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "iron_block", v1134);
  v233 = (_DWORD *)operator new(0x8Cu);
  Tile::Tile((int)v233, 42, (const void **)&v1137, Material::metal);
  *v233 = &off_42E4F8;
  v234 = Tile::init((int)v233);
  v235 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v234 + 256))(v234, 1084227584);
  v236 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v235 + 252))(v235, 1092616192);
  v237 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v236 + 240))(v236, &Tile::SOUND_METAL);
  v238 = Tile::setCategory(v237, 2);
  v239 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v238 + 212);
  sub_3AC20C(&v1138, "blockIron", &v1135);
  Tile::ironBlock = v239(v238, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  v240 = (StoneSlabTile *)operator new(0x1D0u);
  StoneSlabTile::StoneSlabTile(v240, 43, 1);
  v241 = (*(int (__fastcall **)(StoneSlabTile *))(*(_DWORD *)v240 + 268))(v240);
  v242 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v241 + 256))(v241, 0x40000000);
  v243 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v242 + 252))(v242, 1092616192);
  v244 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v243 + 240))(v243, &Tile::SOUND_STONE);
  v245 = Tile::setCategory(v244, 1);
  v246 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v245 + 212);
  sub_3AC20C(&v1138, "stoneSlab", &v1136);
  Tile::stoneSlab = v246(v245, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v247 = (StoneSlabTile *)operator new(0x1D0u);
  StoneSlabTile::StoneSlabTile(v247, 44, 0);
  v248 = (*(int (__fastcall **)(StoneSlabTile *))(*(_DWORD *)v247 + 268))(v247);
  v249 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v248 + 256))(v248, 0x40000000);
  v250 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v249 + 252))(v249, 1092616192);
  v251 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v250 + 240))(v250, &Tile::SOUND_STONE);
  v252 = Tile::setCategory(v251, 1);
  v253 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v252 + 212);
  sub_3AC20C(&v1138, "stoneSlab", &v1136);
  Tile::stoneSlabHalf = v253(v252, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  sub_3AC20C(&v1137, "brick", v1134);
  v254 = operator new(0x8Cu);
  Tile::Tile(v254, 45, (const void **)&v1137, Material::stone);
  v255 = (*(int (__fastcall **)(int))(*(_DWORD *)v254 + 268))(v254);
  v256 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v255 + 256))(v255, 0x40000000);
  v257 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v256 + 252))(v256, 1092616192);
  v258 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v257 + 240))(v257, &Tile::SOUND_STONE);
  v259 = Tile::setCategory(v258, 1);
  v260 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v259 + 212);
  sub_3AC20C(&v1138, "brick", &v1135);
  Tile::redBrick = v260(v259, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "tnt_side", v1134);
  v261 = operator new(0xECu);
  TntTile::TntTile(v261, 46, &v1137);
  v262 = (*(int (__fastcall **)(int))(*(_DWORD *)v261 + 268))(v261);
  v263 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v262 + 256))(v262, 0);
  v264 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v263 + 240))(v263, &Tile::SOUND_GRASS);
  v265 = Tile::setCategory(v264, 3);
  v266 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v265 + 212);
  sub_3AC20C(&v1138, "tnt", &v1135);
  Tile::tnt = v266(v265, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "bookshelf", v1134);
  v267 = (_DWORD *)operator new(0xACu);
  Tile::Tile((int)v267, 47, (const void **)&v1137, Material::wood);
  *v267 = &off_42D6B8;
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)(v267 + 35));
  sub_3AC20C(&v1138, "planks", &v1136);
  Tile::getTextureUVCoordinateSet(v1129, (int)v267, (const void **)&v1138, 0);
  v268 = v1129[1];
  v269 = v1129[2];
  v270 = v1129[3];
  v271 = v1138;
  v272 = v1138 - 12;
  v267[35] = v1129[0];
  v267[36] = v268;
  v267[37] = v269;
  v267[38] = v270;
  v273 = v1129[5];
  v274 = v1129[6];
  v275 = v1129[7];
  v267[39] = v1129[4];
  v267[40] = v273;
  v267[41] = v274;
  v267[42] = v275;
  if ( v272 != (char *)&dword_FAFC38 )
  {
    v1066 = (unsigned int *)(v271 - 4);
    __dmb(0xFu);
    do
      v1067 = __ldrex(v1066);
    while ( __strex(v1067 - 1, v1066) );
    __dmb(0xFu);
    if ( v1067 <= 0 )
      operator delete(v272);
  }
  v276 = (*(int (__fastcall **)(_DWORD *))(*v267 + 268))(v267);
  v277 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v276 + 256))(v276, 1069547520);
  v278 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v277 + 240))(v277, &Tile::SOUND_WOOD);
  v279 = Tile::setCategory(v278, 2);
  v280 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v279 + 212);
  sub_3AC20C(&v1138, "bookshelf", &v1135);
  Tile::bookshelf = v280(v279, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "cobblestone_mossy", v1134);
  v281 = operator new(0x8Cu);
  Tile::Tile(v281, 48, (const void **)&v1137, Material::stone);
  v282 = (*(int (__fastcall **)(int))(*(_DWORD *)v281 + 268))(v281);
  v283 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v282 + 256))(v282, 0x40000000);
  v284 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v283 + 252))(v283, 1092616192);
  v285 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v284 + 240))(v284, &Tile::SOUND_STONE);
  v286 = Tile::setCategory(v285, 1);
  v287 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v286 + 212);
  sub_3AC20C(&v1138, "stoneMoss", &v1135);
  Tile::mossStone = v287(v286, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "obsidian", v1134);
  v288 = operator new(0x90u);
  Tile::Tile(v288, 49, (const void **)&v1137, Material::stone);
  *(_DWORD *)(v288 + 132) = 255;
  *(_BYTE *)(v288 + 140) = 0;
  *(_DWORD *)v288 = &off_42E2C8;
  v289 = Tile::init(v288);
  v290 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v289 + 256))(v289, 1092616192);
  v291 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v290 + 252))(v290, 1157234688);
  v292 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v291 + 240))(v291, &Tile::SOUND_STONE);
  v293 = Tile::setCategory(v292, 1);
  v294 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v293 + 212);
  sub_3AC20C(&v1138, "obsidian", &v1135);
  Tile::obsidian = v294(v293, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "torch_on", v1134);
  v295 = (Tile *)operator new(0x8Cu);
  TorchTile::TorchTile(v295, 50, (int)&v1137);
  v296 = (*(int (__fastcall **)(Tile *))(*(_DWORD *)v295 + 268))(v295);
  v297 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v296 + 256))(v296, 0);
  v298 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v297 + 248))(v297, 1064304640);
  v299 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v298 + 240))(v298, &Tile::SOUND_WOOD);
  v300 = Tile::setCategory(v299, 3);
  v301 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v300 + 212);
  sub_3AC20C(&v1138, "torch", &v1135);
  Tile::torch = v301(v300, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  v302 = operator new(0x8Cu);
  sub_3AC20C(&v1138, "mob_spawner", &v1137);
  EntityTile::EntityTile((_DWORD *)v302, 52, (const void **)&v1138, Material::stone);
  v303 = v1138 - 12;
  if ( v1138 - 12 != (char *)&dword_FAFC38 )
  {
    v1062 = (unsigned int *)(v1138 - 4);
    __dmb(0xFu);
    do
      v1063 = __ldrex(v1062);
    while ( __strex(v1063 - 1, v1062) );
    __dmb(0xFu);
    if ( v1063 <= 0 )
      operator delete(v303);
  }
  v304 = *(unsigned __int8 *)(v302 + 68);
  *(_DWORD *)(v302 + 92) = 5;
  *(_DWORD *)v302 = &off_42F7E8;
  Tile::solid[v304] = 0;
  Tile::lightBlock[*(unsigned __int8 *)(v302 + 68)] = Brightness::MIN;
  *(_DWORD *)(v302 + 76) = 4;
  byte_F9D280 = 3;
  v305 = (*(int (__fastcall **)(int))(*(_DWORD *)v302 + 268))(v302);
  v306 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v305 + 256))(v305, 1084227584);
  v307 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v306 + 240))(v306, &Tile::SOUND_METAL);
  v308 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v307 + 212);
  sub_3AC20C(&v1138, "mobSpawner", &v1136);
  v309 = v308(v307, &v1138);
  Tile::mobSpawner = Tile::setCategory(v309, 2);
  sub_3AA720(v1138 - 12, &v1137);
  v310 = (StairTile *)operator new(0x94u);
  StairTile::StairTile(v310, 53, (Tile *)Tile::wood, 0);
  v311 = (*(int (__fastcall **)(StairTile *))(*(_DWORD *)v310 + 268))(v310);
  v312 = Tile::setCategory(v311, 1);
  v313 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v312 + 212);
  sub_3AC20C(&v1138, "stairsWood", &v1136);
  Tile::stairs_wood = v313(v312, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v314 = (ChestTile *)operator new(0xABCu);
  ChestTile::ChestTile(v314, 54);
  v315 = (*(int (__fastcall **)(ChestTile *))(*(_DWORD *)v314 + 268))(v314);
  v316 = Tile::setCategory(v315, 2);
  v317 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v316 + 256))(v316, 1075838976);
  v318 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v317 + 240))(v317, &Tile::SOUND_WOOD);
  v319 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v318 + 212);
  sub_3AC20C(&v1138, "chest", &v1136);
  Tile::chest = v319(v318, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  sub_3AC20C(&v1137, "diamond_ore", v1134);
  v320 = (_DWORD *)operator new(0x8Cu);
  Tile::Tile((int)v320, 56, (const void **)&v1137, Material::stone);
  *v320 = &off_42E3E0;
  v321 = Tile::init((int)v320);
  v322 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v321 + 256))(v321, 1077936128);
  v323 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v322 + 252))(v322, 1084227584);
  v324 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v323 + 240))(v323, &Tile::SOUND_STONE);
  v325 = Tile::setCategory(v324, 1);
  v326 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v325 + 212);
  sub_3AC20C(&v1138, "oreDiamond", &v1135);
  Tile::diamondOre = v326(v325, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "diamond_block", v1134);
  v327 = (_DWORD *)operator new(0x8Cu);
  Tile::Tile((int)v327, 57, (const void **)&v1137, Material::metal);
  *v327 = &off_42E4F8;
  v328 = Tile::init((int)v327);
  v329 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v328 + 256))(v328, 1084227584);
  v330 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v329 + 252))(v329, 1092616192);
  v331 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v330 + 240))(v330, &Tile::SOUND_METAL);
  v332 = Tile::setCategory(v331, 2);
  v333 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v332 + 212);
  sub_3AC20C(&v1138, "blockDiamond", &v1135);
  Tile::diamondBlock = v333(v332, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  v334 = (WorkbenchTile *)operator new(0x10Cu);
  WorkbenchTile::WorkbenchTile(v334, 58);
  v335 = (*(int (__fastcall **)(WorkbenchTile *))(*(_DWORD *)v334 + 268))(v334);
  v336 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v335 + 256))(v335, 1075838976);
  v337 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v336 + 240))(v336, &Tile::SOUND_WOOD);
  v338 = Tile::setCategory(v337, 2);
  v339 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v338 + 212);
  sub_3AC20C(&v1138, "workbench", &v1136);
  Tile::workBench = v339(v338, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  sub_3AC20C(&v1137, "wheat", v1134);
  v340 = (TextureAtlasTextureItem *)operator new(0xA0u);
  CropTile::CropTile(v340);
  v341 = (*(int (__fastcall **)(TextureAtlasTextureItem *))(*(_DWORD *)v340 + 268))(v340);
  v342 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v341 + 256))(v341, 0);
  v343 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v342 + 240))(v342, &Tile::SOUND_GRASS);
  v344 = Tile::setCategory(v343, 4);
  v345 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v344 + 212);
  sub_3AC20C(&v1138, "crops", &v1135);
  Tile::crops = v345(v344, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  v346 = (FarmTile *)operator new(0xECu);
  FarmTile::FarmTile(v346, 60);
  v347 = (*(int (__fastcall **)(FarmTile *))(*(_DWORD *)v346 + 268))(v346);
  v348 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v347 + 256))(v347, 1058642330);
  v349 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v348 + 240))(v348, &Tile::SOUND_GRAVEL);
  v350 = Tile::setCategory(v349, 1);
  v351 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v350 + 212);
  sub_3AC20C(&v1138, "farmland", &v1136);
  Tile::farmland = v351(v350, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v352 = (FurnaceTile *)operator new(0xAE0u);
  FurnaceTile::FurnaceTile(v352, 61, 0);
  v353 = (*(int (__fastcall **)(FurnaceTile *))(*(_DWORD *)v352 + 268))(v352);
  v354 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v353 + 256))(v353, 1080033280);
  v355 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v354 + 240))(v354, &Tile::SOUND_STONE);
  v356 = Tile::setCategory(v355, 2);
  v357 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v356 + 212);
  sub_3AC20C(&v1138, "furnace", &v1136);
  Tile::furnace = v357(v356, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v358 = (FurnaceTile *)operator new(0xAE0u);
  FurnaceTile::FurnaceTile(v358, 62, 1);
  v359 = (*(int (__fastcall **)(FurnaceTile *))(*(_DWORD *)v358 + 268))(v358);
  v360 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v359 + 256))(v359, 1080033280);
  v361 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v360 + 240))(v360, &Tile::SOUND_STONE);
  v362 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v361 + 248))(v361, 1063256064);
  v363 = Tile::setCategory(v362, 2);
  v364 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v363 + 212);
  sub_3AC20C(&v1138, "furnace", &v1136);
  Tile::furnace_lit = v364(v363, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v365 = (SignTile *)operator new(0x90u);
  SignTile::SignTile(v365, 63, 1);
  v366 = (*(int (__fastcall **)(SignTile *))(*(_DWORD *)v365 + 268))(v365);
  v367 = (*(int (__fastcall **)(int, float))(*(_DWORD *)v366 + 256))(v366, 1.0);
  v368 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v367 + 240))(v367, &Tile::SOUND_WOOD);
  v369 = Tile::setCategory(v368, 2);
  v370 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v369 + 212);
  sub_3AC20C(&v1138, "sign", &v1136);
  Tile::sign = v370(v369, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v371 = (DoorTile *)operator new(0x10Cu);
  DoorTile::DoorTile(v371, 64, (const Material *)Material::wood);
  v372 = (*(int (__fastcall **)(DoorTile *))(*(_DWORD *)v371 + 268))(v371);
  v373 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v372 + 256))(v372, 1077936128);
  v374 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v373 + 240))(v373, &Tile::SOUND_WOOD);
  v375 = Tile::setCategory(v374, 2);
  v376 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v375 + 212);
  sub_3AC20C(&v1138, "doorOak", &v1136);
  Tile::door_wood = v376(v375, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  sub_3AC20C(&v1137, "ladder", v1134);
  v377 = operator new(0x8Cu);
  LadderTile::LadderTile(v377, 65, (int)&v1137);
  v378 = (*(int (__fastcall **)(int))(*(_DWORD *)v377 + 268))(v377);
  v379 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v378 + 256))(v378, 1053609165);
  v380 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v379 + 240))(v379, &Tile::SOUND_WOOD);
  v381 = Tile::setCategory(v380, 2);
  v382 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v381 + 212);
  sub_3AC20C(&v1138, "ladder", &v1135);
  Tile::ladder = v382(v381, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  v383 = (RailTile *)operator new(0xB0u);
  RailTile::RailTile(v383, 66);
  v384 = (*(int (__fastcall **)(RailTile *))(*(_DWORD *)v383 + 268))(v383);
  v385 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v384 + 256))(v384, 1060320051);
  v386 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v385 + 240))(v385, &Tile::SOUND_METAL);
  v387 = Tile::setCategory(v386, 3);
  v388 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v387 + 212);
  sub_3AC20C(&v1138, "rail", &v1136);
  Tile::rail = v388(v387, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v389 = (StairTile *)operator new(0x94u);
  StairTile::StairTile(v389, 67, (Tile *)Tile::stoneBrick, 0);
  v390 = (*(int (__fastcall **)(StairTile *))(*(_DWORD *)v389 + 268))(v389);
  v391 = Tile::setCategory(v390, 1);
  v392 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v391 + 212);
  sub_3AC20C(&v1138, "stairsStone", &v1136);
  Tile::stairs_stone = v392(v391, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v393 = (SignTile *)operator new(0x90u);
  SignTile::SignTile(v393, 68, 0);
  v394 = (*(int (__fastcall **)(SignTile *))(*(_DWORD *)v393 + 268))(v393);
  v395 = (*(int (__fastcall **)(int, float))(*(_DWORD *)v394 + 256))(v394, 1.0);
  v396 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v395 + 240))(v395, &Tile::SOUND_WOOD);
  v397 = Tile::setCategory(v396, 2);
  v398 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v397 + 212);
  sub_3AC20C(&v1138, "sign", &v1136);
  Tile::wallSign = v398(v397, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v399 = (DoorTile *)operator new(0x10Cu);
  DoorTile::DoorTile(v399, 71, (const Material *)Material::metal);
  v400 = (*(int (__fastcall **)(DoorTile *))(*(_DWORD *)v399 + 268))(v399);
  v401 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v400 + 256))(v400, 1084227584);
  v402 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v401 + 240))(v401, &Tile::SOUND_METAL);
  v403 = Tile::setCategory(v402, 2);
  v404 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v403 + 212);
  sub_3AC20C(&v1138, "doorIron", &v1136);
  Tile::door_iron = v404(v403, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  sub_3AC20C(&v1137, "redstone_ore", v1134);
  v405 = operator new(0x90u);
  Tile::Tile(v405, 73, (const void **)&v1137, Material::stone);
  *(_BYTE *)(v405 + 140) = 0;
  *(_DWORD *)v405 = &off_42E728;
  v406 = Tile::init(v405);
  v407 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v406 + 256))(v406, 1077936128);
  v408 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v407 + 252))(v407, 1084227584);
  v409 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v408 + 240))(v408, &Tile::SOUND_STONE);
  v410 = Tile::setCategory(v409, 1);
  v1072 = *(Item **)(*(_DWORD *)v410 + 212);
  sub_3AC20C(&v1138, "oreRedstone", &v1135);
  Tile::redStoneOre = ((int (__fastcall *)(int, char **))v1072)(v410, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "redstone_ore", v1134);
  v411 = (Tile *)operator new(0x90u);
  Tile::Tile((int)v411, 74, (const void **)&v1137, Material::stone);
  *(_DWORD *)v411 = &off_42E728;
  Tile::setTicking(v411, 1);
  v412 = *(_DWORD *)v411;
  *((_BYTE *)v411 + 140) = 1;
  v413 = (*(int (__fastcall **)(Tile *))(v412 + 268))(v411);
  v414 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v413 + 256))(v413, 1077936128);
  v415 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v414 + 248))(v414, 1059061760);
  v416 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v415 + 252))(v415, 1084227584);
  v417 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v416 + 240))(v416, &Tile::SOUND_STONE);
  v418 = Tile::setCategory(v417, 2);
  v419 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v418 + 212);
  sub_3AC20C(&v1138, "oreRedstone", &v1135);
  Tile::redStoneOre_lit = v419(v418, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "snow", v1134);
  v420 = operator new(0x8Cu);
  Tile::Tile(v420, 78, (const void **)&v1137, Material::topSnow);
  *(_DWORD *)v420 = &off_42EF08;
  Tile::setShape((Tile *)v420, 0.0, 0.0, 0.0, 1.0, 0.125, 1.0);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v420 + 260))(v420, 1);
  v421 = *(unsigned __int8 *)(v420 + 68);
  *(_BYTE *)(v420 + 80) = 1;
  *(_DWORD *)(v420 + 132) = 255;
  Tile::solid[v421] = 0;
  Tile::lightBlock[*(unsigned __int8 *)(v420 + 68)] = Brightness::MIN;
  v422 = *(_DWORD *)v420;
  *(_DWORD *)(v420 + 96) = 1040522936;
  *(_DWORD *)(v420 + 88) = 4;
  v423 = (*(int (__fastcall **)(int))(v422 + 268))(v420);
  v424 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v423 + 256))(v423, 1036831949);
  v425 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v424 + 240))(v424, &Tile::SOUND_CLOTH);
  v426 = Tile::setCategory(v425, 2);
  v427 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v426 + 212);
  sub_3AC20C(&v1138, "snow", &v1135);
  Tile::topSnow = v427(v426, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "ice", v1133);
  v428 = operator new(0x8Cu);
  Tile::Tile(v428, 79, (const void **)&v1137, Material::ice);
  *(_DWORD *)(v428 + 112) = 1065017672;
  *(_DWORD *)v428 = &off_42DE68;
  Tile::setTicking((Tile *)v428, 1);
  v429 = Brightness::MIN;
  Tile::solid[*(unsigned __int8 *)(v428 + 68)] = 0;
  Tile::lightBlock[*(unsigned __int8 *)(v428 + 68)] = v429;
  v430 = (*(int (__fastcall **)(int))(*(_DWORD *)v428 + 268))(v428);
  v431 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v430 + 256))(v430, 1056964608);
  v432 = *(int (__fastcall **)(int, char *))(*(_DWORD *)v431 + 244);
  v1134[0] = 3;
  v433 = v432(v431, v1134);
  v434 = (*(int (__fastcall **)(int, int *))(*(_DWORD *)v433 + 240))(v433, &Tile::SOUND_GLASS);
  v435 = Tile::setCategory(v434, 1);
  v436 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v435 + 212);
  sub_3AC20C(&v1138, "ice", &v1135);
  Tile::ice = v436(v435, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "snow", v1134);
  v437 = (Tile *)operator new(0x8Cu);
  Tile::Tile((int)v437, 80, (const void **)&v1137, Material::snow);
  *(_DWORD *)v437 = &off_42EBC0;
  Tile::setTicking(v437, 1);
  v438 = *(_DWORD *)v437;
  *((_DWORD *)v437 + 33) = 255;
  v439 = (*(int (__fastcall **)(Tile *))(v438 + 268))(v437);
  v440 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v439 + 256))(v439, 1045220557);
  v441 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v440 + 240))(v440, &Tile::SOUND_CLOTH);
  v442 = Tile::setCategory(v441, 1);
  v443 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v442 + 212);
  sub_3AC20C(&v1138, "snow", &v1135);
  Tile::snow = v443(v442, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  v444 = (CactusTile *)operator new(0xECu);
  CactusTile::CactusTile(v444, 81);
  v445 = (*(int (__fastcall **)(CactusTile *))(*(_DWORD *)v444 + 268))(v444);
  v446 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v445 + 256))(v445, 1053609165);
  v447 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v446 + 240))(v446, &Tile::SOUND_CLOTH);
  v448 = Tile::setCategory(v447, 2);
  v449 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v448 + 212);
  sub_3AC20C(&v1138, "cactus", &v1136);
  Tile::cactus = v449(v448, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  sub_3AC20C(&v1137, "clay", v1134);
  v450 = (_DWORD *)operator new(0x8Cu);
  Tile::Tile((int)v450, 82, (const void **)&v1137, Material::clay);
  v450[33] = 255;
  *v450 = &off_42D8E8;
  v451 = Tile::init((int)v450);
  v452 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v451 + 256))(v451, 1058642330);
  v453 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v452 + 240))(v452, &Tile::SOUND_GRAVEL);
  v454 = Tile::setCategory(v453, 1);
  v455 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v454 + 212);
  sub_3AC20C(&v1138, "clay", &v1135);
  Tile::clay = v455(v454, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "reeds", v1134);
  v456 = operator new(0x8Cu);
  Tile::Tile(v456, 83, (const void **)&v1137, Material::plant);
  *(_DWORD *)v456 = &off_42E840;
  Tile::setShape((Tile *)v456, 0.125, 0.0, 0.125, 0.875, 1.0, 0.875);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v456 + 260))(v456, 1);
  v457 = Brightness::MIN;
  Tile::solid[*(unsigned __int8 *)(v456 + 68)] = 0;
  Tile::lightBlock[*(unsigned __int8 *)(v456 + 68)] = v457;
  v458 = *(_DWORD *)v456;
  *(_DWORD *)(v456 + 84) = 1;
  v459 = (*(int (__fastcall **)(int))(v458 + 268))(v456);
  v460 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v459 + 256))(v459, 0);
  v461 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v460 + 240))(v460, &Tile::SOUND_GRASS);
  v462 = Tile::setCategory(v461, 2);
  v463 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v462 + 212);
  sub_3AC20C(&v1138, "reeds", &v1135);
  Tile::reeds = v463(v462, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "planks", v1134);
  v464 = operator new(0xA0u);
  FenceTile::FenceTile(v464, 85, &v1137, Material::wood);
  v465 = (*(int (__fastcall **)(int))(*(_DWORD *)v464 + 268))(v464);
  v466 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v465 + 256))(v465, 0x40000000);
  v467 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v466 + 252))(v466, 1084227584);
  v468 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v467 + 240))(v467, &Tile::SOUND_WOOD);
  v469 = Tile::setCategory(v468, 2);
  v470 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v469 + 212);
  sub_3AC20C(&v1138, "fence", &v1135);
  Tile::fence = v470(v469, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  v471 = (PumpkinTile *)operator new(0xF0u);
  PumpkinTile::PumpkinTile(v471, 86, 0);
  v472 = (*(int (__fastcall **)(PumpkinTile *))(*(_DWORD *)v471 + 268))(v471);
  v473 = (*(int (__fastcall **)(int, float))(*(_DWORD *)v472 + 256))(v472, 1.0);
  v474 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v473 + 240))(v473, &Tile::SOUND_WOOD);
  v475 = Tile::setCategory(v474, 2);
  v476 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v475 + 212);
  sub_3AC20C(&v1138, "pumpkin", &v1136);
  Tile::pumpkin = v476(v475, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  sub_3AC20C(&v1137, "netherrack", v1134);
  v477 = operator new(0x8Cu);
  Tile::Tile(v477, 87, (const void **)&v1137, Material::stone);
  v478 = (int *)(*(int (__fastcall **)(int))(*(_DWORD *)v477 + 268))(v477);
  v479 = *v478;
  v478[33] = 255;
  v480 = (*(int (__fastcall **)(int *, int))(v479 + 256))(v478, 1053609165);
  v481 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v480 + 240))(v480, &Tile::SOUND_STONE);
  v482 = Tile::setCategory(v481, 1);
  v483 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v482 + 212);
  sub_3AC20C(&v1138, "hellrock", &v1135);
  Tile::netherrack = v483(v482, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "glowstone", v1134);
  v484 = operator new(0x8Cu);
  LightGemTile::LightGemTile(v484, 89, &v1137, Material::glass);
  v485 = (*(int (__fastcall **)(int))(*(_DWORD *)v484 + 268))(v484);
  v486 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v485 + 256))(v485, 1050253722);
  v487 = Tile::setCategory(v486, 2);
  v488 = (*(int (__fastcall **)(int, int *))(*(_DWORD *)v487 + 240))(v487, &Tile::SOUND_GLASS);
  v489 = (*(int (__fastcall **)(int, float))(*(_DWORD *)v488 + 248))(v488, 1.0);
  v490 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v489 + 212);
  sub_3AC20C(&v1138, "lightgem", &v1135);
  Tile::lightGem = v490(v489, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  v491 = (PumpkinTile *)operator new(0xF0u);
  PumpkinTile::PumpkinTile(v491, 91, 1);
  v492 = (*(int (__fastcall **)(PumpkinTile *))(*(_DWORD *)v491 + 268))(v491);
  v493 = (*(int (__fastcall **)(int, float))(*(_DWORD *)v492 + 256))(v492, 1.0);
  v494 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v493 + 240))(v493, &Tile::SOUND_WOOD);
  v495 = (*(int (__fastcall **)(int, float))(*(_DWORD *)v494 + 248))(v494, 1.0);
  v496 = Tile::setCategory(v495, 2);
  v497 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v496 + 212);
  sub_3AC20C(&v1138, "litpumpkin", &v1136);
  Tile::litPumpkin = v497(v496, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v498 = (CakeTile *)operator new(0x10Cu);
  CakeTile::CakeTile(v498, 92);
  v499 = (*(int (__fastcall **)(CakeTile *))(*(_DWORD *)v498 + 268))(v498);
  v500 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v499 + 256))(v499, 1056964608);
  v501 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v500 + 240))(v500, &Tile::SOUND_CLOTH);
  v502 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v501 + 212);
  sub_3AC20C(&v1138, "cake", &v1136);
  v503 = v502(v501, &v1138);
  Tile::cake = Tile::setCategory(v503, 2);
  sub_3AA720(v1138 - 12, &v1137);
  sub_3AC20C(&v1138, "stone", &v1136);
  v504 = operator new(0x8Cu);
  Tile::Tile(v504, 95, (const void **)&v1138, Material::stone);
  v505 = *(unsigned __int8 *)(v504 + 68);
  *(_DWORD *)(v504 + 84) = -1;
  *(_DWORD *)v504 = &off_42DF80;
  Tile::solid[v505] = 0;
  Tile::lightBlock[*(unsigned __int8 *)(v504 + 68)] = Brightness::MIN;
  v506 = (*(int (__fastcall **)(int))(*(_DWORD *)v504 + 268))(v504);
  v507 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v506 + 256))(v506, -1082130432);
  Tile::invisible_bedrock = (*(int (__fastcall **)(int, int))(*(_DWORD *)v507 + 252))(v507, 1253513984);
  sub_3AA720(v1138 - 12, &v1137);
  v508 = (TrapDoorTile *)operator new(0x8Cu);
  TrapDoorTile::TrapDoorTile(v508, 96, (const Material *)Material::wood);
  v509 = (*(int (__fastcall **)(TrapDoorTile *))(*(_DWORD *)v508 + 268))(v508);
  v510 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v509 + 256))(v509, 1077936128);
  v511 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v510 + 240))(v510, &Tile::SOUND_WOOD);
  v512 = Tile::setCategory(v511, 2);
  v513 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v512 + 212);
  sub_3AC20C(&v1138, "trapdoor", &v1136);
  Tile::trapdoor = v513(v512, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v514 = (MonsterEggTile *)operator new(0x8Cu);
  MonsterEggTile::MonsterEggTile(v514, 97);
  v515 = (*(int (__fastcall **)(MonsterEggTile *))(*(_DWORD *)v514 + 268))(v514);
  v516 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v515 + 256))(v515, 1061158912);
  v517 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v516 + 212);
  sub_3AC20C(&v1138, "monsterStoneEgg", &v1136);
  Tile::monsterStoneEgg = v517(v516, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  sub_3AC20C(&v1137, "stonebrick", v1134);
  v518 = (_DWORD *)operator new(0xA4u);
  Tile::Tile((Tile *)v518, 98, (const Material *)Material::stone);
  *v518 = &off_42E098;
  TextureAtlasTextureItem::TextureAtlasTextureItem((TextureAtlasTextureItem *)(v518 + 35));
  v519 = Tile::getTextureItem((const void **)&v1137);
  sub_3AB964(v518 + 35, v519);
  std::vector<TextureUVCoordinateSet>::operator=(v518 + 36, v519 + 1);
  v518[39] = v519[4];
  v520 = TextureAtlasTextureItem::uvCount((TextureAtlasTextureItem *)(v518 + 35));
  v521 = *(int (__fastcall **)(_DWORD *))(*v518 + 268);
  v518[40] = v520;
  v522 = v521(v518);
  v523 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v522 + 256))(v522, 1069547520);
  v524 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v523 + 252))(v523, 1092616192);
  v525 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v524 + 240))(v524, &Tile::SOUND_STONE);
  v526 = Tile::setCategory(v525, 1);
  v527 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v526 + 212);
  sub_3AC20C(&v1138, "stonebricksmooth", &v1135);
  Tile::stoneBrickSmooth = v527(v526, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  v528 = (HugeMushroomTile *)operator new(0x110u);
  HugeMushroomTile::HugeMushroomTile(v528, 99, (const Material *)Material::wood, 0);
  v529 = (*(int (__fastcall **)(HugeMushroomTile *))(*(_DWORD *)v528 + 268))(v528);
  v530 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v529 + 256))(v529, 1045220557);
  v531 = Tile::setCategory(v530, 2);
  v532 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v531 + 240))(v531, &Tile::SOUND_WOOD);
  v533 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v532 + 212);
  sub_3AC20C(&v1138, "mushroom", &v1136);
  Tile::brownMushroomBlock = v533(v532, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v534 = (HugeMushroomTile *)operator new(0x110u);
  HugeMushroomTile::HugeMushroomTile(v534, 100, (const Material *)Material::wood, 1);
  v535 = (*(int (__fastcall **)(HugeMushroomTile *))(*(_DWORD *)v534 + 268))(v534);
  v536 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v535 + 256))(v535, 1045220557);
  v537 = Tile::setCategory(v536, 2);
  v538 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v537 + 240))(v537, &Tile::SOUND_WOOD);
  v539 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v538 + 212);
  sub_3AC20C(&v1138, "mushroom", &v1136);
  Tile::redMushroomBlock = v539(v538, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  sub_3AC20C(&v1136, "iron_bars", v1132);
  sub_3AC20C(&v1137, "iron_bars", v1133);
  v540 = operator new(0xB0u);
  Tile::Tile(v540, 101, (const void **)&v1136, Material::metal);
  *(_DWORD *)v540 = &off_42EDF0;
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)(v540 + 140));
  *(_BYTE *)(v540 + 172) = 1;
  v541 = Tile::getTextureItem((const void **)&v1137);
  v542 = (_DWORD *)TextureAtlasTextureItem::operator[](v541, 0);
  v543 = Brightness::MIN;
  v544 = v542[1];
  v545 = v542[2];
  v546 = v542[3];
  *(_DWORD *)(v540 + 140) = *v542;
  *(_DWORD *)(v540 + 144) = v544;
  *(_DWORD *)(v540 + 148) = v545;
  *(_DWORD *)(v540 + 152) = v546;
  v547 = v542[5];
  v548 = v542[6];
  v549 = v542[7];
  *(_DWORD *)(v540 + 156) = v542[4];
  *(_DWORD *)(v540 + 160) = v547;
  *(_DWORD *)(v540 + 164) = v548;
  *(_DWORD *)(v540 + 168) = v549;
  Tile::solid[*(unsigned __int8 *)(v540 + 68)] = 0;
  Tile::lightBlock[*(unsigned __int8 *)(v540 + 68)] = v543;
  v550 = *(_DWORD *)v540;
  *(_DWORD *)(v540 + 76) = 4;
  *(_DWORD *)(v540 + 84) = 18;
  v551 = *(int (__fastcall **)(int))(v550 + 268);
  *(_DWORD *)(v540 + 88) = 8;
  v552 = v551(v540);
  v553 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v552 + 256))(v552, 1084227584);
  v554 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v553 + 252))(v553, 1092616192);
  v555 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v554 + 240))(v554, &Tile::SOUND_METAL);
  v556 = Tile::setCategory(v555, 2);
  v557 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v556 + 212);
  sub_3AC20C(&v1138, "fenceIron", v1134);
  Tile::ironFence = v557(v556, &v1138);
  sub_3AA720(v1138 - 12, &v1135);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AA720((char *)v1136 - 12, &v1138);
  sub_3AC20C(&v1136, "glass", v1132);
  sub_3AC20C(&v1137, "glass_pane_top", v1133);
  v558 = operator new(0xB0u);
  Tile::Tile(v558, 102, (const void **)&v1136, Material::glass);
  *(_DWORD *)v558 = &off_42EDF0;
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)(v558 + 140));
  *(_BYTE *)(v558 + 172) = 0;
  v559 = Tile::getTextureItem((const void **)&v1137);
  v560 = (_DWORD *)TextureAtlasTextureItem::operator[](v559, 0);
  LOBYTE(v410) = Brightness::MIN;
  v561 = v560[1];
  v562 = v560[2];
  v563 = v560[3];
  *(_DWORD *)(v558 + 140) = *v560;
  *(_DWORD *)(v558 + 144) = v561;
  *(_DWORD *)(v558 + 148) = v562;
  *(_DWORD *)(v558 + 152) = v563;
  v564 = v560[5];
  v565 = v560[6];
  v566 = v560[7];
  *(_DWORD *)(v558 + 156) = v560[4];
  *(_DWORD *)(v558 + 160) = v564;
  *(_DWORD *)(v558 + 164) = v565;
  *(_DWORD *)(v558 + 168) = v566;
  Tile::solid[*(unsigned __int8 *)(v558 + 68)] = 0;
  Tile::lightBlock[*(unsigned __int8 *)(v558 + 68)] = v410;
  v567 = *(_DWORD *)v558;
  *(_DWORD *)(v558 + 76) = 4;
  *(_DWORD *)(v558 + 84) = 18;
  *(_DWORD *)(v558 + 88) = 8;
  v568 = (*(int (__fastcall **)(int))(v567 + 268))(v558);
  v569 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v568 + 256))(v568, 1050253722);
  v570 = (*(int (__fastcall **)(int, int *))(*(_DWORD *)v569 + 240))(v569, &Tile::SOUND_GLASS);
  v571 = Tile::setCategory(v570, 2);
  v572 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v571 + 212);
  sub_3AC20C(&v1138, "thinGlass", v1134);
  Tile::thinGlass = v572(v571, &v1138);
  sub_3AA720(v1138 - 12, &v1135);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AA720((char *)v1136 - 12, &v1138);
  v573 = (MelonTile *)operator new(0xCCu);
  MelonTile::MelonTile(v573, 103);
  v574 = (*(int (__fastcall **)(MelonTile *))(*(_DWORD *)v573 + 268))(v573);
  v575 = (*(int (__fastcall **)(int, float))(*(_DWORD *)v574 + 256))(v574, 1.0);
  v576 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v575 + 240))(v575, &Tile::SOUND_WOOD);
  v577 = Tile::setCategory(v576, 2);
  v578 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v577 + 212);
  sub_3AC20C(&v1138, "melon", &v1136);
  Tile::melon = v578(v577, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v579 = (StemTile *)operator new(0xD0u);
  StemTile::StemTile(v579, 104, (Tile *)Tile::pumpkin);
  v580 = (*(int (__fastcall **)(StemTile *))(*(_DWORD *)v579 + 268))(v579);
  v581 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v580 + 256))(v580, 0);
  v582 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v581 + 240))(v581, &Tile::SOUND_WOOD);
  v583 = Tile::setCategory(v582, 2);
  v584 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v583 + 212);
  sub_3AC20C(&v1138, "pumpkinStem", &v1136);
  Tile::pumpkinStem = v584(v583, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v585 = (StemTile *)operator new(0xD0u);
  StemTile::StemTile(v585, 105, (Tile *)Tile::melon);
  v586 = (*(int (__fastcall **)(StemTile *))(*(_DWORD *)v585 + 268))(v585);
  v587 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v586 + 256))(v586, 0);
  v588 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v587 + 240))(v587, &Tile::SOUND_WOOD);
  v589 = Tile::setCategory(v588, 2);
  v590 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v589 + 212);
  sub_3AC20C(&v1138, "pumpkinStem", &v1136);
  Tile::melonStem = v590(v589, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v591 = (VineTile *)operator new(0xACu);
  VineTile::VineTile(v591, 106);
  v592 = (*(int (__fastcall **)(VineTile *))(*(_DWORD *)v591 + 268))(v591);
  v593 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v592 + 256))(v592, 1045220557);
  v594 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v593 + 240))(v593, &Tile::SOUND_GRASS);
  v595 = Tile::setCategory(v594, 2);
  v596 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v595 + 212);
  sub_3AC20C(&v1138, "vine", &v1136);
  Tile::vine = v596(v595, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v597 = operator new(0x8Cu);
  FenceGateTile::FenceGateTile(v597, 107, 0);
  v598 = (*(int (__fastcall **)(int))(*(_DWORD *)v597 + 268))(v597);
  v599 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v598 + 256))(v598, 0x40000000);
  v600 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v599 + 252))(v599, 1084227584);
  v601 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v600 + 240))(v600, &Tile::SOUND_WOOD);
  v602 = Tile::setCategory(v601, 2);
  v603 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v602 + 212);
  sub_3AC20C(&v1138, "fenceGate", &v1136);
  Tile::fenceGateOak = v603(v602, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v604 = (StairTile *)operator new(0x94u);
  StairTile::StairTile(v604, 108, (Tile *)Tile::redBrick, 0);
  v605 = (*(int (__fastcall **)(StairTile *))(*(_DWORD *)v604 + 268))(v604);
  v606 = Tile::setCategory(v605, 1);
  v607 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v606 + 212);
  sub_3AC20C(&v1138, "stairsBrick", &v1136);
  Tile::stairs_brick = v607(v606, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v608 = (MyceliumTile *)operator new(0x10Cu);
  MyceliumTile::MyceliumTile(v608, 110);
  v609 = (*(int (__fastcall **)(MyceliumTile *))(*(_DWORD *)v608 + 268))(v608);
  v610 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v609 + 256))(v609, 1058642330);
  v611 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v610 + 240))(v610, &Tile::SOUND_GRASS);
  v612 = Tile::setCategory(v611, 1);
  v613 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v612 + 212);
  sub_3AC20C(&v1138, "mycel", &v1136);
  Tile::mycelium = v613(v612, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v614 = (WaterlilyTile *)operator new(0xACu);
  WaterlilyTile::WaterlilyTile(v614, 111);
  v615 = (*(int (__fastcall **)(WaterlilyTile *))(*(_DWORD *)v614 + 268))(v614);
  v616 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v615 + 256))(v615, 0);
  v617 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v616 + 240))(v616, &Tile::SOUND_GRASS);
  v618 = Tile::setCategory(v617, 2);
  v619 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v618 + 212);
  sub_3AC20C(&v1138, "waterlily", &v1136);
  Tile::waterlily = v619(v618, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v620 = (EndPortalFrameTile *)operator new(0x10Cu);
  EndPortalFrameTile::EndPortalFrameTile(v620, 120);
  v621 = (*(int (__fastcall **)(EndPortalFrameTile *))(*(_DWORD *)v620 + 268))(v620);
  v622 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v621 + 256))(v621, -1082130432);
  v623 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v622 + 252))(v622, 1253513984);
  v624 = Tile::setCategory(v623, 2);
  v625 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v624 + 212);
  sub_3AC20C(&v1138, "endPortalFrame", &v1136);
  Tile::endPortalFrame = v625(v624, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  sub_3AC20C(&v1137, "end_stone", v1134);
  v626 = operator new(0x8Cu);
  Tile::Tile(v626, 121, (const void **)&v1137, Material::stone);
  v627 = (*(int (__fastcall **)(int))(*(_DWORD *)v626 + 268))(v626);
  v628 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v627 + 256))(v627, 1077936128);
  v629 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v628 + 252))(v628, 1097859072);
  v630 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v629 + 240))(v629, &Tile::SOUND_STONE);
  v631 = Tile::setCategory(v630, 1);
  v632 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v631 + 212);
  sub_3AC20C(&v1138, "whiteStone", &v1135);
  Tile::endStone = v632(v631, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  v633 = (CocoaTile *)operator new(0xA0u);
  CocoaTile::CocoaTile(v633, 127);
  v634 = (*(int (__fastcall **)(CocoaTile *))(*(_DWORD *)v633 + 268))(v633);
  v635 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v634 + 256))(v634, 1045220557);
  v636 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v635 + 252))(v635, 1084227584);
  v637 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v636 + 240))(v636, &Tile::SOUND_WOOD);
  v638 = Tile::setCategory(v637, 2);
  v639 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v638 + 212);
  sub_3AC20C(&v1138, "cocoa", &v1136);
  Tile::cocoa = v639(v638, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  sub_3AC20C(&v1137, "emerald_ore", v1134);
  v640 = (_DWORD *)operator new(0x8Cu);
  Tile::Tile((int)v640, 129, (const void **)&v1137, Material::stone);
  *v640 = &off_42E3E0;
  v641 = Tile::init((int)v640);
  v642 = Tile::setCategory(v641, 1);
  v643 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v642 + 256))(v642, 1077936128);
  v644 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v643 + 252))(v643, 1084227584);
  v645 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v644 + 240))(v644, &Tile::SOUND_STONE);
  v646 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v645 + 212);
  sub_3AC20C(&v1138, "oreEmerald", &v1135);
  Tile::emeraldOre = v646(v645, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "emerald_block", v1134);
  v647 = (_DWORD *)operator new(0x8Cu);
  Tile::Tile((int)v647, 133, (const void **)&v1137, Material::metal);
  *v647 = &off_42E4F8;
  v648 = Tile::init((int)v647);
  v649 = Tile::setCategory(v648, 2);
  v650 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v649 + 256))(v649, 1084227584);
  v651 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v650 + 252))(v650, 1092616192);
  v652 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v651 + 240))(v651, &Tile::SOUND_METAL);
  v653 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v652 + 212);
  sub_3AC20C(&v1138, "blockEmerald", &v1135);
  Tile::emeraldBlock = v653(v652, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  v654 = (StairTile *)operator new(0x94u);
  StairTile::StairTile(v654, 134, (Tile *)Tile::wood, 1);
  v655 = (*(int (__fastcall **)(StairTile *))(*(_DWORD *)v654 + 268))(v654);
  v656 = Tile::setCategory(v655, 1);
  v657 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v656 + 212);
  sub_3AC20C(&v1138, "stairsWoodSpruce", &v1136);
  Tile::woodStairsDark = v657(v656, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v658 = (StairTile *)operator new(0x94u);
  StairTile::StairTile(v658, 135, (Tile *)Tile::wood, 2);
  v659 = (*(int (__fastcall **)(StairTile *))(*(_DWORD *)v658 + 268))(v658);
  v660 = Tile::setCategory(v659, 1);
  v661 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v660 + 212);
  sub_3AC20C(&v1138, "stairsWoodBirch", &v1136);
  Tile::woodStairsBirch = v661(v660, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v662 = (StairTile *)operator new(0x94u);
  StairTile::StairTile(v662, 136, (Tile *)Tile::wood, 3);
  v663 = (*(int (__fastcall **)(StairTile *))(*(_DWORD *)v662 + 268))(v662);
  v664 = Tile::setCategory(v663, 1);
  v665 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v664 + 212);
  sub_3AC20C(&v1138, "stairsWoodJungle", &v1136);
  Tile::woodStairsJungle = v665(v664, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v666 = (StairTile *)operator new(0x94u);
  StairTile::StairTile(v666, 163, (Tile *)Tile::wood, 4);
  v667 = (*(int (__fastcall **)(StairTile *))(*(_DWORD *)v666 + 268))(v666);
  v668 = Tile::setCategory(v667, 1);
  v669 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v668 + 212);
  sub_3AC20C(&v1138, "stairsWoodAcacia", &v1136);
  Tile::woodStairsAcacia = v669(v668, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v670 = (StairTile *)operator new(0x94u);
  StairTile::StairTile(v670, 164, (Tile *)Tile::wood, 5);
  v671 = (*(int (__fastcall **)(StairTile *))(*(_DWORD *)v670 + 268))(v670);
  v672 = Tile::setCategory(v671, 1);
  v673 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v672 + 212);
  sub_3AC20C(&v1138, "stairsWoodDarkOak", &v1136);
  Tile::woodStairsBigOak = v673(v672, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v674 = (StairTile *)operator new(0x94u);
  StairTile::StairTile(v674, 109, (Tile *)Tile::stoneBrickSmooth, 0);
  v675 = (*(int (__fastcall **)(StairTile *))(*(_DWORD *)v674 + 268))(v674);
  v676 = Tile::setCategory(v675, 1);
  v677 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v676 + 212);
  sub_3AC20C(&v1138, "stairsStoneBrickSmooth", &v1136);
  Tile::stairs_stoneBrickSmooth = v677(v676, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  sub_3AC20C(&v1137, "nether_brick", v1134);
  v678 = operator new(0x8Cu);
  Tile::Tile(v678, 112, (const void **)&v1137, Material::stone);
  v679 = (*(int (__fastcall **)(int))(*(_DWORD *)v678 + 268))(v678);
  v680 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v679 + 256))(v679, 0x40000000);
  v681 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v680 + 252))(v680, 1092616192);
  v682 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v681 + 240))(v681, &Tile::SOUND_STONE);
  v683 = Tile::setCategory(v682, 1);
  v684 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v683 + 212);
  sub_3AC20C(&v1138, "netherBrick", &v1135);
  Tile::netherBrick = v684(v683, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  v685 = (StairTile *)operator new(0x94u);
  StairTile::StairTile(v685, 114, (Tile *)Tile::netherBrick, 0);
  v686 = (*(int (__fastcall **)(StairTile *))(*(_DWORD *)v685 + 268))(v685);
  v687 = Tile::setCategory(v686, 1);
  v688 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v687 + 212);
  sub_3AC20C(&v1138, "stairsNetherBrick", &v1136);
  Tile::stairs_netherBricks = v688(v687, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v689 = (CakeTile *)operator new(0x10Cu);
  CakeTile::CakeTile(v689, 126);
  v690 = (*(int (__fastcall **)(CakeTile *))(*(_DWORD *)v689 + 268))(v689);
  v691 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v690 + 256))(v690, 1056964608);
  v692 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v691 + 240))(v691, &Tile::SOUND_CLOTH);
  v693 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v692 + 212);
  sub_3AC20C(&v1138, "cake", &v1136);
  v694 = v693(v692, &v1138);
  Tile::activatorRail = Tile::setCategory(v694, 3);
  sub_3AA720(v1138 - 12, &v1137);
  v695 = (StairTile *)operator new(0x94u);
  StairTile::StairTile(v695, 128, (Tile *)Tile::sandStone, 0);
  v696 = (*(int (__fastcall **)(StairTile *))(*(_DWORD *)v695 + 268))(v695);
  v697 = Tile::setCategory(v696, 1);
  v698 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v697 + 212);
  sub_3AC20C(&v1138, "stairsSandStone", &v1136);
  Tile::stairs_sandStone = v698(v697, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v699 = (WallTile *)operator new(0x8Cu);
  WallTile::WallTile(v699, 139, (const Material **)Tile::stoneBrick);
  v700 = (*(int (__fastcall **)(WallTile *))(*(_DWORD *)v699 + 268))(v699);
  v701 = Tile::setCategory(v700, 2);
  v702 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v701 + 212);
  sub_3AC20C(&v1138, "cobbleWall", &v1136);
  Tile::cobbleWall = v702(v701, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v703 = (CarrotTile *)operator new(0xB4u);
  CarrotTile::CarrotTile(v703, 141);
  v704 = (*(int (__fastcall **)(CarrotTile *))(*(_DWORD *)v703 + 268))(v703);
  v705 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v704 + 256))(v704, 0);
  v706 = Tile::setCategory(v705, 2);
  v707 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v706 + 212);
  sub_3AC20C(&v1138, "carrots", &v1136);
  Tile::carrots = v707(v706, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v708 = (PotatoTile *)operator new(0xB4u);
  PotatoTile::PotatoTile(v708, 142);
  v709 = (*(int (__fastcall **)(PotatoTile *))(*(_DWORD *)v708 + 268))(v708);
  v710 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v709 + 256))(v709, 0);
  v711 = Tile::setCategory(v710, 2);
  v712 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v711 + 212);
  sub_3AC20C(&v1138, "potatoes", &v1136);
  Tile::potatoes = v712(v711, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  sub_3AC20C(&v1137, "redstone_block", v1134);
  v713 = (_DWORD *)operator new(0x8Cu);
  Tile::Tile((int)v713, 152, (const void **)&v1137, Material::metal);
  *v713 = &off_42E4F8;
  v714 = Tile::init((int)v713);
  v715 = Tile::setCategory(v714, 2);
  v716 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v715 + 256))(v715, 1084227584);
  v717 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v716 + 252))(v716, 1092616192);
  v718 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v717 + 240))(v717, &Tile::SOUND_STONE);
  v719 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v718 + 212);
  sub_3AC20C(&v1138, "blockRedstone", &v1135);
  Tile::redstoneBlock = v719(v718, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  v720 = (QuartzBlockTile *)operator new(0x16Cu);
  QuartzBlockTile::QuartzBlockTile(v720, 155);
  v721 = (*(int (__fastcall **)(QuartzBlockTile *))(*(_DWORD *)v720 + 268))(v720);
  v722 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v721 + 240))(v721, &Tile::SOUND_STONE);
  v723 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v722 + 256))(v722, 1061997773);
  v724 = Tile::setCategory(v723, 1);
  v725 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v724 + 212);
  sub_3AC20C(&v1138, "quartzBlock", &v1136);
  Tile::quartzBlock = v725(v724, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v726 = (StairTile *)operator new(0x94u);
  StairTile::StairTile(v726, 156, (Tile *)Tile::quartzBlock, 0);
  v727 = (*(int (__fastcall **)(StairTile *))(*(_DWORD *)v726 + 268))(v726);
  v728 = Tile::setCategory(v727, 1);
  v729 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v728 + 212);
  sub_3AC20C(&v1138, "stairsQuartz", &v1136);
  Tile::stairs_quartz = v729(v728, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v730 = (WoodSlabTile *)operator new(0xA4u);
  WoodSlabTile::WoodSlabTile(v730, 157, 1);
  v731 = (*(int (__fastcall **)(WoodSlabTile *))(*(_DWORD *)v730 + 268))(v730);
  v732 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v731 + 256))(v731, 0x40000000);
  v733 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v732 + 252))(v732, 1092616192);
  v734 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v733 + 240))(v733, &Tile::SOUND_WOOD);
  v735 = Tile::setCategory(v734, 1);
  v736 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v735 + 212);
  sub_3AC20C(&v1138, "woodSlab", &v1136);
  Tile::woodSlab = v736(v735, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v737 = (WoodSlabTile *)operator new(0xA4u);
  WoodSlabTile::WoodSlabTile(v737, 158, 0);
  v738 = (*(int (__fastcall **)(WoodSlabTile *))(*(_DWORD *)v737 + 268))(v737);
  v739 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v738 + 256))(v738, 0x40000000);
  v740 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v739 + 252))(v739, 1092616192);
  v741 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v740 + 240))(v740, &Tile::SOUND_WOOD);
  v742 = Tile::setCategory(v741, 1);
  v743 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v742 + 212);
  sub_3AC20C(&v1138, "woodSlab", &v1136);
  Tile::woodSlabHalf = v743(v742, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v744 = (_DWORD *)operator new(0xA0u);
  Tile::Tile((Tile *)v744, 159, (const Material *)Material::stone);
  *v744 = &off_42F6D0;
  TextureAtlasTextureItem::TextureAtlasTextureItem((TextureAtlasTextureItem *)(v744 + 35));
  sub_3AC20C(&v1138, "stained_clay", &v1137);
  v745 = Tile::getTextureItem((const void **)&v1138);
  sub_3AB964(v744 + 35, v745);
  std::vector<TextureUVCoordinateSet>::operator=(v744 + 36, v745 + 1);
  v746 = v1138;
  v747 = v1138 - 12;
  v748 = v1138 - 12 == (char *)&dword_FAFC38;
  v744[39] = v745[4];
  if ( !v748 )
  {
    v1068 = (unsigned int *)(v746 - 4);
    __dmb(0xFu);
    do
      v1069 = __ldrex(v1068);
    while ( __strex(v1069 - 1, v1068) );
    __dmb(0xFu);
    if ( v1069 <= 0 )
      operator delete(v747);
  }
  v749 = v744;
  v750 = 0;
  v751 = *(int (__fastcall **)(_DWORD *))(*v744 + 268);
  v752 = 0;
  v753 = 1;
  v754 = v751(v749);
  v755 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v754 + 256))(v754, 1067450368);
  v756 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v755 + 252))(v755, 1088421888);
  v757 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v756 + 240))(v756, &Tile::SOUND_STONE);
  v758 = Tile::setCategory(v757, 1);
  v759 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v758 + 212);
  sub_3AC20C(&v1138, "clayHardenedStained", &v1136);
  Tile::stainedClay = v759(v758, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  sub_3AC20C(&v1137, "leaves2", v1133);
  v760 = (_DWORD *)operator new(0x398u);
  NewLeafTile::NewLeafTile(v760);
  v761 = (*(int (__fastcall **)(_DWORD *))(*v760 + 268))(v760);
  v762 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v761 + 256))(v761, 1045220557);
  v763 = *(int (__fastcall **)(int, char *))(*(_DWORD *)v762 + 244);
  v1134[0] = 1;
  v764 = v763(v762, v1134);
  v765 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v764 + 240))(v764, &Tile::SOUND_GRASS);
  v766 = Tile::setCategory(v765, 2);
  v767 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v766 + 212);
  sub_3AC20C(&v1138, "leaves", &v1135);
  Tile::leaves2 = v767(v766, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  v768 = (NewLogTile *)operator new(0xA4u);
  NewLogTile::NewLogTile(v768, 162);
  v769 = (*(int (__fastcall **)(NewLogTile *))(*(_DWORD *)v768 + 268))(v768);
  v770 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v769 + 256))(v769, 0x40000000);
  v771 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v770 + 240))(v770, &Tile::SOUND_WOOD);
  v772 = Tile::setCategory(v771, 1);
  v773 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v772 + 212);
  sub_3AC20C(&v1138, "log", &v1136);
  Tile::log2 = v773(v772, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v774 = (HayBlockTile *)operator new(0xCCu);
  HayBlockTile::HayBlockTile(v774, 170);
  v775 = (*(int (__fastcall **)(HayBlockTile *))(*(_DWORD *)v774 + 268))(v774);
  v776 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v775 + 256))(v775, 1056964608);
  v777 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v776 + 240))(v776, &Tile::SOUND_GRASS);
  v778 = Tile::setCategory(v777, 2);
  v779 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v778 + 212);
  sub_3AC20C(&v1138, "hayBlock", &v1136);
  Tile::hayBlock = v779(v778, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v780 = (WoolCarpetTile *)operator new(0x8Cu);
  WoolCarpetTile::WoolCarpetTile(v780, 171);
  v781 = (*(int (__fastcall **)(WoolCarpetTile *))(*(_DWORD *)v780 + 268))(v780);
  v782 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v781 + 256))(v781, 1036831949);
  v783 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v782 + 240))(v782, &Tile::SOUND_CLOTH);
  v784 = Tile::setCategory(v783, 2);
  v785 = *(int (__fastcall **)(int, int *))(*(_DWORD *)v784 + 244);
  LOBYTE(v1135) = Brightness::MIN;
  v786 = v785(v784, &v1135);
  v787 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v786 + 212);
  sub_3AC20C(&v1138, "woolCarpet", &v1136);
  Tile::woolCarpet = v787(v786, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  sub_3AC20C(&v1137, "coal_block", v1134);
  v788 = (_DWORD *)operator new(0x8Cu);
  Tile::Tile((int)v788, 173, (const void **)&v1137, Material::metal);
  *v788 = &off_42E4F8;
  v789 = (int *)Tile::init((int)v788);
  v790 = *v789;
  v789[33] = 255;
  v791 = (*(int (__fastcall **)(int *, int))(v790 + 256))(v789, 1084227584);
  v792 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v791 + 252))(v791, 1092616192);
  v793 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v792 + 240))(v792, &Tile::SOUND_STONE);
  v794 = Tile::setCategory(v793, 2);
  v795 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v794 + 212);
  sub_3AC20C(&v1138, "blockCoal", &v1135);
  Tile::coalBlock = v795(v794, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "hardened_clay", v1134);
  v796 = operator new(0x8Cu);
  Tile::Tile(v796, 172, (const void **)&v1137, Material::stone);
  v797 = (*(int (__fastcall **)(int))(*(_DWORD *)v796 + 268))(v796);
  v798 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v797 + 256))(v797, 1067450368);
  v799 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v798 + 252))(v798, 1088421888);
  v800 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v799 + 240))(v799, &Tile::SOUND_STONE);
  v801 = Tile::setCategory(v800, 1);
  v802 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v801 + 212);
  sub_3AC20C(&v1138, "clayHardened", &v1135);
  Tile::hardenedClay = v802(v801, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "ice_packed", v1133);
  v803 = operator new(0x8Cu);
  Tile::Tile(v803, 174, (const void **)&v1137, Material::ice);
  *(_DWORD *)v803 = &off_42DE68;
  *(_DWORD *)(v803 + 112) = 1065017672;
  Tile::setTicking((Tile *)v803, 0);
  v804 = Brightness::MIN;
  Tile::solid[*(unsigned __int8 *)(v803 + 68)] = 0;
  Tile::lightBlock[*(unsigned __int8 *)(v803 + 68)] = v804;
  v805 = (*(int (__fastcall **)(int))(*(_DWORD *)v803 + 268))(v803);
  v806 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v805 + 256))(v805, 1056964608);
  v807 = *(int (__fastcall **)(int, char *))(*(_DWORD *)v806 + 244);
  v1134[0] = 15;
  v808 = v807(v806, v1134);
  v809 = (*(int (__fastcall **)(int, int *))(*(_DWORD *)v808 + 240))(v808, &Tile::SOUND_GLASS);
  v810 = Tile::setCategory(v809, 1);
  v811 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v810 + 212);
  sub_3AC20C(&v1138, "icePacked", &v1135);
  Tile::packedIce = v811(v810, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  v812 = (DoublePlantTile *)operator new(0xDCu);
  DoublePlantTile::DoublePlantTile(v812, 175);
  v813 = (*(int (__fastcall **)(DoublePlantTile *))(*(_DWORD *)v812 + 268))(v812);
  v814 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v813 + 256))(v813, 0);
  v815 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v814 + 240))(v814, &Tile::SOUND_GRASS);
  v816 = Tile::setCategory(v815, 2);
  v817 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v816 + 212);
  sub_3AC20C(&v1138, "doublePlant", &v1136);
  Tile::doublePlant = v817(v816, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v818 = operator new(0x8Cu);
  FenceGateTile::FenceGateTile(v818, 183, 1);
  v819 = (*(int (__fastcall **)(int))(*(_DWORD *)v818 + 268))(v818);
  v820 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v819 + 256))(v819, 0x40000000);
  v821 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v820 + 252))(v820, 1084227584);
  v822 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v821 + 240))(v821, &Tile::SOUND_WOOD);
  v823 = Tile::setCategory(v822, 2);
  v824 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v823 + 212);
  sub_3AC20C(&v1138, "spruceFenceGate", &v1136);
  Tile::fenceGateSpruce = v824(v823, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v825 = operator new(0x8Cu);
  FenceGateTile::FenceGateTile(v825, 184, 2);
  v826 = (*(int (__fastcall **)(int))(*(_DWORD *)v825 + 268))(v825);
  v827 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v826 + 256))(v826, 0x40000000);
  v828 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v827 + 252))(v827, 1084227584);
  v829 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v828 + 240))(v828, &Tile::SOUND_WOOD);
  v830 = Tile::setCategory(v829, 2);
  v831 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v830 + 212);
  sub_3AC20C(&v1138, "birchFenceGate", &v1136);
  Tile::fenceGateBirch = v831(v830, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v832 = operator new(0x8Cu);
  FenceGateTile::FenceGateTile(v832, 185, 3);
  v833 = (*(int (__fastcall **)(int))(*(_DWORD *)v832 + 268))(v832);
  v834 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v833 + 256))(v833, 0x40000000);
  v835 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v834 + 252))(v834, 1084227584);
  v836 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v835 + 240))(v835, &Tile::SOUND_WOOD);
  v837 = Tile::setCategory(v836, 2);
  v838 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v837 + 212);
  sub_3AC20C(&v1138, "jungleFenceGate", &v1136);
  Tile::fenceGateJungle = v838(v837, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v839 = operator new(0x8Cu);
  FenceGateTile::FenceGateTile(v839, 186, 5);
  v840 = (*(int (__fastcall **)(int))(*(_DWORD *)v839 + 268))(v839);
  v841 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v840 + 256))(v840, 0x40000000);
  v842 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v841 + 252))(v841, 1084227584);
  v843 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v842 + 240))(v842, &Tile::SOUND_WOOD);
  v844 = Tile::setCategory(v843, 2);
  v845 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v844 + 212);
  sub_3AC20C(&v1138, "darkOakFenceGate", &v1136);
  Tile::fenceGateBigOak = v845(v844, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v846 = operator new(0x8Cu);
  FenceGateTile::FenceGateTile(v846, 187, 4);
  v847 = (*(int (__fastcall **)(int))(*(_DWORD *)v846 + 268))(v846);
  v848 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v847 + 256))(v847, 0x40000000);
  v849 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v848 + 252))(v848, 1084227584);
  v850 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v849 + 240))(v849, &Tile::SOUND_WOOD);
  v851 = Tile::setCategory(v850, 2);
  v852 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v851 + 212);
  sub_3AC20C(&v1138, "acaciaFenceGate", &v1136);
  Tile::fenceGateAcacia = v852(v851, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v853 = (GrassPathTile *)operator new(0xECu);
  GrassPathTile::GrassPathTile(v853, 198);
  v854 = (*(int (__fastcall **)(GrassPathTile *))(*(_DWORD *)v853 + 268))(v853);
  v855 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v854 + 256))(v854, 1059481190);
  v856 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v855 + 240))(v855, &Tile::SOUND_GRASS);
  v857 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v856 + 212);
  sub_3AC20C(&v1138, "grassPath", &v1136);
  v858 = v857(v856, &v1138);
  Tile::grassPathBlock = Tile::setCategory(v858, 2);
  sub_3AA720(v1138 - 12, &v1137);
  v859 = (PodzolTile *)operator new(0xECu);
  PodzolTile::PodzolTile(v859, 243);
  v860 = (*(int (__fastcall **)(PodzolTile *))(*(_DWORD *)v859 + 268))(v859);
  v861 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v860 + 256))(v860, 1056964608);
  v862 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v861 + 240))(v861, &Tile::SOUND_GRAVEL);
  v863 = Tile::setCategory(v862, 1);
  v864 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v863 + 212);
  sub_3AC20C(&v1138, "dirt.podzol", &v1136);
  Tile::podzol = v864(v863, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v865 = (BeetrootTile *)operator new(0xB4u);
  BeetrootTile::BeetrootTile(v865, 244);
  v866 = (*(int (__fastcall **)(BeetrootTile *))(*(_DWORD *)v865 + 268))(v865);
  v867 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v866 + 256))(v866, 0);
  v868 = Tile::setCategory(v867, 2);
  v869 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v868 + 212);
  sub_3AC20C(&v1138, "beetroot", &v1136);
  Tile::beetroot = v869(v868, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  v870 = (StonecutterTile *)operator new(0x10Cu);
  StonecutterTile::StonecutterTile(v870, 245);
  v871 = (*(int (__fastcall **)(StonecutterTile *))(*(_DWORD *)v870 + 268))(v870);
  v872 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v871 + 256))(v871, 1075838976);
  v873 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v872 + 240))(v872, &Tile::SOUND_STONE);
  v874 = Tile::setCategory(v873, 2);
  v875 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v874 + 212);
  sub_3AC20C(&v1138, "stonecutter", &v1136);
  Tile::stonecutterBench = v875(v874, &v1138);
  sub_3AA720(v1138 - 12, &v1137);
  sub_3AC20C(&v1137, "glowing_obsidian", v1134);
  v876 = operator new(0x90u);
  Tile::Tile(v876, 246, (const void **)&v1137, Material::stone);
  *(_BYTE *)(v876 + 140) = 1;
  *(_DWORD *)(v876 + 132) = 255;
  *(_DWORD *)v876 = &off_42E2C8;
  v877 = Tile::init(v876);
  v878 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v877 + 256))(v877, 1092616192);
  v879 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v878 + 248))(v878, 1063256064);
  v880 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v879 + 252))(v879, 1157234688);
  v881 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v880 + 240))(v880, &Tile::SOUND_STONE);
  v882 = Tile::setCategory(v881, 2);
  v883 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v882 + 212);
  sub_3AC20C(&v1138, "glowingobsidian", &v1135);
  Tile::glowingObsidian = v883(v882, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "reactor_core", v1134);
  v884 = operator new(0xECu);
  NetherReactorTile::NetherReactorTile(v884, 247, &v1137, Material::metal);
  v885 = (*(int (__fastcall **)(int))(*(_DWORD *)v884 + 268))(v884);
  v886 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v885 + 256))(v885, 1077936128);
  v887 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v886 + 240))(v886, &Tile::SOUND_METAL);
  v888 = Tile::setCategory(v887, 2);
  v889 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v888 + 212);
  sub_3AC20C(&v1138, "netherreactor", &v1135);
  Tile::netherReactor = v889(v888, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "missing_tile", v1134);
  v890 = operator new(0x8Cu);
  Tile::Tile(v890, 248, (const void **)&v1137, Material::dirt);
  v891 = (*(int (__fastcall **)(int))(*(_DWORD *)v890 + 268))(v890);
  v892 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v891 + 256))(v891, 1065353216);
  v893 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v892 + 240))(v892, &Tile::SOUND_GRAVEL);
  v894 = Tile::setCategory(v893, 1);
  v895 = *(int (__fastcall **)(Item *, char **))(*(_DWORD *)v894 + 212);
  v1073 = (Item *)v894;
  sub_3AC20C(&v1138, "info_update", &v1135);
  Tile::info_updateGame1 = v895(v1073, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  sub_3AC20C(&v1137, "missing_tile", v1134);
  v896 = operator new(0x8Cu);
  Tile::Tile(v896, 249, (const void **)&v1137, Material::dirt);
  v897 = (*(int (__fastcall **)(int))(*(_DWORD *)v896 + 268))(v896);
  v898 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v897 + 256))(v897, 1065353216);
  v899 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v898 + 240))(v898, &Tile::SOUND_GRAVEL);
  v900 = Tile::setCategory(v899, 1);
  v901 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v900 + 212);
  sub_3AC20C(&v1138, "info_update", &v1135);
  Tile::info_updateGame2 = v901(v900, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  v902 = (Tile *)operator new(0x8Cu);
  Tile::Tile(v902, 255, (const Material *)Material::dirt);
  Tile::info_reserved6 = (*(int (__fastcall **)(Tile *))(*(_DWORD *)v902 + 268))(v902);
  sub_3AC20C(&v1137, "fire", v1134);
  v903 = operator new(0x8A8u);
  FireTile::FireTile(v903, 51, &v1137);
  v904 = (*(int (__fastcall **)(int))(*(_DWORD *)v903 + 268))(v903);
  v905 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v904 + 256))(v904, 0);
  v906 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v905 + 248))(v905, 1065353216);
  v907 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v906 + 240))(v906, &Tile::SOUND_WOOD);
  v908 = Tile::setCategory(v907, 1);
  v909 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v908 + 212);
  sub_3AC20C(&v1138, "fire", &v1135);
  Tile::fire = v909(v908, &v1138);
  sub_3AA720(v1138 - 12, &v1136);
  sub_3AA720(v1137 - 12, &v1138);
  v910 = *(unsigned __int8 *)(Tile::rock + 68);
  v911 = (AuxDataTileItem *)operator new(0x50u);
  AuxDataTileItem::AuxDataTileItem(v911, v910 - 256, (Tile *)Tile::rock);
  v912 = Item::setCategory(v911, 1);
  v1074 = *(Item **)(*(_DWORD *)v912 + 140);
  sub_3AC20C(&v1138, "stone", &v1136);
  v913 = ((int (__fastcall *)(int, char **))v1074)(v912, &v1138);
  v914 = v1138;
  Item::items[v910] = v913;
  sub_3AA720(v914 - 12, &v1137);
  v915 = *(unsigned __int8 *)(Tile::dirt + 68);
  v1075 = (Item *)operator new(0x50u);
  AuxDataTileItem::AuxDataTileItem(v1075, v915 - 256, (Tile *)Tile::dirt);
  v916 = (Item *)Item::setCategory(v1075, 1);
  v917 = *(int (__fastcall **)(Item *, char **))(*(_DWORD *)v916 + 140);
  v1076 = v916;
  sub_3AC20C(&v1138, "dirt", &v1136);
  v918 = v917(v1076, &v1138);
  v919 = v1138;
  Item::items[v915] = v918;
  sub_3AA720(v919 - 12, &v1137);
  v920 = *(unsigned __int8 *)(Tile::sand + 68);
  v1077 = (Item *)operator new(0x50u);
  AuxDataTileItem::AuxDataTileItem(v1077, v920 - 256, (Tile *)Tile::sand);
  v921 = (Item *)Item::setCategory(v1077, 1);
  v922 = *(int (__fastcall **)(Item *, char **))(*(_DWORD *)v921 + 140);
  v1078 = v921;
  sub_3AC20C(&v1138, "sand", &v1136);
  v923 = v922(v1078, &v1138);
  v924 = v1138;
  Item::items[v920] = v923;
  sub_3AA720(v924 - 12, &v1137);
  v925 = *(unsigned __int8 *)(Tile::stainedClay + 68);
  v1079 = (Item *)operator new(0x50u);
  AuxDataTileItem::AuxDataTileItem(v1079, v925 - 256, (Tile *)Tile::stainedClay);
  v926 = (Item *)Item::setCategory(v1079, 1);
  v927 = *(int (__fastcall **)(Item *, char **))(*(_DWORD *)v926 + 140);
  v1080 = v926;
  sub_3AC20C(&v1138, "stained_hardened_clay", &v1136);
  v928 = v927(v1080, &v1138);
  v929 = v1138;
  Item::items[v925] = v928;
  sub_3AA720(v929 - 12, &v1137);
  v1125 = *(unsigned __int8 *)(Tile::cloth + 68);
  v930 = (TileItem *)operator new(0x50u);
  v1121 = (Item *)Tile::cloth;
  v931 = v930;
  TileItem::TileItem(v930, v1125 - 256);
  *((_DWORD *)v931 + 19) = v1121;
  *(_DWORD *)v931 = &off_42D438;
  Item::setMaxDamage(v931, 0);
  Item::setStackedByData(v931, 1);
  v932 = Item::setCategory(v931, 2);
  v933 = *(int (__fastcall **)(int, char **))(*(_DWORD *)v932 + 140);
  v1070 = v932;
  sub_3AC20C(&v1138, "cloth", &v1136);
  v934 = v933(v1070, &v1138);
  v935 = v1138;
  Item::items[v1125] = v934;
  sub_3AA720(v935 - 12, &v1137);
  v1126 = *(unsigned __int8 *)(Tile::woolCarpet + 68);
  v936 = (TileItem *)operator new(0x50u);
  v1122 = (Item *)Tile::woolCarpet;
  v937 = v936;
  TileItem::TileItem(v936, v1126 - 256);
  *(_DWORD *)v937 = &off_42D438;
  *((_DWORD *)v937 + 19) = v1122;
  Item::setMaxDamage(v937, 0);
  Item::setStackedByData(v937, 1);
  v938 = (Item *)Item::setCategory(v937, 2);
  v939 = *(int (__fastcall **)(Item *, char **))(*(_DWORD *)v938 + 140);
  v1081 = v938;
  sub_3AC20C(&v1138, "woolCarpet", &v1136);
  v940 = v939(v1081, &v1138);
  v941 = v1138;
  Item::items[v1126] = v940;
  sub_3AA720(v941 - 12, &v1137);
  v942 = *(unsigned __int8 *)(Tile::log + 68);
  v1082 = (Item *)operator new(0x50u);
  AuxDataTileItem::AuxDataTileItem(v1082, v942 - 256, (Tile *)Tile::log);
  v943 = (Item *)Item::setCategory(v1082, 1);
  v944 = *(int (__fastcall **)(Item *, char **))(*(_DWORD *)v943 + 140);
  v1083 = v943;
  sub_3AC20C(&v1138, "log", &v1136);
  v945 = v944(v1083, &v1138);
  v946 = v1138;
  Item::items[v942] = v945;
  sub_3AA720(v946 - 12, &v1137);
  v947 = *(unsigned __int8 *)(Tile::fence + 68);
  v1084 = (Item *)operator new(0x50u);
  AuxDataTileItem::AuxDataTileItem(v1084, v947 - 256, (Tile *)Tile::fence);
  v948 = (Item *)Item::setCategory(v1084, 2);
  v949 = *(int (__fastcall **)(Item *, char **))(*(_DWORD *)v948 + 140);
  v1085 = v948;
  sub_3AC20C(&v1138, "fence", &v1136);
  v950 = v949(v1085, &v1138);
  v951 = v1138;
  Item::items[v947] = v950;
  sub_3AA720(v951 - 12, &v1137);
  v952 = *(unsigned __int8 *)(Tile::stoneBrickSmooth + 68);
  v1086 = (Item *)operator new(0x50u);
  AuxDataTileItem::AuxDataTileItem(v1086, v952 - 256, (Tile *)Tile::stoneBrickSmooth);
  v953 = (Item *)Item::setCategory(v1086, 1);
  v954 = *(int (__fastcall **)(Item *, char **))(*(_DWORD *)v953 + 140);
  v1087 = v953;
  sub_3AC20C(&v1138, "stonebricksmooth", &v1136);
  v955 = v954(v1087, &v1138);
  v956 = v1138;
  Item::items[v952] = v955;
  sub_3AA720(v956 - 12, &v1137);
  v957 = *(unsigned __int8 *)(Tile::stoneSlabHalf + 68);
  v958 = (TileItem *)operator new(0x4Cu);
  TileItem::TileItem(v958, v957 - 256);
  *(_DWORD *)v958 = &off_42D578;
  Item::setMaxDamage(v958, 0);
  Item::setStackedByData(v958, 1);
  v959 = Item::setCategory(v958, 1);
  v1088 = *(Item **)(*(_DWORD *)v959 + 140);
  sub_3AC20C(&v1138, "stoneSlab", &v1136);
  v960 = ((int (__fastcall *)(int, char **))v1088)(v959, &v1138);
  v961 = v1138;
  Item::items[v957] = v960;
  sub_3AA720(v961 - 12, &v1137);
  v962 = *(unsigned __int8 *)(Tile::sapling + 68);
  v963 = (TileItem *)operator new(0x4Cu);
  TileItem::TileItem(v963, v962 - 256);
  *(_DWORD *)v963 = &off_42D618;
  Item::setMaxDamage(v963, 0);
  Item::setStackedByData(v963, 1);
  v964 = Item::setCategory(v963, 2);
  v1089 = *(Item **)(*(_DWORD *)v964 + 140);
  sub_3AC20C(&v1138, "sapling", &v1136);
  v965 = ((int (__fastcall *)(int, char **))v1089)(v964, &v1138);
  v966 = v1138;
  Item::items[v962] = v965;
  sub_3AA720(v966 - 12, &v1137);
  v1127 = *(unsigned __int8 *)(Tile::leaves + 68);
  v967 = (TileItem *)operator new(0x50u);
  v1123 = (Item *)Tile::leaves;
  v968 = v967;
  TileItem::TileItem(v967, v1127 - 256);
  *((_DWORD *)v968 + 19) = v1123;
  *(_DWORD *)v968 = &off_42D4D8;
  Item::setMaxDamage(v968, 0);
  Item::setStackedByData(v968, 1);
  v969 = (Item *)Item::setCategory(v968, 2);
  v970 = *(int (__fastcall **)(Item *, char **))(*(_DWORD *)v969 + 140);
  v1090 = v969;
  sub_3AC20C(&v1138, "leaves", &v1136);
  v971 = v970(v1090, &v1138);
  v972 = v1138;
  Item::items[v1127] = v971;
  sub_3AA720(v972 - 12, &v1137);
  v1128 = *(unsigned __int8 *)(Tile::leaves2 + 68);
  v973 = (TileItem *)operator new(0x50u);
  v1091 = (Item *)Tile::leaves2;
  v974 = v973;
  TileItem::TileItem(v973, v1128 - 256);
  *((_DWORD *)v974 + 19) = v1091;
  *(_DWORD *)v974 = &off_42D4D8;
  Item::setMaxDamage(v974, 0);
  Item::setStackedByData(v974, 1);
  v975 = (Item *)Item::setCategory(v974, 2);
  v976 = *(int (__fastcall **)(Item *, char **))(*(_DWORD *)v975 + 140);
  v1092 = v975;
  sub_3AC20C(&v1138, "leaves", &v1136);
  v977 = v976(v1092, &v1138);
  v978 = v1138;
  Item::items[v1128] = v977;
  sub_3AA720(v978 - 12, &v1137);
  v979 = *(unsigned __int8 *)(Tile::sandStone + 68);
  v1093 = (Item *)operator new(0x50u);
  AuxDataTileItem::AuxDataTileItem(v1093, v979 - 256, (Tile *)Tile::sandStone);
  v980 = (Item *)Item::setCategory(v1093, 1);
  v981 = *(int (__fastcall **)(Item *, char **))(*(_DWORD *)v980 + 140);
  v1094 = v980;
  sub_3AC20C(&v1138, "sandStone", &v1136);
  v982 = v981(v1094, &v1138);
  v983 = v1138;
  Item::items[v979] = v982;
  sub_3AA720(v983 - 12, &v1137);
  v984 = *(unsigned __int8 *)(Tile::woodSlabHalf + 68);
  v1095 = (Item *)operator new(0x50u);
  WoodSlabTile::Item::Item(v1095, v984 - 256);
  v985 = (Item *)Item::setCategory(v1095, 1);
  v986 = *(int (__fastcall **)(Item *, char **))(*(_DWORD *)v985 + 140);
  v1096 = v985;
  sub_3AC20C(&v1138, "woodSlab", &v1136);
  v987 = v986(v1096, &v1138);
  v988 = v1138;
  Item::items[v984] = v987;
  sub_3AA720(v988 - 12, &v1137);
  v989 = *(unsigned __int8 *)(Tile::yellowFlower + 68);
  v1097 = (Item *)operator new(0x50u);
  AuxDataTileItem::AuxDataTileItem(v1097, v989 - 256, (Tile *)Tile::yellowFlower);
  v990 = (Item *)Item::setCategory(v1097, 2);
  v991 = *(int (__fastcall **)(Item *, char **))(*(_DWORD *)v990 + 140);
  v1098 = v990;
  sub_3AC20C(&v1138, "flower1", &v1136);
  v992 = v991(v1098, &v1138);
  v993 = v1138;
  Item::items[v989] = v992;
  sub_3AA720(v993 - 12, &v1137);
  v994 = *(unsigned __int8 *)(Tile::redFlower + 68);
  v1099 = (Item *)operator new(0x50u);
  AuxDataTileItem::AuxDataTileItem(v1099, v994 - 256, (Tile *)Tile::redFlower);
  v995 = (Item *)Item::setCategory(v1099, 2);
  v996 = *(int (__fastcall **)(Item *, char **))(*(_DWORD *)v995 + 140);
  v1100 = v995;
  sub_3AC20C(&v1138, "flower2", &v1136);
  v997 = v996(v1100, &v1138);
  v998 = v1138;
  Item::items[v994] = v997;
  sub_3AA720(v998 - 12, &v1137);
  v999 = *(unsigned __int8 *)(Tile::doublePlant + 68);
  v1101 = (Item *)operator new(0x50u);
  AuxDataTileItem::AuxDataTileItem(v1101, v999 - 256, (Tile *)Tile::doublePlant);
  v1000 = (Item *)Item::setCategory(v1101, 2);
  v1001 = *(int (__fastcall **)(Item *, char **))(*(_DWORD *)v1000 + 140);
  v1102 = v1000;
  sub_3AC20C(&v1138, "double_plant", &v1136);
  v1002 = v1001(v1102, &v1138);
  v1003 = v1138;
  Item::items[v999] = v1002;
  sub_3AA720(v1003 - 12, &v1137);
  v1004 = *(unsigned __int8 *)(Tile::waterlily + 68);
  v1124 = (Item *)operator new(0x4Cu);
  TileItem::TileItem(v1124, v1004 - 256);
  *(_DWORD *)v1124 = &off_42F908;
  v1005 = (Item *)Item::setCategory(v1124, 2);
  v1006 = *(int (__fastcall **)(Item *, char **))(*(_DWORD *)v1005 + 140);
  v1103 = v1005;
  sub_3AC20C(&v1138, "waterlily", &v1136);
  v1007 = v1006(v1103, &v1138);
  v1008 = v1138;
  Item::items[v1004] = v1007;
  sub_3AA720(v1008 - 12, &v1137);
  v1009 = *(unsigned __int8 *)(Tile::wood + 68);
  v1104 = (Item *)operator new(0x50u);
  AuxDataTileItem::AuxDataTileItem(v1104, v1009 - 256, (Tile *)Tile::wood);
  v1010 = (Item *)Item::setCategory(v1104, 1);
  v1011 = *(int (__fastcall **)(Item *, char **))(*(_DWORD *)v1010 + 140);
  v1105 = v1010;
  sub_3AC20C(&v1138, "wood", &v1136);
  v1012 = v1011(v1105, &v1138);
  v1013 = v1138;
  Item::items[v1009] = v1012;
  sub_3AA720(v1013 - 12, &v1137);
  v1014 = *(unsigned __int8 *)(Tile::quartzBlock + 68);
  v1106 = (Item *)operator new(0x50u);
  AuxDataTileItem::AuxDataTileItem(v1106, v1014 - 256, (Tile *)Tile::quartzBlock);
  v1015 = (Item *)Item::setCategory(v1106, 1);
  v1016 = *(int (__fastcall **)(Item *, char **))(*(_DWORD *)v1015 + 140);
  v1107 = v1015;
  sub_3AC20C(&v1138, "quartzBlock", &v1136);
  v1017 = v1016(v1107, &v1138);
  v1018 = v1138;
  Item::items[v1014] = v1017;
  sub_3AA720(v1018 - 12, &v1137);
  v1019 = *(unsigned __int8 *)(Tile::cobbleWall + 68);
  v1108 = (Item *)operator new(0x50u);
  AuxDataTileItem::AuxDataTileItem(v1108, v1019 - 256, (Tile *)Tile::cobbleWall);
  v1020 = (Item *)Item::setCategory(v1108, 2);
  v1021 = *(int (__fastcall **)(Item *, char **))(*(_DWORD *)v1020 + 140);
  v1109 = v1020;
  sub_3AC20C(&v1138, "cobbleWall.normal", &v1136);
  v1022 = v1021(v1109, &v1138);
  v1023 = v1138;
  Item::items[v1019] = v1022;
  sub_3AA720(v1023 - 12, &v1137);
  v1024 = *(unsigned __int8 *)(Tile::tallgrass + 68);
  v1110 = (Item *)operator new(0x50u);
  AuxDataTileItem::AuxDataTileItem(v1110, v1024 - 256, (Tile *)Tile::tallgrass);
  v1025 = (Item *)Item::setCategory(v1110, 2);
  v1026 = *(int (__fastcall **)(Item *, char **))(*(_DWORD *)v1025 + 140);
  v1111 = v1025;
  sub_3AC20C(&v1138, "tallgrass", &v1136);
  v1027 = v1026(v1111, &v1138);
  v1028 = v1138;
  Item::items[v1024] = v1027;
  sub_3AA720(v1028 - 12, &v1137);
  v1029 = *(unsigned __int8 *)(Tile::brownMushroomBlock + 68);
  v1112 = (Item *)operator new(0x50u);
  AuxDataTileItem::AuxDataTileItem(v1112, v1029 - 256, (Tile *)Tile::brownMushroomBlock);
  v1030 = (Item *)Item::setCategory(v1112, 2);
  v1031 = *(int (__fastcall **)(Item *, char **))(*(_DWORD *)v1030 + 140);
  v1113 = v1030;
  sub_3AC20C(&v1138, "brownHugeMushroom", &v1136);
  v1032 = v1031(v1113, &v1138);
  v1033 = v1138;
  Item::items[v1029] = v1032;
  sub_3AA720(v1033 - 12, &v1137);
  v1034 = *(unsigned __int8 *)(Tile::redMushroomBlock + 68);
  v1114 = (Item *)operator new(0x50u);
  AuxDataTileItem::AuxDataTileItem(v1114, v1034 - 256, (Tile *)Tile::redMushroomBlock);
  v1035 = (Item *)Item::setCategory(v1114, 2);
  v1036 = *(int (__fastcall **)(Item *, char **))(*(_DWORD *)v1035 + 140);
  v1115 = v1035;
  sub_3AC20C(&v1138, "redHugeMushroom", &v1136);
  v1037 = v1036(v1115, &v1138);
  v1038 = v1138;
  Item::items[v1034] = v1037;
  sub_3AA720(v1038 - 12, &v1137);
  v1039 = *(unsigned __int8 *)(Tile::log2 + 68);
  v1116 = (Item *)operator new(0x50u);
  AuxDataTileItem::AuxDataTileItem(v1116, v1039 - 256, (Tile *)Tile::log2);
  v1040 = Item::setCategory(v1116, 1);
  v1117 = *(Item **)(*(_DWORD *)v1040 + 140);
  sub_3AC20C(&v1138, "log", &v1136);
  v1041 = ((int (__fastcall *)(int, char **))v1117)(v1040, &v1138);
  v1042 = v1138;
  Item::items[v1039] = v1041;
  sub_3AA720(v1042 - 12, &v1137);
  v1043 = *(unsigned __int8 *)(Tile::endPortalFrame + 68);
  v1118 = (Item *)operator new(0x50u);
  AuxDataTileItem::AuxDataTileItem(v1118, v1043 - 256, (Tile *)Tile::endPortalFrame);
  v1044 = Item::setCategory(v1118, 2);
  v1119 = *(Item **)(*(_DWORD *)v1044 + 140);
  sub_3AC20C(&v1138, "endPortalFrame", &v1136);
  v1045 = ((int (__fastcall *)(int, char **))v1119)(v1044, &v1138);
  v1046 = v1138;
  Item::items[v1043] = v1045;
  sub_3AA720(v1046 - 12, &v1137);
  v1047 = Tile::tiles;
  while ( 1 )
  {
    if ( !*v1047++ )
    {
      if ( !v752 )
        goto LABEL_9;
      sub_3AC20C(&v1137, "missing_tile", v1134);
      v1049 = operator new(0x8Cu);
      Tile::Tile(v1049, v752, (const void **)&v1137, Material::air);
      v1050 = (*(int (__fastcall **)(int))(*(_DWORD *)v1049 + 268))(v1049);
      v1051 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v1050 + 256))(v1050, 0);
      v1052 = (*(int (__fastcall **)(int, void *))(*(_DWORD *)v1051 + 240))(v1051, &Tile::SOUND_GRAVEL);
      v1053 = Tile::setCategory(v1052, 1);
      v1120 = *(Item **)(*(_DWORD *)v1053 + 212);
      sub_3AC20C(&v1138, "info_update", &v1135);
      ((void (__fastcall *)(int, char **))v1120)(v1053, &v1138);
      v1054 = v1138 - 12;
      if ( v1138 - 12 != (char *)&dword_FAFC38 )
      {
        v1060 = (unsigned int *)(v1138 - 4);
        __dmb(0xFu);
        do
          v1061 = __ldrex(v1060);
        while ( __strex(v1061 - 1, v1060) );
        __dmb(0xFu);
        if ( v1061 <= 0 )
          operator delete(v1054);
      }
      v1055 = v1137 - 12;
      if ( v1137 - 12 != (char *)&dword_FAFC38 )
      {
        v1056 = (unsigned int *)(v1137 - 4);
        __dmb(0xFu);
        do
          v1057 = __ldrex(v1056);
        while ( __strex(v1057 - 1, v1056) );
        __dmb(0xFu);
        if ( v1057 <= 0 )
          operator delete(v1055);
      }
      goto LABEL_8;
    }
    if ( !Item::items[v750] )
      break;
LABEL_8:
    if ( v753 == 256 )
      return;
LABEL_9:
    ++v752;
    ++v750;
    ++v753;
  }
  v1058 = (TileItem *)operator new(0x4Cu);
  TileItem::TileItem(v1058, v752 - 256);
  v1059 = *(v1047 - 1);
  Item::items[v750] = v1058;
  *((_DWORD *)v1058 + 14) = *(_DWORD *)(v1059 + 124);
  if ( v753 != 256 )
    goto LABEL_9;
}


// ===== DATA _ZTV4Tile @ 0x431788 =====
// hex: 00000000000000004da31c0075b41c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZN4Tile5solidE_ptr @ 0x4815d0 =====
// hex: 4cd1f9007079420090794200c8794200007a4200187a4200c8824200fc0bfa00
// ===== DATA _ZN4Tile9redFlowerE_ptr @ 0x4815f0 =====
// hex: dccbf900c07a4200287b4200a0f443006c0cfa00907b420014f73e00bcbcf500
// ===== DATA _ZN4Tile5grassE_ptr @ 0x481654 =====
// hex: 04ccf9000cccf90014ccf9001028fa0020ccf90034caf9009ccbf900fcd8f900
// ===== DATA _ZN4Tile4dirtE_ptr @ 0x481658 =====
// hex: 0cccf90014ccf9001028fa0020ccf90034caf9009ccbf900fcd8f90080fcfa00
// ===== DATA _ZN4Tile4rockE_ptr @ 0x48165c =====
// hex: 14ccf9001028fa0020ccf90034caf9009ccbf900fcd8f90080fcfa00c0984200
// ===== DATA _ZN4Tile9calmWaterE_ptr @ 0x481664 =====
// hex: 20ccf90034caf9009ccbf900fcd8f90080fcfa00c0984200508f4200d409fa00
// ===== DATA _ZN4Tile9waterlilyE_ptr @ 0x481668 =====
// hex: 34caf9009ccbf900fcd8f90080fcfa00c0984200508f4200d409fa0000904200
// ===== DATA _ZN4Tile6ladderE_ptr @ 0x48166c =====
// hex: 9ccbf900fcd8f90080fcfa00c0984200508f4200d409fa0000904200e80c4400
// ===== DATA _ZN4Tile5tilesE_ptr @ 0x4816b8 =====
// hex: 4cd4f90048a24200088f4200809b420080894200700cfa0098faf90038aef500
// ===== DATA _ZTV4Tile_ptr @ 0x481718 =====
// hex: 8817430028874200f8954200e0824300487d4200b0784200a087420090884200
// ===== DATA _ZN4Tile6podzolE_ptr @ 0x481798 =====
// hex: 08ccf90012083f0028caf900f8cbf900d80cfa00d40bfa0090bdf900e8faf900
// ===== DATA _ZN4Tile14grassPathBlockE_ptr @ 0x4817a0 =====
// hex: 28caf900f8cbf900d80cfa00d40bfa0090bdf900e8faf900d022fa0004aef500
// ===== DATA _ZN4Tile8farmlandE_ptr @ 0x4817a4 =====
// hex: f8cbf900d80cfa00d40bfa0090bdf900e8faf900d022fa0004aef500d4adf500
// ===== DATA _ZN4Tile5waterE_ptr @ 0x4817c8 =====
// hex: 78cbf900c8864200487a420018884200c0a9f500088942003cc9f90034c9f900
// ===== DATA _ZN4Tile12translucencyE_ptr @ 0x4817e8 =====
// hex: 4ccdf90090caf900c4cbf9002089420010aef500dcaaf500d427fa00188a4200
// ===== DATA _ZN4Tile7leaves2E_ptr @ 0x4817ec =====
// hex: 90caf900c4cbf9002089420010aef500dcaaf500d427fa00188a420000d9f900
// ===== DATA _ZN4Tile6leavesE_ptr @ 0x4817f0 =====
// hex: c4cbf9002089420010aef500dcaaf500d427fa00188a420000d9f9004cd3f900
// ===== DATA _ZN4Tile10lightBlockE_ptr @ 0x48180c =====
// hex: 4cd3f900a88c4200fccaf9002cccf900cccaf9007ccbf90004d9f9004cd2f900
// ===== DATA _ZN4Tile5fenceE_ptr @ 0x481814 =====
// hex: fccaf9002cccf900cccaf9007ccbf90004d9f9004cd2f90058f9f90054f9f900
// ===== DATA _ZN4Tile5glassE_ptr @ 0x481818 =====
// hex: 2cccf900cccaf9007ccbf90004d9f9004cd2f90058f9f90054f9f900f0f9f900
// ===== DATA _ZN4Tile10cobbleWallE_ptr @ 0x48181c =====
// hex: cccaf9007ccbf90004d9f9004cd2f90058f9f90054f9f900f0f9f90090f9f900
// ===== DATA _ZN4Tile10mobSpawnerE_ptr @ 0x481820 =====
// hex: 7ccbf90004d9f9004cd2f90058f9f90054f9f900f0f9f90090f9f900c8f9f900
// ===== DATA _ZN4Tile13lightEmissionE_ptr @ 0x481828 =====
// hex: 4cd2f90058f9f90054f9f900f0f9f90090f9f900c8f9f900008e4200c4a9f500
// ===== DATA _ZN4Tile4fireE_ptr @ 0x48184c =====
// hex: 70cbf90038924200cccbf9008ccaf90040ccf90038ccf90040cbf9003ccbf900
// ===== DATA _ZN4Tile3logE_ptr @ 0x481854 =====
// hex: cccbf9008ccaf90040ccf90038ccf90040cbf9003ccbf90044ccf90070caf900
// ===== DATA _ZN4Tile4log2E_ptr @ 0x481858 =====
// hex: 8ccaf90040ccf90038ccf90040cbf9003ccbf90044ccf90070caf90024ccf900
// ===== DATA _ZN4Tile10stoneBrickE_ptr @ 0x48185c =====
// hex: 40ccf90038ccf90040cbf9003ccbf90044ccf90070caf90024ccf90080cbf900
// ===== DATA _ZN4Tile4woodE_ptr @ 0x481860 =====
// hex: 38ccf90040cbf9003ccbf90044ccf90070caf90024ccf90080cbf900f8d8f900
// ===== DATA _ZN4Tile11stairs_woodE_ptr @ 0x481864 =====
// hex: 40cbf9003ccbf90044ccf90070caf90024ccf90080cbf900f8d8f90034cbf900
// ===== DATA _ZN4Tile12stairs_stoneE_ptr @ 0x481868 =====
// hex: 3ccbf90044ccf90070caf90024ccf90080cbf900f8d8f90034cbf90090cbf900
// ===== DATA _ZN4Tile9sandStoneE_ptr @ 0x48186c =====
// hex: 44ccf90070caf90024ccf90080cbf900f8d8f90034cbf90090cbf90098caf900
// ===== DATA _ZN4Tile16stairs_sandStoneE_ptr @ 0x481870 =====
// hex: 70caf90024ccf90080cbf900f8d8f90034cbf90090cbf90098caf9005ccbf900
// ===== DATA _ZN4Tile9thinGlassE_ptr @ 0x481874 =====
// hex: 24ccf90080cbf900f8d8f90034cbf90090cbf90098caf9005ccbf900f4cbf900
// ===== DATA _ZN4Tile5torchE_ptr @ 0x481878 =====
// hex: 80cbf900f8d8f90034cbf90090cbf90098caf9005ccbf900f4cbf900e4cbf900
// ===== DATA _ZN4Tile9door_woodE_ptr @ 0x481880 =====
// hex: 34cbf90090cbf90098caf9005ccbf900f4cbf900e4cbf900e092420018934200
// ===== DATA _ZN4Tile9bookshelfE_ptr @ 0x481884 =====
// hex: 90cbf90098caf9005ccbf900f4cbf900e4cbf900e09242001893420050934200
// ===== DATA _ZN4Tile10woolCarpetE_ptr @ 0x481888 =====
// hex: 98caf9005ccbf900f4cbf900e4cbf900e0924200189342005093420088934200
// ===== DATA _ZN4Tile9workBenchE_ptr @ 0x48188c =====
// hex: 5ccbf900f4cbf900e4cbf900e0924200189342005093420088934200c0934200
// ===== DATA _ZN4Tile9stoneSlabE_ptr @ 0x481890 =====
// hex: f4cbf900e4cbf900e0924200189342005093420088934200c0934200f8934200
// ===== DATA _ZN4Tile5clothE_ptr @ 0x481894 =====
// hex: e4cbf900e0924200189342005093420088934200c0934200f893420030944200
// ===== DATA _ZN4Tile5cropsE_ptr @ 0x4818b4 =====
// hex: 54cbf900c4caf900c8caf90068944200a0944200d89442001095420070924200
// ===== DATA _ZN4Tile8potatoesE_ptr @ 0x4818b8 =====
// hex: c4caf900c8caf90068944200a0944200d8944200109542007092420048954200
// ===== DATA _ZN4Tile7carrotsE_ptr @ 0x4818bc =====
// hex: c8caf90068944200a0944200d8944200109542007092420048954200a0974200
// ===== DATA _ZN4Tile10goldenRailE_ptr @ 0x481904 =====
// hex: 24cbf90000ff3e0001ff3e0020cbf900f87b4200000b4800100b4800380a4800
// ===== DATA _ZN4Tile13activatorRailE_ptr @ 0x481910 =====
// hex: 20cbf900f87b4200000b4800100b4800380a4800c07b4200509a4200c426fa00
// ===== DATA _ZN4Tile5chestE_ptr @ 0x4819d0 =====
// hex: 48cbf900eccbf900e8cbf9005563180098adf50050adf50068adf50038adf500
// ===== DATA _ZN4Tile8woodSlabE_ptr @ 0x4819d4 =====
// hex: eccbf900e8cbf9005563180098adf50050adf50068adf50038adf50020adf500
// ===== DATA _ZN4Tile12woodSlabHalfE_ptr @ 0x4819d8 =====
// hex: e8cbf9005563180098adf50050adf50068adf50038adf50020adf50008adf500
// ===== DATA _ZN4Tile13stoneSlabHalfE_ptr @ 0x481a60 =====
// hex: f0cbf90074cbf9007ccaf90050cbf900a40bfa00500dfa004c0dfa00d00cfa00
// ===== DATA _ZN4Tile4lavaE_ptr @ 0x481a64 =====
// hex: 74cbf9007ccaf90050cbf900a40bfa00500dfa004c0dfa00d00cfa00640dfa00
// ===== DATA _ZN4Tile9ironFenceE_ptr @ 0x481a68 =====
// hex: 7ccaf90050cbf900a40bfa00500dfa004c0dfa00d00cfa00640dfa00700dfa00
// ===== DATA _ZN4Tile7furnaceE_ptr @ 0x481a6c =====
// hex: 50cbf900a40bfa00500dfa004c0dfa00d00cfa00640dfa00700dfa00480dfa00
// ===== DATA _ZN4Tile8obsidianE_ptr @ 0x481a9c =====
// hex: 98cbf90034ccf9005c0cfa0070954200c40cfa00400cfa00f80bfa00f80cfa00
// ===== DATA _ZN4Tile7saplingE_ptr @ 0x481aa0 =====
// hex: 34ccf9005c0cfa0070954200c40cfa00400cfa00f80bfa00f80cfa001c0cfa00
// ===== DATA _ZN4Tile12yellowFlowerE_ptr @ 0x481adc =====
// hex: e0cbf900c0caf9003ccaf90014083f0013083f0010083f000f083f00087f4200
// ===== DATA _ZN4Tile8beetrootE_ptr @ 0x481ae0 =====
// hex: c0caf9003ccaf90014083f0013083f0010083f000f083f00087f4200287f4200
// ===== DATA _ZN4Tile11doublePlantE_ptr @ 0x481ae4 =====
// hex: 3ccaf90014083f0013083f0010083f000f083f00087f4200287f4200487f4200
// ===== DATA _ZN4Tile6gravelE_ptr @ 0x481c88 =====
// hex: 18ccf90000b94200b0bb420008c7420058ca420068c7420070cf4200c8bd4200
// ===== DATA _ZN4Tile4snowE_ptr @ 0x481d70 =====
// hex: c8cbf90010bc42001cccf90014bcf50028be420068ed470028b84200a8bf4200
// ===== DATA _ZN4Tile8calmLavaE_ptr @ 0x481d78 =====
// hex: 1cccf90014bcf50028be420068ed470028b84200a8bf420008bcf50010def900
// ===== DATA _ZN4Tile15monsterStoneEggE_ptr @ 0x481dbc =====
// hex: 04cbf90030a9420018c9f900795d1a0058c84200c0a9420048ccf9003cbbf500
// ===== DATA _ZN4Tile4sandE_ptr @ 0x481dd4 =====
// hex: 48ccf9003cbbf500b8ca420030cbf90058cb4200ecf63e00b8c94200d0baf500
// ===== DATA _ZN4Tile9door_ironE_ptr @ 0x481de0 =====
// hex: 30cbf90058cb4200ecf63e00b8c94200d0baf500c0ce420038aa420058aa4200
// ===== DATA _ZN4Tile12stairs_brickE_ptr @ 0x481e80 =====
// hex: 38cbf9003cccf90088caf90000cbf90068caf9006ccaf90074caf90084caf900
// ===== DATA _ZN4Tile8redBrickE_ptr @ 0x481e84 =====
// hex: 3cccf90088caf90000cbf90068caf9006ccaf90074caf90084caf900680cfa00
// ===== DATA _ZN4Tile23stairs_stoneBrickSmoothE_ptr @ 0x481e88 =====
// hex: 88caf90000cbf90068caf9006ccaf90074caf90084caf900680cfa00b4caf900
// ===== DATA _ZN4Tile16stoneBrickSmoothE_ptr @ 0x481e8c =====
// hex: 00cbf90068caf9006ccaf90074caf90084caf900680cfa00b4caf900b0caf900
// ===== DATA _ZN4Tile13stairs_quartzE_ptr @ 0x481e90 =====
// hex: 68caf9006ccaf90074caf90084caf900680cfa00b4caf900b0caf900accaf900
// ===== DATA _ZN4Tile11quartzBlockE_ptr @ 0x481e94 =====
// hex: 6ccaf90074caf90084caf900680cfa00b4caf900b0caf900accaf900a8caf900
// ===== DATA _ZN4Tile19stairs_netherBricksE_ptr @ 0x481e98 =====
// hex: 74caf90084caf900680cfa00b4caf900b0caf900accaf900a8caf900a4caf900
// ===== DATA _ZN4Tile11netherBrickE_ptr @ 0x481e9c =====
// hex: 84caf900680cfa00b4caf900b0caf900accaf900a8caf900a4caf900f8caf900
// ===== DATA _ZN4Tile14woodStairsDarkE_ptr @ 0x481ea4 =====
// hex: b4caf900b0caf900accaf900a8caf900a4caf900f8caf900f4caf900f0caf900
// ===== DATA _ZN4Tile15woodStairsBirchE_ptr @ 0x481ea8 =====
// hex: b0caf900accaf900a8caf900a4caf900f8caf900f4caf900f0caf900eccaf900
// ===== DATA _ZN4Tile16woodStairsJungleE_ptr @ 0x481eac =====
// hex: accaf900a8caf900a4caf900f8caf900f4caf900f0caf900eccaf900e4caf900
// ===== DATA _ZN4Tile16woodStairsAcaciaE_ptr @ 0x481eb0 =====
// hex: a8caf900a4caf900f8caf900f4caf900f0caf900eccaf900e4caf900e8caf900
// ===== DATA _ZN4Tile16woodStairsBigOakE_ptr @ 0x481eb4 =====
// hex: a4caf900f8caf900f4caf900f0caf900eccaf900e4caf900e8caf9000c0dfa00
// ===== DATA _ZN4Tile12fenceGateOakE_ptr @ 0x481eb8 =====
// hex: f8caf900f4caf900f0caf900eccaf900e4caf900e8caf9000c0dfa00d8cbf900
// ===== DATA _ZN4Tile15fenceGateSpruceE_ptr @ 0x481ebc =====
// hex: f4caf900f0caf900eccaf900e4caf900e8caf9000c0dfa00d8cbf900d4cbf900
// ===== DATA _ZN4Tile14fenceGateBirchE_ptr @ 0x481ec0 =====
// hex: f0caf900eccaf900e4caf900e8caf9000c0dfa00d8cbf900d4cbf900d00bfa00
// ===== DATA _ZN4Tile15fenceGateJungleE_ptr @ 0x481ec4 =====
// hex: eccaf900e4caf900e8caf9000c0dfa00d8cbf900d4cbf900d00bfa00e80bfa00
// ===== DATA _ZN4Tile15fenceGateAcaciaE_ptr @ 0x481ec8 =====
// hex: e4caf900e8caf9000c0dfa00d8cbf900d4cbf900d00bfa00e80bfa001ccbf900
// ===== DATA _ZN4Tile15fenceGateBigOakE_ptr @ 0x481ecc =====
// hex: e8caf9000c0dfa00d8cbf900d4cbf900d00bfa00e80bfa001ccbf900080cfa00
// ===== DATA _ZN4Tile13brownMushroomE_ptr @ 0x481ed4 =====
// hex: d8cbf900d4cbf900d00bfa00e80bfa001ccbf900080cfa00000cfa00040cfa00
// ===== DATA _ZN4Tile11redMushroomE_ptr @ 0x481ed8 =====
// hex: d4cbf900d00bfa00e80bfa001ccbf900080cfa00000cfa00040cfa00e0caf900
// ===== DATA _ZN4Tile5melonE_ptr @ 0x481ee4 =====
// hex: 1ccbf900080cfa00000cfa00040cfa00e0caf900440cfa00f40bfa00300cfa00
// ===== DATA _ZN4Tile7pumpkinE_ptr @ 0x481ef4 =====
// hex: e0caf900440cfa00f40bfa00300cfa00340cfa002c0cfa0084cbf900d0cbf900
// ===== DATA _ZN4Tile9mossStoneE_ptr @ 0x481f0c =====
// hex: 84cbf900d0cbf900fccbf900380cfa003c0cfa0044cbf900140cfa0094cbf900
// ===== DATA _ZN4Tile7topSnowE_ptr @ 0x481f10 =====
// hex: d0cbf900fccbf900380cfa003c0cfa0044cbf900140cfa0094cbf9000fff3e00
// ===== DATA _ZN4Tile4clayE_ptr @ 0x481f14 =====
// hex: fccbf900380cfa003c0cfa0044cbf900140cfa0094cbf9000fff3e0011ff3e00
// ===== DATA _ZN4Tile8lightGemE_ptr @ 0x481f20 =====
// hex: 44cbf900140cfa0094cbf9000fff3e0011ff3e0010ff3e000eff3e000dff3e00
// ===== DATA _ZN4Tile3tntE_ptr @ 0x481f28 =====
// hex: 94cbf9000fff3e0011ff3e0010ff3e000eff3e000dff3e000cff3e0008cbf900
// ===== DATA _ZN4Tile8trapdoorE_ptr @ 0x481f44 =====
// hex: 08cbf900f00bfa00580dfa0028cbf900540cfa00dccaf9004c0cfa00400dfa00
// ===== DATA _ZN4Tile4railE_ptr @ 0x481f50 =====
// hex: 28cbf900540cfa00dccaf9004c0cfa00400dfa007c0cfa00180cfa00200cfa00
// ===== DATA _ZN4Tile10litPumpkinE_ptr @ 0x481f58 =====
// hex: dccaf9004c0cfa00400dfa007c0cfa00180cfa00200cfa00bccaf900540dfa00
// ===== DATA _ZN4Tile13netherReactorE_ptr @ 0x481f70 =====
// hex: bccaf900540dfa0044caf90040caf90000aa4200b8aa42009cbaf50098aa4200
// ===== DATA _ZN4Tile11stainedClayE_ptr @ 0x481f78 =====
// hex: 44caf90040caf90000aa4200b8aa42009cbaf50098aa420078aa4200e0bdf900
// ===== DATA _ZN4Tile12hardenedClayE_ptr @ 0x481f7c =====
// hex: 40caf90000aa4200b8aa42009cbaf50098aa420078aa4200e0bdf9002da61900
// ===== DATA _ZN4Tile9tallgrassE_ptr @ 0x48207c =====
// hex: 0ccbf90018a9420030caf90024083f0090d0420028d24200e0d24200f8d24200
// ===== DATA _ZN4Tile10emeraldOreE_ptr @ 0x482084 =====
// hex: 30caf90024083f0090d0420028d24200e0d24200f8d24200d8814300accbf900
// ===== DATA _ZN4Tile7coalOreE_ptr @ 0x4820a0 =====
// hex: accbf900c0cbf900a8cbf9004cccf900601a4300b01443001ca93d000ca93d00
// ===== DATA _ZN4Tile10diamondOreE_ptr @ 0x4820a4 =====
// hex: c0cbf900a8cbf9004cccf900601a4300b01443001ca93d000ca93d00481f4300
// ===== DATA _ZN4Tile8lapisOreE_ptr @ 0x4820a8 =====
// hex: a8cbf9004cccf900601a4300b01443001ca93d000ca93d00481f430010ccf900
// ===== DATA _ZN4Tile10shouldTickE_ptr @ 0x4820ac =====
// hex: 4cccf900601a4300b01443001ca93d000ca93d00481f430010ccf900e8d9f900
// ===== DATA _ZN4Tile11unbreakableE_ptr @ 0x4820c4 =====
// hex: 10ccf900e8d9f900acd9f900003d4300f0d64300d8fa4200583c430038fe4200
// ===== DATA _ZN4Tile23TILE_DESCRIPTION_PREFIXE_ptr @ 0x482148 =====
// hex: f4d8f90054d9f9005cc9f90008d9f900bcd9f900081f430010c9f900781a4300
// ===== DATA _ZN4Tile20_terrainTextureAtlasE_ptr @ 0x4821d8 =====
// hex: 4cd8f900d4caf900d8caf900e4d8f900d827fa00a8f542000c28fa0068f34200
// ===== DATA _ZN4Tile16info_updateGame2E_ptr @ 0x4821dc =====
// hex: d4caf900d8caf900e4d8f900d827fa00a8f542000c28fa0068f34200a827fa00
// ===== DATA _ZN4Tile16info_updateGame1E_ptr @ 0x4821e0 =====
// hex: d8caf900e4d8f900d827fa00a8f542000c28fa0068f34200a827fa00c8d74200
// ===== DATA _ZN4Tile12SOUND_NORMALE_ptr @ 0x4821e4 =====
// hex: e4d8f900d827fa00a8f542000c28fa0068f34200a827fa00c8d7420030f14200
// ===== DATA _ZN4Tile17invisible_bedrockE_ptr @ 0x482308 =====
// hex: 6ccbf900d8f9f900b027fa008ccbf90088cbf90028ccf9009cf83e006cf83e00
// ===== DATA _ZN4Tile4signE_ptr @ 0x482314 =====
// hex: 8ccbf90088cbf90028ccf9009cf83e006cf83e0084f83e0010cbf900e4a83d00
// ===== DATA _ZN4Tile8wallSignE_ptr @ 0x482318 =====
// hex: 88cbf90028ccf9009cf83e006cf83e0084f83e0010cbf900e4a83d00d4a83d00
// ===== DATA _ZN4Tile3webE_ptr @ 0x48231c =====
// hex: 28ccf9009cf83e006cf83e0084f83e0010cbf900e4a83d00d4a83d00c027fa00
// ===== DATA _ZN4Tile3bedE_ptr @ 0x48232c =====
// hex: 10cbf900e4a83d00d4a83d00c027fa00bc27fa007821fa0080244300d8294300
// ===== DATA _ZN4Tile11SOUND_STONEE_ptr @ 0x4823f4 =====
// hex: a4d8f900b4d8f900f8d94200c4d8f900d4d8f90064d8f90040dd4200d8e34200
// ===== DATA _ZN4Tile11SOUND_GRASSE_ptr @ 0x4823f8 =====
// hex: b4d8f900f8d94200c4d8f900d4d8f90064d8f90040dd4200d8e34200b4cbf900
// ===== DATA _ZN4Tile12SOUND_GRAVELE_ptr @ 0x482400 =====
// hex: c4d8f900d4d8f90064d8f90040dd4200d8e34200b4cbf900b0cbf90030ccf900
// ===== DATA _ZN4Tile10SOUND_WOODE_ptr @ 0x482404 =====
// hex: d4d8f90064d8f90040dd4200d8e34200b4cbf900b0cbf90030ccf900d027fa00
// ===== DATA _ZN4Tile10SOUND_SANDE_ptr @ 0x482408 =====
// hex: 64d8f90040dd4200d8e34200b4cbf900b0cbf90030ccf900d027fa0010db4200
// ===== DATA _ZN4Tile7goldOreE_ptr @ 0x482414 =====
// hex: b4cbf900b0cbf90030ccf900d027fa0010db420028dc420084d8f900a4cbf900
// ===== DATA _ZN4Tile7ironOreE_ptr @ 0x482418 =====
// hex: b0cbf90030ccf900d027fa0010db420028dc420084d8f900a4cbf90094d8f900
// ===== DATA _ZN4Tile6spongeE_ptr @ 0x48241c =====
// hex: 30ccf900d027fa0010db420028dc420084d8f900a4cbf90094d8f900a427fa00
// ===== DATA _ZN4Tile11SOUND_GLASSE_ptr @ 0x48242c =====
// hex: 84d8f900a4cbf90094d8f900a427fa0018f0420094caf90074d8f9000028fa00
// ===== DATA _ZN4Tile10lapisBlockE_ptr @ 0x482430 =====
// hex: a4cbf90094d8f900a427fa0018f0420094caf90074d8f9000028fa00f0e44200
// ===== DATA _ZN4Tile11SOUND_METALE_ptr @ 0x482434 =====
// hex: 94d8f900a427fa0018f0420094caf90074d8f9000028fa00f0e4420068cbf900
// ===== DATA _ZN4Tile8deadBushE_ptr @ 0x482440 =====
// hex: 94caf90074d8f9000028fa00f0e4420068cbf90064cbf900b0d64200c0e24200
// ===== DATA _ZN4Tile11SOUND_CLOTHE_ptr @ 0x482444 =====
// hex: 74d8f9000028fa00f0e4420068cbf90064cbf900b0d64200c0e24200e0f74200
// ===== DATA _ZN4Tile9goldBlockE_ptr @ 0x482450 =====
// hex: 68cbf90064cbf900b0d64200c0e24200e0f7420060cbf9004ccbf90020e74200
// ===== DATA _ZN4Tile9ironBlockE_ptr @ 0x482454 =====
// hex: 64cbf900b0d64200c0e24200e0f7420060cbf9004ccbf90020e74200bccbf900
// ===== DATA _ZN4Tile12diamondBlockE_ptr @ 0x482464 =====
// hex: 60cbf9004ccbf90020e74200bccbf900b8cbf90000ef4200c427fa0060de4200
// ===== DATA _ZN4Tile11furnace_litE_ptr @ 0x482468 =====
// hex: 4ccbf90020e74200bccbf900b8cbf90000ef4200c427fa0060de420000ccf900
// ===== DATA _ZN4Tile11redStoneOreE_ptr @ 0x482470 =====
// hex: bccbf900b8cbf90000ef4200c427fa0060de420000ccf900b8eb42002ccbf900
// ===== DATA _ZN4Tile15redStoneOre_litE_ptr @ 0x482474 =====
// hex: b8cbf90000ef4200c427fa0060de420000ccf900b8eb42002ccbf900b427fa00
// ===== DATA _ZN4Tile3iceE_ptr @ 0x482484 =====
// hex: 00ccf900b8eb42002ccbf900b427fa00e0d8420038e84200a0cbf90080caf900
// ===== DATA _ZN4Tile6cactusE_ptr @ 0x48248c =====
// hex: 2ccbf900b427fa00e0d8420038e84200a0cbf90080caf90064caf90078df4200
// ===== DATA _ZN4Tile5reedsE_ptr @ 0x48249c =====
// hex: a0cbf90080caf90064caf90078df42004ccaf90048caf900e8ed420018cbf900
// ===== DATA _ZN4Tile10netherrackE_ptr @ 0x4824a0 =====
// hex: 80caf90064caf90078df42004ccaf90048caf900e8ed420018cbf90014cbf900
// ===== DATA _ZN4Tile4cakeE_ptr @ 0x4824a4 =====
// hex: 64caf90078df42004ccaf90048caf900e8ed420018cbf90014cbf90060caf900
// ===== DATA _ZN4Tile18brownMushroomBlockE_ptr @ 0x4824ac =====
// hex: 4ccaf90048caf900e8ed420018cbf90014cbf90060caf90050caf90054caf900
// ===== DATA _ZN4Tile16redMushroomBlockE_ptr @ 0x4824b0 =====
// hex: 48caf900e8ed420018cbf90014cbf90060caf90050caf90054caf90038caf900
// ===== DATA _ZN4Tile11pumpkinStemE_ptr @ 0x4824b8 =====
// hex: 18cbf90014cbf90060caf90050caf90054caf90038caf90058caf9002ccaf900
// ===== DATA _ZN4Tile9melonStemE_ptr @ 0x4824bc =====
// hex: 14cbf90060caf90050caf90054caf90038caf90058caf9002ccaf90024caf900
// ===== DATA _ZN4Tile4vineE_ptr @ 0x4824c0 =====
// hex: 60caf90050caf90054caf90038caf90058caf9002ccaf90024caf900a0caf900
// ===== DATA _ZN4Tile8myceliumE_ptr @ 0x4824c4 =====
// hex: 50caf90054caf90038caf90058caf9002ccaf90024caf900a0caf9009ccaf900
// ===== DATA _ZN4Tile14endPortalFrameE_ptr @ 0x4824c8 =====
// hex: 54caf90038caf90058caf9002ccaf90024caf900a0caf9009ccaf9005ccaf900
// ===== DATA _ZN4Tile8endStoneE_ptr @ 0x4824cc =====
// hex: 38caf90058caf9002ccaf90024caf900a0caf9009ccaf9005ccaf90058cbf900
// ===== DATA _ZN4Tile5cocoaE_ptr @ 0x4824d0 =====
// hex: 58caf9002ccaf90024caf900a0caf9009ccaf9005ccaf90058cbf900b8caf900
// ===== DATA _ZN4Tile12emeraldBlockE_ptr @ 0x4824d4 =====
// hex: 2ccaf90024caf900a0caf9009ccaf9005ccaf90058cbf900b8caf900d0caf900
// ===== DATA _ZN4Tile13redstoneBlockE_ptr @ 0x4824d8 =====
// hex: 24caf900a0caf9009ccaf9005ccaf90058cbf900b8caf900d0caf90030d44200
// ===== DATA _ZN4Tile8hayBlockE_ptr @ 0x4824dc =====
// hex: a0caf9009ccaf9005ccaf90058cbf900b8caf900d0caf90030d4420070d54200
// ===== DATA _ZN4Tile9coalBlockE_ptr @ 0x4824e0 =====
// hex: 9ccaf9005ccaf90058cbf900b8caf900d0caf90030d4420070d5420010d64200
// ===== DATA _ZN4Tile9packedIceE_ptr @ 0x4824e4 =====
// hex: 5ccaf90058cbf900b8caf900d0caf90030d4420070d5420010d64200d0d44200
// ===== DATA _ZN4Tile16stonecutterBenchE_ptr @ 0x4824e8 =====
// hex: 58cbf900b8caf900d0caf90030d4420070d5420010d64200d0d4420000f94200
// ===== DATA _ZN4Tile15glowingObsidianE_ptr @ 0x4824ec =====
// hex: b8caf900d0caf90030d4420070d5420010d64200d0d4420000f9420018fbf900
// ===== DATA _ZN4Tile14info_reserved6E_ptr @ 0x4824f0 =====
// hex: d0caf90030d4420070d5420010d64200d0d4420000f9420018fbf900c8164300
// ===== DATA _ZN4Tile9SoundTypeD2Ev_ptr @ 0x48259c =====
// hex: 6db51c0054d8f90019a21c008d791c0071631c006def1d00313b1c00992e1c00
// ===== DATA _ZN4Tile12SOUND_SILENTE_ptr @ 0x4825a0 =====
// hex: 54d8f90019a21c008d791c0071631c006def1d00313b1c00992e1c0068364300
// ===== DATA _ZN4Tile12redStoneDustE @ 0xf9ca20 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Tile13redstoneBlockE @ 0xf9ca24 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Tile14grassPathBlockE @ 0xf9ca28 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Tile12emeraldBlockE @ 0xf9ca2c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Tile10emeraldOreE @ 0xf9ca30 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Tile9waterlilyE @ 0xf9ca34 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Tile8endStoneE @ 0xf9ca38 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Tile11doublePlantE @ 0xf9ca3c =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Tile12hardenedClayE @ 0xf9ca40 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Tile11stainedClayE @ 0xf9ca44 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
// ===== DATA _ZN4Tile16redMushroomBlockE @ 0xf9ca48 =====
// hex: ffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffffff
