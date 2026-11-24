// ===== _ZN9HeavyTile12getTickDelayEv @ 0x20d97c =====
int __fastcall HeavyTile::getTickDelay(HeavyTile *this)
{
  return 2;
}


// ===== _ZN9HeavyTileD2Ev @ 0x2130cc =====
// Alternative name is '_ZN9HeavyTileD1Ev'
void __fastcall HeavyTile::~HeavyTile(HeavyTile *this)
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


// ===== _ZN9HeavyTileD0Ev @ 0x213e20 =====
void __fastcall HeavyTile::~HeavyTile(HeavyTile *this)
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


// ===== _ZN9HeavyTileC2EiRKSsPK8Material @ 0x220c08 =====
// Alternative name is '_ZN9HeavyTileC1EiRKSsPK8Material'
int __fastcall HeavyTile::HeavyTile(int a1, int a2, const void **a3, int a4)
{
  Tile::Tile(a1, a2, a3, a4);
  *(_BYTE *)(a1 + 100) = 1;
  *(_DWORD *)a1 = &off_435398;
  return a1;
}


// ===== _ZN9HeavyTile14_scheduleCheckER10TileSourceRK7TilePosP4Tilei @ 0x220c30 =====
int __fastcall HeavyTile::_scheduleCheck(HeavyTile *this, TileSource *a2, const TilePos *a3, Tile *a4, int a5)
{
  int v7; // r5
  int result; // r0
  int v10; // r8
  int Level; // r0
  _BYTE v12[8]; // [sp+8h] [bp-8h] BYREF

  v7 = a5;
  if ( a5 < 0 )
  {
    v10 = (*(int (__fastcall **)(HeavyTile *))(*(_DWORD *)this + 76))(this);
    Level = TileSource::getLevel(a2);
    v7 = Random::genrand_int32((Random *)(Level + 96)) % 6 + v10;
  }
  result = TileSource::getTickQueue(a2, (int *)a3);
  if ( !*(_BYTE *)(result + 20) )
  {
    v12[0] = *((_BYTE *)a4 + 68);
    return TileTickingQueue::add(result, a2, (int)a3, (int)v12, v7);
  }
  return result;
}


// ===== _ZN9HeavyTile7onPlaceEP10TileSourceiii @ 0x220c98 =====
int __fastcall HeavyTile::onPlace(HeavyTile *this, TileSource *a2, int a3, int a4, int a5)
{
  _DWORD v6[4]; // [sp+Ch] [bp-10h] BYREF

  v6[0] = a3;
  v6[1] = a4;
  v6[2] = a5;
  return HeavyTile::_scheduleCheck(this, a2, (const TilePos *)v6, this, -1);
}


// ===== _ZN9HeavyTile15neighborChangedEP10TileSourceiiiiii @ 0x220cb8 =====
int __fastcall HeavyTile::neighborChanged(
        HeavyTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  bool v10; // cc
  int v11; // r3
  int v12; // r2
  _DWORD v14[3]; // [sp+Ch] [bp-Ch] BYREF

  v10 = a7 < a4;
  v11 = -1;
  v12 = v10;
  if ( a3 != a6 )
    v12 = 0;
  if ( v12 )
  {
    if ( a8 == a5 )
      v11 = 1;
    else
      v11 = -1;
  }
  v14[0] = a3;
  v14[1] = a4;
  v14[2] = a5;
  return HeavyTile::_scheduleCheck(this, a2, (const TilePos *)v14, this, v11);
}


// ===== _ZN9HeavyTile23_scheduleCheckIfSlidingER10TileSourceRK7TilePosP4Tile @ 0x220cfc =====
Tile *__fastcall HeavyTile::_scheduleCheckIfSliding(HeavyTile *this, TileSource *a2, const TilePos *a3, Tile *a4)
{
  Tile *result; // r0

  result = (Tile *)TileSource::getTilePtr(a2, a3);
  if ( result )
  {
    if ( *((_BYTE *)result + 100) )
      return (Tile *)HeavyTile::_scheduleCheck(this, a2, a3, result, -1);
  }
  return result;
}


// ===== _ZN9HeavyTile22_findBottomSlidingTileER10TileSourceRK7TilePos @ 0x220d2c =====
HeavyTile *__fastcall HeavyTile::_findBottomSlidingTile(HeavyTile *this, TileSource *a2, const TilePos *a3, int *a4)
{
  int v5; // r2
  int v6; // r1
  int v8; // r3
  int v9; // r3
  int TilePtr; // r0
  int v11; // r4
  int v13; // [sp+4h] [bp-Ch] BYREF
  int v14; // [sp+8h] [bp-8h]
  int v15; // [sp+Ch] [bp-4h]

  v5 = a4[1];
  v6 = *a4;
  v8 = a4[2];
  v14 = v5;
  v13 = v6;
  v15 = v8;
  if ( v5 <= 0 )
  {
    v11 = v8;
    v9 = v5;
  }
  else
  {
    do
    {
      TilePtr = TileSource::getTilePtr(a3, (const TilePos *)&v13);
      if ( !TilePtr || !*(_BYTE *)(TilePtr + 100) )
      {
        v6 = v13;
        v9 = v14;
        v11 = v15;
        goto LABEL_7;
      }
      v9 = v14 - 1;
      v14 = v9;
    }
    while ( v9 > 0 );
    v6 = v13;
    v11 = v15;
  }
LABEL_7:
  *(_DWORD *)this = v6;
  *((_DWORD *)this + 1) = v9 + 1;
  *((_DWORD *)this + 2) = v11;
  return this;
}


// ===== _ZN9HeavyTile18_tickTilesAround2DER10TileSourceRK7TilePosP4Tile @ 0x220d84 =====
Tile *__fastcall HeavyTile::_tickTilesAround2D(HeavyTile *this, TileSource *a2, const TilePos *a3, Tile *a4)
{
  int v6; // r5
  int v7; // r6
  int v10; // r5
  int v11; // r6
  int v12; // r5
  int v13; // r6
  int v14; // r5
  int v15; // r7
  int v17; // [sp+4h] [bp-10h] BYREF
  int v18; // [sp+8h] [bp-Ch]
  int v19; // [sp+Ch] [bp-8h]

  v6 = *((_DWORD *)a3 + 2);
  v7 = *(_DWORD *)a3;
  v18 = *((_DWORD *)a3 + 1);
  v19 = v6;
  v17 = v7 - 1;
  HeavyTile::_scheduleCheckIfSliding(this, a2, (const TilePos *)&v17, a4);
  v10 = *((_DWORD *)a3 + 2);
  v11 = *(_DWORD *)a3;
  v18 = *((_DWORD *)a3 + 1);
  v19 = v10;
  v17 = v11 + 1;
  HeavyTile::_scheduleCheckIfSliding(this, a2, (const TilePos *)&v17, a4);
  v12 = *(_DWORD *)a3;
  v13 = *((_DWORD *)a3 + 2);
  v18 = *((_DWORD *)a3 + 1);
  v17 = v12;
  v19 = v13 - 1;
  HeavyTile::_scheduleCheckIfSliding(this, a2, (const TilePos *)&v17, a4);
  v14 = *(_DWORD *)a3;
  v15 = *((_DWORD *)a3 + 2);
  v18 = *((_DWORD *)a3 + 1);
  v17 = v14;
  v19 = v15 + 1;
  return HeavyTile::_scheduleCheckIfSliding(this, a2, (const TilePos *)&v17, a4);
}


// ===== _ZN9HeavyTile13_startFallingER10TileSourceRK7TilePosP4Tile @ 0x220e10 =====
int __fastcall HeavyTile::_startFalling(HeavyTile *this, TileSource *a2, const TilePos *a3, Tile *a4)
{
  char v8; // r6
  float v9; // s17
  float v10; // s16
  float v11; // s18
  char Data; // r0
  float v13; // r11
  int v14; // r6
  int v15; // r5
  float v16; // r5
  int v17; // r6
  int v18; // r7
  int Level; // r0
  void (__fastcall *v20)(int, float *); // r3
  int result; // r0
  float v22; // [sp+Ch] [bp-10h] BYREF
  float v23; // [sp+10h] [bp-Ch]
  float v24; // [sp+14h] [bp-8h]

  Vec3::Vec3(&v22, (int *)a3);
  v8 = *((_BYTE *)a4 + 68);
  v9 = v22 + 0.5;
  v10 = v23 + 0.5;
  v11 = v24 + 0.5;
  Data = TileSource::getData(a2, a3);
  LOBYTE(v22) = v8;
  BYTE1(v22) = Data;
  v13 = COERCE_FLOAT(operator new(0x150u));
  FallingTile::FallingTile(LODWORD(v13), a2, LODWORD(v9), LODWORD(v10), LODWORD(v11), &v22);
  LOWORD(v22) = FullTile::AIR;
  TileSource::setTileAndData(a2, (int *)a3, (unsigned __int8 *)&v22, 3);
  v14 = *((_DWORD *)a3 + 1);
  v24 = *((float *)a3 + 2);
  v15 = *(int *)a3;
  LODWORD(v23) = v14 + 1;
  v22 = *(float *)&v15;
  HeavyTile::_tickTilesAround2D(this, a2, (const TilePos *)&v22, a4);
  v16 = *((float *)a3 + 2);
  v17 = *(int *)a3;
  v18 = *((_DWORD *)a3 + 1);
  v24 = v16;
  v22 = *(float *)&v17;
  LODWORD(v23) = v18 - 1;
  HeavyTile::_tickTilesAround2D(this, a2, (const TilePos *)&v22, a4);
  Level = TileSource::getLevel(a2);
  v20 = *(void (__fastcall **)(int, float *))(*(_DWORD *)Level + 48);
  v22 = v13;
  v20(Level, &v22);
  result = LODWORD(v22);
  if ( v22 != 0.0 )
    return (*(int (__fastcall **)(float))(*(_DWORD *)LODWORD(v22) + 4))(COERCE_FLOAT(LODWORD(v22)));
  return result;
}


// ===== _ZN9HeavyTile7_isFreeEP10TileSourceRK7TilePos @ 0x220efc =====
bool __fastcall HeavyTile::_isFree(HeavyTile *this, TileSource *a2, const TilePos *a3)
{
  int v3; // r3
  int v4; // r3
  _BYTE v6[4]; // [sp+4h] [bp-4h] BYREF

  TileSource::getTile((TileSource *)v6, a2, a3);
  v3 = Tile::tiles[v6[0]];
  if ( !v3 )
    return 1;
  if ( v3 == Tile::fire )
    return 1;
  v4 = *(_DWORD *)(v3 + 108);
  return v4 == Material::air || v4 == Material::water || v4 == Material::lava;
}


// ===== _ZN9HeavyTile11animateTickEP10TileSourceiiiP6Random @ 0x220f68 =====
int __fastcall HeavyTile::animateTick(HeavyTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  int result; // r0
  int Data; // r9
  unsigned int v12; // s12
  float v13; // s14
  unsigned int v14; // r0
  float v15; // s16
  int Level; // r0
  int v17; // r5
  int v18; // r4
  _DWORD v19[3]; // [sp+8h] [bp-40h] BYREF
  _DWORD v20[3]; // [sp+14h] [bp-34h] BYREF
  float v21[3]; // [sp+20h] [bp-28h] BYREF
  _DWORD v22[3]; // [sp+2Ch] [bp-1Ch] BYREF
  float v23[4]; // [sp+38h] [bp-10h] BYREF

  result = Random::genrand_int32(a6);
  if ( !(result << 30) )
  {
    v19[0] = a3;
    v19[1] = a4;
    v19[2] = a5;
    v20[0] = a3;
    v20[2] = a5;
    v20[1] = a4 - 1;
    result = HeavyTile::_isFree(this, a2, (const TilePos *)v20);
    if ( result )
    {
      Data = TileSource::getData(a2, (const TilePos *)v19);
      v12 = Random::genrand_int32(a6);
      v14 = Random::genrand_int32(a6);
      v13 = (double)v12 * 2.32830644e-10;
      v21[0] = v13 + (float)a3;
      v21[1] = (float)a4 + 0.3;
      v15 = (double)v14 * 2.32830644e-10;
      v21[2] = v15 + (float)a5;
      Level = TileSource::getLevel(a2);
      v17 = *(_DWORD *)this;
      memset(v22, 0, sizeof(v22));
      v18 = Level;
      (*(void (__fastcall **)(float *, HeavyTile *, int))(v17 + 272))(v23, this, Data);
      return Level::addParticle(
               v18,
               22,
               v21,
               v22,
               (int)(float)(v23[2] * 255.0)
             + ((int)(float)(v23[0] * 255.0) << 16)
             + ((int)(float)(v23[3] * 255.0) << 24)
             + ((int)(float)(v23[1] * 255.0) << 8));
    }
  }
  return result;
}


// ===== _ZN9HeavyTile11_checkSlideEP10TileSourceiii @ 0x2210b8 =====
HeavyTile *__fastcall HeavyTile::_checkSlide(HeavyTile *this, TileSource *a2, int a3, int a4, int a5)
{
  HeavyTile *result; // r0
  Tile *TilePtr; // r0
  int v9; // [sp+0h] [bp-18h] BYREF
  int v10; // [sp+4h] [bp-14h]
  int v11; // [sp+8h] [bp-10h]
  int v12; // [sp+Ch] [bp-Ch] BYREF
  int v13; // [sp+10h] [bp-8h]
  int v14; // [sp+14h] [bp-4h]

  v12 = a3;
  v13 = a4;
  v14 = a5;
  result = HeavyTile::_findBottomSlidingTile((HeavyTile *)&v9, this, a2, &v12);
  if ( v10 > 0 )
  {
    v14 = v11;
    v13 = v10 - 1;
    v12 = v9;
    result = (HeavyTile *)HeavyTile::_isFree(this, a2, (const TilePos *)&v12);
    if ( result )
    {
      TilePtr = (Tile *)TileSource::getTilePtr(a2, (const TilePos *)&v9);
      return (HeavyTile *)HeavyTile::_startFalling(this, a2, (const TilePos *)&v9, TilePtr);
    }
  }
  return result;
}


// ===== _ZN9HeavyTile4tickEP10TileSourceiiiP6Random @ 0x221118 =====
HeavyTile *__fastcall HeavyTile::tick(HeavyTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  HeavyTile *result; // r0

  result = (HeavyTile *)TileSource::getLevel(a2);
  if ( !*((_BYTE *)result + 12) )
    return HeavyTile::_checkSlide(this, a2, a3, a4, a5);
  return result;
}


// ===== DATA _ZTV9HeavyTile @ 0x435390 =====
// hex: 0000000000000000cd302100213e21009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV9HeavyTile_ptr @ 0x4826e4 =====
// hex: 90534300485843007858430090594300d8faf900c8faf90034a93d00b06d4200
