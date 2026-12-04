// ===== _ZN17LiquidTileDynamic7onPlaceEP10TileSourceiii @ 0x254124 =====
TileSource *__fastcall LiquidTileDynamic::onPlace(LiquidTileDynamic *this, TileSource *a2, int a3, int a4, int a5)
{
  TileSource *result; // r0
  int TickQueue; // r0
  int v9; // r3
  int v10; // r4
  int v11; // r0
  _BYTE v12[4]; // [sp+8h] [bp-10h] BYREF
  int v13[3]; // [sp+Ch] [bp-Ch] BYREF

  v13[1] = a4;
  v13[0] = a3;
  v13[2] = a5;
  LiquidTile::onPlace(this, a2, a3, a4, a5);
  result = TileSource::getTile((TileSource *)v12, a2, (const TilePos *)v13);
  if ( v12[0] == *((unsigned __int8 *)this + 68) )
  {
    TickQueue = TileSource::getTickQueue(a2, v13);
    v9 = *(_DWORD *)this;
    v12[0] = *((_BYTE *)this + 68);
    v10 = TickQueue;
    v11 = (*(int (__fastcall **)(LiquidTileDynamic *))(v9 + 76))(this);
    return (TileSource *)TileTickingQueue::add(v10, a2, (int)v13, (int)v12, v11);
  }
  return result;
}


// ===== _ZN17LiquidTileDynamicD2Ev @ 0x258f3c =====
// Alternative name is '_ZN17LiquidTileDynamicD1Ev'
void __fastcall LiquidTileDynamic::~LiquidTileDynamic(LiquidTileDynamic *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  int v10; // r2

  v2 = (void *)*((_DWORD *)this + 52);
  *(_DWORD *)this = &off_43E580;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 51);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 34);
  v6 = (void *)(v5 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
}


// ===== _ZN17LiquidTileDynamicD0Ev @ 0x2598e0 =====
void __fastcall LiquidTileDynamic::~LiquidTileDynamic(LiquidTileDynamic *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  int v5; // r3
  void *v6; // r0
  unsigned int *v7; // r3
  int v8; // r2
  unsigned int *v9; // r3
  int v10; // r2

  v2 = (void *)*((_DWORD *)this + 52);
  *(_DWORD *)this = &off_43E580;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 51);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v7 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 - 1, v7) );
    __dmb(0xFu);
    if ( v8 <= 0 )
      operator delete(v4);
  }
  v5 = *((_DWORD *)this + 34);
  v6 = (void *)(v5 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v5 - 12) != &dword_FAFC38 )
  {
    v9 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v10 = __ldrex(v9);
    while ( __strex(v10 - 1, v9) );
    __dmb(0xFu);
    if ( v10 <= 0 )
      operator delete(v6);
  }
  operator delete(this);
}


// ===== _ZN17LiquidTileDynamicC1EiPK8MaterialRKSsS4_ @ 0x2627f0 =====
// Alternative name is '_ZN17LiquidTileDynamicC2EiPK8MaterialRKSsS4_'
Tile *__fastcall LiquidTileDynamic::LiquidTileDynamic(Tile *a1, int a2, int a3, int a4, int a5)
{
  LiquidTile::LiquidTile(a1, a2, a3, a4, a5);
  *((_DWORD *)a1 + 56) = 0;
  *(_DWORD *)a1 = &off_439C98;
  Tile::setTicking(a1, 1);
  return a1;
}


// ===== _ZN17LiquidTileDynamic7_spreadEP10TileSourceRK7TilePosi @ 0x262828 =====
int __fastcall LiquidTileDynamic::_spread(
        LiquidTileDynamic *this,
        TileSource *a2,
        const TilePos *a3,
        unsigned __int8 a4)
{
  unsigned __int8 v4; // lr
  int TickQueue; // r0
  int v9; // r3
  int v10; // r8
  int v11; // r0
  unsigned __int8 v13[8]; // [sp+8h] [bp+0h] BYREF

  v4 = *((_BYTE *)this + 68);
  v13[1] = a4;
  v13[0] = v4;
  TileSource::setTileAndData(a2, (int *)a3, v13, 3);
  if ( *(_BYTE *)(TileSource::getTickQueue(a2, (int *)a3) + 20) )
  {
    v13[0] = *((_BYTE *)this + 68);
    TileSource::updateNeighborsAt(a2, (int *)a3);
  }
  TickQueue = TileSource::getTickQueue(a2, (int *)a3);
  v9 = *(_DWORD *)this;
  v13[0] = *((_BYTE *)this + 68);
  v10 = TickQueue;
  v11 = (*(int (__fastcall **)(LiquidTileDynamic *))(v9 + 76))(this);
  return TileTickingQueue::add(v10, a2, (int)a3, (int)v13, v11);
}


// ===== _ZN17LiquidTileDynamic11_getHighestEP10TileSourceRK7TilePosi @ 0x26289c =====
int __fastcall LiquidTileDynamic::_getHighest(
        LiquidTileDynamic *this,
        TileSource *a2,
        const TilePos *a3,
        unsigned int a4)
{
  int result; // r0

  result = LiquidTile::getDepth(this, a2, *(_DWORD *)a3, *((_DWORD *)a3 + 1), *((_DWORD *)a3 + 2));
  if ( result < 0 )
    return a4;
  if ( result )
  {
    if ( result > 7 )
      result = 0;
  }
  else
  {
    ++*((_DWORD *)this + 56);
  }
  if ( !((result < (int)a4) | (a4 >> 31)) )
    return a4;
  return result;
}


// ===== _ZN17LiquidTileDynamic10_setStaticEP10TileSourceRK7TilePos @ 0x2628e4 =====
LevelChunk *__fastcall LiquidTileDynamic::_setStatic(LiquidTileDynamic *this, TileSource *a2, const TilePos *a3)
{
  unsigned __int8 v6[4]; // [sp+4h] [bp-4h] BYREF

  v6[0] = *((_BYTE *)this + 68) + 1;
  v6[1] = TileSource::getData(a2, a3);
  return TileSource::setTileAndData(a2, (int *)a3, v6, 4);
}


// ===== _ZN17LiquidTileDynamic16_isWaterBlockingEP10TileSourceRK7TilePos @ 0x262914 =====
int __fastcall LiquidTileDynamic::_isWaterBlocking(LiquidTileDynamic *this, TileSource *a2, const TilePos *a3)
{
  int result; // r0
  int v4; // r3

  result = TileSource::getTilePtr(a2, a3);
  if ( result )
  {
    if ( result == Tile::door_wood || result == Tile::sign || result == Tile::ladder || result == Tile::reeds )
    {
      return 1;
    }
    else if ( *(float *)(result + 96) <= 0.0 )
    {
      v4 = *(_DWORD *)(result + 108);
      result = *(unsigned __int8 *)(v4 + 12);
      if ( !*(_BYTE *)(v4 + 12) )
        return *(unsigned __int8 *)(v4 + 13);
    }
    else
    {
      return 0;
    }
  }
  return result;
}


// ===== _ZN17LiquidTileDynamic12_canSpreadToEP10TileSourceRK7TilePos @ 0x262984 =====
int __fastcall LiquidTileDynamic::_canSpreadTo(LiquidTileDynamic *this, TileSource *a2, const TilePos *a3)
{
  int Material; // r0

  if ( *((int *)a3 + 1) < 0 )
    return 0;
  if ( !TileSource::hasTile(a2, (int *)a3) )
    return 0;
  Material = TileSource::getMaterial(a2, a3);
  if ( *((_DWORD *)this + 27) == Material || Material == Material::lava )
    return 0;
  else
    return (unsigned __int8)LiquidTileDynamic::_isWaterBlocking(this, a2, a3) ^ 1;
}


// ===== _ZN17LiquidTileDynamic12_trySpreadToEP10TileSourceRK7TilePosi @ 0x2629d8 =====
int __fastcall LiquidTileDynamic::_trySpreadTo(
        LiquidTileDynamic *this,
        TileSource *a2,
        const TilePos *a3,
        unsigned __int8 a4)
{
  int result; // r0
  int v9; // r10
  int v10; // r11
  int v11; // r8
  void (__fastcall *v12)(int, TileSource *, int, int, int, int, int); // r9
  int Data; // r0
  int v14; // [sp+14h] [bp-10h]
  _BYTE v15[8]; // [sp+1Ch] [bp-8h] BYREF

  result = LiquidTileDynamic::_canSpreadTo(this, a2, a3);
  if ( result )
  {
    if ( !*(_BYTE *)(TileSource::getTickQueue(a2, (int *)a3) + 20) )
    {
      TileSource::getTile((TileSource *)v15, a2, a3);
      if ( v15[0] )
      {
        if ( *((_DWORD *)this + 27) == Material::lava )
        {
          LiquidTile::_emitFizzParticle(this, a2, a3);
        }
        else
        {
          v9 = *(_DWORD *)a3;
          v10 = *((_DWORD *)a3 + 1);
          v14 = *((_DWORD *)a3 + 2);
          v11 = Tile::tiles[v15[0]];
          v12 = *(void (__fastcall **)(int, TileSource *, int, int, int, int, int))(*(_DWORD *)v11 + 128);
          Data = TileSource::getData(a2, a3);
          v12(v11, a2, v9, v10, v14, Data, 1065353216);
        }
      }
    }
    return LiquidTileDynamic::_spread(this, a2, a3, a4);
  }
  return result;
}


// ===== _ZN17LiquidTileDynamic17_getSlopeDistanceEP10TileSourceiiiii @ 0x262a90 =====
int __fastcall LiquidTileDynamic::_getSlopeDistance(
        LiquidTileDynamic *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  int v9; // r12
  __int64 v10; // r4
  int isWaterBlocking; // r0
  int Material; // r0
  int v14; // r0
  int SlopeDistance; // r0
  int Data; // r0
  int v18; // [sp+18h] [bp-18h]
  int v19; // [sp+18h] [bp-18h]
  int v21; // [sp+28h] [bp-8h]
  int v22; // [sp+2Ch] [bp-4h]
  int v23; // [sp+30h] [bp+0h] BYREF
  int v24; // [sp+34h] [bp+4h]
  int v25; // [sp+38h] [bp+8h]
  _DWORD v26[4]; // [sp+3Ch] [bp+Ch] BYREF

  v21 = a3 + 1;
  v22 = a3 - 1;
  HIDWORD(v10) = a7;
  v9 = 1000;
  LODWORD(v10) = 0;
  while ( 1 )
  {
    if ( (_DWORD)v10 == 0 && a7 == 1 || v10 == 1 || v10 == 0x300000002LL || v10 == 0x200000003LL )
      goto LABEL_12;
    v23 = a3;
    v24 = a4;
    v25 = a5;
    if ( (_DWORD)v10 )
    {
      if ( (_DWORD)v10 == 1 )
      {
        v23 = v21;
      }
      else if ( (_DWORD)v10 == 2 )
      {
        v25 = a5 - 1;
        goto LABEL_11;
      }
    }
    else
    {
      v23 = v22;
    }
    if ( (_DWORD)v10 == 3 )
      ++v25;
LABEL_11:
    v18 = v9;
    isWaterBlocking = LiquidTileDynamic::_isWaterBlocking(this, a2, (const TilePos *)&v23);
    v9 = v18;
    if ( !isWaterBlocking )
    {
      Material = TileSource::getMaterial(a2, (const TilePos *)&v23);
      v9 = v18;
      if ( *((_DWORD *)this + 27) != Material )
        break;
      Data = TileSource::getData(a2, (const TilePos *)&v23);
      v9 = v18;
      if ( Data )
        break;
    }
LABEL_12:
    LODWORD(v10) = v10 + 1;
    if ( (_DWORD)v10 == 4 )
      return v9;
  }
  v26[2] = v25;
  v19 = v9;
  v26[0] = v23;
  v26[1] = v24 - 1;
  v14 = LiquidTileDynamic::_isWaterBlocking(this, a2, (const TilePos *)v26);
  v9 = v19;
  if ( v14 )
  {
    if ( a6 <= 3 )
    {
      SlopeDistance = LiquidTileDynamic::_getSlopeDistance(this, a2, v23, v24, v25, a6 + 1, v10);
      v9 = v19;
      if ( v19 >= SlopeDistance )
        v9 = SlopeDistance;
    }
    goto LABEL_12;
  }
  return a6;
}


// ===== _ZN17LiquidTileDynamic10_getSpreadEP10TileSourceRK7TilePos @ 0x262bdc =====
__int64 __fastcall LiquidTileDynamic::_getSpread(LiquidTileDynamic *this, TileSource *a2, const TilePos *a3)
{
  LiquidTileDynamic *v5; // r6
  int i; // r4
  int v7; // r2
  int v8; // r1
  int v9; // r3
  int v10; // r6
  int v11; // r4
  __int64 result; // r0
  int v13; // r3
  int v14; // r2
  int isWaterBlocking; // r0
  int v17; // [sp+18h] [bp-1Ch] BYREF
  int v18; // [sp+1Ch] [bp-18h]
  int v19; // [sp+20h] [bp-14h]
  _DWORD v20[4]; // [sp+24h] [bp-10h] BYREF

  v5 = this;
  for ( i = 0; i != 4; ++i )
  {
    *((_DWORD *)v5 + 58) = 1000;
    v7 = *(_DWORD *)a3;
    v8 = *((_DWORD *)a3 + 1);
    v9 = *((_DWORD *)a3 + 2);
    v17 = *(_DWORD *)a3;
    v18 = v8;
    v19 = v9;
    if ( i )
    {
      switch ( i )
      {
        case 1:
          v17 = v7 + 1;
          break;
        case 2:
          v19 = v9 - 1;
          break;
        case 3:
          v19 = v9 + 1;
          break;
      }
    }
    else
    {
      v17 = v7 - 1;
    }
    if ( !LiquidTileDynamic::_isWaterBlocking(this, a2, (const TilePos *)&v17)
      && (*((_DWORD *)this + 27) != TileSource::getMaterial(a2, (const TilePos *)&v17)
       || TileSource::getData(a2, (const TilePos *)&v17)) )
    {
      v20[2] = v19;
      v20[1] = v18 - 1;
      v20[0] = v17;
      isWaterBlocking = LiquidTileDynamic::_isWaterBlocking(this, a2, (const TilePos *)v20);
      if ( isWaterBlocking )
        isWaterBlocking = LiquidTileDynamic::_getSlopeDistance(this, a2, v17, v18, v19, 1, i);
      *((_DWORD *)v5 + 58) = isWaterBlocking;
    }
    v5 = (LiquidTileDynamic *)((char *)v5 + 4);
  }
  v10 = *((_DWORD *)this + 58);
  LODWORD(result) = (char *)this + 228;
  v11 = *((_DWORD *)this + 59);
  HIDWORD(result) = *((_DWORD *)this + 60);
  if ( v11 >= v10 )
    v13 = *((_DWORD *)this + 58);
  else
    v13 = *((_DWORD *)this + 59);
  v14 = *((_DWORD *)this + 61);
  if ( v13 >= SHIDWORD(result) )
    v13 = *((_DWORD *)this + 60);
  if ( v13 >= v14 )
    v13 = *((_DWORD *)this + 61);
  *((_BYTE *)this + 228) = v13 == v10;
  *((_BYTE *)this + 229) = v13 == v11;
  HIDWORD(result) = v13 == HIDWORD(result);
  *((_BYTE *)this + 230) = BYTE4(result);
  *((_BYTE *)this + 231) = v13 == v14;
  return result;
}


// ===== _ZN17LiquidTileDynamic4tickEP10TileSourceiiiP6Random @ 0x262d0c =====
int __fastcall LiquidTileDynamic::tick(LiquidTileDynamic *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  int Depth; // r0
  int v9; // r3
  int v10; // r2
  int v11; // r8
  int v12; // r3
  int v13; // r7
  unsigned int Highest; // r0
  unsigned int v15; // r0
  unsigned int v16; // r0
  unsigned int v17; // r0
  int v18; // r10
  int v19; // r0
  int v20; // r3
  int TickQueue; // r0
  int result; // r0
  _BYTE *v23; // r8
  unsigned __int8 v24; // r3
  bool v25; // cc
  int Material; // r0
  int v27; // [sp+10h] [bp-34h]
  int v28; // [sp+14h] [bp-30h]
  int v29; // [sp+18h] [bp-2Ch] BYREF
  int v30; // [sp+1Ch] [bp-28h]
  int v31; // [sp+20h] [bp-24h]
  int v32[3]; // [sp+24h] [bp-20h] BYREF
  int v33; // [sp+30h] [bp-14h] BYREF
  int v34; // [sp+34h] [bp-10h]
  int v35; // [sp+38h] [bp-Ch]

  v30 = a4;
  v32[1] = a4 - 1;
  v29 = a3;
  v32[0] = a3;
  v31 = a5;
  v32[2] = a5;
  Depth = LiquidTile::getDepth(this, a2, a3, a4, a5);
  v9 = *((_DWORD *)this + 27);
  v10 = Material::lava;
  v11 = Depth;
  if ( v9 != Material::lava )
    goto LABEL_2;
  if ( *(_BYTE *)(TileSource::getLevelConst(a2) + 2608) )
  {
    v9 = *((_DWORD *)this + 27);
    v10 = Material::lava;
LABEL_2:
    v27 = 1;
    goto LABEL_3;
  }
  v27 = 2;
  v9 = *((_DWORD *)this + 27);
  v10 = Material::lava;
LABEL_3:
  if ( v9 == v10 )
    LiquidTile::_trySpreadFire(this, a2, v29, v30, v31, a6);
  v28 = (*(int (__fastcall **)(LiquidTileDynamic *))(*(_DWORD *)this + 76))(this);
  if ( v11 <= 0 )
  {
    LiquidTileDynamic::_setStatic(this, a2, (const TilePos *)&v29);
    result = LiquidTileDynamic::_canSpreadTo(this, a2, (const TilePos *)v32);
    if ( !result )
    {
      if ( v11 )
        return result;
      goto LABEL_33;
    }
LABEL_26:
    if ( *((_DWORD *)this + 27) == Material::lava
      && Material::water == TileSource::getMaterial(a2, (const TilePos *)v32) )
    {
      LOWORD(v33) = *(unsigned __int8 *)(Tile::rock + 68);
      TileSource::setTileAndData(a2, v32, (unsigned __int8 *)&v33, 3);
      return LiquidTile::_emitFizzParticle(this, a2, (const TilePos *)v32);
    }
    else
    {
      if ( v11 <= 7 )
        v24 = v11 + 8;
      else
        v24 = v11;
      return LiquidTileDynamic::_spread(this, a2, (const TilePos *)v32, v24);
    }
  }
  v12 = v30;
  v33 = v29 - 1;
  v13 = v31;
  *((_DWORD *)this + 56) = 0;
  v34 = v12;
  v35 = v13;
  Highest = LiquidTileDynamic::_getHighest(this, a2, (const TilePos *)&v33, 0xFFFFFF9C);
  v34 = v30;
  v33 = v29 + 1;
  v35 = v31;
  v15 = LiquidTileDynamic::_getHighest(this, a2, (const TilePos *)&v33, Highest);
  v34 = v30;
  v35 = v31 + 1;
  v33 = v29;
  v16 = LiquidTileDynamic::_getHighest(this, a2, (const TilePos *)&v33, v15);
  v34 = v30;
  v35 = v31 - 1;
  v33 = v29;
  v17 = LiquidTileDynamic::_getHighest(this, a2, (const TilePos *)&v33, v16);
  v18 = v27 + v17;
  if ( ((int)(v27 + v17) > 7) | (v17 >> 31) )
    v18 = -1;
  if ( (int)LiquidTile::getDepth(this, a2, v29, v30 + 1, v31) >= 0 )
  {
    v19 = LiquidTile::getDepth(this, a2, v29, v30 + 1, v31);
    v18 = v19;
    if ( v19 <= 7 )
      v18 = v19 + 8;
  }
  if ( *((int *)this + 56) <= 1 )
  {
    if ( Material::lava != *((_DWORD *)this + 27) )
      goto LABEL_14;
  }
  else
  {
    v20 = *((_DWORD *)this + 27);
    if ( v20 == Material::water )
    {
      if ( *(_BYTE *)(TileSource::getMaterial(a2, (const TilePos *)v32) + 13) )
      {
        v20 = *((_DWORD *)this + 27);
        v18 = 0;
      }
      else
      {
        Material = TileSource::getMaterial(a2, (const TilePos *)v32);
        v20 = *((_DWORD *)this + 27);
        if ( v20 == Material )
        {
          if ( !TileSource::getData(a2, (const TilePos *)v32) )
            v18 = 0;
          v20 = *((_DWORD *)this + 27);
        }
      }
    }
    if ( Material::lava != v20 )
      goto LABEL_14;
  }
  v25 = v11 <= 7;
  if ( v11 <= 7 )
    v25 = v18 <= 7;
  if ( v25 && v18 > v11 )
  {
    if ( Random::genrand_int32(a6) << 30 )
      v28 *= 4;
    goto LABEL_15;
  }
LABEL_14:
  if ( v18 == v11 )
  {
    LiquidTileDynamic::_setStatic(this, a2, (const TilePos *)&v29);
    goto LABEL_17;
  }
LABEL_15:
  if ( v18 < 0 )
  {
    LOWORD(v33) = FullTile::AIR;
    TileSource::setTileAndData(a2, &v29, (unsigned __int8 *)&v33, 3);
    result = LiquidTileDynamic::_canSpreadTo(this, a2, (const TilePos *)v32);
    if ( !result )
      return result;
    goto LABEL_43;
  }
  LOBYTE(v33) = *((_BYTE *)this + 68);
  BYTE1(v33) = v18;
  TileSource::setTileAndData(a2, &v29, (unsigned __int8 *)&v33, 3);
  LOBYTE(v33) = *((_BYTE *)this + 68);
  TileSource::updateNeighborsAt(a2, &v29);
  TickQueue = TileSource::getTickQueue(a2, &v29);
  LOBYTE(v33) = *((_BYTE *)this + 68);
  TileTickingQueue::add(TickQueue, a2, (int)&v29, (int)&v33, v28);
LABEL_17:
  if ( LiquidTileDynamic::_canSpreadTo(this, a2, (const TilePos *)v32) )
  {
LABEL_43:
    v11 = v18;
    goto LABEL_26;
  }
  if ( !v18 )
  {
LABEL_33:
    result = LiquidTileDynamic::_getSpread(this, a2, (const TilePos *)&v29);
    v23 = (_BYTE *)result;
LABEL_34:
    if ( *v23 )
    {
      v34 = v30;
      v33 = v29 - 1;
      v35 = v31;
      result = LiquidTileDynamic::_trySpreadTo(this, a2, (const TilePos *)&v33, v27);
    }
    if ( v23[1] )
    {
      v34 = v30;
      v33 = v29 + 1;
      v35 = v31;
      result = LiquidTileDynamic::_trySpreadTo(this, a2, (const TilePos *)&v33, v27);
    }
    if ( v23[2] )
    {
      v34 = v30;
      v35 = v31 - 1;
      v33 = v29;
      result = LiquidTileDynamic::_trySpreadTo(this, a2, (const TilePos *)&v33, v27);
    }
    if ( v23[3] )
    {
      v34 = v30;
      v33 = v29;
      v35 = v31 + 1;
      return LiquidTileDynamic::_trySpreadTo(this, a2, (const TilePos *)&v33, v27);
    }
    return result;
  }
  result = LiquidTileDynamic::_isWaterBlocking(this, a2, (const TilePos *)v32);
  if ( result )
  {
    result = LiquidTileDynamic::_getSpread(this, a2, (const TilePos *)&v29);
    if ( v18 > 7 )
      v27 = 1;
    v23 = (_BYTE *)result;
    if ( v18 > 7 )
      goto LABEL_34;
    v27 += v18;
    if ( v27 <= 7 )
      goto LABEL_34;
  }
  return result;
}


// ===== DATA _ZTV17LiquidTileDynamic @ 0x439c90 =====
// hex: 00000000000000003d8f2500e19825009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV17LiquidTileDynamic_ptr @ 0x482f7c =====
// hex: 909c4300889f4300d415fa00207f4300a00bfa00c89f43002881430018794300
