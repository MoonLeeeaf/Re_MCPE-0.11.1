// ===== _ZN10CactusTile10getTextureEa @ 0x2db63c =====
char *__fastcall CactusTile::getTexture(CactusTile *this, int a2)
{
  if ( a2 == 1 )
    return (char *)this + 140;
  if ( a2 )
    return (char *)this + 172;
  return (char *)this + 204;
}


// ===== _ZN10CactusTile21onGraphicsModeChangedEbb @ 0x2db650 =====
int __fastcall CactusTile::onGraphicsModeChanged(int this, int a2, bool a3)
{
  int v3; // r1

  *(_BYTE *)(this + 128) = a2;
  if ( a2 )
    v3 = 3;
  else
    v3 = 4;
  *(_DWORD *)(this + 76) = v3;
  return this;
}


// ===== _ZN10CactusTile12entityInsideEP10TileSourceiiiP6Entity @ 0x2dd37c =====
int __fastcall CactusTile::entityInside(CactusTile *this, TileSource *a2, int a3, int a4, int a5, Entity *a6)
{
  int v6; // r1
  int (__fastcall *v7)(Entity *, _DWORD *, int); // r4
  _BYTE v9[4]; // [sp+8h] [bp-14h] BYREF
  _DWORD v10[2]; // [sp+Ch] [bp-10h] BYREF
  char v11; // [sp+14h] [bp-8h]
  char v12; // [sp+15h] [bp-7h]

  TileSource::getTile((TileSource *)v9, a2, a3, a4, a5);
  v6 = *(_DWORD *)a6;
  v10[1] = 1;
  v7 = *(int (__fastcall **)(Entity *, _DWORD *, int))(v6 + 252);
  v11 = v9[0];
  v10[0] = &off_43D758;
  v12 = 0;
  return v7(a6, v10, 1);
}


// ===== _ZN10CactusTile4tickEP10TileSourceiiiP6Random @ 0x2dd8bc =====
LevelChunk *__fastcall CactusTile::tick(CactusTile *this, TileSource *a2, int a3, int a4, int a5, Random *a6)
{
  int v6; // r11
  LevelChunk *result; // r0
  int v12; // r4
  int Data; // r0
  unsigned __int8 v14; // [sp+10h] [bp-Ch] BYREF
  char v15; // [sp+11h] [bp-Bh]

  v6 = a4 + 1;
  result = (LevelChunk *)TileSource::isEmptyTile(a2, a3, a4 + 1, a5);
  v12 = 1;
  if ( result )
  {
    while ( 1 )
    {
      result = TileSource::getTile((TileSource *)&v14, a2, a3, a4 - v12, a5);
      if ( v14 != *((unsigned __int8 *)this + 68) )
        break;
      ++v12;
    }
    if ( v12 <= 2 )
    {
      Data = TileSource::getData(a2, a3, a4, a5);
      v14 = *((_BYTE *)this + 68);
      if ( Data > 9 )
      {
        TileSource::setTile(a2, a3, v6, a5, &v14, 3);
        v14 = *((_BYTE *)this + 68);
        v15 = 0;
        TileSource::setTileAndData(a2, a3, a4, a5, &v14, 4);
        return (LevelChunk *)(*(int (__fastcall **)(CactusTile *, TileSource *, int, int, int, int, int, int))(*(_DWORD *)this + 96))(
                               this,
                               a2,
                               a3,
                               v6,
                               a5,
                               a3,
                               v6,
                               a5);
      }
      else
      {
        v15 = Data + 1;
        return TileSource::setTileAndData(a2, a3, a4, a5, &v14, 4);
      }
    }
  }
  return result;
}


// ===== _ZN10CactusTile7getAABBEP10TileSourceiiiR4AABBibi @ 0x2dd9a4 =====
AABB *__fastcall CactusTile::getAABB(
        CactusTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        AABB *a6,
        int a7,
        bool a8,
        int a9)
{
  float v10[3]; // [sp+0h] [bp-1Ch] BYREF
  float v11[4]; // [sp+Ch] [bp-10h] BYREF

  v10[0] = (float)a3 + 0.0625;
  v11[0] = (float)(a3 + 1) - 0.0625;
  v11[1] = (float)(a4 + 1) - 0.0625;
  v11[2] = (float)(a5 + 1) - 0.0625;
  v10[2] = (float)a5 + 0.0625;
  v10[1] = (float)a4;
  AABB::set((int)a6, v10, v11);
  return a6;
}


// ===== _ZN10CactusTile8mayPlaceEP10TileSourceiii @ 0x2de52c =====
int __fastcall CactusTile::mayPlace(CactusTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int result; // r0

  result = Tile::mayPlace(this, a2, a3, a4, a5);
  if ( result )
    return (*(int (__fastcall **)(CactusTile *, TileSource *, int, int, int))(*(_DWORD *)this + 208))(
             this,
             a2,
             a3,
             a4,
             a5);
  return result;
}


// ===== _ZN10CactusTile15neighborChangedEP10TileSourceiiiiii @ 0x2dfd18 =====
LevelChunk *__fastcall CactusTile::neighborChanged(
        CactusTile *this,
        TileSource *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  LevelChunk *result; // r0
  void (__fastcall *v13)(CactusTile *, TileSource *, int, int, int, int, int); // r7
  int Data; // r0
  char v15[4]; // [sp+14h] [bp-4h] BYREF

  result = (LevelChunk *)(*(int (__fastcall **)(CactusTile *))(*(_DWORD *)this + 208))(this);
  if ( !result )
  {
    v13 = *(void (__fastcall **)(CactusTile *, TileSource *, int, int, int, int, int))(*(_DWORD *)this + 128);
    Data = TileSource::getData(a2, a3, a4, a5);
    v13(this, a2, a3, a4, a5, Data, 1065353216);
    v15[0] = TileID::AIR;
    return TileSource::setTile(a2, a3, a4, a5, (unsigned __int8 *)v15, 3);
  }
  return result;
}


// ===== _ZN10CactusTile10canSurviveEP10TileSourceiii @ 0x2dfde0 =====
int __fastcall CactusTile::canSurvive(CactusTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int v8; // r4
  int Material; // r0
  _BYTE v11[8]; // [sp+Ch] [bp-8h] BYREF

  if ( *(_BYTE *)(TileSource::getMaterial(a2, a3 - 1, a4, a5) + 13) )
    return 0;
  Material = TileSource::getMaterial(a2, a3 + 1, a4, a5);
  v8 = *(unsigned __int8 *)(Material + 13);
  if ( *(_BYTE *)(Material + 13) )
    return 0;
  if ( !*(_BYTE *)(TileSource::getMaterial(a2, a3, a4, a5 - 1) + 13)
    && !*(_BYTE *)(TileSource::getMaterial(a2, a3, a4, a5 + 1) + 13) )
  {
    TileSource::getTile((TileSource *)v11, a2, a3, a4 - 1, a5);
    if ( *(unsigned __int8 *)(Tile::cactus + 68) == v11[0] )
      return 1;
    else
      return *(unsigned __int8 *)(Tile::sand + 68)
           - v11[0]
           + (*(unsigned __int8 *)(Tile::sand + 68) == v11[0])
           + v11[0]
           - *(unsigned __int8 *)(Tile::sand + 68);
  }
  return v8;
}


// ===== _ZN10CactusTileD2Ev @ 0x2e16b4 =====
// Alternative name is '_ZN10CactusTileD1Ev'
void __fastcall CactusTile::~CactusTile(CactusTile *this)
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


// ===== _ZN10CactusTileD0Ev @ 0x2e1b40 =====
void __fastcall CactusTile::~CactusTile(CactusTile *this)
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


// ===== _ZN10CactusTileC1Ei @ 0x2f86d4 =====
// Alternative name is '_ZN10CactusTileC2Ei'
void __fastcall CactusTile::CactusTile(CactusTile *this, int a2)
{
  _DWORD *v3; // r5
  _DWORD *v4; // r4
  _DWORD *v6; // r6
  _DWORD *TextureItem; // r10
  char *v8; // r0
  _DWORD *v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  _DWORD *v13; // r6
  int v14; // r1
  int v15; // r2
  int v16; // r3
  _DWORD *v17; // r0
  int v18; // r1
  int v19; // r2
  int v20; // r3
  _DWORD *v21; // r5
  int v22; // r1
  int v23; // r2
  int v24; // r3
  _DWORD *v25; // r0
  void (__fastcall *v26)(CactusTile *, int); // r6
  int v27; // r1
  int v28; // r2
  int v29; // r3
  _DWORD *v30; // r4
  int v31; // r1
  int v32; // r2
  int v33; // r3
  unsigned int *v34; // r3
  int v35; // r2
  _BYTE v36[4]; // [sp+4h] [bp-8h] BYREF
  char *v37; // [sp+Ch] [bp+0h] BYREF

  v3 = (_DWORD *)((char *)this + 172);
  v4 = (_DWORD *)((char *)this + 204);
  Tile::Tile(this, a2, (const Material *)Material::cactus);
  *(_DWORD *)this = &off_441CE0;
  v6 = (_DWORD *)((char *)this + 140);
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)v6);
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)v3);
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)v4);
  sub_3AC20C(&v37, "cactus", v36);
  TextureItem = Tile::getTextureItem((const void **)&v37);
  v8 = v37 - 12;
  if ( v37 - 12 != (char *)&dword_FAFC38 )
  {
    v34 = (unsigned int *)(v37 - 4);
    __dmb(0xFu);
    do
      v35 = __ldrex(v34);
    while ( __strex(v35 - 1, v34) );
    __dmb(0xFu);
    if ( v35 <= 0 )
      operator delete(v8);
  }
  v9 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 0);
  v10 = v9[1];
  v11 = v9[2];
  v12 = v9[3];
  *v6 = *v9;
  v6[1] = v10;
  v6[2] = v11;
  v6[3] = v12;
  v13 = v6 + 4;
  v14 = v9[5];
  v15 = v9[6];
  v16 = v9[7];
  *v13 = v9[4];
  v13[1] = v14;
  v13[2] = v15;
  v13[3] = v16;
  v17 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 1);
  v18 = v17[1];
  v19 = v17[2];
  v20 = v17[3];
  *v3 = *v17;
  v3[1] = v18;
  v3[2] = v19;
  v3[3] = v20;
  v21 = v3 + 4;
  v22 = v17[5];
  v23 = v17[6];
  v24 = v17[7];
  *v21 = v17[4];
  v21[1] = v22;
  v21[2] = v23;
  v21[3] = v24;
  v25 = (_DWORD *)TextureAtlasTextureItem::operator[]((int)TextureItem, 2);
  v26 = *(void (__fastcall **)(CactusTile *, int))(*(_DWORD *)this + 260);
  v27 = v25[1];
  v28 = v25[2];
  v29 = v25[3];
  *v4 = *v25;
  v4[1] = v27;
  v4[2] = v28;
  v4[3] = v29;
  v30 = v4 + 4;
  v31 = v25[5];
  v32 = v25[6];
  v33 = v25[7];
  *v30 = v25[4];
  v30[1] = v31;
  v30[2] = v32;
  v30[3] = v33;
  v26(this, 1);
  Tile::solid[*((unsigned __int8 *)this + 68)] = 0;
  Tile::lightBlock[*((unsigned __int8 *)this + 68)] = Brightness::MIN;
  *((_DWORD *)this + 21) = 13;
}


// ===== DATA _ZTV10CactusTile @ 0x441cd8 =====
// hex: 0000000000000000b5162e00411b2e009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV10CactusTile_ptr @ 0x483530 =====
// hex: d81c44005c57fa00f01d4400101e4400801e4400f80a4400a4a73d0068214400
