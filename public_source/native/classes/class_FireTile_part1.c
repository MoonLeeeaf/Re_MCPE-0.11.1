// ===== _ZN8FireTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x20da20 =====
char *__fastcall FireTile::getAABB(
        FireTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        AABB *a6,
        int a7,
        bool a8,
        int a9)
{
  return (char *)this + 2188;
}


// ===== _ZN8FireTile16getResourceCountEP6Random @ 0x20da28 =====
int __fastcall FireTile::getResourceCount(FireTile *this, Random *a2)
{
  return 0;
}


// ===== _ZN8FireTile12getTickDelayEv @ 0x20da2c =====
int __fastcall FireTile::getTickDelay(FireTile *this)
{
  return 30;
}


// ===== _ZN8FireTile7mayPickEv @ 0x20da30 =====
int __fastcall FireTile::mayPick(FireTile *this)
{
  return 0;
}


// ===== _ZN8FireTileD2Ev @ 0x212fc4 =====
// Alternative name is '_ZN8FireTileD1Ev'
void __fastcall FireTile::~FireTile(FireTile *this)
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


// ===== _ZN8FireTileD0Ev @ 0x213cf8 =====
void __fastcall FireTile::~FireTile(FireTile *this)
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


// ===== _ZN8FireTileC1EiRKSs @ 0x22a3b8 =====
// Alternative name is '_ZN8FireTileC2EiRKSs'
int __fastcall FireTile::FireTile(int a1, int a2, const void **a3)
{
  int v4; // r1
  int v5; // r6
  int v6; // r6
  int v7; // r6
  int v8; // r6
  int v9; // r6
  int v10; // r6
  int v11; // r6
  int v12; // r6
  int v13; // r6
  int v14; // r6
  int v15; // r6
  int v16; // r6
  int v17; // r6
  int v18; // r6
  int v19; // r6
  int v20; // r6
  int v21; // r6
  int v22; // r6
  int v23; // r6
  int v24; // r6
  int v25; // r6
  int v26; // r6
  int v27; // r6
  int v28; // r6
  int v29; // r6
  int v30; // r6
  int v31; // r3
  int v32; // r3

  Tile::Tile(a1, a2, a3, Material::fire);
  *(_DWORD *)a1 = &off_435AB0;
  AABB::AABB((AABB *)(a1 + 2188));
  memset((void *)(a1 + 1164), 0, 0x400u);
  memset((void *)(a1 + 140), 0, 0x400u);
  v4 = a1 + 4 * *(unsigned __int8 *)(Tile::wood + 68);
  *(_DWORD *)(v4 + 140) = 5;
  *(_DWORD *)(v4 + 1164) = 20;
  v5 = a1 + 4 * *(unsigned __int8 *)(Tile::woodSlab + 68);
  *(_DWORD *)(v5 + 140) = 5;
  *(_DWORD *)(v5 + 1164) = 20;
  v6 = a1 + 4 * *(unsigned __int8 *)(Tile::woodSlabHalf + 68);
  *(_DWORD *)(v6 + 140) = 5;
  *(_DWORD *)(v6 + 1164) = 20;
  v7 = a1 + 4 * *(unsigned __int8 *)(Tile::fence + 68);
  *(_DWORD *)(v7 + 140) = 5;
  *(_DWORD *)(v7 + 1164) = 20;
  v8 = a1 + 4 * *(unsigned __int8 *)(Tile::fenceGateOak + 68);
  *(_DWORD *)(v8 + 140) = 5;
  *(_DWORD *)(v8 + 1164) = 20;
  v9 = a1 + 4 * *(unsigned __int8 *)(Tile::fenceGateSpruce + 68);
  *(_DWORD *)(v9 + 140) = 5;
  *(_DWORD *)(v9 + 1164) = 20;
  v10 = a1 + 4 * *(unsigned __int8 *)(Tile::fenceGateBirch + 68);
  *(_DWORD *)(v10 + 140) = 5;
  *(_DWORD *)(v10 + 1164) = 20;
  v11 = a1 + 4 * *(unsigned __int8 *)(Tile::fenceGateJungle + 68);
  *(_DWORD *)(v11 + 140) = 5;
  *(_DWORD *)(v11 + 1164) = 20;
  v12 = a1 + 4 * *(unsigned __int8 *)(Tile::fenceGateAcacia + 68);
  *(_DWORD *)(v12 + 140) = 5;
  *(_DWORD *)(v12 + 1164) = 20;
  v13 = a1 + 4 * *(unsigned __int8 *)(Tile::fenceGateBigOak + 68);
  *(_DWORD *)(v13 + 140) = 5;
  *(_DWORD *)(v13 + 1164) = 20;
  v14 = a1 + 4 * *(unsigned __int8 *)(Tile::sign + 68);
  *(_DWORD *)(v14 + 140) = 5;
  *(_DWORD *)(v14 + 1164) = 20;
  v15 = a1 + 4 * *(unsigned __int8 *)(Tile::wallSign + 68);
  *(_DWORD *)(v15 + 140) = 5;
  *(_DWORD *)(v15 + 1164) = 20;
  v16 = a1 + 4 * *(unsigned __int8 *)(Tile::stairs_wood + 68);
  *(_DWORD *)(v16 + 140) = 5;
  *(_DWORD *)(v16 + 1164) = 20;
  v17 = a1 + 4 * *(unsigned __int8 *)(Tile::woodStairsBirch + 68);
  *(_DWORD *)(v17 + 140) = 5;
  *(_DWORD *)(v17 + 1164) = 20;
  v18 = a1 + 4 * *(unsigned __int8 *)(Tile::woodStairsDark + 68);
  *(_DWORD *)(v18 + 140) = 5;
  *(_DWORD *)(v18 + 1164) = 20;
  v19 = a1 + 4 * *(unsigned __int8 *)(Tile::woodStairsJungle + 68);
  *(_DWORD *)(v19 + 140) = 5;
  *(_DWORD *)(v19 + 1164) = 20;
  v20 = a1 + 4 * *(unsigned __int8 *)(Tile::woodStairsAcacia + 68);
  *(_DWORD *)(v20 + 140) = 5;
  *(_DWORD *)(v20 + 1164) = 20;
  v21 = a1 + 4 * *(unsigned __int8 *)(Tile::woodStairsBigOak + 68);
  *(_DWORD *)(v21 + 140) = 5;
  *(_DWORD *)(v21 + 1164) = 20;
  v22 = a1 + 4 * *(unsigned __int8 *)(Tile::log + 68);
  *(_DWORD *)(v22 + 140) = 5;
  *(_DWORD *)(v22 + 1164) = 5;
  v23 = a1 + 4 * *(unsigned __int8 *)(Tile::log2 + 68);
  *(_DWORD *)(v23 + 140) = 5;
  *(_DWORD *)(v23 + 1164) = 5;
  v24 = a1 + 4 * *(unsigned __int8 *)(Tile::leaves + 68);
  *(_DWORD *)(v24 + 140) = 30;
  *(_DWORD *)(v24 + 1164) = 60;
  v25 = a1 + 4 * *(unsigned __int8 *)(Tile::leaves2 + 68);
  *(_DWORD *)(v25 + 140) = 30;
  *(_DWORD *)(v25 + 1164) = 60;
  v26 = a1 + 4 * *(unsigned __int8 *)(Tile::bookshelf + 68);
  *(_DWORD *)(v26 + 140) = 30;
  *(_DWORD *)(v26 + 1164) = 20;
  v27 = a1 + 4 * *(unsigned __int8 *)(Tile::tnt + 68);
  *(_DWORD *)(v27 + 140) = 15;
  *(_DWORD *)(v27 + 1164) = 100;
  v28 = a1 + 4 * *(unsigned __int8 *)(Tile::cloth + 68);
  *(_DWORD *)(v28 + 140) = 30;
  *(_DWORD *)(v28 + 1164) = 60;
  v29 = a1 + 4 * *(unsigned __int8 *)(Tile::woolCarpet + 68);
  *(_DWORD *)(v29 + 140) = 30;
  *(_DWORD *)(v29 + 1164) = 60;
  v30 = a1 + 4 * *(unsigned __int8 *)(Tile::coalBlock + 68);
  *(_DWORD *)(v30 + 140) = 5;
  *(_DWORD *)(v30 + 1164) = 5;
  v31 = a1 + 4 * *(unsigned __int8 *)(Tile::hayBlock + 68);
  *(_DWORD *)(v31 + 140) = 60;
  *(_DWORD *)(v31 + 1164) = 20;
  v32 = a1 + 4 * *(unsigned __int8 *)(Tile::sponge + 68);
  *(_DWORD *)(v32 + 140) = 30;
  *(_DWORD *)(v32 + 1164) = 60;
  Tile::solid[*(unsigned __int8 *)(a1 + 68)] = 0;
  Tile::lightBlock[*(unsigned __int8 *)(a1 + 68)] = Brightness::MIN;
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 260))(a1, 1);
  *(_DWORD *)(a1 + 84) = 3;
  *(_DWORD *)(a1 + 76) = 4;
  *(_BYTE *)(a1 + 80) = 1;
  return a1;
}


// ===== _ZN8FireTile7canBurnEP10TileSourceiii @ 0x22a7b0 =====
bool __fastcall FireTile::canBurn(FireTile *this, TileSource *a2, int a3, int a4, int a5)
{
  _BYTE v7[8]; // [sp+Ch] [bp-8h] BYREF

  TileSource::getTile((TileSource *)v7, a2, a3, a4, a5);
  return *((_DWORD *)this + v7[0] + 35) > 0;
}


// ===== _ZN8FireTile11animateTickEP10TileSourceiiiP6Random @ 0x22bbb8 =====
int __fastcall FireTile::animateTick(FireTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  TileSource *v8; // r8
  int Level; // r6
  unsigned int v10; // r7
  float v11; // s14
  float v12; // s12
  float v13; // s21
  float v14; // s18
  float v15; // s19
  void *v16; // r0
  int v17; // r8
  unsigned int v18; // s6
  float v19; // s14
  unsigned int v20; // s11
  float v21; // s14
  unsigned int v22; // r0
  float v23; // s14
  int result; // r0
  int v25; // r8
  unsigned int v26; // s6
  float v27; // s14
  unsigned int v28; // s11
  float v29; // s14
  unsigned int v30; // r0
  float v31; // s14
  int v32; // r8
  unsigned int v33; // s11
  float v34; // s14
  unsigned int v35; // s13
  float v36; // s14
  unsigned int v37; // r0
  float v38; // s14
  int v39; // r8
  unsigned int v40; // s6
  float v41; // s14
  unsigned int v42; // s11
  float v43; // s14
  unsigned int v44; // r0
  float v45; // s14
  int v46; // r8
  unsigned int v47; // s11
  float v48; // s14
  unsigned int v49; // s13
  float v50; // s14
  unsigned int v51; // r0
  float v52; // s14
  int v53; // r10
  int v54; // r8
  unsigned int v55; // s13
  float v56; // s14
  unsigned int v57; // s6
  float v58; // s14
  unsigned int v59; // r0
  float v60; // s14
  unsigned int *v61; // r3
  int v62; // r2
  TileSource *v63; // [sp+14h] [bp-28h]
  TileSource *v64; // [sp+14h] [bp-28h]
  TileSource *v65; // [sp+14h] [bp-28h]
  TileSource *v66; // [sp+14h] [bp-28h]
  _BYTE v67[4]; // [sp+1Ch] [bp-20h] BYREF
  float v68; // [sp+20h] [bp-1Ch] BYREF
  float v69; // [sp+24h] [bp-18h]
  float v70; // [sp+28h] [bp-14h]
  int v71; // [sp+2Ch] [bp-10h] BYREF
  int v72; // [sp+30h] [bp-Ch]
  int v73; // [sp+34h] [bp-8h]

  v8 = a2;
  Level = TileSource::getLevel(a2);
  sub_3AC20C(&v71, "fire.fire", v67);
  v10 = Random::genrand_int32(a6);
  v11 = (double)Random::genrand_int32(a6) * 2.32830644e-10;
  v12 = (double)v10 * 2.32830644e-10;
  v13 = (float)a4;
  v14 = (float)a3;
  v15 = (float)a5;
  Level::playSound(
    Level,
    COERCE_INT((float)a3 + 0.5),
    COERCE_INT((float)a4 + 0.5),
    COERCE_INT((float)a5 + 0.5),
    (int)&v71,
    COERCE_INT(v12 + 1.0),
    (float)(v11 * 0.7) + 0.3);
  v16 = (void *)(v71 - 12);
  if ( (int *)(v71 - 12) != &dword_FAFC38 )
  {
    v61 = (unsigned int *)(v71 - 4);
    __dmb(0xFu);
    do
      v62 = __ldrex(v61);
    while ( __strex(v62 - 1, v61) );
    __dmb(0xFu);
    if ( v62 <= 0 )
      operator delete(v16);
  }
  if ( TileSource::isSolidBlockingTile(v8, a3, a4 - 1, a5)
    || FireTile::canBurn((FireTile *)Tile::fire, v8, a3, a4 - 1, a5) )
  {
    v17 = 3;
    do
    {
      v18 = Random::genrand_int32(a6);
      v20 = Random::genrand_int32(a6);
      v22 = Random::genrand_int32(a6);
      v19 = (double)v18 * 2.32830644e-10;
      v68 = v19 + v14;
      v71 = 0;
      v72 = 0;
      v73 = 0;
      v21 = (double)v20 * 2.32830644e-10;
      v69 = (float)((float)a4 + 0.5) + (float)(v21 * 0.5);
      v23 = (double)v22 * 2.32830644e-10;
      v70 = v23 + v15;
      result = Level::addParticle(Level, 3, &v68, &v71, 250);
      --v17;
    }
    while ( v17 );
  }
  else
  {
    if ( FireTile::canBurn((FireTile *)Tile::fire, v8, a3 - 1, a4, a5) )
    {
      v63 = v8;
      v25 = 2;
      do
      {
        v26 = Random::genrand_int32(a6);
        v28 = Random::genrand_int32(a6);
        v30 = Random::genrand_int32(a6);
        v27 = (double)v26 * 2.32830644e-10;
        v68 = v14 + (float)(v27 * 0.1);
        v71 = 0;
        v72 = 0;
        v73 = 0;
        v29 = (double)v28 * 2.32830644e-10;
        v69 = v29 + v13;
        v31 = (double)v30 * 2.32830644e-10;
        v70 = v31 + v15;
        Level::addParticle(Level, 3, &v68, &v71, 250);
        --v25;
      }
      while ( v25 );
      v8 = v63;
    }
    if ( FireTile::canBurn((FireTile *)Tile::fire, v8, a3 + 1, a4, a5) )
    {
      v64 = v8;
      v32 = 2;
      do
      {
        v33 = Random::genrand_int32(a6);
        v35 = Random::genrand_int32(a6);
        v37 = Random::genrand_int32(a6);
        v34 = (double)v33 * 2.32830644e-10;
        v68 = (float)(a3 + 1) - (float)(v34 * 0.1);
        v71 = 0;
        v72 = 0;
        v73 = 0;
        v36 = (double)v35 * 2.32830644e-10;
        v69 = v36 + v13;
        v38 = (double)v37 * 2.32830644e-10;
        v70 = v38 + v15;
        Level::addParticle(Level, 3, &v68, &v71, 250);
        --v32;
      }
      while ( v32 );
      v8 = v64;
    }
    if ( FireTile::canBurn((FireTile *)Tile::fire, v8, a3, a4, a5 - 1) )
    {
      v65 = v8;
      v39 = 2;
      do
      {
        v40 = Random::genrand_int32(a6);
        v42 = Random::genrand_int32(a6);
        v44 = Random::genrand_int32(a6);
        v41 = (double)v40 * 2.32830644e-10;
        v68 = v41 + v14;
        v71 = 0;
        v72 = 0;
        v73 = 0;
        v43 = (double)v42 * 2.32830644e-10;
        v69 = v43 + v13;
        v45 = (double)v44 * 2.32830644e-10;
        v70 = v15 + (float)(v45 * 0.1);
        Level::addParticle(Level, 3, &v68, &v71, 250);
        --v39;
      }
      while ( v39 );
      v8 = v65;
    }
    if ( FireTile::canBurn((FireTile *)Tile::fire, v8, a3, a4, a5 + 1) )
    {
      v66 = v8;
      v46 = 2;
      do
      {
        v47 = Random::genrand_int32(a6);
        v49 = Random::genrand_int32(a6);
        v51 = Random::genrand_int32(a6);
        v48 = (double)v47 * 2.32830644e-10;
        v68 = v48 + v14;
        v71 = 0;
        v72 = 0;
        v73 = 0;
        v50 = (double)v49 * 2.32830644e-10;
        v69 = v50 + v13;
        v52 = (double)v51 * 2.32830644e-10;
        v70 = (float)(a5 + 1) - (float)(v52 * 0.1);
        Level::addParticle(Level, 3, &v68, &v71, 250);
        --v46;
      }
      while ( v46 );
      v8 = v66;
    }
    v53 = a4 + 1;
    result = FireTile::canBurn((FireTile *)Tile::fire, v8, a3, v53, a5);
    if ( result )
    {
      v54 = 2;
      do
      {
        v55 = Random::genrand_int32(a6);
        v57 = Random::genrand_int32(a6);
        v59 = Random::genrand_int32(a6);
        v56 = (double)v55 * 2.32830644e-10;
        v68 = v56 + v14;
        v71 = 0;
        v72 = 0;
        v73 = 0;
        v58 = (double)v57 * 2.32830644e-10;
        v69 = (float)v53 - (float)(v58 * 0.1);
        v60 = (double)v59 * 2.32830644e-10;
        v70 = v60 + v15;
        result = Level::addParticle(Level, 3, &v68, &v71, 250);
        --v54;
      }
      while ( v54 );
    }
  }
  return result;
}


// ===== _ZN8FireTile15getFlammabilityEP10TileSourceiiii @ 0x22c158 =====
int __fastcall FireTile::getFlammability(FireTile *this, TileSource *a2, int a3, int a4, int a5, int a6)
{
  int result; // r0
  _BYTE v8[4]; // [sp+Ch] [bp-4h] BYREF

  TileSource::getTile((TileSource *)v8, a2, a3, a4, a5);
  result = *((_DWORD *)this + v8[0] + 35);
  if ( a6 >= result )
    return a6;
  return result;
}


// ===== _ZN8FireTile9checkBurnEP10TileSourceiiiiP6Random @ 0x22c180 =====
TileSource *__fastcall FireTile::checkBurn(
        FireTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6,
        Random *a7)
{
  TileSource *result; // r0
  signed int v10; // r1
  signed int v11; // r5
  int v12; // r4
  int v13; // r12
  Random *v14; // r1
  int v15; // r4
  char *v16; // r3
  int v17; // r6
  int v18; // r2
  Random *v19; // r4
  int v20; // r1
  unsigned int v21; // r5
  int v22; // r2
  int v23; // r3
  int v24; // r4
  unsigned int v25; // r2
  unsigned int v26; // r2
  unsigned int v27; // r0
  unsigned int v28; // r0
  Random *v29; // r1
  int v30; // r2
  char *v31; // r2
  int v32; // [sp+Ch] [bp-18h]
  int v35; // [sp+1Ch] [bp-8h]
  __int16 v36; // [sp+20h] [bp-4h] BYREF
  int v37[4]; // [sp+24h] [bp+0h] BYREF

  v37[2] = a5;
  v37[0] = a3;
  v37[1] = a4;
  result = TileSource::getTile((TileSource *)&v36, a2, (const TilePos *)v37);
  v10 = a6;
  v11 = *((_DWORD *)this + (unsigned __int8)v36 + 291);
  if ( a6 )
  {
    v27 = Random::genrand_int32(a7);
    v10 = v27 % a6;
    result = (TileSource *)(v27 / a6);
  }
  if ( v11 > v10 )
  {
    TileSource::getTile((TileSource *)&v36, a2, (const TilePos *)v37);
    v12 = *((_DWORD *)a7 + 625);
    v35 = (unsigned __int8)v36;
    v13 = *(unsigned __int8 *)(Tile::tnt + 68);
    if ( v12 < 624 )
    {
      v31 = (char *)a7 + 4 * v12;
      v24 = v12 + 1;
      v25 = *((_DWORD *)v31 + 1);
    }
    else
    {
      if ( v12 == 625 )
      {
        v28 = 5489;
        v29 = a7;
        v30 = 1;
        *((_DWORD *)a7 + 1) = 5489;
        do
        {
          v29 = (Random *)((char *)v29 + 4);
          v28 = v30 + 1812433253 * (v28 ^ (v28 >> 30));
          ++v30;
          *((_DWORD *)v29 + 1) = v28;
        }
        while ( v30 != 624 );
        *((_DWORD *)a7 + 625) = 624;
      }
      v14 = a7;
      v15 = 0;
      do
      {
        v16 = (char *)a7 + v15;
        v17 = *((_DWORD *)v14 + 398);
        v15 += 4;
        v18 = *((_DWORD *)v14 + 2) & 0x7FFFFFFF;
        v14 = (Random *)((char *)v14 + 4);
        *((_DWORD *)v16 + 1) = v17
                             ^ ((v18 | *((_DWORD *)v16 + 1) & 0x80000000) >> 1)
                             ^ Random::genrand_int32(void)::mag01[v18 & 1];
      }
      while ( v15 != 908 );
      v19 = a7;
      v20 = 227;
      do
      {
        ++v20;
        v21 = *((_DWORD *)v19 + 228) & 0x80000000;
        v22 = *((_DWORD *)v19 + 1);
        v23 = *((_DWORD *)v19 + 229) & 0x7FFFFFFF;
        v19 = (Random *)((char *)v19 + 4);
        *((_DWORD *)v19 + 227) = v22 ^ ((v23 | v21) >> 1) ^ Random::genrand_int32(void)::mag01[(v23 | v21) & 1];
      }
      while ( v20 != 623 );
      v24 = 1;
      v25 = *((_DWORD *)a7 + 1);
      *((_DWORD *)a7 + 624) = Random::genrand_int32(void)::mag01[v25 & 1]
                            ^ *((_DWORD *)a7 + 397)
                            ^ ((v25 & 0x7FFFFFFF | *((_DWORD *)a7 + 624) & 0x80000000) >> 1);
    }
    *((_DWORD *)a7 + 625) = v24;
    v26 = v25 ^ (v25 >> 11) ^ ((v25 ^ (v25 >> 11)) << 7) & 0x9D2C5680;
    v32 = v13;
    if ( (((unsigned __int8)v26 ^ (unsigned __int8)(((v26 << 15) & 0xEFC60000 ^ v26) >> 18)) & 1) != 0 )
      v36 = FullTile::AIR;
    else
      v36 = *((unsigned __int8 *)this + 68);
    result = TileSource::setTileAndData(a2, v37, (unsigned __int8 *)&v36, 3);
    if ( v35 == v32 )
      return (TileSource *)(*(int (__fastcall **)(int, TileSource *, int, int, int, int))(*(_DWORD *)Tile::tnt + 88))(
                             Tile::tnt,
                             a2,
                             a3,
                             a4,
                             a5,
                             1);
  }
  return result;
}


// ===== _ZN8FireTile19isValidFireLocationEP10TileSourceiii @ 0x22c39c =====
bool __fastcall FireTile::isValidFireLocation(FireTile *this, TileSource *a2, int a3, int a4, int a5)
{
  return FireTile::canBurn(this, a2, a3 + 1, a4, a5)
      || FireTile::canBurn(this, a2, a3 - 1, a4, a5)
      || FireTile::canBurn(this, a2, a3, a4 - 1, a5)
      || FireTile::canBurn(this, a2, a3, a4 + 1, a5)
      || FireTile::canBurn(this, a2, a3, a4, a5 - 1)
      || FireTile::canBurn(this, a2, a3, a4, a5 + 1);
}


// ===== _ZN8FireTile8mayPlaceEP10TileSourceiii @ 0x22c420 =====
bool __fastcall FireTile::mayPlace(FireTile *this, TileSource *a2, int a3, int a4, int a5)
{
  return TileSource::isSolidBlockingTile(a2, a3, a4 - 1, a5) || FireTile::isValidFireLocation(this, a2, a3, a4, a5);
}


// ===== _ZN8FireTile15neighborChangedEP10TileSourceiiiiii @ 0x22c454 =====
int __fastcall FireTile::neighborChanged(
        FireTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  int result; // r0
  char v13[8]; // [sp+8h] [bp-Ch] BYREF

  result = TileSource::isSolidBlockingTile(a2, a3, a4 - 1, a5);
  if ( !result )
  {
    result = FireTile::isValidFireLocation(this, a2, a3, a4, a5);
    if ( !result )
    {
      v13[0] = TileID::AIR;
      return (int)TileSource::setTile(a2, a3, a4, a5, (unsigned __int8 *)v13, 3);
    }
  }
  return result;
}


// ===== _ZN8FireTile7onPlaceEP10TileSourceiii @ 0x22c4c4 =====
LevelChunk *__fastcall FireTile::onPlace(FireTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int TickQueue; // r0
  int v10; // r3
  int v11; // r8
  int v12; // r0
  unsigned __int8 v14[4]; // [sp+8h] [bp-14h] BYREF
  int v15[3]; // [sp+Ch] [bp-10h] BYREF

  v15[0] = a3;
  v15[1] = a4;
  v15[2] = a5;
  if ( TileSource::isSolidBlockingTile(a2, a3, a4 - 1, a5) || FireTile::isValidFireLocation(this, a2, a3, a4, a5) )
  {
    TickQueue = TileSource::getTickQueue(a2, v15);
    v10 = *(_DWORD *)this;
    v14[0] = *((_BYTE *)this + 68);
    v11 = TickQueue;
    v12 = (*(int (__fastcall **)(FireTile *))(v10 + 76))(this);
    return (LevelChunk *)TileTickingQueue::add(v11, a2, (int)v15, (int)v14, v12);
  }
  else
  {
    v14[1] = 0;
    v14[0] = TileID::AIR;
    return TileSource::setTileAndData(a2, v15, v14, 3);
  }
}


// ===== _ZN8FireTile11getFireOddsEP10TileSourceiii @ 0x22c560 =====
int __fastcall FireTile::getFireOdds(FireTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int result; // r0
  int Flammability; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r0

  result = TileSource::isEmptyTile(a2, a3, a4, a5);
  if ( result )
  {
    Flammability = FireTile::getFlammability(this, a2, a3 + 1, a4, a5, 0);
    v11 = FireTile::getFlammability(this, a2, a3 - 1, a4, a5, Flammability);
    v12 = FireTile::getFlammability(this, a2, a3, a4 - 1, a5, v11);
    v13 = FireTile::getFlammability(this, a2, a3, a4 + 1, a5, v12);
    v14 = FireTile::getFlammability(this, a2, a3, a4, a5 - 1, v13);
    return FireTile::getFlammability(this, a2, a3, a4, a5 + 1, v14);
  }
  return result;
}


// ===== _ZN8FireTile4tickEP10TileSourceiiiP6Random @ 0x22c5ec =====
LevelChunk *__fastcall FireTile::tick(FireTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  int v6; // r7
  int v9; // r10
  int TickQueue; // r0
  int v11; // r3
  int v12; // r9
  unsigned int v13; // r0
  int isHumidAt; // r0
  int v15; // r3
  unsigned int v16; // r8
  unsigned int v17; // r12
  LevelChunk *result; // r0
  int v19; // r9
  int v20; // r11
  int v21; // r7
  int v22; // r5
  int v23; // r3
  int v24; // r7
  int v25; // r10
  int v26; // r12
  unsigned int v27; // r0
  int v28; // r1
  unsigned int v29; // r0
  int v30; // r5
  int v31; // r10
  unsigned int v32; // r0
  int v33; // r1
  int v34; // r2
  int v35; // r11
  int v36; // r7
  int v37; // kr08_4
  int v38; // r3
  unsigned int v39; // r5
  unsigned int v40; // r0
  int v41; // r1
  int FireOdds; // kr0C_4
  int v43; // r11
  int v44; // r7
  LevelChunk *v45; // r3
  unsigned int v46; // r5
  unsigned int v47; // r0
  int v48; // r1
  int v49; // [sp+14h] [bp-44h]
  unsigned int v50; // [sp+14h] [bp-44h]
  unsigned int v51; // [sp+14h] [bp-44h]
  int v52; // [sp+14h] [bp-44h]
  int v53; // [sp+14h] [bp-44h]
  int v55; // [sp+1Ch] [bp-3Ch]
  int v56; // [sp+1Ch] [bp-3Ch]
  int v57; // [sp+20h] [bp-38h]
  int v58; // [sp+24h] [bp-34h]
  LevelChunk *v59; // [sp+28h] [bp-30h]
  LevelChunk *v60; // [sp+28h] [bp-30h]
  int v61; // [sp+28h] [bp-30h]
  int v62; // [sp+34h] [bp-24h]
  unsigned int v63; // [sp+3Ch] [bp-1Ch]
  int v64; // [sp+3Ch] [bp-1Ch]
  int v65; // [sp+44h] [bp-14h]
  unsigned __int8 v66; // [sp+48h] [bp-10h] BYREF
  unsigned __int8 v67; // [sp+49h] [bp-Fh]
  int v68; // [sp+4Ch] [bp-Ch] BYREF
  int v69; // [sp+50h] [bp-8h]
  int v70; // [sp+54h] [bp-4h]
  int v71; // [sp+58h] [bp+0h] BYREF
  int v72; // [sp+5Ch] [bp+4h]
  int v73; // [sp+60h] [bp+8h]

  v57 = a4 - 1;
  v6 = a3;
  v72 = a4 - 1;
  v69 = a4;
  v70 = a5;
  v73 = a5;
  v68 = a3;
  v71 = a3;
  TileSource::getTile((TileSource *)&v66, a2, (const TilePos *)&v71);
  v9 = v66;
  v55 = *(unsigned __int8 *)(Tile::netherrack + 68);
  if ( !(*(int (__fastcall **)(FireTile *, TileSource *, int, int, int))(*(_DWORD *)this + 72))(this, a2, v6, a4, a5) )
  {
    LOWORD(v71) = FullTile::AIR;
    TileSource::setTileAndData(a2, &v68, (unsigned __int8 *)&v71, 3);
  }
  TileSource::getTileAndData((TileSource *)&v66, a2, (const TilePos *)&v68);
  if ( v67 <= 0xEu )
  {
    v29 = Random::genrand_int32(a6);
    LOBYTE(v71) = v66;
    v67 += (int)(v29 % 3) >> 1;
    BYTE1(v71) = v67;
    TileSource::setTileAndData(a2, &v68, (unsigned __int8 *)&v71, 4);
  }
  TickQueue = TileSource::getTickQueue(a2, &v68);
  v11 = *(_DWORD *)this;
  LOBYTE(v71) = *((_BYTE *)this + 68);
  v49 = TickQueue;
  v12 = (*(int (__fastcall **)(FireTile *))(v11 + 76))(this);
  v13 = Random::genrand_int32(a6);
  TileTickingQueue::add(v49, a2, (int)&v68, (int)&v71, v12 + v13 % 0xA);
  if ( v9 != v55 )
  {
    if ( !FireTile::isValidFireLocation(this, a2, v6, a4, a5) )
    {
      v73 = v70;
      v71 = v68;
      v72 = v69 - 1;
      result = (LevelChunk *)TileSource::isSolidBlockingTile(a2, (const TilePos *)&v71);
      if ( !result || v67 > 3u )
      {
        LOWORD(v71) = (unsigned __int8)TileID::AIR;
        return TileSource::setTileAndData(a2, &v68, (unsigned __int8 *)&v71, 3);
      }
      return result;
    }
    if ( !FireTile::canBurn(this, a2, v6, v57, a5) && v67 == 15 && !(Random::genrand_int32(a6) << 30) )
    {
      LOWORD(v71) = FullTile::AIR;
      return TileSource::setTileAndData(a2, &v68, (unsigned __int8 *)&v71, 3);
    }
  }
  isHumidAt = TileSource::isHumidAt(a2, (const TilePos *)&v68);
  v15 = v67;
  v58 = isHumidAt;
  if ( isHumidAt )
    v16 = 200;
  else
    v16 = 250;
  if ( isHumidAt )
    v17 = 250;
  else
    v17 = 300;
  result = (LevelChunk *)(v67 << 31);
  if ( (v67 & 1) != 0 )
    goto LABEL_13;
  if ( v67 > 2u )
  {
    v19 = v6 - 1;
    v50 = v17;
    v56 = a4 + 1;
    FireTile::checkBurn(this, a2, v6 + 1, a4, a5, v17, a6);
    FireTile::checkBurn(this, a2, v6 - 1, a4, a5, v50, a6);
    FireTile::checkBurn(this, a2, v6, v57, a5, v16, a6);
    FireTile::checkBurn(this, a2, v6, a4 + 1, a5, v16, a6);
    FireTile::checkBurn(this, a2, v6, a4, a5 - 1, v50, a6);
    result = FireTile::checkBurn(this, a2, v6, a4, a5 + 1, v50, a6);
    if ( v6 + 1 < v6 - 1 )
      goto LABEL_33;
    v65 = v6 + 2;
    v62 = v6;
    v20 = a4 + 5;
    while ( 1 )
    {
      if ( a5 - 1 > a5 + 1 )
        goto LABEL_31;
      v21 = a5 - 1;
      do
      {
        if ( a4 + 4 < v57 )
          goto LABEL_30;
        if ( v21 != a5 )
        {
          if ( !v58 )
          {
            v22 = v57;
            v23 = v21;
            v24 = -100;
            v25 = v23;
            while ( 1 )
            {
              if ( v22 > v56 )
              {
                result = (LevelChunk *)FireTile::getFireOdds(this, a2, v19, v22, v25);
                v26 = v24;
                v59 = result;
                if ( (int)result <= 0 )
                  goto LABEL_28;
                if ( !v24 )
                {
LABEL_44:
                  LOBYTE(v71) = *((_BYTE *)this + 68);
                  result = TileSource::setTile(a2, v19, v22, v25, (unsigned __int8 *)&v71, 3);
                  goto LABEL_28;
                }
              }
              else
              {
                result = (LevelChunk *)FireTile::getFireOdds(this, a2, v19, v22, v25);
                v26 = 100;
                v59 = result;
                if ( (int)result <= 0 )
                  goto LABEL_28;
              }
              v51 = v26;
              v27 = Random::genrand_int32(a6);
              v28 = v27 % v51;
              result = (LevelChunk *)(v27 / v51);
              if ( (int)v59 >= v28 )
                goto LABEL_44;
LABEL_28:
              ++v22;
              v24 += 100;
              if ( v22 == v20 )
              {
                v21 = v25;
                goto LABEL_30;
              }
            }
          }
          v30 = v57;
          v31 = -100;
          while ( 2 )
          {
            while ( 2 )
            {
              if ( v30 <= v56 )
              {
                result = (LevelChunk *)(FireTile::getFireOdds(this, a2, v19, v30, v21) / 2);
                v60 = result;
                if ( (int)result <= 0 )
                  goto LABEL_50;
                v63 = 100;
                goto LABEL_49;
              }
              v63 = v31;
              result = (LevelChunk *)(FireTile::getFireOdds(this, a2, v19, v30, v21) / 2);
              v60 = result;
              if ( (int)result <= 0 )
              {
LABEL_50:
                ++v30;
                v31 += 100;
                if ( v30 == v20 )
                  goto LABEL_30;
                continue;
              }
              break;
            }
            if ( v31 )
            {
LABEL_49:
              v32 = Random::genrand_int32(a6);
              v33 = v32 % v63;
              result = (LevelChunk *)(v32 / v63);
              if ( (int)v60 < v33 )
                goto LABEL_50;
            }
            v34 = v30++;
            LOBYTE(v71) = *((_BYTE *)this + 68);
            result = TileSource::setTile(a2, v19, v34, v21, (unsigned __int8 *)&v71, 3);
            v31 += 100;
            if ( v30 == v20 )
              goto LABEL_30;
            continue;
          }
        }
        if ( v58 )
        {
          v61 = v21;
          v64 = v20;
          v35 = -100;
          v36 = v57;
          while ( 1 )
          {
            if ( v36 == a4 && v62 == v19 )
              goto LABEL_65;
            if ( v56 < v36 )
            {
              v39 = v35;
              FireOdds = FireTile::getFireOdds(this, a2, v19, v36, a5);
              result = (LevelChunk *)(FireOdds + ((unsigned int)FireOdds >> 31));
              v38 = FireOdds / 2;
              if ( FireOdds / 2 <= 0 )
                goto LABEL_65;
              if ( !v35 )
              {
LABEL_69:
                LOBYTE(v71) = *((_BYTE *)this + 68);
                result = TileSource::setTile(a2, v19, v36, a5, (unsigned __int8 *)&v71, 3);
                goto LABEL_65;
              }
            }
            else
            {
              v37 = FireTile::getFireOdds(this, a2, v19, v36, a5);
              result = (LevelChunk *)(v37 + ((unsigned int)v37 >> 31));
              v38 = v37 / 2;
              if ( v37 / 2 <= 0 )
                goto LABEL_65;
              v39 = 100;
            }
            v52 = v38;
            v40 = Random::genrand_int32(a6);
            v41 = v40 % v39;
            result = (LevelChunk *)(v40 / v39);
            if ( v52 >= v41 )
              goto LABEL_69;
LABEL_65:
            v35 += 100;
            ++v36;
            if ( v35 == 500 )
              goto LABEL_66;
          }
        }
        v61 = v21;
        v64 = v20;
        v43 = -100;
        v44 = v57;
        do
        {
          if ( v44 != a4 || v62 != v19 )
          {
            if ( v56 >= v44 )
            {
              result = (LevelChunk *)FireTile::getFireOdds(this, a2, v19, v44, a5);
              v45 = result;
              if ( (int)result <= 0 )
                goto LABEL_77;
              v46 = 100;
              goto LABEL_76;
            }
            v46 = v43;
            result = (LevelChunk *)FireTile::getFireOdds(this, a2, v19, v44, a5);
            v45 = result;
            if ( (int)result <= 0 )
              goto LABEL_77;
            if ( v43 )
            {
LABEL_76:
              v53 = (int)v45;
              v47 = Random::genrand_int32(a6);
              v48 = v47 % v46;
              result = (LevelChunk *)(v47 / v46);
              if ( v53 < v48 )
                goto LABEL_77;
            }
            LOBYTE(v71) = *((_BYTE *)this + 68);
            result = TileSource::setTile(a2, v19, v44, a5, (unsigned __int8 *)&v71, 3);
          }
LABEL_77:
          v43 += 100;
          ++v44;
        }
        while ( v43 != 500 );
LABEL_66:
        v21 = v61;
        v20 = v64;
LABEL_30:
        ++v21;
      }
      while ( v21 != a5 + 2 );
LABEL_31:
      if ( ++v19 == v65 )
      {
        v6 = v62;
LABEL_33:
        v15 = v67;
LABEL_13:
        if ( v15 == 15 )
        {
          FireTile::checkBurn(this, a2, v6 + 1, a4, a5, 1u, a6);
          FireTile::checkBurn(this, a2, v6 - 1, a4, a5, 1u, a6);
          FireTile::checkBurn(this, a2, v6, v57, a5, 1u, a6);
          FireTile::checkBurn(this, a2, v6, a4 + 1, a5, 1u, a6);
          FireTile::checkBurn(this, a2, v6, a4, a5 - 1, 1u, a6);
          return FireTile::checkBurn(this, a2, v6, a4, a5 + 1, 1u, a6);
        }
        return result;
      }
    }
  }
  return result;
}


// ===== _ZN8FireTile9tryIgniteEP10TileSourceiii @ 0x22cc3c =====
int __fastcall FireTile::tryIgnite(FireTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int result; // r0
  unsigned __int8 v9[4]; // [sp+8h] [bp-Ch] BYREF
  _BYTE v10[4]; // [sp+Ch] [bp-8h] BYREF

  TileSource::getTile((TileSource *)v10, a2, a3, a4, a5);
  if ( v10[0] == *(unsigned __int8 *)(Tile::fire + 68) )
    return 1;
  result = 0;
  if ( !v10[0] )
  {
    v9[0] = *(_BYTE *)(Tile::fire + 68);
    TileSource::setTile(a2, a3, a4, a5, v9, 3);
    return 1;
  }
  return result;
}


// ===== _ZN8FireTile6igniteEP10TileSourceiii @ 0x22cca0 =====
LevelChunk *__fastcall FireTile::ignite(FireTile *this, TileSource *a2, int a3, int a4, int a5)
{
  LevelChunk *result; // r0
  unsigned __int8 v10[4]; // [sp+Ch] [bp-8h] BYREF

  result = (LevelChunk *)FireTile::tryIgnite(this, a2, a3, a4 + 1, a5);
  if ( !result )
  {
    result = (LevelChunk *)FireTile::tryIgnite(this, a2, a3 - 1, a4, a5);
    if ( !result )
    {
      result = (LevelChunk *)FireTile::tryIgnite(this, a2, a3 + 1, a4, a5);
      if ( !result )
      {
        result = (LevelChunk *)FireTile::tryIgnite(this, a2, a3, a4, a5 - 1);
        if ( !result )
        {
          result = (LevelChunk *)FireTile::tryIgnite(this, a2, a3, a4, a5 + 1);
          if ( !result )
          {
            result = (LevelChunk *)FireTile::tryIgnite(this, a2, a3, a4 - 1, a5);
            if ( !result )
            {
              v10[0] = *(_BYTE *)(Tile::fire + 68);
              return TileSource::setTile(a2, a3, a4, a5, v10, 3);
            }
          }
        }
      }
    }
  }
  return result;
}


// ===== DATA _ZTV8FireTile @ 0x435aa8 =====
// hex: 0000000000000000c52f2100f93c21009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV8FireTile_ptr @ 0x482728 =====
// hex: a85a4300f05e43003046430090464300f046430010474300f050430030554300
