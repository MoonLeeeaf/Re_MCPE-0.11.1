// ===== _ZN8WoodTile25getSpawnResourcesAuxValueEi @ 0x1964a8 =====
int __fastcall WoodTile::getSpawnResourcesAuxValue(WoodTile *this, int a2)
{
  return a2;
}


// ===== _ZN8WoodTile10getTextureEai @ 0x196db8 =====
int __fastcall WoodTile::getTexture(WoodTile *this, signed __int8 a2, int a3)
{
  return TextureAtlasTextureItem::operator[]((char *)this + 140, a3);
}


// ===== _ZN8WoodTileD2Ev @ 0x19bae0 =====
// Alternative name is '_ZN8WoodTileD1Ev'
void __fastcall WoodTile::~WoodTile(WoodTile *this)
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

  v2 = (void *)*((_DWORD *)this + 36);
  *(_DWORD *)this = &off_42BCB8;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 35);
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


// ===== _ZN8WoodTileD0Ev @ 0x19c034 =====
void __fastcall WoodTile::~WoodTile(WoodTile *this)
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

  v2 = (void *)*((_DWORD *)this + 36);
  *(_DWORD *)this = &off_42BCB8;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 35);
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


// ===== _ZN8WoodTileC2Ei @ 0x1ac628 =====
// Alternative name is '_ZN8WoodTileC1Ei'
void __fastcall WoodTile::WoodTile(WoodTile *this, int a2)
{
  TextureAtlasTextureItem *v4; // r4
  int TextureItem; // r7
  int v6; // r3
  void *v7; // r0
  _DWORD *v8; // r0
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r1
  int v13; // r2
  int v14; // r3
  unsigned int *v15; // r3
  int v16; // r2
  _BYTE v17[4]; // [sp+4h] [bp-8h] BYREF
  int v18; // [sp+Ch] [bp+0h] BYREF

  Tile::Tile(this, a2, (const Material *)Material::wood);
  *(_DWORD *)this = &off_42BCB8;
  v4 = (WoodTile *)((char *)this + 140);
  TextureAtlasTextureItem::TextureAtlasTextureItem(v4);
  sub_3AC20C(&v18, "planks", v17);
  TextureItem = Tile::getTextureItem(&v18);
  sub_3AB964(v4, TextureItem);
  std::vector<TextureUVCoordinateSet>::operator=((_DWORD *)this + 36, (_DWORD *)(TextureItem + 4));
  v6 = v18;
  *((_DWORD *)this + 39) = *(_DWORD *)(TextureItem + 16);
  v7 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v15 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v16 = __ldrex(v15);
    while ( __strex(v16 - 1, v15) );
    __dmb(0xFu);
    if ( v16 <= 0 )
      operator delete(v7);
  }
  v8 = (_DWORD *)TextureAtlasTextureItem::operator[](v4, 0);
  v9 = v8[1];
  v10 = v8[2];
  v11 = v8[3];
  *((_DWORD *)this + 9) = *v8;
  *((_DWORD *)this + 10) = v9;
  *((_DWORD *)this + 11) = v10;
  *((_DWORD *)this + 12) = v11;
  v12 = v8[5];
  v13 = v8[6];
  v14 = v8[7];
  *((_DWORD *)this + 13) = v8[4];
  *((_DWORD *)this + 14) = v12;
  *((_DWORD *)this + 15) = v13;
  *((_DWORD *)this + 16) = v14;
}


// ===== DATA _ZTV8WoodTile @ 0x42bcb0 =====
// hex: 0000000000000000e1ba190035c019009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV8WoodTile_ptr @ 0x481d04 =====
// hex: b0bc420078b5420070c44200e8b14200a0b64200c0b6420058b542006dab1900
