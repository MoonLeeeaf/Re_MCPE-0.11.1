// ===== _ZN12WoodSlabTile11getResourceEiP6Random @ 0x252344 =====
int __fastcall WoodSlabTile::getResource(WoodSlabTile *this, int a2, Random *a3)
{
  return *(unsigned __int8 *)(Tile::woodSlabHalf + 68);
}


// ===== _ZN12WoodSlabTile25getSpawnResourcesAuxValueEi @ 0x25235c =====
int __fastcall WoodSlabTile::getSpawnResourcesAuxValue(WoodSlabTile *this, char a2)
{
  return a2 & 7;
}


// ===== _ZN12WoodSlabTile4ItemD2Ev @ 0x2589bc =====
// Alternative name is '_ZN12WoodSlabTile4ItemD1Ev'
void __fastcall WoodSlabTile::Item::~Item(WoodSlabTile::Item *this)
{
  int v1; // r2
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2

  v1 = *((_DWORD *)this + 17);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_4382E8;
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


// ===== _ZN12WoodSlabTile4ItemD0Ev @ 0x259324 =====
void __fastcall WoodSlabTile::Item::~Item(WoodSlabTile::Item *this)
{
  int v1; // r2
  void *v3; // r0
  int v4; // r3
  void *v5; // r0
  unsigned int *v6; // r2
  int v7; // r3
  unsigned int *v8; // r3
  int v9; // r2

  v1 = *((_DWORD *)this + 17);
  v3 = (void *)(v1 - 12);
  *(_DWORD *)this = &off_4382E8;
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
  operator delete(this);
}


// ===== _ZN12WoodSlabTileD2Ev @ 0x259504 =====
// Alternative name is '_ZN12WoodSlabTileD1Ev'
void __fastcall WoodSlabTile::~WoodSlabTile(WoodSlabTile *this)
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

  v2 = (void *)*((_DWORD *)this + 37);
  *(_DWORD *)this = &off_43A1E0;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 36);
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


// ===== _ZN12WoodSlabTileD0Ev @ 0x259988 =====
void __fastcall WoodSlabTile::~WoodSlabTile(WoodSlabTile *this)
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

  v2 = (void *)*((_DWORD *)this + 37);
  *(_DWORD *)this = &off_43A1E0;
  if ( v2 )
    operator delete(v2);
  v3 = *((_DWORD *)this + 36);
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


// ===== _ZN12WoodSlabTile10getTextureEai @ 0x25c3f4 =====
int __fastcall WoodSlabTile::getTexture(WoodSlabTile *this, signed __int8 a2, char a3)
{
  return TextureAtlasTextureItem::operator[]((int)this + 144, a3 & 7);
}


// ===== _ZN12WoodSlabTile4ItemC1Ei @ 0x26931c =====
// Alternative name is '_ZN12WoodSlabTile4ItemC2Ei'
WoodSlabTile::Item *__fastcall WoodSlabTile::Item::Item(WoodSlabTile::Item *this, int a2)
{
  AuxDataTileItem::AuxDataTileItem(this, a2, (Tile *)Tile::woodSlabHalf);
  *(_DWORD *)this = &off_43A140;
  return this;
}


// ===== _ZN12WoodSlabTile4Item5useOnEP12ItemInstanceP6Playeriiiafff @ 0x26c9f8 =====
int __fastcall WoodSlabTile::Item::useOn(
        WoodSlabTile::Item *this,
        ItemInstance *a2,
        Player *a3,
        int a4,
        int a5,
        int a6,
        char a7,
        float a8,
        float a9,
        float a10)
{
  LevelChunk *v11; // r4
  const TilePos *v16; // r11
  int AuxValue; // r0
  int v18; // r3
  int v19; // r2
  _BOOL4 v20; // r1
  const AABB *v21; // r0
  unsigned __int8 v22; // r7
  int Level; // r0
  char v24; // [sp+1Ch] [bp-28h] BYREF
  unsigned __int8 v25; // [sp+1Dh] [bp-27h]
  unsigned __int8 v26[4]; // [sp+20h] [bp-24h] BYREF
  _BYTE v27[32]; // [sp+24h] [bp-20h] BYREF

  v11 = (LevelChunk *)*(unsigned __int8 *)a2;
  if ( !*(_BYTE *)a2 )
    return (int)v11;
  v16 = (const TilePos *)*((_DWORD *)a3 + 12);
  TileSource::getTileAndData((TileSource *)&v24, v16, a4, a5, a6);
  AuxValue = ItemInstance::getAuxValue(a2);
  v18 = v25;
  v19 = (v25 >> 3) & 1;
  v20 = a7 == 1 && (v25 & 8) == 0;
  v25 |= AuxValue;
  if ( v20 )
    goto LABEL_7;
  if ( a7 )
    v19 = 0;
  if ( v19 )
  {
LABEL_7:
    if ( v24 == *(_BYTE *)(Tile::woodSlabHalf + 68) )
    {
      if ( ((v18 ^ AuxValue) & 7) != 0 )
        return 0;
      AABB::AABB((AABB *)v27);
      v21 = (const AABB *)(*(int (__fastcall **)(int, const TilePos *, int, int, int, _BYTE *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)Tile::woodSlab + 48))(
                            Tile::woodSlab,
                            v16,
                            a4,
                            a5,
                            a6,
                            v27,
                            0,
                            0,
                            0);
      if ( !TileSource::isUnobstructedByEntities(v16, v21, 0) )
        return 1;
      v22 = *(_BYTE *)(Tile::woodSlab + 68);
      v26[1] = v25;
      v26[0] = v22;
      v11 = TileSource::setTileAndData(v16, a4, a5, a6, v26, 11);
      if ( !v11 )
        return 1;
      Level = TileSource::getLevel(v16);
      Level::playSound(
        Level,
        COERCE_INT((float)a4 + 0.5),
        COERCE_INT((float)a5 + 0.5),
        COERCE_INT((float)a6 + 0.5),
        *(_DWORD *)(Tile::woodSlab + 72) + 12,
        COERCE_INT((float)(**(float **)(Tile::woodSlab + 72) * 0.5) + 0.5),
        *(float *)(*(_DWORD *)(Tile::woodSlab + 72) + 4) * 0.8);
      Player::useItem(a3, a2);
      return (int)v11;
    }
  }
  return TileItem::useOn(this, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}


// ===== _ZN12WoodSlabTileC1Eib @ 0x26e550 =====
// Alternative name is '_ZN12WoodSlabTileC2Eib'
void __fastcall WoodSlabTile::WoodSlabTile(WoodSlabTile *this, int a2, int a3)
{
  char *v6; // r0
  _DWORD *TextureItem; // r5
  char *v8; // r3
  char *v9; // r0
  bool v10; // zf
  unsigned int *v11; // r3
  int v12; // r2
  unsigned int *v13; // r3
  int v14; // r2
  _BYTE v15[4]; // [sp+Ch] [bp-Ch] BYREF
  char *v16; // [sp+14h] [bp-4h] BYREF

  sub_3AC20C(&v16, "planks", v15);
  SlabTile::SlabTile((int)this, a2, (int)&v16, a3, Material::wood);
  v6 = v16 - 12;
  if ( v16 - 12 != (char *)&dword_FAFC38 )
  {
    v11 = (unsigned int *)(v16 - 4);
    __dmb(0xFu);
    do
      v12 = __ldrex(v11);
    while ( __strex(v12 - 1, v11) );
    __dmb(0xFu);
    if ( v12 <= 0 )
      operator delete(v6);
  }
  *(_DWORD *)this = &off_43A1E0;
  TextureAtlasTextureItem::TextureAtlasTextureItem((WoodSlabTile *)((char *)this + 144));
  sub_3AC20C(&v16, "planks", v15);
  TextureItem = Tile::getTextureItem((const void **)&v16);
  sub_3AB964((char *)this + 144, TextureItem);
  std::vector<TextureUVCoordinateSet>::operator=((_DWORD *)this + 37, TextureItem + 1);
  v8 = v16;
  v9 = v16 - 12;
  v10 = v16 - 12 == (char *)&dword_FAFC38;
  *((_DWORD *)this + 40) = TextureItem[4];
  if ( !v10 )
  {
    v13 = (unsigned int *)(v8 - 4);
    __dmb(0xFu);
    do
      v14 = __ldrex(v13);
    while ( __strex(v14 - 1, v13) );
    __dmb(0xFu);
    if ( v14 <= 0 )
      operator delete(v9);
  }
}


// ===== DATA _ZTV12WoodSlabTile @ 0x43a1d8 =====
// hex: 000000000000000005952500899925009dc41500cdba1e00f96d1e0009bb1e00
// ===== DATA _ZTV12WoodSlabTile_ptr @ 0x482eec =====
// hex: d8a14300d886430090904300f8884300a89d43002820fa0048884300d08c4300
