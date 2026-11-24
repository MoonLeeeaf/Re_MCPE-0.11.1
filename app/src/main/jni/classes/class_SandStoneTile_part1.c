// ===== _ZN13SandStoneTile10getTextureEai @ 0x1c6564 =====
char *__fastcall SandStoneTile::getTexture(SandStoneTile *this, int a2, int a3)
{
  _BOOL4 v3; // r1

  if ( a2 == 1 )
    return (char *)this + 164;
  v3 = a2 == 0;
  if ( a3 > 0 && v3 )
    return (char *)this + 164;
  if ( v3 )
    return (char *)this + 196;
  if ( a3 >= 0 && a3 < *((_DWORD *)this + 40) )
    return (char *)TextureAtlasTextureItem::operator[]((char *)this + 140, a3);
  return (char *)this + 36;
}


// ===== _ZN13SandStoneTileD2Ev @ 0x1cc738 =====
// Alternative name is '_ZN13SandStoneTileD1Ev'
void __fastcall SandStoneTile::~SandStoneTile(SandStoneTile *this)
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
  *(_DWORD *)this = &off_42E098;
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


// ===== _ZN13SandStoneTileD0Ev @ 0x1cd9ec =====
void __fastcall SandStoneTile::~SandStoneTile(SandStoneTile *this)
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
  *(_DWORD *)this = &off_42E098;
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


// ===== _ZN13SandStoneTileC2EiRKSs @ 0x1f2424 =====
// Alternative name is '_ZN13SandStoneTileC1EiRKSs'
_DWORD *__fastcall SandStoneTile::SandStoneTile(_DWORD *a1, int a2, int a3)
{
  _DWORD *TextureItem; // r6
  int v6; // r0
  char *v7; // r2
  int *v8; // r3
  int v9; // r1
  int v10; // r2
  int v11; // r3
  char *v12; // r11
  int *v13; // r12
  int v14; // r1
  int v15; // r2
  int v16; // r3
  int v17; // r1
  int v18; // r2
  int v19; // r3
  char *v20; // r12
  int *v21; // r7
  int v22; // r1
  int v23; // r2
  int v24; // r3
  unsigned int *v26; // r2
  int v27; // r1
  unsigned int *v28; // r12
  int v29; // r3
  unsigned int *v30; // r11
  int v31; // r3
  int v32; // [sp+0h] [bp-34h] BYREF
  int v33; // [sp+4h] [bp-30h]
  int v34; // [sp+8h] [bp-2Ch]
  int v35; // [sp+Ch] [bp-28h]
  int v36; // [sp+10h] [bp-24h]
  int v37; // [sp+14h] [bp-20h]
  int v38; // [sp+18h] [bp-1Ch]
  int v39; // [sp+1Ch] [bp-18h]
  _BYTE v40[4]; // [sp+24h] [bp-10h] BYREF
  const void *v41[2]; // [sp+2Ch] [bp-8h] BYREF

  sub_3AB8DC(v41, a3);
  Tile::Tile((Tile *)a1, a2, (const Material *)Material::stone);
  *a1 = &off_42E098;
  TextureAtlasTextureItem::TextureAtlasTextureItem((TextureAtlasTextureItem *)(a1 + 35));
  TextureItem = Tile::getTextureItem(v41);
  sub_3AB964(a1 + 35, TextureItem);
  std::vector<TextureUVCoordinateSet>::operator=(a1 + 36, TextureItem + 1);
  a1[39] = TextureItem[4];
  v6 = TextureAtlasTextureItem::uvCount((TextureAtlasTextureItem *)(a1 + 35));
  v7 = (char *)v41[0];
  v8 = (int *)((char *)v41[0] - 12);
  a1[40] = v6;
  if ( v8 != &dword_FAFC38 )
  {
    v26 = (unsigned int *)(v7 - 4);
    __dmb(0xFu);
    do
      v27 = __ldrex(v26);
    while ( __strex(v27 - 1, v26) );
    __dmb(0xFu);
    if ( v27 <= 0 )
      operator delete(v8);
  }
  *a1 = &off_42E958;
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)(a1 + 41));
  TextureUVCoordinateSet::TextureUVCoordinateSet((TextureUVCoordinateSet *)(a1 + 49));
  sub_3AC20C(v41, "sandstone", v40);
  Tile::getTextureUVCoordinateSet(&v32, (int)a1, v41, 3);
  v9 = v33;
  v10 = v34;
  v11 = v35;
  v12 = (char *)v41[0];
  v13 = (int *)((char *)v41[0] - 12);
  a1[41] = v32;
  a1[42] = v9;
  a1[43] = v10;
  a1[44] = v11;
  v14 = v37;
  v15 = v38;
  v16 = v39;
  a1[45] = v36;
  a1[46] = v14;
  a1[47] = v15;
  a1[48] = v16;
  if ( v13 != &dword_FAFC38 )
  {
    v30 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v31 = __ldrex(v30);
    while ( __strex(v31 - 1, v30) );
    __dmb(0xFu);
    if ( v31 <= 0 )
      operator delete(v13);
  }
  sub_3AC20C(v41, "sandstone", v40);
  Tile::getTextureUVCoordinateSet(&v32, (int)a1, v41, 4);
  v17 = v33;
  v18 = v34;
  v19 = v35;
  v20 = (char *)v41[0];
  v21 = (int *)((char *)v41[0] - 12);
  a1[49] = v32;
  a1[50] = v17;
  a1[51] = v18;
  a1[52] = v19;
  v22 = v37;
  v23 = v38;
  v24 = v39;
  a1[53] = v36;
  a1[54] = v22;
  a1[55] = v23;
  a1[56] = v24;
  if ( v21 != &dword_FAFC38 )
  {
    v28 = (unsigned int *)(v20 - 4);
    __dmb(0xFu);
    do
      v29 = __ldrex(v28);
    while ( __strex(v29 - 1, v28) );
    __dmb(0xFu);
    if ( v29 <= 0 )
      operator delete(v21);
  }
  a1[33] = 3;
  return a1;
}


// ===== DATA _ZTV13SandStoneTile @ 0x42e950 =====
// hex: 000000000000000039c71c00edd91c009dc41500cdba1e00ed1c1c00a1c41500
// ===== DATA _ZTV13SandStoneTile_ptr @ 0x4823a8 =====
// hex: 50e942005839430000154300a8154300781543004815430018154300d82c4300
