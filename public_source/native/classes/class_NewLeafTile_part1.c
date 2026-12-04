// ===== _ZN11NewLeafTile10getTextureEai @ 0x1964ac =====
char *__fastcall NewLeafTile::getTexture(NewLeafTile *this, signed __int8 a2, char a3)
{
  int v3; // r3
  char *v4; // r0

  v3 = *((unsigned __int8 *)this + 148);
  v4 = (char *)this + 32 * (a3 & 3);
  if ( v3 )
    return v4 + 792;
  else
    return v4 + 536;
}


// ===== _ZN11NewLeafTile17getCarriedTextureEai @ 0x1964c8 =====
char *__fastcall NewLeafTile::getCarriedTexture(NewLeafTile *this, signed __int8 a2, char a3)
{
  return (char *)this + 32 * (a3 & 3) + 664;
}


// ===== _ZN11NewLeafTile25getSpawnResourcesAuxValueEi @ 0x1964d8 =====
int __fastcall NewLeafTile::getSpawnResourcesAuxValue(NewLeafTile *this, char a2)
{
  return (a2 & 3) + 4;
}


// ===== _ZN11NewLeafTileD2Ev @ 0x198f1c =====
// Alternative name is '_ZN11NewLeafTileD1Ev'
void __fastcall NewLeafTile::~NewLeafTile(NewLeafTile *this)
{
  *(_DWORD *)this = &off_42CF78;
  LeafTile::~LeafTile(this);
}


// ===== _ZN11NewLeafTileD0Ev @ 0x198f3c =====
void __fastcall NewLeafTile::~NewLeafTile(NewLeafTile *this)
{
  *(_DWORD *)this = &off_42CF78;
  LeafTile::~LeafTile(this);
  operator delete(this);
}


// ===== _ZN11NewLeafTile13dropExtraLootEP10TileSourceiiii @ 0x1991d0 =====
Tile *__fastcall NewLeafTile::dropExtraLoot(Tile *this, TileSource *a2, int a3, int a4, float a5, int a6)
{
  Tile *v6; // r9
  _BYTE v10[20]; // [sp+8h] [bp-14h] BYREF

  v6 = this;
  if ( a6 == 1 )
  {
    ItemInstance::ItemInstance((ItemInstance *)v10, (const Item *)Item::apple, 1, 0);
    return (Tile *)Tile::popResource(v6, a2, a3, a4, a5, (const ItemInstance *)v10);
  }
  return this;
}


// ===== _ZN11NewLeafTileC2EiRKSs @ 0x1ab3b0 =====
// Alternative name is '_ZN11NewLeafTileC1EiRKSs'
_DWORD *__fastcall NewLeafTile::NewLeafTile(_DWORD *a1)
{
  TextureUVCoordinateSet *v2; // r4
  TextureUVCoordinateSet *v3; // r0
  TextureUVCoordinateSet *v4; // r0
  TextureUVCoordinateSet *v5; // r0
  int TextureItem; // r9
  void *v7; // r0
  int v8; // r8
  void *v9; // r0
  _DWORD *v10; // r6
  int v11; // r10
  _DWORD *v12; // r0
  int v13; // r1
  int v14; // r2
  int v15; // r3
  int v16; // r1
  int v17; // r2
  int v18; // r3
  _DWORD *v19; // r0
  int v20; // r1
  int v21; // r2
  int v22; // r3
  int v23; // r1
  int v24; // r2
  int v25; // r3
  _DWORD *v26; // r4
  _DWORD *v27; // r0
  int v28; // r1
  int v29; // r2
  int v30; // r3
  int v31; // r1
  int v32; // r2
  int v33; // r3
  unsigned int *v35; // r3
  int v36; // r2
  unsigned int *v37; // r3
  int v38; // r2
  _BYTE v39[4]; // [sp+4h] [bp-Ch] BYREF
  int v40; // [sp+Ch] [bp-4h] BYREF

  LeafTile::LeafTile();
  v2 = (TextureUVCoordinateSet *)(a1 + 134);
  *a1 = &off_42CF78;
  do
  {
    v3 = v2;
    v2 = (TextureUVCoordinateSet *)((char *)v2 + 32);
    TextureUVCoordinateSet::TextureUVCoordinateSet(v3);
  }
  while ( v2 != (TextureUVCoordinateSet *)(a1 + 166) );
  do
  {
    v4 = v2;
    v2 = (TextureUVCoordinateSet *)((char *)v2 + 32);
    TextureUVCoordinateSet::TextureUVCoordinateSet(v4);
  }
  while ( v2 != (TextureUVCoordinateSet *)(a1 + 198) );
  do
  {
    v5 = v2;
    v2 = (TextureUVCoordinateSet *)((char *)v2 + 32);
    TextureUVCoordinateSet::TextureUVCoordinateSet(v5);
  }
  while ( v2 != (TextureUVCoordinateSet *)(a1 + 230) );
  sub_3AC20C(&v40, "leaves_opaque2", v39);
  TextureItem = Tile::getTextureItem(&v40);
  v7 = (void *)(v40 - 12);
  if ( (int *)(v40 - 12) != &dword_FAFC38 )
  {
    v35 = (unsigned int *)(v40 - 4);
    __dmb(0xFu);
    do
      v36 = __ldrex(v35);
    while ( __strex(v36 - 1, v35) );
    __dmb(0xFu);
    if ( v36 <= 0 )
      operator delete(v7);
  }
  sub_3AC20C(&v40, "leaves2", v39);
  v8 = Tile::getTextureItem(&v40);
  v9 = (void *)(v40 - 12);
  if ( (int *)(v40 - 12) != &dword_FAFC38 )
  {
    v37 = (unsigned int *)(v40 - 4);
    __dmb(0xFu);
    do
      v38 = __ldrex(v37);
    while ( __strex(v38 - 1, v37) );
    __dmb(0xFu);
    if ( v38 <= 0 )
      operator delete(v9);
  }
  v10 = a1;
  v11 = 0;
  do
  {
    v12 = (_DWORD *)TextureAtlasTextureItem::operator[](TextureItem, v11);
    v13 = v12[1];
    v14 = v12[2];
    v15 = v12[3];
    v10[134] = *v12;
    v10[135] = v13;
    v10[136] = v14;
    v10[137] = v15;
    v16 = v12[5];
    v17 = v12[6];
    v18 = v12[7];
    v10[138] = v12[4];
    v10[139] = v16;
    v10[140] = v17;
    v10[141] = v18;
    v19 = (_DWORD *)TextureAtlasTextureItem::operator[](v8, v11);
    v20 = v19[1];
    v21 = v19[2];
    v22 = v19[3];
    v10[198] = *v19;
    v10[199] = v20;
    v10[200] = v21;
    v10[201] = v22;
    v23 = v19[5];
    v24 = v19[6];
    v25 = v19[7];
    v10[202] = v19[4];
    v10[203] = v23;
    v10[204] = v24;
    v10[205] = v25;
    v26 = v10 + 166;
    v27 = (_DWORD *)TextureAtlasTextureItem::operator[](v8, v11 + 2);
    ++v11;
    v10 += 8;
    v28 = v27[1];
    v29 = v27[2];
    v30 = v27[3];
    *v26 = *v27;
    v26[1] = v28;
    v26[2] = v29;
    v26[3] = v30;
    v26 += 4;
    v31 = v27[5];
    v32 = v27[6];
    v33 = v27[7];
    *v26 = v27[4];
    v26[1] = v31;
    v26[2] = v32;
    v26[3] = v33;
  }
  while ( v11 != 2 );
  return a1;
}


// ===== DATA _ZTV11NewLeafTile @ 0x42cf70 =====
// hex: 00000000000000001d8f19003d8f19009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV11NewLeafTile_ptr @ 0x481ca0 =====
// hex: 70cf4200c8bd4200780dfa008cfaf9005cfaf900ac23fa0098ce4200d4baf500
