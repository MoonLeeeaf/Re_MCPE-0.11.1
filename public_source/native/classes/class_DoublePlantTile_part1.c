// ===== _ZN15DoublePlantTile21onGraphicsModeChangedEbb @ 0x2dba54 =====
int __fastcall DoublePlantTile::onGraphicsModeChanged(int this, bool a2, int a3)
{
  bool v3; // zf
  int v4; // r2
  int v5; // r3

  v3 = a3 == 0;
  *(_BYTE *)(this + 128) = a2;
  if ( a3 )
    v4 = 66;
  else
    v4 = 40;
  if ( v3 )
    v5 = 4;
  else
    v5 = 0;
  *(_DWORD *)(this + 84) = v4;
  *(_DWORD *)(this + 76) = v5;
  return this;
}


// ===== _ZN15DoublePlantTile8mayPlaceEP10TileSourceiii @ 0x2df8c0 =====
int __fastcall DoublePlantTile::mayPlace(DoublePlantTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int result; // r0

  result = BushTile::mayPlace(this, a2, a3, a4, a5);
  if ( result )
    return TileSource::isEmptyTile(a2, a3, a4 + 1, a5);
  return result;
}


// ===== _ZN15DoublePlantTile8mayPlaceEP10TileSourceiiia @ 0x2df8ec =====
int __fastcall DoublePlantTile::mayPlace(
        DoublePlantTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        signed __int8 a6)
{
  int result; // r0

  result = BushTile::mayPlace(this, a2, a3, a4, a5);
  if ( result )
    return TileSource::isEmptyTile(a2, a3, a4 + 1, a5);
  return result;
}


// ===== _ZN15DoublePlantTileD2Ev @ 0x2e3e34 =====
// Alternative name is '_ZN15DoublePlantTileD1Ev'
void __fastcall DoublePlantTile::~DoublePlantTile(DoublePlantTile *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  void *v5; // r0
  int v6; // r3
  void *v7; // r0
  void *v8; // r0
  int v9; // r3
  void *v10; // r0
  void *v11; // r0
  int v12; // r3
  void *v13; // r0
  int v14; // r3
  void *v15; // r0
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r3
  int v21; // r2
  unsigned int *v22; // r3
  int v23; // r2
  unsigned int *v24; // r3
  int v25; // r2

  v2 = (void *)*((_DWORD *)this + 51);
  *(_DWORD *)this = &off_441FA8;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 50);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v4);
  }
  v5 = (void *)*((_DWORD *)this + 46);
  if ( v5 )
    operator delete(v5);
  v6 = *((_DWORD *)this + 45);
  v7 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v24 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v7);
  }
  v8 = (void *)*((_DWORD *)this + 41);
  if ( v8 )
    operator delete(v8);
  v9 = *((_DWORD *)this + 40);
  v10 = (void *)(v9 - 12);
  if ( (int *)(v9 - 12) != &dword_FAFC38 )
  {
    v22 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v23 = __ldrex(v22);
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 <= 0 )
      operator delete(v10);
  }
  v11 = (void *)*((_DWORD *)this + 36);
  if ( v11 )
    operator delete(v11);
  v12 = *((_DWORD *)this + 35);
  v13 = (void *)(v12 - 12);
  if ( (int *)(v12 - 12) != &dword_FAFC38 )
  {
    v20 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v13);
  }
  v14 = *((_DWORD *)this + 34);
  v15 = (void *)(v14 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v14 - 12) != &dword_FAFC38 )
  {
    v18 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v15);
  }
}


// ===== _ZN15DoublePlantTileD0Ev @ 0x2e4084 =====
void __fastcall DoublePlantTile::~DoublePlantTile(DoublePlantTile *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  void *v5; // r0
  int v6; // r3
  void *v7; // r0
  void *v8; // r0
  int v9; // r3
  void *v10; // r0
  void *v11; // r0
  int v12; // r3
  void *v13; // r0
  int v14; // r3
  void *v15; // r0
  unsigned int *v16; // r3
  int v17; // r2
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r3
  int v21; // r2
  unsigned int *v22; // r3
  int v23; // r2
  unsigned int *v24; // r3
  int v25; // r2

  v2 = (void *)*((_DWORD *)this + 51);
  *(_DWORD *)this = &off_441FA8;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 50);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v16 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v17 = __ldrex(v16);
    while ( __strex(v17 - 1, v16) );
    __dmb(0xFu);
    if ( v17 <= 0 )
      operator delete(v4);
  }
  v5 = (void *)*((_DWORD *)this + 46);
  if ( v5 )
    operator delete(v5);
  v6 = *((_DWORD *)this + 45);
  v7 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v24 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v7);
  }
  v8 = (void *)*((_DWORD *)this + 41);
  if ( v8 )
    operator delete(v8);
  v9 = *((_DWORD *)this + 40);
  v10 = (void *)(v9 - 12);
  if ( (int *)(v9 - 12) != &dword_FAFC38 )
  {
    v22 = (unsigned int *)(v9 - 4);
    __dmb(0xFu);
    do
      v23 = __ldrex(v22);
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 <= 0 )
      operator delete(v10);
  }
  v11 = (void *)*((_DWORD *)this + 36);
  if ( v11 )
    operator delete(v11);
  v12 = *((_DWORD *)this + 35);
  v13 = (void *)(v12 - 12);
  if ( (int *)(v12 - 12) != &dword_FAFC38 )
  {
    v20 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v13);
  }
  v14 = *((_DWORD *)this + 34);
  v15 = (void *)(v14 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v14 - 12) != &dword_FAFC38 )
  {
    v18 = (unsigned int *)(v14 - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v15);
  }
  operator delete(this);
}


// ===== _ZN15DoublePlantTile7getTypeEi @ 0x2fdbc4 =====
int __fastcall DoublePlantTile::getType(DoublePlantTile *this, int a2)
{
  return (unsigned __int8)this & 7;
}


// ===== _ZN15DoublePlantTile17getCarriedTextureEai @ 0x2fdbcc =====
int __fastcall DoublePlantTile::getCarriedTexture(DoublePlantTile *this, signed __int8 a2, DoublePlantTile *a3)
{
  int Type; // r1
  char *v6; // r0

  Type = DoublePlantTile::getType(a3, a2);
  if ( a3 == (DoublePlantTile *)((char *)&dword_0 + 2) )
    return TextureAtlasTextureItem::operator[]((int)this + 200, 0);
  if ( a3 == (DoublePlantTile *)((char *)&dword_0 + 3) )
    return TextureAtlasTextureItem::operator[]((int)this + 200, 1);
  if ( a3 )
  {
    v6 = (char *)this + 180;
  }
  else
  {
    v6 = (char *)this + 140;
    Type = 0;
  }
  return TextureAtlasTextureItem::operator[]((int)v6, Type);
}


// ===== _ZN15DoublePlantTile14getOrientationEi @ 0x2fdc1c =====
int __fastcall DoublePlantTile::getOrientation(DoublePlantTile *this, int a2)
{
  return (unsigned __int8)this & (unsigned __int8)DirectionalTile::DIRECTION_MASK;
}


// ===== _ZN15DoublePlantTile5isTopEi @ 0x2fdc34 =====
unsigned int __fastcall DoublePlantTile::isTop(unsigned int this, int a2)
{
  return (this >> 3) & 1;
}


// ===== _ZN15DoublePlantTile7getTypeEP10TileSourceiii @ 0x2fdc3c =====
int __fastcall DoublePlantTile::getType(DoublePlantTile *this, TileSource *a2, int a3, int a4, int a5)
{
  unsigned int Data; // r0
  char v9; // r8
  int v10; // r1

  Data = TileSource::getData(a2, a3, a4, a5);
  v9 = Data;
  if ( DoublePlantTile::isTop(Data, v10) )
    return TileSource::getData(a2, a3, a4 - 1, a5) & 7;
  else
    return v9 & 7;
}


// ===== _ZN15DoublePlantTile8getColorEP10TileSourceiii @ 0x2fdc78 =====
int __fastcall DoublePlantTile::getColor(DoublePlantTile *this, TileSource *a2, int a3, int a4, int a5)
{
  if ( (unsigned int)(DoublePlantTile::getType(this, a2, a3, a4, a5) - 2) <= 1 )
    return (*(int (__fastcall **)(int, TileSource *, int, int, int))(*(_DWORD *)Tile::grass + 180))(
             Tile::grass,
             a2,
             a3,
             a4,
             a5);
  else
    return 0xFFFFFF;
}


// ===== _ZN15DoublePlantTile14getOrientationEP10TileSourceiii @ 0x2fdcc4 =====
int __fastcall DoublePlantTile::getOrientation(DoublePlantTile *this, TileSource *a2, int a3, int a4, int a5)
{
  unsigned int Data; // r0
  unsigned __int8 v9; // r9
  int v10; // r1

  Data = TileSource::getData(a2, a3, a4, a5);
  v9 = Data;
  if ( DoublePlantTile::isTop(Data, v10) )
    return v9 & (unsigned __int8)DirectionalTile::DIRECTION_MASK;
  else
    return (unsigned __int8)TileSource::getData(a2, a3, a4 + 1, a5) & (unsigned __int8)DirectionalTile::DIRECTION_MASK;
}


// ===== _ZN15DoublePlantTile25getSpawnResourcesAuxValueEi @ 0x2fdd18 =====
int __fastcall DoublePlantTile::getSpawnResourcesAuxValue(DoublePlantTile *this, DoublePlantTile *a2)
{
  char v2; // r4

  v2 = (char)a2;
  if ( DoublePlantTile::isTop((unsigned int)a2, (int)a2) )
    return 0;
  else
    return v2 & 7;
}


// ===== _ZN15DoublePlantTile5isTopEP10TileSourceiii @ 0x2fdd30 =====
unsigned int __fastcall DoublePlantTile::isTop(DoublePlantTile *this, TileSource *a2, int a3, int a4, int a5)
{
  unsigned int Data; // r0
  int v6; // r1

  Data = TileSource::getData(a2, a3, a4, a5);
  return DoublePlantTile::isTop(Data, v6);
}


// ===== _ZN15DoublePlantTile10getTextureEai @ 0x2fdd48 =====
int __fastcall DoublePlantTile::getTexture(DoublePlantTile *this, signed __int8 a2, DoublePlantTile *a3)
{
  TextureAtlasTextureItem *v4; // r5

  v4 = (DoublePlantTile *)((char *)this + 160);
  if ( DoublePlantTile::isTop((unsigned int)a3, a2) || (int)a3 >= TextureAtlasTextureItem::uvCount(v4) )
    return TextureAtlasTextureItem::operator[]((int)v4, 0);
  else
    return TextureAtlasTextureItem::operator[]((int)v4, (unsigned __int8)a3 & 7);
}


// ===== _ZN15DoublePlantTile13getSecondPartER10TileSourceRK7TilePosRS2_ @ 0x2fdd7c =====
int __fastcall DoublePlantTile::getSecondPart(DoublePlantTile *this, TileSource *a2, const TilePos *a3, TilePos *a4)
{
  unsigned int Data; // r0
  int v7; // r1
  unsigned int isTop; // r0
  int v9; // r2
  int v10; // r3
  int v11; // r1
  int v12; // r2

  Data = TileSource::getData(a2, a3);
  isTop = DoublePlantTile::isTop(Data, v7);
  v9 = *((_DWORD *)a3 + 1);
  v10 = *((_DWORD *)a3 + 2);
  if ( isTop )
  {
    v12 = v9 - 1;
    v11 = *(_DWORD *)a3;
  }
  else
  {
    v11 = *(_DWORD *)a3;
    v12 = v9 + 1;
  }
  *(_DWORD *)a4 = v11;
  *((_DWORD *)a4 + 1) = v12;
  *((_DWORD *)a4 + 2) = v10;
  return 1;
}


// ===== _ZN15DoublePlantTile7onPlaceEP10TileSourceiii @ 0x2fdda8 =====
LevelChunk *__fastcall DoublePlantTile::onPlace(DoublePlantTile *this, TileSource *a2, int a3, int a4, int a5)
{
  unsigned int Data; // r0
  int v10; // r1
  LevelChunk *result; // r0
  unsigned __int8 v12[8]; // [sp+8h] [bp-8h] BYREF

  Data = TileSource::getData(a2, a3, a4, a5);
  result = (LevelChunk *)DoublePlantTile::isTop(Data, v10);
  if ( !result )
  {
    v12[0] = *((_BYTE *)this + 68);
    v12[1] = 8;
    return TileSource::setTileAndData(a2, a3, a4 + 1, a5, v12, 3);
  }
  return result;
}


// ===== _ZN15DoublePlantTile11getResourceEiP6Random @ 0x2fddf4 =====
int __fastcall DoublePlantTile::getResource(DoublePlantTile *this, DoublePlantTile *a2, Random *a3)
{
  int v5; // r1

  if ( DoublePlantTile::isTop((unsigned int)a2, (int)a2) || (unsigned int)(DoublePlantTile::getType(a2, v5) - 2) <= 1 )
    return -1;
  else
    return *((unsigned __int8 *)this + 68);
}


// ===== _ZN15DoublePlantTile10checkAliveEP10TileSourceiii @ 0x2fde1c =====
LevelChunk *__fastcall DoublePlantTile::checkAlive(DoublePlantTile *this, TileSource *a2, int a3, int a4, int a5)
{
  LevelChunk *result; // r0
  unsigned int Data; // r9
  int v11; // r1
  __int16 v12; // [sp+10h] [bp-2Ch] BYREF
  int v13; // [sp+14h] [bp-28h] BYREF
  int v14; // [sp+18h] [bp-24h]
  int v15; // [sp+1Ch] [bp-20h]
  int v16; // [sp+20h] [bp-1Ch] BYREF
  int v17; // [sp+24h] [bp-18h]
  int v18; // [sp+28h] [bp-14h]
  int v19; // [sp+2Ch] [bp-10h] BYREF
  int v20; // [sp+30h] [bp-Ch]
  int v21; // [sp+34h] [bp-8h]

  result = (LevelChunk *)(*(int (__fastcall **)(DoublePlantTile *))(*(_DWORD *)this + 208))(this);
  if ( !result )
  {
    v14 = a4;
    v13 = a3;
    v15 = a5;
    Data = TileSource::getData(a2, (const TilePos *)&v13);
    if ( DoublePlantTile::isTop(Data, v11) )
    {
      v17 = v14;
      v20 = v14 - 1;
      v16 = v13;
      v19 = v13;
      v18 = v15;
      v21 = v15;
      TileSource::getTile((TileSource *)&v12, a2, v13, v14 - 1, v15);
      if ( (unsigned __int8)v12 != *((unsigned __int8 *)this + 68) )
        goto LABEL_5;
    }
    else
    {
      v20 = v14;
      v17 = v14 + 1;
      v16 = v13;
      v19 = v13;
      v18 = v15;
      v21 = v15;
      TileSource::getTile((TileSource *)&v12, a2, v13, v14, v15);
      if ( (unsigned __int8)v12 != *((unsigned __int8 *)this + 68) )
        goto LABEL_5;
      (*(void (__fastcall **)(DoublePlantTile *, TileSource *, int, int, int, unsigned int, _DWORD))(*(_DWORD *)this + 128))(
        this,
        a2,
        v19,
        v20,
        v21,
        Data,
        0);
      Tile::destroyEffect((int)this, a2, &v13, (int)&Vec3::ZERO);
    }
    v12 = FullTile::AIR;
    TileSource::setTileAndData(a2, &v19, (unsigned __int8 *)&v12, 3);
LABEL_5:
    result = TileSource::getTile((TileSource *)&v12, a2, v16, v17, v18);
    if ( (unsigned __int8)v12 == *((unsigned __int8 *)this + 68) )
    {
      v12 = FullTile::AIR;
      return TileSource::setTileAndData(a2, &v16, (unsigned __int8 *)&v12, 3);
    }
  }
  return result;
}


// ===== _ZN15DoublePlantTile10canSurviveEP10TileSourceiii @ 0x2fdf8c =====
int __fastcall DoublePlantTile::canSurvive(DoublePlantTile *this, TileSource *a2, int a3, int a4, int a5)
{
  unsigned int Data; // r0
  int v10; // r1
  _BYTE v12[8]; // [sp+Ch] [bp-8h] BYREF

  Data = TileSource::getData(a2, a3, a4, a5);
  if ( DoublePlantTile::isTop(Data, v10) )
  {
    TileSource::getTile((TileSource *)v12, a2, a3, a4 - 1, a5);
    return v12[0] == *((unsigned __int8 *)this + 68);
  }
  else
  {
    TileSource::getTile((TileSource *)v12, a2, a3, a4 + 1, a5);
    if ( v12[0] == *((unsigned __int8 *)this + 68) )
      return BushTile::canSurvive(this, a2, a3, a4, a5);
    else
      return 0;
  }
}


// ===== _ZN15DoublePlantTile14getStemTextureEbi @ 0x2fe004 =====
int __fastcall DoublePlantTile::getStemTexture(DoublePlantTile *this, int a2, int a3)
{
  char *v5; // r6

  v5 = (char *)this + 180;
  if ( a2 || TextureAtlasTextureItem::uvCount((DoublePlantTile *)((char *)this + 180)) <= a3 )
    return TextureAtlasTextureItem::operator[]((int)v5, a3);
  else
    return TextureAtlasTextureItem::operator[]((int)this + 160, a3);
}


// ===== _ZN15DoublePlantTile7placeAtEP10TileSourceRK7TilePoshi @ 0x2fe034 =====
LevelChunk *__fastcall DoublePlantTile::placeAt(
        DoublePlantTile *this,
        TileSource *a2,
        const TilePos *a3,
        unsigned __int8 a4,
        int a5)
{
  char v5; // lr
  unsigned __int8 v9; // lr
  TileSource *v10; // r0
  int v11; // r7
  int v12; // r6
  int v13; // r4
  unsigned __int8 v15[4]; // [sp+4h] [bp-14h] BYREF
  int v16[4]; // [sp+8h] [bp-10h] BYREF

  v5 = *((_BYTE *)this + 68);
  BYTE1(v16[0]) = a4;
  LOBYTE(v16[0]) = v5;
  TileSource::setTileAndData(a2, (int *)a3, (unsigned __int8 *)v16, a5);
  v9 = *((_BYTE *)this + 68);
  v10 = a2;
  v11 = *((_DWORD *)a3 + 2);
  v12 = *(_DWORD *)a3;
  v13 = *((_DWORD *)a3 + 1);
  v15[0] = v9;
  v16[2] = v11;
  v16[1] = v13 + 1;
  v16[0] = v12;
  v15[1] = 8;
  return TileSource::setTileAndData(v10, v16, v15, a5);
}


// ===== _ZN15DoublePlantTile17popGrassResourcesER10TileSourceRK7TilePosiP6Player @ 0x2fe08c =====
int __fastcall DoublePlantTile::popGrassResources(
        DoublePlantTile *this,
        TileSource *a2,
        const TilePos *a3,
        DoublePlantTile *a4,
        Player *a5)
{
  int Type; // r0
  int v10; // r9
  __int16 v11; // r3
  int v12; // r10
  int v13; // r4
  _BYTE v14[16]; // [sp+8h] [bp-10h] BYREF

  Type = DoublePlantTile::getType(a4, (int)a2);
  if ( (unsigned int)(Type - 2) > 1 )
    return 0;
  v10 = *(_DWORD *)a3;
  if ( Type == 3 )
    v11 = 2;
  else
    v11 = 1;
  v12 = *((_DWORD *)a3 + 1);
  v13 = *((_DWORD *)a3 + 2);
  ItemInstance::ItemInstance((ItemInstance *)v14, (const Tile *)Tile::tallgrass, 2, v11);
  Tile::popResource(this, a2, v10, v12, v13, (const ItemInstance *)v14);
  return 1;
}


// ===== _ZN15DoublePlantTile13playerDestroyEP6Playeriiii @ 0x2fe0f0 =====
int __fastcall DoublePlantTile::playerDestroy(
        DoublePlantTile *this,
        TileSource **a2,
        int a3,
        int a4,
        int a5,
        DoublePlantTile *a6)
{
  int result; // r0
  int v11; // r1
  TileSource *v12; // r1
  _DWORD v13[3]; // [sp+Ch] [bp-Ch] BYREF

  if ( *((_BYTE *)a2[14] + 12) )
    return Tile::playerDestroy(this, (Player *)a2, a3, a4, a5, (int)a6);
  if ( !Player::getSelectedItem(a2) )
    return Tile::playerDestroy(this, (Player *)a2, a3, a4, a5, (int)a6);
  if ( *(_DWORD *)(Player::getSelectedItem(a2) + 4) != Item::shears )
    return Tile::playerDestroy(this, (Player *)a2, a3, a4, a5, (int)a6);
  if ( DoublePlantTile::isTop((unsigned int)a6, v11) )
    return Tile::playerDestroy(this, (Player *)a2, a3, a4, a5, (int)a6);
  v12 = a2[12];
  v13[0] = a3;
  v13[1] = a4;
  v13[2] = a5;
  result = DoublePlantTile::popGrassResources(this, v12, (const TilePos *)v13, a6, (Player *)a2);
  if ( !result )
    return Tile::playerDestroy(this, (Player *)a2, a3, a4, a5, (int)a6);
  return result;
}


// ===== _ZN15DoublePlantTile17playerWillDestroyEP6Playeriiii @ 0x2fe170 =====
void __fastcall DoublePlantTile::playerWillDestroy(
        DoublePlantTile *this,
        const TilePos **a2,
        int a3,
        int a4,
        int a5,
        DoublePlantTile *a6)
{
  TileSource *v10; // r0
  int v11; // r1
  DoublePlantTile *Data; // [sp+Ch] [bp-28h]
  __int16 v13; // [sp+14h] [bp-20h] BYREF
  int v14[3]; // [sp+18h] [bp-1Ch] BYREF
  int v15; // [sp+24h] [bp-10h] BYREF
  int v16; // [sp+28h] [bp-Ch]
  int v17; // [sp+2Ch] [bp-8h]

  v14[0] = a3;
  v14[1] = a4;
  v14[2] = a5;
  v15 = a3;
  v17 = a5;
  if ( DoublePlantTile::isTop((unsigned int)a6, (int)a2) )
    v16 = a4 - 1;
  else
    v16 = a4 + 1;
  TileSource::getTile((TileSource *)&v13, a2[12], (const TilePos *)&v15);
  if ( (unsigned __int8)v13 == *((unsigned __int8 *)this + 68) )
  {
    if ( !*((_BYTE *)a2 + 3199) )
    {
      Data = (DoublePlantTile *)TileSource::getData(a2[12], (const TilePos *)&v15);
      if ( (unsigned int)(DoublePlantTile::getType(Data, v11) - 2) <= 1
        && !*((_BYTE *)a2[14] + 12)
        && Player::getSelectedItem(a2)
        && *(_DWORD *)(Player::getSelectedItem(a2) + 4) == Item::shears )
      {
        DoublePlantTile::popGrassResources(this, a2[12], (const TilePos *)v14, Data, (Player *)a2);
      }
    }
    v10 = a2[12];
    v13 = FullTile::AIR;
    TileSource::setTileAndData(v10, v14, (unsigned __int8 *)&v13, 11);
  }
  Tile::playerWillDestroy(this, (Player *)a2, a3, a4, a5, (int)a6);
}


// ===== _ZN15DoublePlantTileC1Ei @ 0x309c30 =====
// Alternative name is '_ZN15DoublePlantTileC2Ei'
void __fastcall DoublePlantTile::DoublePlantTile(DoublePlantTile *this, int a2)
{
  char *v4; // r0
  _DWORD *TextureItem; // r9
  char *v6; // r3
  char *v7; // r0
  bool v8; // zf
  _DWORD *v9; // r9
  char *v10; // r3
  char *v11; // r0
  _DWORD *v12; // r9
  char *v13; // r3
  char *v14; // r0
  _DWORD *v15; // r5
  char *v16; // r3
  char *v17; // r0
  unsigned int *v18; // r3
  int v19; // r2
  unsigned int *v20; // r3
  int v21; // r2
  unsigned int *v22; // r3
  int v23; // r2
  unsigned int *v24; // r3
  int v25; // r2
  unsigned int *v26; // r3
  int v27; // r2
  int v28; // [sp+Ch] [bp+0h] BYREF
  const void *v29[2]; // [sp+14h] [bp+8h] BYREF

  sub_3AC20C(v29, "stone", &v28);
  BushTile::BushTile((int)this, a2, v29, Material::replaceable_plant);
  v4 = (char *)v29[0] - 12;
  if ( (char *)v29[0] - 12 != (char *)&dword_FAFC38 )
  {
    v18 = (unsigned int *)((char *)v29[0] - 4);
    __dmb(0xFu);
    do
      v19 = __ldrex(v18);
    while ( __strex(v19 - 1, v18) );
    __dmb(0xFu);
    if ( v19 <= 0 )
      operator delete(v4);
  }
  *(_DWORD *)this = &off_441FA8;
  TextureAtlasTextureItem::TextureAtlasTextureItem((DoublePlantTile *)((char *)this + 140));
  TextureAtlasTextureItem::TextureAtlasTextureItem((DoublePlantTile *)((char *)this + 160));
  TextureAtlasTextureItem::TextureAtlasTextureItem((DoublePlantTile *)((char *)this + 180));
  TextureAtlasTextureItem::TextureAtlasTextureItem((DoublePlantTile *)((char *)this + 200));
  sub_3AC20C(v29, "double_plant_bottom", &v28);
  TextureItem = Tile::getTextureItem(v29);
  sub_3AB964((char *)this + 160, TextureItem);
  std::vector<TextureUVCoordinateSet>::operator=((_DWORD *)this + 41, TextureItem + 1);
  v6 = (char *)v29[0];
  v7 = (char *)v29[0] - 12;
  v8 = (char *)v29[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 44) = TextureItem[4];
  if ( !v8 )
  {
    v26 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 <= 0 )
      operator delete(v7);
  }
  sub_3AC20C(v29, "double_plant_top", &v28);
  v9 = Tile::getTextureItem(v29);
  sub_3AB964((char *)this + 180, v9);
  std::vector<TextureUVCoordinateSet>::operator=((_DWORD *)this + 46, v9 + 1);
  v10 = (char *)v29[0];
  v11 = (char *)v29[0] - 12;
  v8 = (char *)v29[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 49) = v9[4];
  if ( !v8 )
  {
    v24 = (unsigned int *)(v10 - 4);
    __dmb(0xFu);
    do
      v25 = __ldrex(v24);
    while ( __strex(v25 - 1, v24) );
    __dmb(0xFu);
    if ( v25 <= 0 )
      operator delete(v11);
  }
  sub_3AC20C(v29, "sunflower_additional", &v28);
  v12 = Tile::getTextureItem(v29);
  sub_3AB964((char *)this + 140, v12);
  std::vector<TextureUVCoordinateSet>::operator=((_DWORD *)this + 36, v12 + 1);
  v13 = (char *)v29[0];
  v14 = (char *)v29[0] - 12;
  v8 = (char *)v29[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 39) = v12[4];
  if ( !v8 )
  {
    v22 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v23 = __ldrex(v22);
    while ( __strex(v23 - 1, v22) );
    __dmb(0xFu);
    if ( v23 <= 0 )
      operator delete(v14);
  }
  sub_3AC20C(v29, "double_plant_carried", &v28);
  v15 = Tile::getTextureItem(v29);
  sub_3AB964((char *)this + 200, v15);
  std::vector<TextureUVCoordinateSet>::operator=((_DWORD *)this + 51, v15 + 1);
  v16 = (char *)v29[0];
  v17 = (char *)v29[0] - 12;
  v8 = (char *)v29[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 54) = v15[4];
  if ( !v8 )
  {
    v20 = (unsigned int *)(v16 - 4);
    __dmb(0xFu);
    do
      v21 = __ldrex(v20);
    while ( __strex(v21 - 1, v20) );
    __dmb(0xFu);
    if ( v21 <= 0 )
      operator delete(v17);
  }
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 21) = 66;
  *((_BYTE *)this + 80) = 1;
}


// ===== _ZN15DoublePlantTile17getTessellatedUVsEv @ 0x310984 =====
DoublePlantTile *__fastcall DoublePlantTile::getTessellatedUVs(DoublePlantTile *this, int a2)
{
  int v3; // r10
  int *v4; // r0
  _DWORD *v5; // r9
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r1
  int v10; // r2
  int v11; // r3
  _DWORD *v12; // r3
  int v13; // r1
  int v14; // r2
  int v15; // r3
  int v16; // r1
  int v17; // r2
  int v18; // r3
  int v19; // r1
  int v20; // r2
  int v21; // r3
  int v22; // r1
  int v23; // r10
  int *v24; // r0
  _DWORD *v25; // r9
  int v26; // r1
  int v27; // r2
  int v28; // r3
  int v29; // r1
  int v30; // r2
  int v31; // r3
  _DWORD *v32; // r3
  int v33; // r1
  int v34; // r2
  int v35; // r3
  int v36; // r1
  int v37; // r2
  int v38; // r3
  int v39; // r1
  int v40; // r2
  int v41; // r3
  int v42; // r1
  int v43; // r9
  int *v44; // r0
  _DWORD *v45; // r11
  int v46; // r1
  int v47; // r2
  int v48; // r3
  int v49; // r1
  int v50; // r2
  int v51; // r3
  _DWORD *v52; // r3
  int v53; // r1
  int v54; // r2
  int v55; // r3
  int v56; // r1
  int v57; // r2
  int v58; // r3
  int v59; // r1
  int v60; // r2
  int v61; // r3
  int v62; // r1
  int v64; // [sp+4h] [bp-Ch]
  int v65; // [sp+8h] [bp-8h]
  int v66; // [sp+8h] [bp-8h]
  int v67; // [sp+8h] [bp-8h]
  int v69; // [sp+Ch] [bp-4h]
  int v70; // [sp+10h] [bp+0h] BYREF
  int v71; // [sp+14h] [bp+4h]
  int v72; // [sp+18h] [bp+8h]
  int v73; // [sp+1Ch] [bp+Ch]
  int v74; // [sp+20h] [bp+10h]
  int v75; // [sp+24h] [bp+14h]
  int v76; // [sp+28h] [bp+18h]
  int v77; // [sp+2Ch] [bp+1Ch]
  int v78; // [sp+30h] [bp+20h]
  int v79; // [sp+34h] [bp+24h]
  int v80; // [sp+38h] [bp+28h]
  int v81; // [sp+3Ch] [bp+2Ch]
  int v82; // [sp+40h] [bp+30h]
  int v83; // [sp+44h] [bp+34h]

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  v3 = 0;
  *((_DWORD *)this + 2) = 0;
  v64 = a2 + 160;
  v65 = TextureAtlasTextureItem::uvCount((TextureAtlasTextureItem *)(a2 + 160));
  if ( v65 )
  {
    do
    {
      v4 = (int *)TextureAtlasTextureItem::operator[](v64, v3);
      v5 = (_DWORD *)*((_DWORD *)this + 1);
      v6 = v4[1];
      v7 = v4[2];
      v8 = v4[3];
      v70 = *v4;
      v71 = v6;
      v72 = v7;
      v73 = v8;
      v9 = v4[5];
      v10 = v4[6];
      v11 = v4[7];
      v74 = v4[4];
      v75 = v9;
      v76 = v10;
      v77 = v11;
      v12 = (_DWORD *)*((_DWORD *)this + 2);
      v78 = 0;
      v79 = 0;
      v80 = 0;
      v81 = 0;
      v82 = 0;
      v83 = 0;
      if ( v5 == v12 )
      {
        std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
          (void **)this,
          &v70);
      }
      else
      {
        if ( v5 )
        {
          v13 = v71;
          v14 = v72;
          v15 = v73;
          *v5 = v70;
          v5[1] = v13;
          v5[2] = v14;
          v5[3] = v15;
          v16 = v75;
          v17 = v76;
          v18 = v77;
          v5[4] = v74;
          v5[5] = v16;
          v5[6] = v17;
          v5[7] = v18;
          v19 = v79;
          v20 = v80;
          v21 = v81;
          v5[8] = v78;
          v5[9] = v19;
          v5[10] = v20;
          v5[11] = v21;
          v22 = v83;
          v5[12] = v82;
          v5[13] = v22;
        }
        *((_DWORD *)this + 1) = v5 + 14;
      }
      ++v3;
    }
    while ( v65 != v3 );
  }
  v23 = 0;
  v66 = TextureAtlasTextureItem::uvCount((TextureAtlasTextureItem *)(a2 + 180));
  if ( v66 )
  {
    do
    {
      v24 = (int *)TextureAtlasTextureItem::operator[](a2 + 180, v23);
      v25 = (_DWORD *)*((_DWORD *)this + 1);
      v26 = v24[1];
      v27 = v24[2];
      v28 = v24[3];
      v70 = *v24;
      v71 = v26;
      v72 = v27;
      v73 = v28;
      v29 = v24[5];
      v30 = v24[6];
      v31 = v24[7];
      v74 = v24[4];
      v75 = v29;
      v76 = v30;
      v77 = v31;
      v32 = (_DWORD *)*((_DWORD *)this + 2);
      v78 = 0;
      v79 = 0;
      v80 = 0;
      v81 = 0;
      v82 = 0;
      v83 = 0;
      if ( v25 == v32 )
      {
        std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
          (void **)this,
          &v70);
      }
      else
      {
        if ( v25 )
        {
          v33 = v71;
          v34 = v72;
          v35 = v73;
          *v25 = v70;
          v25[1] = v33;
          v25[2] = v34;
          v25[3] = v35;
          v36 = v75;
          v37 = v76;
          v38 = v77;
          v25[4] = v74;
          v25[5] = v36;
          v25[6] = v37;
          v25[7] = v38;
          v39 = v79;
          v40 = v80;
          v41 = v81;
          v25[8] = v78;
          v25[9] = v39;
          v25[10] = v40;
          v25[11] = v41;
          v42 = v83;
          v25[12] = v82;
          v25[13] = v42;
        }
        *((_DWORD *)this + 1) = v25 + 14;
      }
      ++v23;
    }
    while ( v66 != v23 );
  }
  v43 = 0;
  v67 = a2 + 140;
  v69 = TextureAtlasTextureItem::uvCount((TextureAtlasTextureItem *)(a2 + 140));
  if ( v69 )
  {
    do
    {
      v44 = (int *)TextureAtlasTextureItem::operator[](v67, v43);
      v45 = (_DWORD *)*((_DWORD *)this + 1);
      v46 = v44[1];
      v47 = v44[2];
      v48 = v44[3];
      v70 = *v44;
      v71 = v46;
      v72 = v47;
      v73 = v48;
      v49 = v44[5];
      v50 = v44[6];
      v51 = v44[7];
      v74 = v44[4];
      v75 = v49;
      v76 = v50;
      v77 = v51;
      v52 = (_DWORD *)*((_DWORD *)this + 2);
      v78 = 0;
      v79 = 0;
      v80 = 0;
      v81 = 0;
      v82 = 0;
      v83 = 0;
      if ( v45 == v52 )
      {
        std::vector<std::pair<TextureUVCoordinateSet,Rect2D>>::_M_emplace_back_aux<std::pair<TextureUVCoordinateSet,Rect2D>>(
          (void **)this,
          &v70);
      }
      else
      {
        if ( v45 )
        {
          v53 = v71;
          v54 = v72;
          v55 = v73;
          *v45 = v70;
          v45[1] = v53;
          v45[2] = v54;
          v45[3] = v55;
          v56 = v75;
          v57 = v76;
          v58 = v77;
          v45[4] = v74;
          v45[5] = v56;
          v45[6] = v57;
          v45[7] = v58;
          v59 = v79;
          v60 = v80;
          v61 = v81;
          v45[8] = v78;
          v45[9] = v59;
          v45[10] = v60;
          v45[11] = v61;
          v62 = v83;
          v45[12] = v82;
          v45[13] = v62;
        }
        *((_DWORD *)this + 1) = v45 + 14;
      }
      ++v43;
    }
    while ( v69 != v43 );
  }
  return this;
}


// ===== DATA _ZN15DoublePlantTile9TYPE_MASKE @ 0x3f080d =====
// hex: 0708050403020100000000000058420000c041cdcc4c3dcdcccc3d295ccf3fcd
// ===== DATA _ZN15DoublePlantTile7TOP_BITE @ 0x3f080e =====
// hex: 08050403020100000000000058420000c041cdcc4c3dcdcccc3d295ccf3fcdcc
// ===== DATA _ZN15DoublePlantTile12TYPE_PAEONIAE @ 0x3f080f =====
// hex: 050403020100000000000058420000c041cdcc4c3dcdcccc3d295ccf3fcdcccc
// ===== DATA _ZN15DoublePlantTile9TYPE_ROSEE @ 0x3f0810 =====
// hex: 0403020100000000000058420000c041cdcc4c3dcdcccc3d295ccf3fcdcccc3d
// ===== DATA _ZN15DoublePlantTile9TYPE_FERNE @ 0x3f0811 =====
// hex: 03020100000000000058420000c041cdcc4c3dcdcccc3d295ccf3fcdcccc3d03
// ===== DATA _ZN15DoublePlantTile10TYPE_GRASSE @ 0x3f0812 =====
// hex: 020100000000000058420000c041cdcc4c3dcdcccc3d295ccf3fcdcccc3d0300
// ===== DATA _ZN15DoublePlantTile12TYPE_SYRINGAE @ 0x3f0813 =====
// hex: 0100000000000058420000c041cdcc4c3dcdcccc3d295ccf3fcdcccc3d030000
// ===== DATA _ZN15DoublePlantTile14TYPE_SUNFLOWERE @ 0x3f0814 =====
// hex: 00000000000058420000c041cdcc4c3dcdcccc3d295ccf3fcdcccc3d03000000
// ===== DATA _ZTV15DoublePlantTile @ 0x441fa0 =====
// hex: 0000000000000000353e2e0085402e009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZN15DoublePlantTile10TYPE_GRASSE_ptr @ 0x48179c =====
// hex: 12083f0028caf900f8cbf900d80cfa00d40bfa0090bdf900e8faf900d022fa00
// ===== DATA _ZN15DoublePlantTile14TYPE_SUNFLOWERE_ptr @ 0x481ae8 =====
// hex: 14083f0013083f0010083f000f083f00087f4200287f4200487f4200687f4200
// ===== DATA _ZN15DoublePlantTile12TYPE_SYRINGAE_ptr @ 0x481aec =====
// hex: 13083f0010083f000f083f00087f4200287f4200487f4200687f4200887f4200
// ===== DATA _ZN15DoublePlantTile9TYPE_ROSEE_ptr @ 0x481af0 =====
// hex: 10083f000f083f00087f4200287f4200487f4200687f4200887f4200a87f4200
// ===== DATA _ZN15DoublePlantTile12TYPE_PAEONIAE_ptr @ 0x481af4 =====
// hex: 0f083f00087f4200287f4200487f4200687f4200887f4200a87f4200c87f4200
// ===== DATA _ZN15DoublePlantTile9TYPE_FERNE_ptr @ 0x4832e4 =====
// hex: 11083f0078d1430060ef43004427fa008827fa008427fa0078d9430010e34300
// ===== DATA _ZTV15DoublePlantTile_ptr @ 0x4834e4 =====
// hex: a01f4400e005440010064400d8094400b8064400980e4400b80f4400d0104400
