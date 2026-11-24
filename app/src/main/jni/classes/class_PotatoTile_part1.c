// ===== _ZN10PotatoTile11getBaseSeedEv @ 0x251814 =====
int __fastcall PotatoTile::getBaseSeed(PotatoTile *this)
{
  return Item::potato;
}


// ===== _ZN10PotatoTile14getBasePlantIdEv @ 0x251828 =====
int __fastcall PotatoTile::getBasePlantId(PotatoTile *this)
{
  return *(__int16 *)(Item::potato + 18);
}


// ===== _ZN10PotatoTile14spawnResourcesEP10TileSourceiiiif @ 0x252d54 =====
unsigned int __fastcall PotatoTile::spawnResources(
        CropTile *this,
        TileSource *a2,
        int a3,
        int a4,
        float a5,
        int a6,
        float a7)
{
  return CropTile::spawnResources(this, a2, a3, a4, a5, a6, a7);
}


// ===== _ZN10PotatoTileD2Ev @ 0x25a00c =====
// Alternative name is '_ZN10PotatoTileD1Ev'
void __fastcall PotatoTile::~PotatoTile(PotatoTile *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  void *v5; // r0
  int v6; // r3
  void *v7; // r0
  int v8; // r3
  void *v9; // r0
  unsigned int *v10; // r3
  int v11; // r2
  unsigned int *v12; // r3
  int v13; // r2
  unsigned int *v14; // r3
  int v15; // r2

  v2 = (void *)*((_DWORD *)this + 41);
  *(_DWORD *)this = &off_4386E0;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 40);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v4);
  }
  v5 = (void *)*((_DWORD *)this + 36);
  *(_DWORD *)this = &off_42B580;
  if ( v5 )
    operator delete(v5);
  v6 = *((_DWORD *)this + 35);
  v7 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v7);
  }
  v8 = *((_DWORD *)this + 34);
  v9 = (void *)(v8 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v9);
  }
}


// ===== _ZN10PotatoTileD0Ev @ 0x25a348 =====
void __fastcall PotatoTile::~PotatoTile(PotatoTile *this)
{
  void *v2; // r0
  int v3; // r3
  void *v4; // r0
  void *v5; // r0
  int v6; // r3
  void *v7; // r0
  int v8; // r3
  void *v9; // r0
  unsigned int *v10; // r3
  int v11; // r2
  unsigned int *v12; // r3
  int v13; // r2
  unsigned int *v14; // r3
  int v15; // r2

  v2 = (void *)*((_DWORD *)this + 41);
  *(_DWORD *)this = &off_4386E0;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 40);
  v4 = (void *)(v3 - 12);
  if ( (int *)(v3 - 12) != &dword_FAFC38 )
  {
    v10 = (unsigned int *)(v3 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v4);
  }
  v5 = (void *)*((_DWORD *)this + 36);
  *(_DWORD *)this = &off_42B580;
  if ( v5 )
    operator delete(v5);
  v6 = *((_DWORD *)this + 35);
  v7 = (void *)(v6 - 12);
  if ( (int *)(v6 - 12) != &dword_FAFC38 )
  {
    v14 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v15 = __ldrex(v14);
    while ( __strex(v15 - 1, v14) );
    __dmb(0xFu);
    if ( v15 <= 0 )
      operator delete(v7);
  }
  v8 = *((_DWORD *)this + 34);
  v9 = (void *)(v8 - 12);
  *(_DWORD *)this = &off_431790;
  if ( (int *)(v8 - 12) != &dword_FAFC38 )
  {
    v12 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v13 = __ldrex(v12);
    while ( __strex(v13 - 1, v12) );
    __dmb(0xFu);
    if ( v13 <= 0 )
      operator delete(v9);
  }
  operator delete(this);
}


// ===== _ZN10PotatoTile10getTextureEai @ 0x25c3c4 =====
int __fastcall PotatoTile::getTexture(PotatoTile *this, signed __int8 a2, int a3)
{
  int v3; // r1

  if ( a3 > 6 )
    return TextureAtlasTextureItem::operator[]((int)this + 160, 3);
  if ( a3 == 6 )
    v3 = 2;
  else
    v3 = a3 >> 1;
  return TextureAtlasTextureItem::operator[]((int)this + 160, v3);
}


// ===== _ZN10PotatoTileC1Ei @ 0x26e648 =====
// Alternative name is '_ZN10PotatoTileC2Ei'
void __fastcall PotatoTile::PotatoTile(PotatoTile *this, int a2)
{
  char *v3; // r0
  _DWORD *TextureItem; // r5
  char *v5; // r3
  char *v6; // r0
  bool v7; // zf
  unsigned int *v8; // r3
  int v9; // r2
  unsigned int *v10; // r3
  int v11; // r2
  _BYTE v12[4]; // [sp+4h] [bp-10h] BYREF
  const void *v13[2]; // [sp+Ch] [bp-8h] BYREF

  sub_3AC20C(v13, "wheat", v12);
  CropTile::CropTile(this);
  v3 = (char *)v13[0] - 12;
  if ( (char *)v13[0] - 12 != (char *)&dword_FAFC38 )
  {
    v8 = (unsigned int *)((char *)v13[0] - 4);
    __dmb(0xFu);
    do
      v9 = __ldrex(v8);
    while ( __strex(v9 - 1, v8) );
    __dmb(0xFu);
    if ( v9 <= 0 )
      operator delete(v3);
  }
  *(_DWORD *)this = &off_4386E0;
  TextureAtlasTextureItem::TextureAtlasTextureItem((PotatoTile *)((char *)this + 160));
  sub_3AC20C(v13, "potatoes", v12);
  TextureItem = Tile::getTextureItem(v13);
  sub_3AB964((char *)this + 160, TextureItem);
  std::vector<TextureUVCoordinateSet>::operator=((_DWORD *)this + 41, TextureItem + 1);
  v5 = (char *)v13[0];
  v6 = (char *)v13[0] - 12;
  v7 = (char *)v13[0] - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 44) = TextureItem[4];
  if ( !v7 )
  {
    v10 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v11 = __ldrex(v10);
    while ( __strex(v11 - 1, v10) );
    __dmb(0xFu);
    if ( v11 <= 0 )
      operator delete(v6);
  }
}


// ===== DATA _ZTV10PotatoTile @ 0x4386d8 =====
// hex: 00000000000000000da0250049a32500cd701900cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV10PotatoTile_ptr @ 0x482ef0 =====
// hex: d886430090904300f8884300a89d43002820fa0048884300d08c430068784300
