// ===== _ZN10PodzolTile11getResourceEiP6Random @ 0x20d9d4 =====
int __fastcall PodzolTile::getResource(PodzolTile *this, int a2, Random *a3)
{
  return *(unsigned __int8 *)(Tile::dirt + 68);
}


// ===== _ZN10PodzolTile10getTextureEai @ 0x20d9ec =====
char *__fastcall PodzolTile::getTexture(PodzolTile *this, int a2, int a3)
{
  if ( a2 == 1 )
    return (char *)this + 172;
  if ( a2 )
    return (char *)this + 204;
  return (char *)this + 140;
}


// ===== _ZN10PodzolTileD2Ev @ 0x21301c =====
// Alternative name is '_ZN10PodzolTileD1Ev'
void __fastcall PodzolTile::~PodzolTile(PodzolTile *this)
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


// ===== _ZN10PodzolTileD0Ev @ 0x213c38 =====
void __fastcall PodzolTile::~PodzolTile(PodzolTile *this)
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


// ===== _ZN10PodzolTileC1Ei @ 0x2218b8 =====
// Alternative name is '_ZN10PodzolTileC2Ei'
void __fastcall PodzolTile::PodzolTile(PodzolTile *this, int a2)
{
  _DWORD *TextureItem; // r0
  int *v5; // r0
  char *v6; // r0
  _DWORD *v7; // r9
  char *v8; // r0
  _DWORD *v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int v13; // r1
  int v14; // r2
  int v15; // r3
  _DWORD *v16; // r0
  int v17; // r1
  int v18; // r2
  int v19; // r3
  int v20; // r1
  int v21; // r2
  int v22; // r3
  _DWORD *v23; // r0
  int v24; // r1
  int v25; // r2
  int v26; // r3
  int v27; // r1
  int v28; // r2
  int v29; // r3
  unsigned int *v30; // r3
  int v31; // r2
  unsigned int *v32; // r3
  int v33; // r2
  _BYTE v34[4]; // [sp+24h] [bp-8h] BYREF
  const void *v35[2]; // [sp+2Ch] [bp+0h] BYREF

  sub_3AC20C(v35, "dirt", v34);
  TextureItem = Tile::getTextureItem(v35);
  v5 = (int *)TextureAtlasTextureItem::operator[](TextureItem, 0);
  Tile::Tile((unsigned __int8 *)this, a2, *v5, v5[1], v5[2], v5[3], v5[4], v5[5], v5[6], v5[7], Material::dirt);
  v6 = (char *)v35[0] - 12;
  if ( (char *)v35[0] - 12 != (char *)&dword_FAFC38 )
  {
    v30 = (unsigned int *)((char *)v35[0] - 4);
    __dmb(0xFu);
    do
      v31 = __ldrex(v30);
    while ( __strex(v31 - 1, v30) );
    __dmb(0xFu);
    if ( v31 <= 0 )
      operator delete(v6);
  }
  *(_DWORD *)this = &off_435998;
  TextureUVCoordinateSet::TextureUVCoordinateSet((PodzolTile *)((char *)this + 140));
  TextureUVCoordinateSet::TextureUVCoordinateSet((PodzolTile *)((char *)this + 172));
  TextureUVCoordinateSet::TextureUVCoordinateSet((PodzolTile *)((char *)this + 204));
  sub_3AC20C(v35, "dirt", v34);
  v7 = Tile::getTextureItem(v35);
  v8 = (char *)v35[0] - 12;
  if ( (char *)v35[0] - 12 != (char *)&dword_FAFC38 )
  {
    v32 = (unsigned int *)((char *)v35[0] - 4);
    __dmb(0xFu);
    do
      v33 = __ldrex(v32);
    while ( __strex(v33 - 1, v32) );
    __dmb(0xFu);
    if ( v33 <= 0 )
      operator delete(v8);
  }
  v9 = (_DWORD *)TextureAtlasTextureItem::operator[](v7, 0);
  v10 = v9[1];
  v11 = v9[2];
  v12 = v9[3];
  *((_DWORD *)this + 35) = *v9;
  *((_DWORD *)this + 36) = v10;
  *((_DWORD *)this + 37) = v11;
  *((_DWORD *)this + 38) = v12;
  v13 = v9[5];
  v14 = v9[6];
  v15 = v9[7];
  *((_DWORD *)this + 39) = v9[4];
  *((_DWORD *)this + 40) = v13;
  *((_DWORD *)this + 41) = v14;
  *((_DWORD *)this + 42) = v15;
  v16 = (_DWORD *)TextureAtlasTextureItem::operator[](v7, 1);
  v17 = v16[1];
  v18 = v16[2];
  v19 = v16[3];
  *((_DWORD *)this + 43) = *v16;
  *((_DWORD *)this + 44) = v17;
  *((_DWORD *)this + 45) = v18;
  *((_DWORD *)this + 46) = v19;
  v20 = v16[5];
  v21 = v16[6];
  v22 = v16[7];
  *((_DWORD *)this + 47) = v16[4];
  *((_DWORD *)this + 48) = v20;
  *((_DWORD *)this + 49) = v21;
  *((_DWORD *)this + 50) = v22;
  v23 = (_DWORD *)TextureAtlasTextureItem::operator[](v7, 2);
  v24 = v23[1];
  v25 = v23[2];
  v26 = v23[3];
  *((_DWORD *)this + 51) = *v23;
  *((_DWORD *)this + 52) = v24;
  *((_DWORD *)this + 53) = v25;
  *((_DWORD *)this + 54) = v26;
  v27 = v23[5];
  v28 = v23[6];
  v29 = v23[7];
  *((_DWORD *)this + 55) = v23[4];
  *((_DWORD *)this + 56) = v27;
  *((_DWORD *)this + 57) = v28;
  *((_DWORD *)this + 58) = v29;
  *((_DWORD *)this + 33) = 3;
}


// ===== DATA _ZTV10PodzolTile @ 0x435990 =====
// hex: 00000000000000001d302100393c21009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV10PodzolTile_ptr @ 0x4826f0 =====
// hex: 90594300d8faf900c8faf90034a93d00b06d4200b8faf900a8faf900e06d4200
