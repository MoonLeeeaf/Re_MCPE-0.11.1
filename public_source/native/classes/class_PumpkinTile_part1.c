// ===== _ZN11PumpkinTile7onPlaceEP10TileSourceiii @ 0x20e02c =====
void __fastcall PumpkinTile::onPlace(PumpkinTile *this, TileSource *a2, int a3, int a4, int a5)
{
  ;
}


// ===== _ZN11PumpkinTile21getPlacementDataValueEP3Mobiiiafffi @ 0x20fc00 =====
int __fastcall PumpkinTile::getPlacementDataValue(
        PumpkinTile *this,
        Mob *a2,
        int a3,
        int a4,
        int a5,
        signed __int8 a6,
        float a7,
        float a8,
        float a9,
        int a10)
{
  int v10; // r0
  int v11; // r3
  float v12; // s15
  float v13; // s13
  float v15[3]; // [sp+0h] [bp-Ch] BYREF

  LOBYTE(v10) = Entity::getRotation((Entity *)v15);
  v12 = (float)(v15[1] * 0.011111) + 2.5;
  v13 = (float)(int)v12;
  if ( v12 >= v13 )
    v10 = (int)v12;
  else
    v11 = (int)v12;
  if ( v12 < v13 )
    LOBYTE(v10) = v11 - 1;
  return v10 & 3;
}


// ===== _ZN11PumpkinTile8mayPlaceEP10TileSourceiii @ 0x2103d4 =====
int __fastcall PumpkinTile::mayPlace(PumpkinTile *this, TileSource *a2, int a3, int a4, int a5)
{
  int v8; // r3
  int result; // r0
  _BYTE v10[8]; // [sp+Ch] [bp-8h] BYREF

  TileSource::getTile((TileSource *)v10, a2, a3, a4, a5);
  if ( !v10[0] )
    return TileSource::isTopSolidBlocking(a2, a3, a4 - 1, a5);
  v8 = *(_DWORD *)(Tile::tiles[v10[0]] + 108);
  result = *(unsigned __int8 *)(v8 + 3);
  if ( *(_BYTE *)(v8 + 3) )
    return TileSource::isTopSolidBlocking(a2, a3, a4 - 1, a5);
  return result;
}


// ===== _ZN11PumpkinTile10getTextureEai @ 0x21055c =====
char *__fastcall PumpkinTile::getTexture(PumpkinTile *this, int a2, int a3)
{
  bool v3; // zf
  bool v4; // zf
  bool v5; // zf
  bool v6; // zf

  if ( (unsigned __int8)a2 <= 1u )
    return (char *)this + 144;
  v3 = a2 == 2;
  if ( a2 == 2 )
    v3 = a3 == 2;
  if ( v3 )
    return (char *)this + 208;
  v4 = a2 == 5;
  if ( a2 == 5 )
    v4 = a3 == 3;
  if ( v4 )
    return (char *)this + 208;
  v5 = a2 == 3;
  if ( a2 == 3 )
    v5 = a3 == 0;
  if ( v5 )
    return (char *)this + 208;
  v6 = a2 == 4;
  if ( a2 == 4 )
    v6 = a3 == 1;
  if ( v6 )
    return (char *)this + 208;
  else
    return (char *)this + 176;
}


// ===== _ZN11PumpkinTileD2Ev @ 0x2132a0 =====
// Alternative name is '_ZN11PumpkinTileD1Ev'
void __fastcall PumpkinTile::~PumpkinTile(PumpkinTile *this)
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


// ===== _ZN11PumpkinTileD0Ev @ 0x213e80 =====
void __fastcall PumpkinTile::~PumpkinTile(PumpkinTile *this)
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


// ===== _ZN11PumpkinTileC1Eib @ 0x234558 =====
// Alternative name is '_ZN11PumpkinTileC2Eib'
void __fastcall PumpkinTile::PumpkinTile(PumpkinTile *this, int a2, bool a3)
{
  _DWORD *v5; // r6
  _DWORD *v6; // r5
  _DWORD *v7; // r4
  _DWORD *TextureItem; // r9
  char *v9; // r0
  _DWORD *v10; // r0
  int v11; // r1
  int v12; // r2
  int v13; // r3
  _DWORD *v14; // r6
  int v15; // r1
  int v16; // r2
  int v17; // r3
  _DWORD *v18; // r0
  int v19; // r7
  int v20; // r1
  int v21; // r2
  int v22; // r3
  _DWORD *v23; // r5
  int v24; // r1
  int v25; // r2
  int v26; // r3
  int v27; // r1
  _DWORD *v28; // r0
  int v29; // r1
  int v30; // r2
  int v31; // r3
  _DWORD *v32; // r4
  int v33; // r1
  int v34; // r2
  int v35; // r3
  unsigned int *v36; // r3
  int v37; // r2
  _BYTE v38[4]; // [sp+4h] [bp-10h] BYREF
  const void *v39[2]; // [sp+Ch] [bp-8h] BYREF

  v5 = (_DWORD *)((char *)this + 144);
  v6 = (_DWORD *)((char *)this + 176);
  v7 = (_DWORD *)((char *)this + 208);
  Tile::Tile(this, a2, (const Material *)Material::vegetable);
  *((_BYTE *)this + 140) = a3;
  *(_DWORD *)this = &off_4370A8;
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)v5);
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)v6);
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)v7);
  sub_3AC20C(v39, "pumpkin", v38);
  TextureItem = Tile::getTextureItem(v39);
  v9 = (char *)v39[0] - 12;
  if ( (char *)v39[0] - 12 != (char *)&dword_FAFC38 )
  {
    v36 = (unsigned int *)((char *)v39[0] - 4);
    __dmb(0xFu);
    do
      v37 = __ldrex(v36);
    while ( __strex(v37 - 1, v36) );
    __dmb(0xFu);
    if ( v37 <= 0 )
      operator delete(v9);
  }
  v10 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, 0);
  v11 = v10[1];
  v12 = v10[2];
  v13 = v10[3];
  *v5 = *v10;
  v5[1] = v11;
  v5[2] = v12;
  v5[3] = v13;
  v14 = v5 + 4;
  v15 = v10[5];
  v16 = v10[6];
  v17 = v10[7];
  *v14 = v10[4];
  v14[1] = v15;
  v14[2] = v16;
  v14[3] = v17;
  v18 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, 1);
  v19 = *((unsigned __int8 *)this + 140);
  v20 = v18[1];
  v21 = v18[2];
  v22 = v18[3];
  *v6 = *v18;
  v6[1] = v20;
  v6[2] = v21;
  v6[3] = v22;
  v23 = v6 + 4;
  v24 = v18[5];
  v25 = v18[6];
  v26 = v18[7];
  *v23 = v18[4];
  v23[1] = v24;
  v23[2] = v25;
  v23[3] = v26;
  if ( v19 )
    v27 = 3;
  else
    v27 = 2;
  v28 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, v27);
  v29 = v28[1];
  v30 = v28[2];
  v31 = v28[3];
  *v7 = *v28;
  v7[1] = v29;
  v7[2] = v30;
  v7[3] = v31;
  v32 = v7 + 4;
  v33 = v28[5];
  v34 = v28[6];
  v35 = v28[7];
  *v32 = v28[4];
  v32[1] = v33;
  v32[2] = v34;
  v32[3] = v35;
}


// ===== DATA _ZTV11PumpkinTile @ 0x4370a0 =====
// hex: 0000000000000000a1322100813e21009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV11PumpkinTile_ptr @ 0x482790 =====
// hex: a0704300b87143005cdef900d8754300cc27fa00f875430094fbf900a04a4300
